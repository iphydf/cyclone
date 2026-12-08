/* This file is part of the Cyclone Library.
   Copyright (C) 2001 Greg Morrisett, AT&T

   This library is free software; you can redistribute it and/or it
   under the terms of the GNU Lesser General Public License as
   published by the Free Software Foundation; either version 2.1 of
   the License, or (at your option) any later version.

   This library is distributed in the hope that it will be useful, but
   WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the GNU
   Lesser General Public License for more details.

   You should have received a copy of the GNU Lesser General Public
   License along with this library; see the file COPYING.LIB.  If not,
   write to the Free Software Foundation, Inc., 59 Temple Place, Suite
   330, Boston, MA 02111-1307 USA. */

/* This part of the runtime system implements exceptions. */

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "runtime_internal.h"

// FIX: makes alignment and pointer-size assumptions
char Cyc_Null_Exception[] = "Cyc_Null_Exception";
struct Cyc_Null_Exception_exn_struct Cyc_Null_Exception_struct = {Cyc_Null_Exception};
struct Cyc_Null_Exception_exn_struct *Cyc_Null_Exception_val = &Cyc_Null_Exception_struct;
char Cyc_Assert[] = "Cyc_Assert_Exception";
struct Cyc_Assert_exn_struct Cyc_Assert_Exception_struct = {Cyc_Assert};
struct Cyc_Assert_exn_struct *Cyc_Assert_Exception_val = &Cyc_Assert_Exception_struct;
char Cyc_Array_bounds[] = "Cyc_Array_bounds";
struct Cyc_Array_bounds_exn_struct Cyc_Array_bounds_struct = {Cyc_Array_bounds};
struct Cyc_Array_bounds_exn_struct *Cyc_Array_bounds_val = &Cyc_Array_bounds_struct;
char Cyc_Match_Exception[] = "Cyc_Match_Exception";
struct Cyc_Match_Exception_exn_struct Cyc_Match_Exception_struct = {Cyc_Match_Exception};
struct Cyc_Match_Exception_exn_struct *Cyc_Match_Exception_val = &Cyc_Match_Exception_struct;
char Cyc_Bad_alloc[] = "Cyc_Bad_alloc";
struct Cyc_Bad_alloc_exn_struct Cyc_Bad_alloc_struct = {Cyc_Bad_alloc};
struct Cyc_Bad_alloc_exn_struct *Cyc_Bad_alloc_val = &Cyc_Bad_alloc_struct;
char Cyc_Bad_reap_alloc[] = "Cyc_Bad_reap_alloc";
struct Cyc_Bad_alloc_exn_struct Cyc_Bad_reap_alloc_struct = {Cyc_Bad_reap_alloc};
struct Cyc_Bad_alloc_exn_struct *Cyc_Bad_reap_alloc_val = &Cyc_Bad_reap_alloc_struct;

// The exception that was thrown
static __thread const char *_exn_filename = "?";
static __thread int _exn_lineno = 0;  // MWH: should be unsigned? Must match core.h
static __thread void *_exn_thrown = NULL;

void _init_exceptions() {}

// create a new handler, put it on the stack, and return it so its
// jmp_buf can be filled in by the caller
void _push_handler(struct _handler_cons *new_handler) {
  // errprintf("pushing handler %x\n", (unsigned int)new_handler);
  new_handler->s.tag = EXCEPTION_HANDLER;
  new_handler->s.cleanup = NULL;
  _push_frame((struct _RuntimeStack *)new_handler);
}

// set _current_handler to its n+1'th tail
// Invariant: result is non-null
void _npop_handler(int n) { _npop_frame(n); }

// Run body(env), the body of a try, under a handler for exceptions. Returns 1
// if it threw, and 0 if it returned, having popped the handler. The setjmp is
// here, not in the function with the try, so the locals of that function stay
// defined after a throw.
int _cyc_try(void (*body)(void *), void *env) {
  struct _handler_cons h;
  _push_handler(&h);
  if (setjmp(h.handler))
    return 1;
  body(env);
  return 0;
}

void _pop_handler() {
  // if (_top_frame() == NULL || _top_frame()->tag != 0) {
  //   errquit("internal error: _pop_handler");
  // }
  _npop_handler(0);
}

// FIX: would be better to support a real closure here
static const struct _CycFn *uncaught_fun = NULL;  // a function value
struct _handler_cons top_handler;
static int in_uncaught_fun = 0;  // avoid infinite exception chain

void *Cyc_Core_get_exn_thrown() { return _exn_thrown; }

const char *Cyc_Core_get_exn_filename() { return _exn_filename; }
int Cyc_Core_get_exn_lineno() { return _exn_lineno; }
const char *Cyc_Core_get_exn_name(void *x) { return *(char **)x; }

void Cyc_Core_set_uncaught_exn_fun(const struct _CycFn *f) { uncaught_fun = f; }

// Called by main when an exception reaches top_handler.
void _uncaught_exception(void) {
  errquit("Uncaught exception %s thrown from around %s:%d\n", *(char **)_exn_thrown, _exn_filename,
          _exn_lineno);
}

void *_throw_fn(void *e, const char *filename, unsigned lineno) {
  struct _handler_cons *my_handler;
  // pop handlers until exception handler found
  my_handler = (struct _handler_cons *)_pop_frame_until(EXCEPTION_HANDLER);
  _npop_frame(0);

  _exn_thrown = e;
  _exn_filename = filename;
  _exn_lineno = lineno;
  if (my_handler->handler == top_handler.handler && !in_uncaught_fun) {
    in_uncaught_fun = 1;
    if (uncaught_fun)
      ((void *(*)(const struct _CycFn *))uncaught_fun->call)(uncaught_fun);
  }
  longjmp(my_handler->handler, 1);
  return NULL;  // unreached
}

/* re-throw an exception, but keep the filename and lineno info */
void *_rethrow(void *e) {
  _throw_fn(e, Cyc_Core_get_exn_filename(), Cyc_Core_get_exn_lineno());
  return NULL;  // unreached
}
void Cyc_Core_rethrow(void *e) { _rethrow(e); }

#ifdef throw
#undef throw
#endif
void *throw(void *e) { return _throw_fn(e, "?", 0); }

void *_throw_null_fn(const char *filename, unsigned lineno) {
  return _throw_fn(Cyc_Null_Exception_val, filename, lineno);
}
void *_throw_arraybounds_fn(const char *filename, unsigned lineno) {
  return _throw_fn(Cyc_Array_bounds_val, filename, lineno);
}
void *_throw_badalloc_fn(const char *filename, unsigned lineno) {
  return _throw_fn(Cyc_Bad_alloc_val, filename, lineno);
}
void *_throw_bad_reapalloc_fn(const char *filename, unsigned lineno) {
  return _throw_fn(Cyc_Bad_reap_alloc_val, filename, lineno);
}
void *_throw_match_fn(const char *filename, unsigned lineno) {
  return _throw_fn(Cyc_Match_Exception_val, filename, lineno);
}
void *_throw_assert_fn(const char *filename, unsigned lineno) {
  return _throw_fn(Cyc_Assert_Exception_val, filename, lineno);
}
