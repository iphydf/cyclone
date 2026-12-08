#include <cyc_include.h>
 extern char Cyc_Core_Failure[8U];struct Cyc_Core_Failure_exn_struct{char*tag;struct _fat_ptr f1;};
# 360 "./cyclone/library/std/core.h"
struct _fat_ptr Cyc_Core_mkfat(void*,size_t,size_t);struct Cyc_in_addr{unsigned s_addr;};
# 8 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern unsigned __stub_htonl(unsigned);
extern unsigned short __stub_htons(unsigned short);
extern unsigned __stub_ntohl(unsigned);
extern unsigned short __stub_ntohs(unsigned short);
# 13
unsigned Cyc_htonl(unsigned x){unsigned _T0;_T0= 
__stub_htonl(x);return _T0;}
# 16
unsigned short Cyc_htons(unsigned short x){unsigned short _T0;_T0= 
__stub_htons(x);return _T0;}
# 19
unsigned Cyc_ntohl(unsigned x){unsigned _T0;_T0= 
__stub_ntohl(x);return _T0;}
# 22
unsigned short Cyc_ntohs(unsigned short x){unsigned short _T0;_T0= 
__stub_ntohs(x);return _T0;}struct Cyc_dirent{unsigned long d_ino;long d_off;unsigned short d_reclen;unsigned char d_type;char d_name[256U];};struct Cyc___cycDIR;struct __abstractDIR;struct Cyc___cycDIR{struct __abstractDIR*dir;};
# 38 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int closedir(struct __abstractDIR*);
# 40
int Cyc_closedir(struct Cyc___cycDIR*d){struct Cyc___cycDIR*_T0;struct __abstractDIR*_T1;int _T2;_T0= d;_T1= _T0->dir;_T2= 
closedir(_T1);return _T2;}
# 45
extern struct __abstractDIR*opendir(const char*);static char _TmpG0[32U]="opendir called with NULL string";
# 47
static struct Cyc_Core_Failure_exn_struct Cyc___opendir_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 32U}};
# 49
struct Cyc___cycDIR*Cyc_opendir(const char*f){struct Cyc___cycDIR*_T0;struct __abstractDIR*_T1;uintptr_t _T2;struct Cyc___cycDIR*_T3;
struct __abstractDIR*cd=opendir(f);_T1= cd;_T2= (uintptr_t)_T1;
# 52
if(!_T2)goto _TL0;{struct Cyc___cycDIR*_T4=_cycalloc(sizeof(struct Cyc___cycDIR));_T4->dir= cd;_T3= (struct Cyc___cycDIR*)_T4;}_T0= _T3;goto _TL1;_TL0: _T0= 0;_TL1: return _T0;}
# 56
extern struct Cyc_dirent*readdir(struct __abstractDIR*);
# 58
struct Cyc_dirent*Cyc_readdir(struct Cyc___cycDIR*d){struct Cyc___cycDIR*_T0;struct __abstractDIR*_T1;struct Cyc_dirent*_T2;_T0= d;_T1= _T0->dir;_T2= 
readdir(_T1);return _T2;}
# 63
extern void rewinddir(struct __abstractDIR*);
# 65
void Cyc_rewinddir(struct Cyc___cycDIR*d){struct Cyc___cycDIR*_T0;struct __abstractDIR*_T1;_T0= d;_T1= _T0->dir;
rewinddir(_T1);return rewinddir(_T1);}
# 70
extern void seekdir(struct __abstractDIR*,long);
# 72
void Cyc_seekdir(struct Cyc___cycDIR*d,long x){struct Cyc___cycDIR*_T0;struct __abstractDIR*_T1;long _T2;_T0= d;_T1= _T0->dir;_T2= x;
seekdir(_T1,_T2);return seekdir(_T1,_T2);}
# 77
extern long telldir(struct __abstractDIR*);
# 79
long Cyc_telldir(struct Cyc___cycDIR*d){struct Cyc___cycDIR*_T0;struct __abstractDIR*_T1;long _T2;_T0= d;_T1= _T0->dir;_T2= 
telldir(_T1);return _T2;}struct Cyc_flock{short l_type;short l_whence;long l_start;long l_len;int l_pid;};struct Cyc_Flock_FcntlArg_struct{int tag;struct Cyc_flock*f1;};struct Cyc_Long_FcntlArg_struct{int tag;long f1;};
# 87 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int fcntl(int,int);
extern int fcntl_with_arg(int,int,long);
extern int fcntl_with_lock(int,int,struct Cyc_flock*);static char _TmpG1[21U]="fcntl: too many args";
# 91
static struct Cyc_Core_Failure_exn_struct Cyc___fcntl_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 21U}};
# 93
int Cyc_fcntl(int fd,int cmd,struct _fat_ptr argv){struct _fat_ptr _T0;size_t _T1;size_t _T2;int _T3;struct _fat_ptr _T4;size_t _T5;size_t _T6;struct Cyc_Core_Failure_exn_struct*_T7;struct Cyc_Core_Failure_exn_struct*_T8;struct _fat_ptr _T9;unsigned char*_TA;void**_TB;void**_TC;int*_TD;int _TE;int _TF;int _T10;_T0= argv;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)0;if(_T1!=_T2)goto _TL2;_T3= fcntl(fd,cmd);return _T3;
_TL2: _T4= argv;_T5= _get_fat_size(_T4,sizeof(void*));_T6= (size_t)1;if(_T5==_T6)goto _TL4;_T7= & Cyc___fcntl_failure;_T8= (struct Cyc_Core_Failure_exn_struct*)_T7;_rethrow(_T8);goto _TL5;
_TL4: _T9= argv;_TA= _T9.curr;_TB= (void**)_TA;_TC= _check_null(_TB);{void*_T11=_TC[0U];struct Cyc_flock*_T12;long _T13;_TD= (int*)_T11;_TE= *_TD;if(_TE!=1)goto _TL6;{struct Cyc_Long_FcntlArg_struct*_T14=(struct Cyc_Long_FcntlArg_struct*)_T11;_T13= _T14->f1;}{long arg=_T13;_TF= 
fcntl_with_arg(fd,cmd,arg);return _TF;}_TL6:{struct Cyc_Flock_FcntlArg_struct*_T14=(struct Cyc_Flock_FcntlArg_struct*)_T11;_T12= _T14->f1;}{struct Cyc_flock*lock=_T12;_T10= 
fcntl_with_lock(fd,cmd,lock);return _T10;};}_TL5:;}
# 103
extern int open_without_mode(const char*,int);
extern int open_with_mode(const char*,int,unsigned);
# 106
int Cyc_open(const char*s,int i,struct _fat_ptr ms){struct _fat_ptr _T0;size_t _T1;size_t _T2;const char*_T3;int _T4;struct _fat_ptr _T5;unsigned char*_T6;unsigned*_T7;unsigned*_T8;unsigned _T9;int _TA;int _TB;_T0= ms;_T1= 
# 109
_get_fat_size(_T0,sizeof(unsigned));_T2= (size_t)1;if(_T1 < _T2)goto _TL8;_T3= s;_T4= i;_T5= ms;_T6= _T5.curr;_T7= (unsigned*)_T6;_T8= 
_check_null(_T7);_T9= _T8[0U];_TA= open_with_mode(_T3,_T4,_T9);return _TA;
# 112
_TL8: _TB= open_without_mode(s,i);return _TB;}struct Cyc_pollfd{int fd;short events;short revents;};
# 119 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int poll(struct Cyc_pollfd*,unsigned long,int);static char _TmpG2[22U]="poll called with NULL";
# 121
static struct Cyc_Core_Failure_exn_struct Cyc___poll_failure_1={Cyc_Core_Failure,{(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 22U}};static char _TmpG3[39U]="poll called with out-of-bounds pointer";
# 123
static struct Cyc_Core_Failure_exn_struct Cyc___poll_failure_2={Cyc_Core_Failure,{(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 39U}};
# 125
int Cyc_poll(struct _fat_ptr a,unsigned long b,int c){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;struct _fat_ptr _T5;size_t _T6;size_t _T7;struct Cyc_Core_Failure_exn_struct*_T8;struct Cyc_Core_Failure_exn_struct*_T9;struct _fat_ptr _TA;unsigned char*_TB;struct Cyc_pollfd*_TC;unsigned long _TD;unsigned long _TE;size_t _TF;unsigned long _T10;size_t _T11;int _T12;int _T13;_T0= a;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TLA;else{goto _TLC;}_TLC: _T3= & Cyc___poll_failure_1;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TLB;_TLA: _TLB: _T5= a;{
size_t len=_get_fat_size(_T5,sizeof(struct Cyc_pollfd));_T6= len;_T7= (size_t)1;
if(_T6 >= _T7)goto _TLD;_T8= & Cyc___poll_failure_2;_T9= (struct Cyc_Core_Failure_exn_struct*)_T8;_rethrow(_T9);goto _TLE;_TLD: _TLE: _TA= a;_TB= _untag_fat_ptr(_TA,sizeof(struct Cyc_pollfd),0U);_TC= (struct Cyc_pollfd*)_TB;_TE= b;_TF= len;_T10= (unsigned long)_TF;
# 130
if(_TE >= _T10)goto _TLF;_TD= b;goto _TL10;_TLF: _T11= len;_TD= (unsigned long)_T11;_TL10: _T12= c;_T13= 
# 129
poll(_TC,_TD,_T12);return _T13;}}union Cyc_pthread_attr_t{char __size[56U];long __align;};struct _tuple5{void*(*f0)(void*);void*f1;};
# 142 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern void*pthread_cycfun_wrap(struct _tuple5*);
# 144
extern int pthread_create(unsigned long*,const union Cyc_pthread_attr_t*,void*(*)(void*),void*);struct _tuple6{const struct _CycFn*f0;void*f1;};struct _tuple6;
# 149
int Cyc_pthread_create(unsigned long*thread,const union Cyc_pthread_attr_t*attr,const struct _CycFn*cycfun,void*arg){unsigned long*_T0;const union Cyc_pthread_attr_t*_T1;void*(*_T2)(struct _tuple5*);void*(*_T3)(void*);void*(*_T4)(void*);struct _tuple6*_T5;void*_T6;int _T7;_T0= thread;_T1= attr;_T2= pthread_cycfun_wrap;_T3= (void*(*)(void*))_T2;_T4= (void*(*)(void*))_T3;{struct _tuple6*_T8=_cycalloc(sizeof(struct _tuple6));
# 155
_T8->f0= cycfun;_T8->f1= arg;_T5= (struct _tuple6*)_T8;}_T6= (void*)_T5;_T7= 
# 154
pthread_create(_T0,_T1,_T4,_T6);return _T7;}struct _tuple7{unsigned long __val[(size_t)1024U / ((size_t)8U * sizeof(unsigned long))];};union _tuple19{const struct _CycFn*sa_handler;const struct _CycFn*sa_sigaction;};struct Cyc_sigaction{union _tuple19 __sigaction_handler;struct _tuple7 sa_mask;int sa_flags;const struct _CycFn*sa_restorer;};
# 343 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/signal.h"
extern void Cyc_SIG_DFL(int);
extern void Cyc_SIG_ERR(int);
extern void Cyc_SIG_IGN(int);
# 162 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern const struct _CycFn*Cyc_Csignal_signal_SIG_DFL(int);
extern const struct _CycFn*Cyc_Csignal_signal_SIG_ERR(int);
# 167
extern const struct _CycFn*Cyc_Csignal_signal_SIG_IGN(int);
extern const struct _CycFn*Cyc_Csignal_signal_SIG_HANDLER(int,const struct _CycFn*);extern void Cyc_SIG_DFL(int);void  __attribute__((weak )) Cyc_SIG_DFL__entry(const struct _CycFn*self,void*a0){Cyc_SIG_DFL((int)((intptr_t)a0));}const struct _CycFn Cyc_SIG_DFL__fn  __attribute__((weak )) ={(void(*)(void))Cyc_SIG_DFL__entry,(void(*)(void))Cyc_SIG_DFL};extern void Cyc_SIG_ERR(int);void  __attribute__((weak )) Cyc_SIG_ERR__entry(const struct _CycFn*self,void*a0){Cyc_SIG_ERR((int)((intptr_t)a0));}const struct _CycFn Cyc_SIG_ERR__fn  __attribute__((weak )) ={(void(*)(void))Cyc_SIG_ERR__entry,(void(*)(void))Cyc_SIG_ERR};extern void Cyc_SIG_IGN(int);void  __attribute__((weak )) Cyc_SIG_IGN__entry(const struct _CycFn*self,void*a0){Cyc_SIG_IGN((int)((intptr_t)a0));}const struct _CycFn Cyc_SIG_IGN__fn  __attribute__((weak )) ={(void(*)(void))Cyc_SIG_IGN__entry,(void(*)(void))Cyc_SIG_IGN};
# 170
const struct _CycFn*Cyc_signal(int a,const struct _CycFn*b){const struct _CycFn*_T0;const struct _CycFn*_T1;const struct _CycFn*_T2;const struct _CycFn*_T3;const struct _CycFn*_T4;const struct _CycFn*_T5;const struct _CycFn*_T6;const struct _CycFn*_T7;const struct _CycFn*_T8;int _T9;const struct _CycFn*_TA;const struct _CycFn*_TB;_T0= b;_T1= & Cyc_SIG_DFL__fn;
if(_T0!=_T1)goto _TL11;_T2= Cyc_Csignal_signal_SIG_DFL(a);return _T2;_TL11: _T3= b;_T4= & Cyc_SIG_ERR__fn;
if(_T3!=_T4)goto _TL13;_T5= Cyc_Csignal_signal_SIG_ERR(a);return _T5;_TL13: _T6= b;_T7= & Cyc_SIG_IGN__fn;
# 176
if(_T6!=_T7)goto _TL15;_T8= Cyc_Csignal_signal_SIG_IGN(a);return _T8;_TL15: _T9= a;_TA= b;_TB= 
Cyc_Csignal_signal_SIG_HANDLER(_T9,_TA);return _TB;}
# 181
extern int sigaction(int,const struct Cyc_sigaction*,struct Cyc_sigaction*);
# 183
extern int sigaction_wrap(const struct Cyc_sigaction*);
extern int sigaction_unwrap(const struct Cyc_sigaction*);
# 186
int Cyc_sigaction(int sig,const struct Cyc_sigaction*act,struct Cyc_sigaction*oact){int _T0;
# 190
if(act==0)goto _TL17;sigaction_unwrap(act);goto _TL18;_TL17: _TL18: {
int ret=sigaction(sig,act,oact);
# 194
if(act==0)goto _TL19;sigaction_wrap(act);goto _TL1A;_TL19: _TL1A:
 if(oact==0)goto _TL1B;sigaction_wrap(oact);goto _TL1C;_TL1B: _TL1C: _T0= ret;
return _T0;}}union _tuple22{unsigned __wch;char __wchb[4U];};struct _tuple23{int __count;union _tuple22 __value;};struct Cyc__G_fpos_t{long __pos;struct _tuple23 __state;};struct Cyc___cycFILE;struct __abstractFILE;
# 320 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct _fat_ptr Cyc_vrprintf(struct _RegionHandle*,struct _fat_ptr,struct _fat_ptr);extern char Cyc_FileCloseError[15U];struct Cyc_FileCloseError_exn_struct{char*tag;};extern char Cyc_FileOpenError[14U];struct Cyc_FileOpenError_exn_struct{char*tag;struct _fat_ptr f1;};struct __abstractFILE;struct Cyc___cycFILE{struct __abstractFILE*file;};
# 210 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
static struct __abstractFILE*Cyc_c_file(struct Cyc___cycFILE*f){struct Cyc___cycFILE*_T0;struct __abstractFILE*_T1;struct __abstractFILE*_T2;_T0= f;_T1= _T0->file;_T2= _check_null(_T1);return _T2;}
# 212
struct Cyc___cycFILE*Cyc_fromCfile(struct __abstractFILE*cf){struct Cyc___cycFILE*_T0;struct __abstractFILE*_T1;uintptr_t _T2;struct Cyc___cycFILE*_T3;_T1= cf;_T2= (uintptr_t)_T1;
if(!_T2)goto _TL1D;{struct Cyc___cycFILE*_T4=_cycalloc(sizeof(struct Cyc___cycFILE));_T4->file= cf;_T3= (struct Cyc___cycFILE*)_T4;}_T0= _T3;goto _TL1E;_TL1D: _T0= 0;_TL1E: return _T0;}
# 217
extern void clearerr(struct __abstractFILE*);
# 219
void Cyc_clearerr(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;_T0= 
Cyc_c_file(f);clearerr(_T0);return clearerr(_T0);}
# 224
extern int fclose(struct __abstractFILE*);static char _TmpG4[28U]="fclose: FILE already closed";
# 226
static struct Cyc_Core_Failure_exn_struct Cyc___fclose_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 28U}};
# 228
int Cyc_fclose(struct Cyc___cycFILE*f){struct Cyc___cycFILE*_T0;struct Cyc_Core_Failure_exn_struct*_T1;struct Cyc_Core_Failure_exn_struct*_T2;struct Cyc___cycFILE*_T3;int _T4;_T0= f;{
struct __abstractFILE*file=_T0->file;
if(file!=0)goto _TL1F;_T1= & Cyc___fclose_failure;_T2= (struct Cyc_Core_Failure_exn_struct*)_T1;_rethrow(_T2);goto _TL20;_TL1F: _TL20: {
int retc=fclose(file);_T3= f;
_T3->file= 0;_T4= retc;
return _T4;}}}
# 237
extern struct __abstractFILE*fdopen(int,const char*);
# 239
struct Cyc___cycFILE*Cyc_fdopen(int i,const char*s){struct Cyc___cycFILE*_T0;struct __abstractFILE*_T1;uintptr_t _T2;struct Cyc___cycFILE*_T3;
struct __abstractFILE*cf=fdopen(i,s);_T1= cf;_T2= (uintptr_t)_T1;
# 242
if(!_T2)goto _TL21;{struct Cyc___cycFILE*_T4=_cycalloc(sizeof(struct Cyc___cycFILE));_T4->file= cf;_T3= (struct Cyc___cycFILE*)_T4;}_T0= _T3;goto _TL22;_TL21: _T0= 0;_TL22: return _T0;}
# 246
extern int feof(struct __abstractFILE*);
# 248
int Cyc_feof(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= feof(_T0);return _T1;}
# 253
extern int ferror(struct __abstractFILE*);
# 255
int Cyc_ferror(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= ferror(_T0);return _T1;}
# 260
extern int fflush(struct __abstractFILE*);
# 262
int Cyc_fflush(struct Cyc___cycFILE*f){struct Cyc___cycFILE*_T0;uintptr_t _T1;struct __abstractFILE*_T2;int _T3;int _T4;_T0= f;_T1= (uintptr_t)_T0;
if(!_T1)goto _TL23;_T2= 
Cyc_c_file(f);_T3= fflush(_T2);return _T3;
_TL23: _T4= fflush(0);return _T4;}
# 269
extern int fgetc(struct __abstractFILE*);
# 271
int Cyc_fgetc(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= fgetc(_T0);return _T1;}
# 276
extern int fgetpos(struct __abstractFILE*,struct Cyc__G_fpos_t*);
# 278
int Cyc_fgetpos(struct Cyc___cycFILE*f,struct Cyc__G_fpos_t*x){struct __abstractFILE*_T0;struct Cyc__G_fpos_t*_T1;int _T2;_T0= 
Cyc_c_file(f);_T1= x;_T2= fgetpos(_T0,_T1);return _T2;}
# 283
extern char*fgets(char*,int,struct __abstractFILE*);static char _TmpG5[30U]="fgets called with NULL string";
# 285
static struct Cyc_Core_Failure_exn_struct Cyc___fgets_failure_1={Cyc_Core_Failure,{(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 30U}};static char _TmpG6[27U]="fgets: buffer insufficient";
# 287
static struct Cyc_Core_Failure_exn_struct Cyc___fgets_failure_2={Cyc_Core_Failure,{(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 27U}};
# 289
struct _fat_ptr Cyc_fgets(struct _fat_ptr s,int n,struct Cyc___cycFILE*f){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;struct _fat_ptr _T5;unsigned char*_T6;struct _fat_ptr _T7;size_t _T8;int _T9;size_t _TA;struct Cyc_Core_Failure_exn_struct*_TB;struct Cyc_Core_Failure_exn_struct*_TC;char*_TD;int _TE;struct __abstractFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;_T0= s;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL25;else{goto _TL27;}_TL27: _T3= & Cyc___fgets_failure_1;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TL26;_TL25: _TL26: {
char*result;_T5= s;_T6= _untag_fat_ptr_check_bound(_T5,sizeof(char),1U);{
char*buffer=(char*)_T6;_T7= s;{
size_t len=_get_fat_size(_T7,sizeof(char));_T8= len;_T9= n;_TA= (size_t)_T9;
if(_T8 >= _TA)goto _TL28;_TB= & Cyc___fgets_failure_2;_TC= (struct Cyc_Core_Failure_exn_struct*)_TB;_rethrow(_TC);goto _TL29;_TL28: _TL29: _TD= buffer;_TE= n;_TF= 
# 296
Cyc_c_file(f);result= fgets(_TD,_TE,_TF);
if(result!=0)goto _TL2A;_T10= 
_tag_fat(0,0,0);return _T10;
# 300
_TL2A: _T11= s;return _T11;}}}}
# 304
extern int fileno(struct __abstractFILE*);
# 306
int Cyc_fileno(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= fileno(_T0);return _T1;}
# 312
extern void flockfile(struct __abstractFILE*);
# 314
void Cyc_flockfile(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;_T0= 
Cyc_c_file(f);flockfile(_T0);return flockfile(_T0);}
# 320
extern struct __abstractFILE*fopen(const char*,const char*);
# 322
struct Cyc___cycFILE*Cyc_fopen(const char*name,const char*type){struct Cyc___cycFILE*_T0;struct __abstractFILE*_T1;uintptr_t _T2;struct Cyc___cycFILE*_T3;
struct __abstractFILE*cf=fopen(name,type);_T1= cf;_T2= (uintptr_t)_T1;
# 325
if(!_T2)goto _TL2C;{struct Cyc___cycFILE*_T4=_cycalloc(sizeof(struct Cyc___cycFILE));_T4->file= cf;_T3= (struct Cyc___cycFILE*)_T4;}_T0= _T3;goto _TL2D;_TL2C: _T0= 0;_TL2D: return _T0;}
# 329
extern int fputc(int,struct __abstractFILE*);
# 331
int Cyc_fputc(int x,struct Cyc___cycFILE*f){int _T0;struct __abstractFILE*_T1;int _T2;_T0= x;_T1= 
Cyc_c_file(f);_T2= fputc(_T0,_T1);return _T2;}
# 336
extern int fputs(const char*,struct __abstractFILE*);
# 338
int Cyc_fputs(const char*x,struct Cyc___cycFILE*f){const char*_T0;struct __abstractFILE*_T1;int _T2;_T0= x;_T1= 
Cyc_c_file(f);_T2= fputs(_T0,_T1);return _T2;}
# 343
extern size_t fread(char*,size_t,size_t,struct __abstractFILE*);static char _TmpG7[27U]="fread: buffer insufficient";
# 345
static struct Cyc_Core_Failure_exn_struct Cyc___fread_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 27U}};
# 347
size_t Cyc_fread(struct _fat_ptr ptr,size_t size,size_t nmemb,struct Cyc___cycFILE*f){size_t _T0;size_t _T1;size_t _T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;size_t _T6;struct Cyc_Core_Failure_exn_struct*_T7;struct Cyc_Core_Failure_exn_struct*_T8;struct _fat_ptr _T9;unsigned char*_TA;char*_TB;size_t _TC;size_t _TD;struct __abstractFILE*_TE;size_t _TF;_T0= size;_T1= (size_t)0;
if(_T0==_T1)goto _TL30;else{goto _TL31;}_TL31: _T2= nmemb;_T3= ptr;_T4= _get_fat_size(_T3,sizeof(char));_T5= size;_T6= _T4 / _T5;if(_T2 > _T6)goto _TL30;else{goto _TL2E;}
_TL30: _T7= & Cyc___fread_failure;_T8= (struct Cyc_Core_Failure_exn_struct*)_T7;_rethrow(_T8);goto _TL2F;_TL2E: _TL2F: _T9= ptr;_TA= _untag_fat_ptr_check_bound(_T9,sizeof(char),1U);_TB= (char*)_TA;_TC= size;_TD= nmemb;_TE= 
Cyc_c_file(f);_TF= fread(_TB,_TC,_TD,_TE);return _TF;}
# 354
extern struct __abstractFILE*freopen(const char*,const char*,struct __abstractFILE*);
# 357
struct Cyc___cycFILE*Cyc_r_freopen(struct _RegionHandle*r,const char*filename,const char*modes,struct Cyc___cycFILE*f){const char*_T0;const char*_T1;struct __abstractFILE*_T2;struct Cyc___cycFILE*_T3;struct __abstractFILE*_T4;uintptr_t _T5;struct Cyc___cycFILE*_T6;struct _RegionHandle*_T7;_T0= filename;_T1= modes;_T2= 
# 359
Cyc_c_file(f);{struct __abstractFILE*cf=freopen(_T0,_T1,_T2);_T4= cf;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL32;_T7= r;{struct Cyc___cycFILE*_T8=_region_malloc(_T7,0U,sizeof(struct Cyc___cycFILE));_T8->file= cf;_T6= (struct Cyc___cycFILE*)_T8;}_T3= _T6;goto _TL33;_TL32: _T3= 0;_TL33: return _T3;}}
# 363
struct Cyc___cycFILE*Cyc_freopen(const char*filename,const char*modes,struct Cyc___cycFILE*f){const char*_T0;const char*_T1;struct __abstractFILE*_T2;struct Cyc___cycFILE*_T3;struct __abstractFILE*_T4;uintptr_t _T5;struct Cyc___cycFILE*_T6;_T0= filename;_T1= modes;_T2= 
# 365
Cyc_c_file(f);{struct __abstractFILE*cf=freopen(_T0,_T1,_T2);_T4= cf;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL34;{struct Cyc___cycFILE*_T7=_cycalloc(sizeof(struct Cyc___cycFILE));_T7->file= cf;_T6= (struct Cyc___cycFILE*)_T7;}_T3= _T6;goto _TL35;_TL34: _T3= 0;_TL35: return _T3;}}
# 371
extern int fseek(struct __abstractFILE*,long,int);
# 373
int Cyc_fseek(struct Cyc___cycFILE*a,long b,int c){struct __abstractFILE*_T0;long _T1;int _T2;int _T3;_T0= 
Cyc_c_file(a);_T1= b;_T2= c;_T3= fseek(_T0,_T1,_T2);return _T3;}
# 379
extern int fseeko(struct __abstractFILE*,long,int);
# 381
int Cyc_fseeko(struct Cyc___cycFILE*a,long b,int c){struct __abstractFILE*_T0;long _T1;int _T2;int _T3;_T0= 
Cyc_c_file(a);_T1= b;_T2= c;_T3= fseeko(_T0,_T1,_T2);return _T3;}
# 387
extern int fsetpos(struct __abstractFILE*,const struct Cyc__G_fpos_t*);
# 389
int Cyc_fsetpos(struct Cyc___cycFILE*f,const struct Cyc__G_fpos_t*b){struct __abstractFILE*_T0;const struct Cyc__G_fpos_t*_T1;int _T2;_T0= 
Cyc_c_file(f);_T1= b;_T2= fsetpos(_T0,_T1);return _T2;}
# 394
extern long ftell(struct __abstractFILE*);
# 396
long Cyc_ftell(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;long _T1;_T0= 
Cyc_c_file(f);_T1= ftell(_T0);return _T1;}
# 402
extern long ftello(struct __abstractFILE*);
# 404
long Cyc_ftello(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;long _T1;_T0= 
Cyc_c_file(f);_T1= ftello(_T0);return _T1;}
# 411
extern int ftrylockfile(struct __abstractFILE*);
# 413
int Cyc_ftrylockfile(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= ftrylockfile(_T0);return _T1;}
# 420
extern void funlockfile(struct __abstractFILE*);
# 422
void Cyc_funlockfile(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;_T0= 
Cyc_c_file(f);funlockfile(_T0);return funlockfile(_T0);}
# 428
extern size_t fwrite(const char*,size_t,size_t,struct __abstractFILE*);static char _TmpG8[31U]="fwrite called with NULL string";
# 430
static struct Cyc_Core_Failure_exn_struct Cyc___fwrite_failure_1={Cyc_Core_Failure,{(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 31U}};static char _TmpG9[28U]="fwrite: buffer insufficient";
# 432
static struct Cyc_Core_Failure_exn_struct Cyc___fwrite_failure_2={Cyc_Core_Failure,{(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 28U}};
# 434
size_t Cyc_fwrite(struct _fat_ptr ptr,size_t size,size_t nmemb,struct Cyc___cycFILE*f){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;size_t _T5;struct _fat_ptr _T6;size_t _T7;struct Cyc_Core_Failure_exn_struct*_T8;struct Cyc_Core_Failure_exn_struct*_T9;struct _fat_ptr _TA;unsigned char*_TB;const char*_TC;size_t _TD;size_t _TE;struct __abstractFILE*_TF;size_t _T10;_T0= ptr;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL36;else{goto _TL38;}_TL38: _T3= & Cyc___fwrite_failure_1;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TL37;
# 437
_TL36: _T5= size * nmemb;_T6= ptr;_T7= _get_fat_size(_T6,sizeof(char));if(_T5 <= _T7)goto _TL39;_T8= & Cyc___fwrite_failure_2;_T9= (struct Cyc_Core_Failure_exn_struct*)_T8;_rethrow(_T9);goto _TL3A;_TL39: _TL3A: _TA= ptr;_TB= _untag_fat_ptr_check_bound(_TA,sizeof(char),1U);_TC= (const char*)_TB;_TD= size;_TE= nmemb;_TF= 
Cyc_c_file(f);_T10= fwrite(_TC,_TD,_TE,_TF);return _T10;_TL37:;}
# 443
extern int getc(struct __abstractFILE*);
# 445
int Cyc_getc(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= getc(_T0);return _T1;}
# 450
extern int getchar (void);
# 452
int Cyc_getchar (void){int _T0;_T0= 
getchar();return _T0;}
# 458
extern int getc_unlocked(struct __abstractFILE*);
# 460
int Cyc_getc_unlocked(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= getc_unlocked(_T0);return _T1;}
# 466
extern int pclose(struct __abstractFILE*);
# 468
int Cyc_pclose(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= pclose(_T0);return _T1;}
# 473
extern struct __abstractFILE*popen(const char*,const char*);
# 475
struct Cyc___cycFILE*Cyc_popen(const char*name,const char*type){struct Cyc___cycFILE*_T0;struct __abstractFILE*_T1;uintptr_t _T2;struct Cyc___cycFILE*_T3;
struct __abstractFILE*cf=popen(name,type);_T1= cf;_T2= (uintptr_t)_T1;
# 478
if(!_T2)goto _TL3B;{struct Cyc___cycFILE*_T4=_cycalloc(sizeof(struct Cyc___cycFILE));_T4->file= cf;_T3= (struct Cyc___cycFILE*)_T4;}_T0= _T3;goto _TL3C;_TL3B: _T0= 0;_TL3C: return _T0;}
# 482
extern int putc(int,struct __abstractFILE*);
# 484
int Cyc_putc(int x,struct Cyc___cycFILE*f){int _T0;struct __abstractFILE*_T1;int _T2;_T0= x;_T1= 
Cyc_c_file(f);_T2= putc(_T0,_T1);return _T2;}
# 490
extern int putc_unlocked(int,struct __abstractFILE*);
# 492
int Cyc_putc_unlocked(int x,struct Cyc___cycFILE*f){int _T0;struct __abstractFILE*_T1;int _T2;_T0= x;_T1= 
Cyc_c_file(f);_T2= putc_unlocked(_T0,_T1);return _T2;}
# 498
extern void rewind(struct __abstractFILE*);
# 500
void Cyc_rewind(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;_T0= 
Cyc_c_file(f);rewind(_T0);return rewind(_T0);}
# 505
extern int setvbuf(struct __abstractFILE*,char*,int,size_t);static char _TmpGA[24U]="setvbuf: buffer is NULL";
# 507
static struct Cyc_Core_Failure_exn_struct Cyc___setvbuf_failure_1={Cyc_Core_Failure,{(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 24U}};static char _TmpGB[29U]="setvbuf: buffer insufficient";
# 509
static struct Cyc_Core_Failure_exn_struct Cyc___setvbuf_failure_2={Cyc_Core_Failure,{(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 29U}};
# 511
int Cyc_setvbuf(struct Cyc___cycFILE*f,struct _fat_ptr buf,int type,size_t size){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;struct _fat_ptr _T5;unsigned char*_T6;uintptr_t _T7;struct _fat_ptr _T8;size_t _T9;size_t _TA;struct Cyc_Core_Failure_exn_struct*_TB;struct Cyc_Core_Failure_exn_struct*_TC;struct __abstractFILE*_TD;struct _fat_ptr _TE;unsigned char*_TF;char*_T10;int _T11;size_t _T12;int _T13;_T0= buf;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TL3D;else{goto _TL3F;}_TL3F: if(type==2)goto _TL3D;_T3= & Cyc___setvbuf_failure_1;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TL3E;_TL3D: _TL3E: _T5= buf;_T6= _T5.curr;_T7= (uintptr_t)_T6;
if(!_T7)goto _TL40;_T8= buf;_T9= _get_fat_size(_T8,sizeof(char));_TA= size;if(_T9 >= _TA)goto _TL40;_TB= & Cyc___setvbuf_failure_2;_TC= (struct Cyc_Core_Failure_exn_struct*)_TB;_rethrow(_TC);goto _TL41;_TL40: _TL41: _TD= 
Cyc_c_file(f);_TE= buf;_TF= _untag_fat_ptr_check_bound(_TE,sizeof(char),1U);_T10= (char*)_TF;_T11= type;_T12= size;_T13= setvbuf(_TD,_T10,_T11,_T12);return _T13;}
# 517
void Cyc_setbuf(struct Cyc___cycFILE*f,struct _fat_ptr buf){struct Cyc___cycFILE*_T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;unsigned char*_T4;uintptr_t _T5;size_t _T6;_T0= f;_T1= buf;_T3= buf;_T4= _T3.curr;_T5= (uintptr_t)_T4;
if(!_T5)goto _TL42;_T2= 0;goto _TL43;_TL42: _T2= 2;_TL43: _T6= (size_t)8192U;Cyc_setvbuf(_T0,_T1,_T2,_T6);
return;}
# 547
extern int ungetc(int,struct __abstractFILE*);
# 549
int Cyc_ungetc(int x,struct Cyc___cycFILE*f){int _T0;struct __abstractFILE*_T1;int _T2;_T0= x;_T1= 
Cyc_c_file(f);_T2= ungetc(_T0,_T1);return _T2;}
# 554
extern int getw(struct __abstractFILE*);
# 556
int Cyc_getw(struct Cyc___cycFILE*f){struct __abstractFILE*_T0;int _T1;_T0= 
Cyc_c_file(f);_T1= getw(_T0);return _T1;}
# 561
extern int putw(int,struct __abstractFILE*);
# 563
int Cyc_putw(int x,struct Cyc___cycFILE*f){int _T0;struct __abstractFILE*_T1;int _T2;_T0= x;_T1= 
Cyc_c_file(f);_T2= putw(_T0,_T1);return _T2;}char Cyc_FileCloseError[15U]="FileCloseError";char Cyc_FileOpenError[14U]="FileOpenError";
# 572
struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr fname,struct _fat_ptr mode){struct _fat_ptr _T0;unsigned char*_T1;unsigned char*_T2;const char*_T3;struct _fat_ptr _T4;unsigned char*_T5;unsigned char*_T6;const char*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;size_t _TA;char*_TB;unsigned _TC;size_t _TD;struct _fat_ptr _TE;unsigned char*_TF;const char*_T10;size_t _T11;struct Cyc_FileOpenError_exn_struct*_T12;void*_T13;struct Cyc___cycFILE*_T14;_T0= fname;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= _check_null(_T1);_T3= (const char*)_T2;_T4= mode;_T5= _untag_fat_ptr_check_bound(_T4,sizeof(char),1U);_T6= _check_null(_T5);_T7= (const char*)_T6;{
struct Cyc___cycFILE*f=Cyc_fopen(_T3,_T7);
if(f!=0)goto _TL44;_T9= fname;_TA= 
_get_fat_size(_T9,sizeof(char));{size_t _T15=_TA + 1U;_TC= _check_times(_T15,sizeof(char));{char*_T16=_cycalloc_atomic(_TC);{size_t _T17=_T15 - 1U;size_t i;i= 0;_TL49: if(i < _T17)goto _TL47;else{goto _TL48;}_TL47: _TD= i;_TE= fname;_TF= _TE.curr;_T10= (const char*)_TF;_T11= i;_T16[_TD]= _T10[_T11];i= i + 1;goto _TL49;_TL48: _T16[_T17]= 0;}_TB= (char*)_T16;}_T8= _tag_fat(_TB,sizeof(char),_T15);}{struct _fat_ptr fn=_T8;{struct Cyc_FileOpenError_exn_struct*_T15=_cycalloc(sizeof(struct Cyc_FileOpenError_exn_struct));_T15->tag= Cyc_FileOpenError;
_T15->f1= fn;_T12= (struct Cyc_FileOpenError_exn_struct*)_T15;}_T13= (void*)_T12;_rethrow(_T13);}goto _TL45;_TL44: _TL45: _T14= f;
# 578
return _T14;}}
# 581
struct Cyc_FileCloseError_exn_struct Cyc_FileCloseError_val={Cyc_FileCloseError};
void Cyc_file_close(struct Cyc___cycFILE*f){int _T0;struct Cyc_FileCloseError_exn_struct*_T1;struct Cyc_FileCloseError_exn_struct*_T2;_T0= 
Cyc_fclose(f);if(_T0==0)goto _TL4A;_T1= & Cyc_FileCloseError_val;_T2= (struct Cyc_FileCloseError_exn_struct*)_T1;_rethrow(_T2);goto _TL4B;_TL4A: _TL4B:;}
# 589 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
void Cyc_free(struct _fat_ptr ptr){;}
# 592
extern void qsort(void*,size_t,size_t,int(*)(const void*,const void*));static char _TmpGC[23U]="qsort called with NULL";
# 595
static struct Cyc_Core_Failure_exn_struct Cyc___qsort_failure_1={Cyc_Core_Failure,{(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 23U}};static char _TmpGD[42U]="qsort called with insufficient array size";
# 597
static struct Cyc_Core_Failure_exn_struct Cyc___qsort_failure_2={Cyc_Core_Failure,{(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 42U}};
# 599
void Cyc_qsort(struct _fat_ptr tab,size_t nmemb,size_t szmemb,const struct _CycFn*compar){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;struct _fat_ptr _T5;size_t _T6;size_t _T7;struct Cyc_Core_Failure_exn_struct*_T8;struct Cyc_Core_Failure_exn_struct*_T9;struct _fat_ptr _TA;unsigned char*_TB;void*_TC;size_t _TD;size_t _TE;const struct _CycFn*_TF;void(*_T10)(void);int(*_T11)(const void*,const void*);_T0= tab;_T1= _T0.curr;_T2= (uintptr_t)_T1;
# 601
if(_T2)goto _TL4C;else{goto _TL4E;}_TL4E: _T3= & Cyc___qsort_failure_1;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TL4D;_TL4C: _TL4D: _T5= tab;_T6= 
_get_fat_size(_T5,sizeof(void));_T7= nmemb;if(_T6 >= _T7)goto _TL4F;_T8= & Cyc___qsort_failure_2;_T9= (struct Cyc_Core_Failure_exn_struct*)_T8;_rethrow(_T9);goto _TL50;_TL4F: _TL50: _TA= tab;_TB= _untag_fat_ptr_check_bound(_TA,sizeof(void),1U);_TC= (void*)_TB;_TD= nmemb;_TE= szmemb;_TF= compar;_T10= _TF->code;_T11= (int(*)(const void*,const void*))_T10;
qsort(_TC,_TD,_TE,_T11);}
# 611 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern char*__stub_mmap(char*,size_t,int,int,int,long);
# 614
extern int munmap(const char*,size_t);static char _TmpGE[42U]="mmap called with illegal start/prot/flags";
# 616
static struct Cyc_Core_Failure_exn_struct Cyc___mmap_failure={Cyc_Core_Failure,{(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 42U}};
# 618
struct _fat_ptr Cyc_mmap(struct _fat_ptr ignored,size_t length,int prot,int flags,int fd,long offset){struct Cyc_Core_Failure_exn_struct*_T0;struct Cyc_Core_Failure_exn_struct*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;char*_T4;void*_T5;size_t _T6;struct _fat_ptr _T7;
# 621
if(prot==4)goto _TL53;else{goto _TL55;}_TL55: if(flags & 2)goto _TL56;else{goto _TL54;}_TL56: if(flags & 1)goto _TL53;else{goto _TL54;}_TL54: if(flags & 256)goto _TL53;else{goto _TL51;}
# 627
_TL53: _T0= & Cyc___mmap_failure;_T1= (struct Cyc_Core_Failure_exn_struct*)_T0;_rethrow(_T1);goto _TL52;
_TL51: if(!(flags & 16))goto _TL57;_T2= 
_tag_fat(0,0,0);return _T2;
# 631
_TL57:{size_t _T8;_T8= length;{size_t l=_T8;
char*buf=__stub_mmap(0,l,prot,flags,fd,offset);
if(buf!=0)goto _TL59;_T3= 
_tag_fat(0,0,0);return _T3;_TL59: _T4= buf;_T5= (void*)_T4;_T6= l;_T7= 
Cyc_Core_mkfat(_T5,sizeof(char),_T6);return _T7;}}_TL52:;}
# 641
int Cyc_munmap(struct _fat_ptr start,size_t length){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;size_t _T3;int _T4;_T0= start;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= (const char*)_T1;_T3= length;_T4= 
# 643
munmap(_T2,_T3);return _T4;}struct Cyc_timeval{long tv_sec;long tv_usec;};struct Cyc_timespec{long tv_sec;long tv_nsec;};struct _tuple27{long __fds_bits[(size_t)(1024 / (8 * (int)sizeof(long)))];};
# 650 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int pselect(int,struct _tuple27*,struct _tuple27*,struct _tuple27*,const struct Cyc_timespec*,const struct _tuple7*);
# 236 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/errno.h"
extern int*__CYCLONE_ERRNO (void);
# 654 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int Cyc_pselect(int a,struct _tuple27*b,struct _tuple27*c,struct _tuple27*d,const struct Cyc_timespec*e,const struct _tuple7*f){int*_T0;int*_T1;int _T2;int _T3;
# 657
if(a < 0)goto _TL5D;else{goto _TL5E;}_TL5E: if(a > 1024)goto _TL5D;else{goto _TL5B;}
_TL5D: _T0= __CYCLONE_ERRNO();_T1= _check_null(_T0);*_T1= 22;_T2= - 1;
return _T2;_TL5B: _T3= 
# 661
pselect(a,b,c,d,e,f);return _T3;}
# 666
extern int select(int,struct _tuple27*,struct _tuple27*,struct _tuple27*,struct Cyc_timeval*);
# 669 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int Cyc_select(int a,struct _tuple27*b,struct _tuple27*c,struct _tuple27*d,struct Cyc_timeval*e){int*_T0;int*_T1;int _T2;int _T3;
# 672
if(a < 0)goto _TL61;else{goto _TL62;}_TL62: if(a > 1024)goto _TL61;else{goto _TL5F;}
_TL61: _T0= __CYCLONE_ERRNO();_T1= _check_null(_T0);*_T1= 22;_T2= - 1;
return _T2;_TL5F: _T3= 
# 676
select(a,b,c,d,e);return _T3;}
# 680
extern void __stub_FD_CLR(int,struct _tuple27*);
extern int __stub_FD_ISSET(int,struct _tuple27*);
extern void __stub_FD_SET(int,struct _tuple27*);
extern void __stub_FD_ZERO(struct _tuple27*);
# 685
void Cyc_FD_CLR(int a,struct _tuple27*b){
if(a < 0)goto _TL65;else{goto _TL66;}_TL66: if(a > 1024)goto _TL65;else{goto _TL63;}_TL65: return;_TL63:
 __stub_FD_CLR(a,b);return __stub_FD_CLR(a,b);}
# 689
int Cyc_FD_ISSET(int a,struct _tuple27*b){int _T0;
if(a < 0)goto _TL69;else{goto _TL6A;}_TL6A: if(a > 1024)goto _TL69;else{goto _TL67;}_TL69: return 0;_TL67: _T0= 
__stub_FD_ISSET(a,b);return _T0;}
# 693
void Cyc_FD_SET(int a,struct _tuple27*b){
if(a < 0)goto _TL6D;else{goto _TL6E;}_TL6E: if(a > 1024)goto _TL6D;else{goto _TL6B;}_TL6D: return;_TL6B:
 __stub_FD_SET(a,b);return __stub_FD_SET(a,b);}
# 697
void Cyc_FD_ZERO(struct _tuple27*a){
__stub_FD_ZERO(a);return __stub_FD_ZERO(a);}struct Cyc_sockaddr{unsigned short sa_family;char sa_data[14U];};struct Cyc_linger{int l_onoff;int l_linger;};struct Cyc_sockaddr_in;struct Cyc_SA_sockaddr_in_SockAddr_struct{int tag;struct Cyc_sockaddr_in*f1;};struct Cyc_SA_socklenptr_SockAddr_struct{int tag;unsigned*f1;};struct Cyc_SA_socklen_SockAddr_struct{int tag;unsigned f1;};struct Cyc_SO_int_SockOpt_struct{int tag;int*f1;};struct Cyc_SO_timeval_SockOpt_struct{int tag;struct Cyc_timeval*f1;};struct Cyc_SO_linger_SockOpt_struct{int tag;struct Cyc_linger*f1;};struct Cyc_SO_socklenptr_SockOpt_struct{int tag;unsigned*f1;};struct Cyc_SO_socklen_SockOpt_struct{int tag;unsigned f1;};extern char Cyc_SocketError[12U];struct Cyc_SocketError_exn_struct{char*tag;};struct Cyc_sockaddr_in{unsigned short sin_family;unsigned short sin_port;struct Cyc_in_addr sin_addr;unsigned char sin_zero[((sizeof(struct Cyc_sockaddr)- sizeof(unsigned short))- sizeof(unsigned short))- sizeof(struct Cyc_in_addr)];};char Cyc_SocketError[12U]="SocketError";
# 707 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
struct Cyc_SocketError_exn_struct Cyc_SocketError_val={Cyc_SocketError};
# 710
extern int accept_in(int,const struct Cyc_sockaddr_in*,unsigned*);struct _tuple29{void*f0;void*f1;};
# 712
int Cyc_accept(int fd,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL6F;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL70;_TL6F: _TL70:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned*_T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL71;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=1)goto _TL73;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklenptr_SockAddr_struct*_T1B=(struct Cyc_SA_socklenptr_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned*y=_T19;_T15= 
# 716
accept_in(fd,x,y);return _T15;}_TL73: goto _LL3;_TL71: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 722
extern int bind_in(int,const struct Cyc_sockaddr_in*,unsigned);
# 724
int Cyc_bind(int fd,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL75;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL76;_TL75: _TL76:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned _T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL77;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=2)goto _TL79;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklen_SockAddr_struct*_T1B=(struct Cyc_SA_socklen_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned y=_T19;_T15= 
# 728
bind_in(fd,x,y);return _T15;}_TL79: goto _LL3;_TL77: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 734
extern int connect_in(int,const struct Cyc_sockaddr_in*,unsigned);
# 736
int Cyc_connect(int fd,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL7B;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL7C;_TL7B: _TL7C:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned _T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL7D;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=2)goto _TL7F;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklen_SockAddr_struct*_T1B=(struct Cyc_SA_socklen_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned y=_T19;_T15= 
# 740
connect_in(fd,x,y);return _T15;}_TL7F: goto _LL3;_TL7D: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 746
extern int getpeername_in(int,const struct Cyc_sockaddr_in*,unsigned*);
# 748
int Cyc_getpeername(int fd,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL81;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL82;_TL81: _TL82:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned*_T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL83;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=1)goto _TL85;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklenptr_SockAddr_struct*_T1B=(struct Cyc_SA_socklenptr_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned*y=_T19;_T15= 
# 752
getpeername_in(fd,x,y);return _T15;}_TL85: goto _LL3;_TL83: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 758
extern int getsockname_in(int,const struct Cyc_sockaddr_in*,unsigned*);
# 760
int Cyc_getsockname(int fd,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL87;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL88;_TL87: _TL88:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned*_T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL89;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=1)goto _TL8B;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklenptr_SockAddr_struct*_T1B=(struct Cyc_SA_socklenptr_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned*y=_T19;_T15= 
# 764
getsockname_in(fd,x,y);return _T15;}_TL8B: goto _LL3;_TL89: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 770
extern int getsockopt_int(int,int,int,int*,unsigned*);
extern int getsockopt_timeval(int,int,int,struct Cyc_timeval*,unsigned*);
# 773
int Cyc_getsockopt(int fd,int level,int optname,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;unsigned _TF;void*_T10;int*_T11;unsigned _T12;void*_T13;void*_T14;int _T15;void*_T16;void*_T17;int _T18;int _T19;int _T1A;int*_T1B;int*_T1C;unsigned*_T1D;int _T1E;void*_T1F;int*_T20;unsigned _T21;void*_T22;void*_T23;int _T24;void*_T25;void*_T26;int _T27;int _T28;int _T29;struct Cyc_timeval*_T2A;int*_T2B;unsigned*_T2C;int _T2D;struct Cyc_SocketError_exn_struct*_T2E;struct Cyc_SocketError_exn_struct*_T2F;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL8D;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL8E;_TL8D: _TL8E:{struct _tuple29 _T30;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T30.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T30.f1= _TC[1U];_T5= _T30;}{struct _tuple29 _T30=_T5;struct Cyc_timeval*_T31;int*_T32;unsigned*_T33;int*_T34;_TD= _T30.f0;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= _T30.f1;_T11= (int*)_T10;_T12= *_T11;switch(_T12){case 3: _T13= _T30.f0;{struct Cyc_SO_int_SockOpt_struct*_T35=(struct Cyc_SO_int_SockOpt_struct*)_T13;_T34= _T35->f1;}_T14= _T30.f1;{struct Cyc_SO_socklenptr_SockOpt_struct*_T35=(struct Cyc_SO_socklenptr_SockOpt_struct*)_T14;_T33= _T35->f1;}{int*x=_T34;unsigned*y=_T33;_T15= 
# 777
getsockopt_int(fd,level,optname,x,y);return _T15;}case 0: _T16= _T30.f0;{struct Cyc_SO_int_SockOpt_struct*_T35=(struct Cyc_SO_int_SockOpt_struct*)_T16;_T34= _T35->f1;}_T17= _T30.f1;{struct Cyc_SO_int_SockOpt_struct*_T35=(struct Cyc_SO_int_SockOpt_struct*)_T17;_T32= _T35->f1;}{int*x=_T34;int*y=_T32;_T18= fd;_T19= level;_T1A= optname;_T1B= x;_T1C= y;_T1D= (unsigned*)_T1C;_T1E= 
# 779
getsockopt_int(_T18,_T19,_T1A,_T1B,_T1D);return _T1E;}default: goto _LL9;};case 1: _T1F= _T30.f1;_T20= (int*)_T1F;_T21= *_T20;switch(_T21){case 3: _T22= _T30.f0;{struct Cyc_SO_timeval_SockOpt_struct*_T35=(struct Cyc_SO_timeval_SockOpt_struct*)_T22;_T31= _T35->f1;}_T23= _T30.f1;{struct Cyc_SO_socklenptr_SockOpt_struct*_T35=(struct Cyc_SO_socklenptr_SockOpt_struct*)_T23;_T33= _T35->f1;}{struct Cyc_timeval*x=_T31;unsigned*y=_T33;_T24= 
# 781
getsockopt_timeval(fd,level,optname,x,y);return _T24;}case 0: _T25= _T30.f0;{struct Cyc_SO_timeval_SockOpt_struct*_T35=(struct Cyc_SO_timeval_SockOpt_struct*)_T25;_T31= _T35->f1;}_T26= _T30.f1;{struct Cyc_SO_int_SockOpt_struct*_T35=(struct Cyc_SO_int_SockOpt_struct*)_T26;_T34= _T35->f1;}{struct Cyc_timeval*x=_T31;int*y=_T34;_T27= fd;_T28= level;_T29= optname;_T2A= x;_T2B= y;_T2C= (unsigned*)_T2B;_T2D= 
# 783
getsockopt_timeval(_T27,_T28,_T29,_T2A,_T2C);return _T2D;}default: goto _LL9;};default: _LL9: _T2E= & Cyc_SocketError_val;_T2F= (struct Cyc_SocketError_exn_struct*)_T2E;_rethrow(_T2F);};}}
# 789
extern long recv_wrapped(int,struct _fat_ptr,size_t,int);
# 793
long Cyc_recv(int fd,struct _fat_ptr buf,size_t n,int flags){long _T0;_T0= 
recv_wrapped(fd,buf,n,flags);return _T0;}
# 798
extern long recvfrom_in(int,struct _fat_ptr,size_t,int,const struct Cyc_sockaddr_in*,unsigned*);
# 801
long Cyc_recvfrom(int fd,struct _fat_ptr buf,size_t n,int flags,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;long _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
# 803
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL92;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL93;_TL92: _TL93:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned*_T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL94;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=1)goto _TL96;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklenptr_SockAddr_struct*_T1B=(struct Cyc_SA_socklenptr_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned*y=_T19;_T15= 
# 806
recvfrom_in(fd,buf,n,flags,x,y);return _T15;}_TL96: goto _LL3;_TL94: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 812
extern long send_wrapped(int,struct _fat_ptr,size_t,int);
# 814
long Cyc_send(int fd,struct _fat_ptr buf,size_t n,int flags){long _T0;_T0= 
send_wrapped(fd,buf,n,flags);return _T0;}
# 819
extern long sendto_in(int,struct _fat_ptr,size_t,int,const struct Cyc_sockaddr_in*,unsigned);
# 822
long Cyc_sendto(int fd,struct _fat_ptr buf,size_t n,int flags,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;int _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;long _T15;struct Cyc_SocketError_exn_struct*_T16;struct Cyc_SocketError_exn_struct*_T17;_T0= ap;_T1= 
# 824
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL98;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL99;_TL98: _TL99:{struct _tuple29 _T18;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T18.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T18.f1= _TC[1U];_T5= _T18;}{struct _tuple29 _T18=_T5;unsigned _T19;struct Cyc_sockaddr_in*_T1A;_TD= _T18.f0;_TE= (int*)_TD;_TF= *_TE;if(_TF!=0)goto _TL9A;_T10= _T18.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=2)goto _TL9C;_T13= _T18.f0;{struct Cyc_SA_sockaddr_in_SockAddr_struct*_T1B=(struct Cyc_SA_sockaddr_in_SockAddr_struct*)_T13;_T1A= _T1B->f1;}_T14= _T18.f1;{struct Cyc_SA_socklen_SockAddr_struct*_T1B=(struct Cyc_SA_socklen_SockAddr_struct*)_T14;_T19= _T1B->f1;}{struct Cyc_sockaddr_in*x=_T1A;unsigned y=_T19;_T15= 
# 827
sendto_in(fd,buf,n,flags,x,y);return _T15;}_TL9C: goto _LL3;_TL9A: _LL3: _T16= & Cyc_SocketError_val;_T17= (struct Cyc_SocketError_exn_struct*)_T16;_rethrow(_T17);;}}
# 833
extern int setsockopt_int(int,int,int,const int*,unsigned);
extern int setsockopt_timeval(int,int,int,const struct Cyc_timeval*,unsigned);
extern int setsockopt_linger(int,int,int,const struct Cyc_linger*,unsigned);
# 837
int Cyc_setsockopt(int fd,int level,int optname,struct _fat_ptr ap){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_SocketError_exn_struct*_T3;struct Cyc_SocketError_exn_struct*_T4;struct _tuple29 _T5;struct _fat_ptr _T6;unsigned char*_T7;void**_T8;void**_T9;struct _fat_ptr _TA;unsigned char*_TB;void**_TC;void*_TD;int*_TE;unsigned _TF;void*_T10;int*_T11;int _T12;void*_T13;void*_T14;int _T15;void*_T16;int*_T17;int _T18;void*_T19;void*_T1A;int _T1B;void*_T1C;int*_T1D;int _T1E;void*_T1F;void*_T20;int _T21;struct Cyc_SocketError_exn_struct*_T22;struct Cyc_SocketError_exn_struct*_T23;_T0= ap;_T1= 
_get_fat_size(_T0,sizeof(void*));_T2= (size_t)2;if(_T1==_T2)goto _TL9E;_T3= & Cyc_SocketError_val;_T4= (struct Cyc_SocketError_exn_struct*)_T3;_rethrow(_T4);goto _TL9F;_TL9E: _TL9F:{struct _tuple29 _T24;_T6= ap;_T7= _T6.curr;_T8= (void**)_T7;_T9= 
_check_null(_T8);_T24.f0= _T9[0U];_TA= ap;_TB= _TA.curr;_TC= (void**)_TB;_T24.f1= _TC[1U];_T5= _T24;}{struct _tuple29 _T24=_T5;struct Cyc_linger*_T25;struct Cyc_timeval*_T26;unsigned _T27;int*_T28;_TD= _T24.f0;_TE= (int*)_TD;_TF= *_TE;switch(_TF){case 0: _T10= _T24.f1;_T11= (int*)_T10;_T12= *_T11;if(_T12!=4)goto _TLA1;_T13= _T24.f0;{struct Cyc_SO_int_SockOpt_struct*_T29=(struct Cyc_SO_int_SockOpt_struct*)_T13;_T28= _T29->f1;}_T14= _T24.f1;{struct Cyc_SO_socklen_SockOpt_struct*_T29=(struct Cyc_SO_socklen_SockOpt_struct*)_T14;_T27= _T29->f1;}{int*x=_T28;unsigned y=_T27;_T15= 
# 841
setsockopt_int(fd,level,optname,x,y);return _T15;}_TLA1: goto _LL7;case 1: _T16= _T24.f1;_T17= (int*)_T16;_T18= *_T17;if(_T18!=4)goto _TLA3;_T19= _T24.f0;{struct Cyc_SO_timeval_SockOpt_struct*_T29=(struct Cyc_SO_timeval_SockOpt_struct*)_T19;_T26= _T29->f1;}_T1A= _T24.f1;{struct Cyc_SO_socklen_SockOpt_struct*_T29=(struct Cyc_SO_socklen_SockOpt_struct*)_T1A;_T27= _T29->f1;}{struct Cyc_timeval*x=_T26;unsigned y=_T27;_T1B= 
# 843
setsockopt_timeval(fd,level,optname,x,y);return _T1B;}_TLA3: goto _LL7;case 2: _T1C= _T24.f1;_T1D= (int*)_T1C;_T1E= *_T1D;if(_T1E!=4)goto _TLA5;_T1F= _T24.f0;{struct Cyc_SO_linger_SockOpt_struct*_T29=(struct Cyc_SO_linger_SockOpt_struct*)_T1F;_T25= _T29->f1;}_T20= _T24.f1;{struct Cyc_SO_socklen_SockOpt_struct*_T29=(struct Cyc_SO_socklen_SockOpt_struct*)_T20;_T27= _T29->f1;}{struct Cyc_linger*x=_T25;unsigned y=_T27;_T21= 
# 845
setsockopt_linger(fd,level,optname,x,y);return _T21;}_TLA5: goto _LL7;default: _LL7: _T22= & Cyc_SocketError_val;_T23= (struct Cyc_SocketError_exn_struct*)_T22;_rethrow(_T23);};}}struct Cyc_timezone{int tz_minuteswest;int tz_dsttime;};
# 854 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern int gettimeofday(struct Cyc_timeval*,struct Cyc_timezone*);
# 856
int Cyc_gettimeofday(struct Cyc_timeval*a,struct Cyc_timezone*b){int _T0;_T0= 
gettimeofday(a,0);return _T0;}
# 864 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern void __syslog_str(int,const char*);
# 867
void Cyc_syslog(int x,struct _fat_ptr y,struct _fat_ptr z){int _T0;struct _fat_ptr _T1;unsigned char*_T2;unsigned char*_T3;const char*_T4;struct _RegionHandle _T5=_new_region(0U,"r");struct _RegionHandle*r=& _T5;_push_region(r);{
# 870
struct _fat_ptr m=Cyc_vrprintf(r,y,z);_T0= x;_T1= m;_T2= _untag_fat_ptr_check_bound(_T1,sizeof(char),1U);_T3= _check_null(_T2);_T4= (const char*)_T3;
__syslog_str(_T0,_T4);}_pop_region();}
# 873
void Cyc_vsyslog(int x,struct _fat_ptr y,struct _fat_ptr z){int _T0;struct _fat_ptr _T1;unsigned char*_T2;unsigned char*_T3;const char*_T4;struct _RegionHandle _T5=_new_region(0U,"r");struct _RegionHandle*r=& _T5;_push_region(r);{
# 876
struct _fat_ptr m=Cyc_vrprintf(r,y,z);_T0= x;_T1= m;_T2= _untag_fat_ptr_check_bound(_T1,sizeof(char),1U);_T3= _check_null(_T2);_T4= (const char*)_T3;
__syslog_str(_T0,_T4);}_pop_region();}struct Cyc_tm{int tm_sec;int tm_min;int tm_hour;int tm_mday;int tm_mon;int tm_year;int tm_wday;int tm_yday;int tm_isdst;long tm_gmtoff;const char*tm_zone;};
# 884 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
extern size_t strftime(char*,size_t,const char*,const struct Cyc_tm*);static char _TmpGF[27U]="fgets: buffer insufficient";
# 887
static struct Cyc_Core_Failure_exn_struct Cyc___strftime_failure={Cyc_Core_Failure,{(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 27U}};
# 889
size_t Cyc_strftime(struct _fat_ptr s,size_t maxsize,struct _fat_ptr fmt,const struct Cyc_tm*t){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;size_t _T8;struct _fat_ptr _T9;unsigned char*_TA;const char*_TB;const struct Cyc_tm*_TC;size_t _TD;_T0= maxsize;_T1= s;_T2= 
# 891
_get_fat_size(_T1,sizeof(char));if(_T0 <= _T2)goto _TLA7;_T3= & Cyc___strftime_failure;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TLA8;_TLA7: _TLA8: _T5= s;_T6= _untag_fat_ptr_check_bound(_T5,sizeof(char),1U);_T7= (char*)_T6;_T8= maxsize;_T9= fmt;_TA= _untag_fat_ptr_check_bound(_T9,sizeof(char),1U);_TB= (const char*)_TA;_TC= t;_TD= 
strftime(_T7,_T8,_TB,_TC);return _TD;}
# 675 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/unistd.h"
extern int execvp(const char*,const char**);static char _TmpG10[36U]="execlp arg list not NULL-terminated";
# 911 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/cycstubs.cyc"
static struct Cyc_Core_Failure_exn_struct Cyc___execlp_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 36U}};
# 913
int Cyc_execlp(const char*path,const char*arg0,struct _fat_ptr argv){struct _fat_ptr _T0;struct _fat_ptr _T1;size_t _T2;size_t _T3;size_t _T4;unsigned char*_T5;const char**_T6;const char*_T7;struct Cyc_Core_Failure_exn_struct*_T8;struct Cyc_Core_Failure_exn_struct*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;size_t _TC;const char**_TD;struct _RegionHandle*_TE;unsigned _TF;size_t _T10;struct _fat_ptr _T11;unsigned char*_T12;const char**_T13;size_t _T14;unsigned char*_T15;const char**_T16;int _T17;size_t _T18;struct _fat_ptr _T19;size_t _T1A;size_t _T1B;size_t _T1C;struct _fat_ptr _T1D;int _T1E;size_t _T1F;unsigned char*_T20;const char**_T21;struct _fat_ptr _T22;unsigned char*_T23;const char**_T24;int _T25;size_t _T26;size_t _T27;unsigned char*_T28;const char**_T29;const char*_T2A;struct _fat_ptr _T2B;unsigned char*_T2C;const char**_T2D;_T0= argv;_T1= argv;_T2= 
_get_fat_size(_T1,sizeof(const char*));_T3= (size_t)1;_T4= _T2 - _T3;_T5= _check_fat_subscript(_T0,sizeof(const char*),_T4);_T6= (const char**)_T5;_T7= *_T6;if(_T7==0)goto _TLA9;_T8= & Cyc___execlp_failure;_T9= (struct Cyc_Core_Failure_exn_struct*)_T8;_rethrow(_T9);goto _TLAA;_TLA9: _TLAA: {struct _RegionHandle _T2E=_new_region(0U,"r2");struct _RegionHandle*r2=& _T2E;_push_region(r2);_TB= argv;_TC= 
# 918
_get_fat_size(_TB,sizeof(const char*));{size_t _T2F=_TC + 1U;_TE= r2;_TF= _check_times(_T2F,sizeof(const char*));{const char**_T30=_region_malloc(_TE,0U,_TF);{size_t _T31=_T2F - 1U;size_t i;i= 0;_TLAE: if(i < _T31)goto _TLAC;else{goto _TLAD;}_TLAC: _T10= i;_T30[_T10]= 0;i= i + 1;goto _TLAE;_TLAD: _T30[_T31]= 0;}_TD= (const char**)_T30;}_TA= _tag_fat(_TD,sizeof(const char*),_T2F);}{
# 917
struct _fat_ptr newargs=_TA;_T11= newargs;{struct _fat_ptr _T2F=_fat_ptr_plus(_T11,sizeof(const char*),0U);_T12= _check_fat_subscript(_T2F,sizeof(const char*),0U);_T13= (const char**)_T12;{const char*_T30=*_T13;const char*_T31=arg0;_T14= _get_fat_size(_T2F,sizeof(const char*));if(_T14!=1U)goto _TLAF;if(_T30!=0)goto _TLAF;if(_T31==0)goto _TLAF;_throw_arraybounds();goto _TLB0;_TLAF: _TLB0: _T15= _T2F.curr;_T16= (const char**)_T15;*_T16= _T31;}}{
# 920
int i=0;_TLB4: _T17= i;_T18= (size_t)_T17;_T19= argv;_T1A= _get_fat_size(_T19,sizeof(const char*));_T1B= (size_t)1;_T1C= _T1A - _T1B;if(_T18 < _T1C)goto _TLB2;else{goto _TLB3;}
_TLB2: _T1D= newargs;_T1E= i + 1;_T1F= (size_t)_T1E;{struct _fat_ptr _T2F=_fat_ptr_plus(_T1D,sizeof(const char*),_T1F);_T20= _check_fat_subscript(_T2F,sizeof(const char*),0U);_T21= (const char**)_T20;{const char*_T30=*_T21;_T22= argv;_T23= _T22.curr;_T24= (const char**)_T23;_T25= i;_T26= (size_t)_T25;{const char*_T31=_T24[_T26];_T27= _get_fat_size(_T2F,sizeof(const char*));if(_T27!=1U)goto _TLB5;if(_T30!=0)goto _TLB5;if(_T31==0)goto _TLB5;_throw_arraybounds();goto _TLB6;_TLB5: _TLB6: _T28= _T2F.curr;_T29= (const char**)_T28;*_T29= _T31;}}}
# 920
i= i + 1;goto _TLB4;_TLB3:;}_T2A= path;_T2B= newargs;_T2C= _untag_fat_ptr(_T2B,sizeof(const char*),1U);_T2D= (const char**)_T2C;{int _T2F=
# 922
execvp(_T2A,_T2D);_npop_handler(0);return _T2F;}}_pop_region();}}
# 954
extern char*getcwd(char*,size_t);static char _TmpG11[29U]="getcwd: invalid buf argument";
# 956
static struct Cyc_Core_Failure_exn_struct Cyc___getcwd_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 29U}};
# 958
struct _fat_ptr Cyc_getcwd(struct _fat_ptr buf,size_t size){struct _fat_ptr _T0;size_t _T1;size_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;struct _fat_ptr _T5;unsigned char*_T6;char*_T7;size_t _T8;struct _fat_ptr _T9;char*_TA;uintptr_t _TB;_T0= buf;_T1= 
_get_fat_size(_T0,sizeof(char));_T2= size;if(_T1 >= _T2)goto _TLB7;_T3= & Cyc___getcwd_failure;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TLB8;_TLB7: _TLB8: _T5= buf;_T6= _untag_fat_ptr_check_bound(_T5,sizeof(char),1U);_T7= (char*)_T6;_T8= size;{
char*response=getcwd(_T7,_T8);_TA= response;_TB= (uintptr_t)_TA;
if(!_TB)goto _TLB9;_T9= buf;goto _TLBA;_TLB9: _T9= _tag_fat(0,0,0);_TLBA: return _T9;}}
# 965
extern int gethostname(char*,size_t);static char _TmpG12[34U]="gethostname: called with NULL buf";
# 967
static struct Cyc_Core_Failure_exn_struct Cyc___gethostname_failure_1={Cyc_Core_Failure,{(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 34U}};static char _TmpG13[46U]="gethostname: called with count > numelts(buf)";
# 969
static struct Cyc_Core_Failure_exn_struct Cyc___gethostname_failure_2={Cyc_Core_Failure,{(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 46U}};
# 971
int Cyc_gethostname(struct _fat_ptr buf,size_t count){struct _fat_ptr _T0;unsigned char*_T1;uintptr_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;size_t _T5;struct _fat_ptr _T6;size_t _T7;struct Cyc_Core_Failure_exn_struct*_T8;struct Cyc_Core_Failure_exn_struct*_T9;struct _fat_ptr _TA;unsigned char*_TB;char*_TC;size_t _TD;int _TE;_T0= buf;_T1= _T0.curr;_T2= (uintptr_t)_T1;
if(_T2)goto _TLBB;else{goto _TLBD;}_TLBD: _T3= & Cyc___gethostname_failure_1;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TLBC;
# 974
_TLBB: _T5= count;_T6= buf;_T7= _get_fat_size(_T6,sizeof(char));if(_T5 <= _T7)goto _TLBE;_T8= & Cyc___gethostname_failure_2;_T9= (struct Cyc_Core_Failure_exn_struct*)_T8;_rethrow(_T9);goto _TLBF;_TLBE: _TLBF: _TA= buf;_TB= _untag_fat_ptr_check_bound(_TA,sizeof(char),1U);_TC= (char*)_TB;_TD= count;_TE= 
gethostname(_TC,_TD);return _TE;_TLBC:;}
# 980
extern long read(int,char*,size_t);static char _TmpG14[39U]="read: called with count > numelts(buf)";
# 982
static struct Cyc_Core_Failure_exn_struct Cyc___read_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 39U}};
# 984
long Cyc_read(int fd,struct _fat_ptr buf,size_t count){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;int _T5;struct _fat_ptr _T6;unsigned char*_T7;char*_T8;size_t _T9;long _TA;_T0= count;_T1= buf;_T2= 
_get_fat_size(_T1,sizeof(char));if(_T0 <= _T2)goto _TLC0;_T3= & Cyc___read_failure;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TLC1;_TLC0: _TLC1: _T5= fd;_T6= buf;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(char),1U);_T8= (char*)_T7;_T9= count;_TA= 
read(_T5,_T8,_T9);return _TA;}
# 990
extern long write(int,const char*,size_t);static char _TmpG15[40U]="write: called with count > numelts(buf)";
# 992
static struct Cyc_Core_Failure_exn_struct Cyc___write_failure={Cyc_Core_Failure,{(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 40U}};
# 994
long Cyc_write(int fd,struct _fat_ptr buf,size_t count){size_t _T0;struct _fat_ptr _T1;size_t _T2;struct Cyc_Core_Failure_exn_struct*_T3;struct Cyc_Core_Failure_exn_struct*_T4;int _T5;struct _fat_ptr _T6;unsigned char*_T7;unsigned char*_T8;const char*_T9;size_t _TA;long _TB;_T0= count;_T1= buf;_T2= 
_get_fat_size(_T1,sizeof(char));if(_T0 <= _T2)goto _TLC2;_T3= & Cyc___write_failure;_T4= (struct Cyc_Core_Failure_exn_struct*)_T3;_rethrow(_T4);goto _TLC3;_TLC2: _TLC3: _T5= fd;_T6= buf;_T7= _untag_fat_ptr_check_bound(_T6,sizeof(char),1U);_T8= _check_null(_T7);_T9= (const char*)_T8;_TA= count;_TB= 
write(_T5,_T9,_TA);return _TB;}
