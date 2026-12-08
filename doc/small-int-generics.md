---
title: Small Integers in Generic Code
authors: iphydf
first_proposed: 2026-12-03
last_revision: 2026-12-03
state: DRAFT
---

A later step after the word type (portability.md): let `char`, `short`, `int`
and `long` stand for type variables that generic code only uses by value.

# Objective

With the word type, only pointers and `intptr_t` can stand for a boxed type
variable. A `List<int>` has to be a `List<intptr_t>`.

Goals:

- `List<char>`, `Dict<int, ...>` and `Set<short>` type-check and work.
- Still no generic code that reads memory with the wrong width.
- One copy of each polymorphic function, as now.

Non-goals:

- `char ?` arrays seen as arrays of `` `a ``. Their memory is bytes, not words.
- `long long` and the floating types. A `long long` doesn't fit in a word on
  32-bit targets, and converting a `double` through an integer changes its
  value.

# Background

A value of a boxed type variable is a `void *` in C. Generic code takes the
value as a word and converts it back. That works for any integer up to the
size of a word, and it is how `int` worked on 32-bit machines. It doesn't work
for memory that generic code reaches by reference: `` `a @ ``, `` `a ? ``,
tuples with `` `a `` fields, and `&l->hd`. There a `char` is one byte, but
generic code reads a word.

The fixes for 64-bit machines (2026-12-03) changed about 30 places that had
small integers in generic code. About 25 use them by value: table and list
elements, set keys, the unused environment of a closure. About 5 use them by
reference: `(int, term)` tuples read through `Core::snd` in vcgen, `curry` on
tuples in fn_suite, `Array` functions on `int ?`, and the out parameters of
`Iter::next` and `Hashtable::try_lookup`.

In the standard library, about 95 of 458 generic functions use a type variable
under `@`, `?` or `*`, or in a tuple (rough count, 2026-12-03).

# Requirements

- A type variable that generic code reaches by reference only stands for
  types that are a word in memory.
- Other boxed type variables take any integer up to the size of a word.
- The compiler infers which is which, so most code doesn't change.

# Design Ideas

## Two kinds of boxed

- B: a word value. Integers up to `intptr_t`, and pointers.
- P: a word in memory. Pointers and `intptr_t`.

P is below B, and B is below M (`A > M > B > P`).

A type variable starts as B. These occurrences make it P:

- Under a pointer.
- In an array or a tuple.
- As the argument of a struct or datatype parameter that is P. Each
  declaration records this for its parameters.

Today `tctyp` narrows the kind of a type variable to the kind expected where it
occurs (`Less_kb`). Under a pointer it expects A, which narrows nothing. The
new rule isn't an upper bound of that kind: a variable of kind A may still
occur under a pointer, but one of kind B must become P. Another occurrence may
still declare the kind, so `tctyp` notes these type variables and makes them P
when the declaration's kinds are settled. A typedef is expanded where it's
used, so the rule doesn't apply to its parameters.

Inference variables carry the kind too, so implicit instantiation checks it. A
type variable of kind B may stand for one of kind P: generic code stores every
value of a type variable in a word. So only concrete types are checked against
P.

## Conversions

The generic side already converts: a boxed value travels as a `void *`, and
toc converts at calls (`erasure_cast`). For a `char`, the conversion goes
through `intptr_t`.

## Taking the address of a generic field

`&l->hd` on a `List<char>` gives a `char *` to a `void *` field. Either it
becomes an error for a type argument that isn't P, or toc copies the value
into a temporary of the right type. The error is simpler.

## bool

`bool` is an `intptr_t`, so it can stand for a type variable. With B, it can
become the built-in `_Bool`, which holds 0 or 1 as in C:
`typedef _Bool bool;` in core.h. Trying that without B (2026-12-04) gave about
80 errors in the compiler alone: `opt_t<bool>`, `list_t<bool>`, unused `bool`
environments of callbacks, and tuples with a `bool` passed to generic code.
With B, only the uses by reference need changes.

## The intptr_t stopgaps

The fixes for 64-bit machines gave by-value uses `intptr_t` where the data is
a smaller integer: the parameter lists of attributes, closure environments
such as the precedence passed to `List::map_c`, and unused dummy
environments. Once B is in, they go back to the type of their data.

## Steps

Steps 1 to 3 are done.

1. The kind P (`WordKind`, written `::P`) below B, which nothing has yet.
   Stage0 has to know it before the libraries can write it.
2. Pointers and `intptr_t` get kind P and other integers up to `intptr_t`
   kind B. A type variable used by reference becomes P, the libraries mark
   such type variables `::P`, and toc converts small integers through
   `intptr_t`.
3. `bool` becomes `_Bool`, and the `intptr_t` stopgaps go back to the types of
   their data.

# Alternatives Considered

## Doing nothing

Generic containers of integers use `intptr_t`. The test suites already do.
That is enough if few places want small integers, which today is about 30.

## Boxing on the heap

Allocate each small integer and pass a pointer. That costs an allocation per
value.

# Open Questions

- Should this come with a redesign of type checking that separates inference
  from rewriting the syntax tree? Both change how kinds and types are inferred.
- How does it interact with existential types, unique pointers and regions?
