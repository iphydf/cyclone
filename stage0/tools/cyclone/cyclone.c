#include <cyc_include.h>

# 329 "./cyclone/library/std/core.h"
 void Cyc_Core_rethrow(void*);
# 333
const char*Cyc_Core_get_exn_name(void*);struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 156
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 268
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_file_close(struct Cyc___cycFILE*);
# 316
extern void exit(int);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 173 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_rev(struct Cyc_List_List*);
# 40 "./cyclone/library/std/string.h"
extern size_t Cyc_strlen(struct _fat_ptr);
# 51
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 28 "./cyclone/library/std/position.h"
extern void Cyc_Position_reset_position(struct _fat_ptr);
# 65
extern _Bool Cyc_Position_use_gcc_style_location;struct Cyc_Session_Session;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absynpp_Params{_Bool expand_typedefs;_Bool qvar_to_Cids;_Bool add_cyc_prefix;_Bool decls_first;_Bool rewrite_temp_tvars;_Bool print_all_tvars;_Bool print_all_kinds;_Bool print_all_effects;_Bool print_using_stmts;_Bool print_externC_stmts;_Bool print_full_evars;_Bool print_zeroterm;_Bool generate_line_directives;_Bool use_curr_namespace;struct Cyc_List_List*curr_namespace;};
# 77 "./cyclone/library/compiler/absynpp.h"
extern struct Cyc_Absynpp_Params Cyc_Absynpp_cyc_params_r;extern struct Cyc_Absynpp_Params Cyc_Absynpp_c_params_r;
# 79
void Cyc_Absynpp_decllist2file(struct Cyc_Absynpp_Params*,struct Cyc_List_List*,struct Cyc___cycFILE*);struct Cyc_Hashtable_Table;struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 235
extern int Cyc_printf(struct _fat_ptr,struct _fat_ptr);
# 359
extern struct Cyc___cycFILE*Cyc_file_open(struct _fat_ptr,struct _fat_ptr);
extern void Cyc_file_close(struct Cyc___cycFILE*);
# 38 "./cyclone/library/compiler/bounds.h"
void Cyc_Bounds_write_summary(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc___cycFILE*);
# 43
_Bool Cyc_Bounds_solve_summaries(struct Cyc_List_List*,struct Cyc___cycFILE*);
# 46
_Bool Cyc_Bounds_read_solution(struct Cyc_Session_Session*,struct Cyc___cycFILE*);
# 84 "./cyclone/library/compiler/warn.h"
_Bool Cyc_Warn_set_flag(struct _fat_ptr);struct Cyc_Warn_Context;
# 122
extern int Cyc_Warn_max_errors;
# 147
void Cyc_Warn_flush_context(struct Cyc_Warn_Context*);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};struct Cyc_Lex_Lines;
# 27 "./cyclone/library/compiler/absyndump.h"
void Cyc_Absyndump_dumpdecllist2file(struct Cyc_Absynpp_Params*,struct Cyc_Lex_Lines*,struct Cyc_List_List*,struct Cyc___cycFILE*);
# 39 "./cyclone/library/compiler/cifc.h"
void Cyc_Cifc_set_inst_tvar (void);struct _tuple14{void*f0;const char*f1;int f2;};struct Cyc_Compile_State{struct Cyc_Session_Session*session;struct Cyc_Lex_Lines*lines;struct Cyc_Fn_Function*places;_Bool failed;_Bool quiet;struct _tuple14*uncaught;};
# 44 "./cyclone/library/compiler/compile.h"
struct Cyc_Compile_State*Cyc_Compile_new_state(_Bool);struct Cyc_Compile_Options{_Bool shake;_Bool vcgen;_Bool lower;_Bool seq_c;_Bool bound_summary;};
# 64
void*Cyc_Compile_stage(struct Cyc_Compile_State*,struct _fat_ptr,struct Cyc_List_List*,const struct _CycFn*,void*,void*);
# 68
struct Cyc_List_List*Cyc_Compile_parse_file(struct Cyc_Compile_State*,struct Cyc___cycFILE*);
# 74
struct Cyc_List_List*Cyc_Compile_run_passes(struct Cyc_Compile_State*,struct Cyc_List_List*,const struct Cyc_Compile_Options*);
# 28 "./cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_verbose;
# 32
extern _Bool Cyc_Flags_porting_c_code;
# 36
extern _Bool Cyc_Flags_no_regions;
# 38
extern _Bool Cyc_Flags_no_reaps;
# 40
extern _Bool Cyc_Flags_interproc;
# 43
extern _Bool Cyc_Flags_no_register;
# 47
extern _Bool Cyc_Flags_noexpand_r;
# 52
extern _Bool Cyc_Flags_allpaths;
# 58
extern _Bool Cyc_Flags_print_unprovable;
# 60
enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 64
extern enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler;
# 74
enum Cyc_Flags_Cyclone_Passes{Cyc_Flags_Cpp =0U,Cyc_Flags_Parsing =1U,Cyc_Flags_Binding =2U,Cyc_Flags_CurrentRegion =3U,Cyc_Flags_TypeChecking =4U,Cyc_Flags_Jumps =5U,Cyc_Flags_FlowAnalysis =6U,Cyc_Flags_VCGen =7U,Cyc_Flags_CheckInsertion =8U,Cyc_Flags_Toc =9U,Cyc_Flags_AggregateRemoval =10U,Cyc_Flags_LabelRemoval =11U,Cyc_Flags_TempRename =12U,Cyc_Flags_CastRemoval =13U,Cyc_Flags_EvalOrder =14U,Cyc_Flags_AllPasses =15U};
# 92
extern enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass;
# 94
void Cyc_Flags_set_parseonly (void);
void Cyc_Flags_set_crgnonly (void);
void Cyc_Flags_set_tconly (void);
void Cyc_Flags_set_cfonly (void);
# 102
extern _Bool Cyc_Flags_print_parser_state_and_token;
# 106
extern unsigned Cyc_Flags_max_vc_summary;
# 110
extern unsigned Cyc_Flags_max_vc_paths;
# 114
extern unsigned Cyc_Flags_max_vc_term_size;
# 118
extern _Bool Cyc_Flags_better_widen;struct Cyc_Arg_Unit_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Flag_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Set_spec_Arg_Spec_struct{int tag;_Bool*f1;};struct Cyc_Arg_Clear_spec_Arg_Spec_struct{int tag;_Bool*f1;};struct Cyc_Arg_String_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};struct Cyc_Arg_Int_spec_Arg_Spec_struct{int tag;const struct _CycFn*f1;};
# 66 "./cyclone/library/std/arg.h"
extern void Cyc_Arg_usage(struct Cyc_List_List*,struct _fat_ptr);
# 69
extern size_t Cyc_Arg_current;
# 71
extern void Cyc_Arg_parse(struct Cyc_List_List*,const struct _CycFn*,const struct _CycFn*,struct _fat_ptr,struct _fat_ptr);
# 50 "cyclone/tools/cyclone/cyclone.cyc"
void Cyc_Port_port(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 59
static _Bool Cyc_pp_r=(_Bool)0;
static _Bool Cyc_noshake_r=(_Bool)0;
static _Bool Cyc_noprint_r=(_Bool)0;
static _Bool Cyc_elim_se_r=(_Bool)0;
static _Bool Cyc_add_cyc_namespace_r=(_Bool)1;
static _Bool Cyc_generate_line_directives_r=(_Bool)1;
static _Bool Cyc_print_full_evars_r=(_Bool)0;
static _Bool Cyc_print_all_tvars_r=(_Bool)0;
static _Bool Cyc_print_all_kinds_r=(_Bool)0;
static _Bool Cyc_print_all_effects_r=(_Bool)0;
static _Bool Cyc_toseqc_r=(_Bool)1;
static _Bool Cyc_vcgen_r=(_Bool)1;
static _Bool Cyc_nolower_r=(_Bool)0;
# 76
void Cyc_set_c_compiler(struct _fat_ptr s){struct _fat_ptr _T0;struct _fat_ptr _T1;int _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;int _T5;_T0= s;_T1= 
_tag_fat("vc",sizeof(char),3U);_T2= Cyc_strcmp(_T0,_T1);if(_T2!=0)goto _TL0;
Cyc_Flags_c_compiler= 1U;goto _TL1;
_TL0: _T3= s;_T4= _tag_fat("gcc",sizeof(char),4U);_T5= Cyc_strcmp(_T3,_T4);if(_T5!=0)goto _TL2;
Cyc_Flags_c_compiler= 0U;goto _TL3;_TL2: _TL3: _TL1:;}
# 85
void Cyc_set_port_c_code (void){
Cyc_Flags_porting_c_code= (_Bool)1;
Cyc_Warn_max_errors= 65535;
Cyc_Flags_set_parseonly();}
# 91
static struct _fat_ptr Cyc_output_file={(void*)0,(void*)0,(void*)(0 + 0)};
static void Cyc_set_output_file(struct _fat_ptr s){Cyc_output_file= s;}
# 98
extern char*Carch;
extern char*Cversion;
# 102
static void Cyc_set_many_errors (void){Cyc_Warn_max_errors= 65535;}
# 105
static void Cyc_print_version (void){struct Cyc_String_pa_PrintArg_struct _T0;struct _fat_ptr _T1;void*_T2;void*_T3;unsigned _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct Cyc_String_pa_PrintArg_struct _T7;struct _fat_ptr _T8;void*_T9;void*_TA;unsigned _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;{char*_TF=Cversion;_T2= (void*)_TF;_T3= (void*)_TF;_T4= _get_zero_arr_size_char(_T3,1U);_T1= _tag_fat(_T2,sizeof(char),_T4);}
_TE.f1= _T1;_T0= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T0;void*_TF[1];_TF[0]= & _TE;_T5= _tag_fat("The Cyclone compiler, version %s\n",sizeof(char),34U);_T6= _tag_fat(_TF,sizeof(void*),1);Cyc_printf(_T5,_T6);}{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;{char*_TF=Carch;_T9= (void*)_TF;_TA= (void*)_TF;_TB= _get_zero_arr_size_char(_TA,1U);_T8= _tag_fat(_T9,sizeof(char),_TB);}
_TE.f1= _T8;_T7= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T7;void*_TF[1];_TF[0]= & _TE;_TC= _tag_fat("Compiled for architecture: %s\n",sizeof(char),31U);_TD= _tag_fat(_TF,sizeof(void*),1);Cyc_printf(_TC,_TD);}
exit(0);}
# 111
static _Bool Cyc_is_cyclone_sourcefile(struct _fat_ptr s){size_t _T0;size_t _T1;_Bool _T2;struct _fat_ptr _T3;size_t _T4;size_t _T5;size_t _T6;ptrdiff_t _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;int _TA;int _TB;_Bool _TC;
size_t len=Cyc_strlen(s);_T0= len;_T1= (size_t)4;
# 114
if(_T0 > _T1)goto _TL4;_T2= (_Bool)0;
return _T2;_TL4: _T3= s;_T4= len;_T5= (size_t)4;_T6= _T4 - _T5;_T7= (ptrdiff_t)_T6;_T8= 
_fat_ptr_plus(_T3,sizeof(char),_T7);_T9= _tag_fat(".cyc",sizeof(char),5U);_TA= Cyc_strcmp(_T8,_T9);_TB= _TA==0;_TC= (_Bool)_TB;return _TC;}
# 119
static void Cyc_clear_lineno (void){Cyc_generate_line_directives_r= (_Bool)0;}
# 121
static void Cyc_set_elim_se (void){
# 123
Cyc_elim_se_r= (_Bool)1;}
# 126
static void Cyc_set_notoseqc (void){Cyc_toseqc_r= (_Bool)0;}
static void Cyc_set_nocyc (void){Cyc_add_cyc_namespace_r= (_Bool)0;}
# 129
static void Cyc_set_noreaps (void){
# 132
Cyc_Flags_no_reaps= (_Bool)1;}
# 136
static struct Cyc_Warn_Context*Cyc_options_diag=0;
# 139
static void Cyc_set_warning_flag(struct _fat_ptr flag){struct _fat_ptr _T0;ptrdiff_t _T1;struct _fat_ptr _T2;_Bool _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc___cycFILE*_T5;struct _fat_ptr _T6;struct _fat_ptr _T7;_T0= flag;_T1= (ptrdiff_t)2;_T2= 
_fat_ptr_plus(_T0,sizeof(char),_T1);_T3= Cyc_Warn_set_flag(_T2);if(_T3)goto _TL6;else{goto _TL8;}
_TL8:{struct Cyc_String_pa_PrintArg_struct _T8;_T8.tag= 0;_T8.f1= flag;_T4= _T8;}{struct Cyc_String_pa_PrintArg_struct _T8=_T4;void*_T9[1];_T9[0]= & _T8;_T5= Cyc_stderr;_T6= _tag_fat("unknown warning in %s\n",sizeof(char),23U);_T7= _tag_fat(_T9,sizeof(void*),1);Cyc_fprintf(_T5,_T6,_T7);}
exit(1);goto _TL7;_TL6: _TL7:;}
# 145
static void Cyc_warn_bounds_checks (void){struct _fat_ptr _T0;_T0= _tag_fat("bounds-check",sizeof(char),13U);Cyc_Warn_set_flag(_T0);}
static void Cyc_warn_null_checks (void){struct _fat_ptr _T0;_T0= _tag_fat("all-null-checks",sizeof(char),16U);Cyc_Warn_set_flag(_T0);}
static void Cyc_warn_alias_coercion (void){struct _fat_ptr _T0;_T0= _tag_fat("alias-coercion",sizeof(char),15U);Cyc_Warn_set_flag(_T0);}
static void Cyc_warn_assert (void){struct _fat_ptr _T0;_T0= _tag_fat("assert",sizeof(char),7U);Cyc_Warn_set_flag(_T0);}
# 150
static void Cyc_set_interproc (void){Cyc_Flags_interproc= (_Bool)1;}
# 152
static _Bool Cyc_bound_summary_r=(_Bool)0;
static void Cyc_set_bound_summary (void){
Cyc_Flags_interproc= (_Bool)1;
Cyc_bound_summary_r= (_Bool)1;}
# 160
static struct Cyc_List_List*Cyc_bound_headers_r=0;
static struct Cyc_List_List*Cyc_bound_solutions_r=0;
static void Cyc_add_bound_header(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));
*_T3= s;_T1= (struct _fat_ptr*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_bound_headers_r;_T0= (struct Cyc_List_List*)_T2;}Cyc_bound_headers_r= _T0;}
# 165
static void Cyc_add_bound_solution(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));
*_T3= s;_T1= (struct _fat_ptr*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_bound_solutions_r;_T0= (struct Cyc_List_List*)_T2;}Cyc_bound_solutions_r= _T0;}
# 170
static _Bool Cyc_bound_solve_r=(_Bool)0;
# 173
static struct Cyc_List_List*Cyc_cyclone_files=0;
# 175
static void Cyc_add_other(struct _fat_ptr s){struct Cyc_List_List*_T0;struct _fat_ptr*_T1;{struct Cyc_List_List*_T2=_cycalloc(sizeof(struct Cyc_List_List));{struct _fat_ptr*_T3=_cycalloc(sizeof(struct _fat_ptr));
# 177
*_T3= s;_T1= (struct _fat_ptr*)_T3;}_T2->hd= _T1;_T2->tl= Cyc_cyclone_files;_T0= (struct Cyc_List_List*)_T2;}Cyc_cyclone_files= _T0;}
# 180
static _Bool Cyc_add_other_flag(struct _fat_ptr s){_Bool _T0;_T0= (_Bool)0;return _T0;}
# 184
_Bool Cyc_compile_failure=(_Bool)0;struct _try_env18{int exit;struct Cyc___cycFILE*ret;struct _fat_ptr*v0;struct _fat_ptr*v1;};static void _try_body18(void*env_void){void*_T0;struct _try_env18*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct _try_env18*_T4;struct _fat_ptr*_T5;struct _fat_ptr _T6;struct _try_env18*_T7;struct _try_env18*_T8;_T0= env_void;{struct _try_env18*env=(struct _try_env18*)_T0;_T1= env;_T2= _T1->v0;_T3= *_T2;_T4= env;_T5= _T4->v1;_T6= *_T5;{struct Cyc___cycFILE*_T9=
# 188
Cyc_file_open(_T3,_T6);_npop_handler(0);_T7= env;_T7->ret= _T9;_T8= env;_T8->exit= 1;return;}_pop_handler();}}
# 186
static struct Cyc___cycFILE*Cyc_try_file_open(struct _fat_ptr filename,struct _fat_ptr mode,struct _fat_ptr msg_part){void(*_T0)(void*env_void);struct _try_env18*_T1;int _T2;void*_T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;int _T9;struct Cyc___cycFILE*_TA;struct _try_env18 _TB;_TB.exit= 0;_TB.v0= & filename;_TB.v1= & mode;_T0= _try_body18;_T1= & _TB;_T2= _cyc_try(_T0,_T1);if(!_T2)goto _TL9;_T3= Cyc_Core_get_exn_thrown();{void*_TC=(void*)_T3;
# 191
Cyc_compile_failure= (_Bool)1;{struct Cyc_String_pa_PrintArg_struct _TD;_TD.tag= 0;
_TD.f1= msg_part;_T4= _TD;}{struct Cyc_String_pa_PrintArg_struct _TD=_T4;{struct Cyc_String_pa_PrintArg_struct _TE;_TE.tag= 0;_TE.f1= filename;_T5= _TE;}{struct Cyc_String_pa_PrintArg_struct _TE=_T5;void*_TF[2];_TF[0]= & _TD;_TF[1]= & _TE;_T6= Cyc_stderr;_T7= _tag_fat("\nError: couldn't open %s %s\n",sizeof(char),29U);_T8= _tag_fat(_TF,sizeof(void*),2);Cyc_fprintf(_T6,_T7,_T8);}}
Cyc_fflush(Cyc_stderr);
return 0;;}goto _TLA;_TL9: _T9= _TB.exit;if(_T9!=1)goto _TLB;_TA= _TB.ret;return _TA;_TLB: _TLA:;}struct _tuple15{struct Cyc_Compile_State*f0;struct Cyc___cycFILE*f1;};
# 198
static struct Cyc_List_List*Cyc_do_print(struct _tuple15*env,struct Cyc_List_List*tds){struct _tuple15*_T0;struct Cyc_Absynpp_Params _T1;enum Cyc_Flags_Cyclone_Passes _T2;int _T3;int _T4;enum Cyc_Flags_Cyclone_Passes _T5;int _T6;struct Cyc___cycFILE*_T7;struct _fat_ptr _T8;struct _fat_ptr _T9;_Bool _TA;struct Cyc_Absynpp_Params*_TB;struct Cyc_Absynpp_Params*_TC;struct Cyc_List_List*_TD;struct Cyc___cycFILE*_TE;struct Cyc_Absynpp_Params*_TF;struct Cyc_Absynpp_Params*_T10;struct Cyc_Compile_State*_T11;struct Cyc_Lex_Lines*_T12;struct Cyc_List_List*_T13;struct Cyc___cycFILE*_T14;struct Cyc_List_List*_T15;struct Cyc___cycFILE*_T16;struct Cyc_Compile_State*_T17;_T0= env;{struct _tuple15 _T18=*_T0;_T17= _T18.f0;_T16= _T18.f1;}{struct Cyc_Compile_State*st=_T17;struct Cyc___cycFILE*out_file=_T16;_T2= Cyc_Flags_stop_after_pass;_T3= (int)_T2;
# 201
if(_T3 >= 9)goto _TLD;_T1= Cyc_Absynpp_cyc_params_r;goto _TLE;_TLD: _T1= Cyc_Absynpp_c_params_r;_TLE: {struct Cyc_Absynpp_Params params_r=_T1;_T4= !Cyc_Flags_noexpand_r;
params_r.expand_typedefs= (_Bool)_T4;
params_r.add_cyc_prefix= Cyc_add_cyc_namespace_r;
params_r.generate_line_directives= Cyc_generate_line_directives_r;
params_r.print_full_evars= Cyc_print_full_evars_r;
params_r.print_all_tvars= Cyc_print_all_tvars_r;
params_r.print_all_kinds= Cyc_print_all_kinds_r;
params_r.print_all_effects= Cyc_print_all_effects_r;_T5= Cyc_Flags_stop_after_pass;_T6= (int)_T5;
# 210
if(_T6 <= 6)goto _TLF;_T7= out_file;_T8= 
_tag_fat("#include <cyc_include.h>\n",sizeof(char),26U);_T9= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T7,_T8,_T9);goto _TL10;_TLF: _TL10: _TA= Cyc_pp_r;
# 213
if(!_TA)goto _TL11;_TB= & params_r;_TC= (struct Cyc_Absynpp_Params*)_TB;_TD= tds;_TE= out_file;
Cyc_Absynpp_decllist2file(_TC,_TD,_TE);goto _TL12;
# 216
_TL11: _TF= & params_r;_T10= (struct Cyc_Absynpp_Params*)_TF;_T11= st;_T12= _T11->lines;_T13= tds;_T14= out_file;Cyc_Absyndump_dumpdecllist2file(_T10,_T12,_T13,_T14);_TL12:
# 218
 Cyc_fflush(out_file);_T15= tds;
# 220
return _T15;}}}
# 224
static struct Cyc_List_List*Cyc_parse_source_file(struct Cyc_Compile_State*st,struct _fat_ptr filename){enum Cyc_Flags_Cyclone_Passes _T0;int _T1;struct _fat_ptr _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;_Bool _T5;enum Cyc_Flags_Cyclone_Passes _T6;int _T7;struct Cyc_List_List*_T8;_T0= Cyc_Flags_stop_after_pass;_T1= (int)_T0;
if(_T1 > 0)goto _TL13;
return 0;_TL13:
# 229
 Cyc_Position_reset_position(filename);_T2= filename;_T3= 
_tag_fat("rb",sizeof(char),3U);_T4= _tag_fat("file",sizeof(char),5U);{struct Cyc___cycFILE*in_file=Cyc_try_file_open(_T2,_T3,_T4);_T5= Cyc_compile_failure;
# 233
if(_T5)goto _TL17;else{goto _TL19;}_TL19: if(in_file==0)goto _TL17;else{goto _TL18;}_TL18: _T6= Cyc_Flags_stop_after_pass;_T7= (int)_T6;if(_T7 < 1)goto _TL17;else{goto _TL15;}
_TL17: return 0;_TL15: _T8= 
Cyc_Compile_parse_file(st,in_file);return _T8;}}
# 239
struct Cyc_List_List*Cyc_Cyclone_parse_file(struct _fat_ptr filename){_Bool _T0;struct Cyc_Compile_State*_T1;_Bool _T2;struct Cyc_List_List*_T3;_T0= (_Bool)0;{
struct Cyc_Compile_State*st=Cyc_Compile_new_state(_T0);
struct Cyc_List_List*tds=Cyc_parse_source_file(st,filename);_T1= st;_T2= _T1->failed;
if(!_T2)goto _TL1A;
Cyc_compile_failure= (_Bool)1;goto _TL1B;_TL1A: _TL1B: _T3= tds;
return _T3;}}
# 248
static _Bool Cyc_do_summary(struct _tuple15*env,struct Cyc_List_List*tds){struct _tuple15*_T0;struct Cyc_Compile_State*_T1;struct Cyc_Session_Session*_T2;struct Cyc_List_List*_T3;struct Cyc___cycFILE*_T4;_Bool _T5;struct Cyc___cycFILE*_T6;struct Cyc_Compile_State*_T7;_T0= env;{struct _tuple15 _T8=*_T0;_T7= _T8.f0;_T6= _T8.f1;}{struct Cyc_Compile_State*st=_T7;struct Cyc___cycFILE*out_file=_T6;_T1= st;_T2= _T1->session;_T3= tds;_T4= out_file;
# 250
Cyc_Bounds_write_summary(_T2,_T3,_T4);_T5= (_Bool)1;
return _T5;}}
# 256
static _Bool Cyc_read_solutions(struct Cyc_Session_Session*sess){struct Cyc_List_List*_T0;void*_T1;struct _fat_ptr*_T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;_Bool _T6;_Bool _T7;struct Cyc_String_pa_PrintArg_struct _T8;struct Cyc_List_List*_T9;void*_TA;struct _fat_ptr*_TB;struct Cyc___cycFILE*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;_Bool _TF;struct Cyc_List_List*_T10;_Bool _T11;{
struct Cyc_List_List*ss=Cyc_bound_solutions_r;_TL1F: if(ss!=0)goto _TL1D;else{goto _TL1E;}
_TL1D: _T0= ss;_T1= _T0->hd;_T2= (struct _fat_ptr*)_T1;_T3= *_T2;_T4= _tag_fat("rb",sizeof(char),3U);_T5= _tag_fat("solution",sizeof(char),9U);{struct Cyc___cycFILE*f=Cyc_try_file_open(_T3,_T4,_T5);
if(f!=0)goto _TL20;_T6= (_Bool)0;
return _T6;_TL20: {
_Bool ok=Cyc_Bounds_read_solution(sess,f);
Cyc_file_close(f);_T7= ok;
if(_T7)goto _TL22;else{goto _TL24;}
_TL24:{struct Cyc_String_pa_PrintArg_struct _T12;_T12.tag= 0;_T9= ss;_TA= _T9->hd;_TB= (struct _fat_ptr*)_TA;_T12.f1= *_TB;_T8= _T12;}{struct Cyc_String_pa_PrintArg_struct _T12=_T8;void*_T13[1];_T13[0]= & _T12;_TC= Cyc_stderr;_TD= _tag_fat("\nError: %s isn't a solution\n",sizeof(char),29U);_TE= _tag_fat(_T13,sizeof(void*),1);Cyc_fprintf(_TC,_TD,_TE);}_TF= (_Bool)0;
return _TF;_TL22:;}}_T10= ss;
# 257
ss= _T10->tl;goto _TL1F;_TL1E:;}_T11= (_Bool)1;
# 268
return _T11;}struct _tuple15;static _Bool Cyc_do_summary(struct _tuple15*,struct Cyc_List_List*);static void*Cyc_do_summary__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_do_summary((struct _tuple15*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_do_summary__fn={(void(*)(void))Cyc_do_summary__entry,(void(*)(void))Cyc_do_summary};static struct Cyc_List_List*Cyc_do_print(struct _tuple15*,struct Cyc_List_List*);static void*Cyc_do_print__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_do_print((struct _tuple15*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_do_print__fn={(void(*)(void))Cyc_do_print__entry,(void(*)(void))Cyc_do_print};
# 271
static void Cyc_process_file(struct _fat_ptr filename){_Bool _T0;struct Cyc_Compile_State*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Compile_State*_T3;struct Cyc_Session_Session*_T4;_Bool _T5;struct Cyc_Compile_State*_T6;_Bool _T7;_Bool _T8;_Bool _T9;struct Cyc_Compile_State*_TA;struct Cyc_Session_Session*_TB;struct Cyc_List_List*_TC;_Bool _TD;struct Cyc_Compile_Options _TE;int _TF;int _T10;struct Cyc_Compile_State*_T11;struct Cyc_List_List*_T12;struct Cyc_Compile_Options*_T13;struct Cyc_Compile_Options*_T14;struct Cyc_Compile_State*_T15;_Bool _T16;_Bool _T17;struct Cyc_Compile_State*_T18;struct Cyc_Session_Session*_T19;struct Cyc_Warn_Context*_T1A;struct Cyc_Compile_State*_T1B;struct _tuple14*_T1C;struct Cyc_Compile_State*_T1D;struct Cyc_String_pa_PrintArg_struct _T1E;struct _fat_ptr _T1F;void*_T20;void*_T21;unsigned _T22;struct Cyc_String_pa_PrintArg_struct _T23;struct _fat_ptr _T24;void*_T25;void*_T26;unsigned _T27;struct Cyc_Int_pa_PrintArg_struct _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;enum Cyc_Flags_Cyclone_Passes _T2C;int _T2D;struct _fat_ptr _T2E;struct _fat_ptr _T2F;struct _fat_ptr _T30;_Bool _T31;struct Cyc___cycFILE*_T32;uintptr_t _T33;_Bool _T34;struct _tuple15*_T35;struct _tuple15*_T36;struct Cyc_Compile_State*_T37;struct _fat_ptr _T38;struct Cyc_List_List*_T39;const struct _CycFn*_T3A;struct _tuple15*_T3B;void*_T3C;_Bool _T3D;intptr_t _T3E;void*_T3F;_Bool _T40;struct _tuple15*_T41;struct _tuple15*_T42;struct Cyc_Compile_State*_T43;struct _fat_ptr _T44;struct Cyc_List_List*_T45;const struct _CycFn*_T46;struct _tuple15*_T47;void*_T48;struct Cyc_List_List*_T49;void*_T4A;void*_T4B;_T0= (_Bool)0;{
struct Cyc_Compile_State*st=Cyc_Compile_new_state(_T0);_T1= st;_T2= _T1->session;
_T2->bound_headers= Cyc_bound_headers_r;_T3= st;_T4= _T3->session;_T5= 
Cyc_read_solutions(_T4);if(_T5)goto _TL25;else{goto _TL27;}
_TL27: Cyc_compile_failure= (_Bool)1;
return;_TL25: {
# 278
struct Cyc_List_List*tds=Cyc_parse_source_file(st,filename);_T6= st;_T7= _T6->failed;
if(!_T7)goto _TL28;
Cyc_compile_failure= (_Bool)1;goto _TL29;_TL28: _TL29: _T8= Cyc_compile_failure;
# 283
if(_T8)goto _TL2A;else{goto _TL2C;}_TL2C: _T9= Cyc_Flags_porting_c_code;if(!_T9)goto _TL2A;_TA= st;_TB= _TA->session;_TC= tds;
Cyc_Port_port(_TB,_TC);
return;_TL2A: _TD= Cyc_compile_failure;
# 288
if(_TD)goto _TL2D;else{goto _TL2F;}
_TL2F:{struct Cyc_Compile_Options _T4C;_TF= !Cyc_noshake_r;
_T4C.shake= (_Bool)_TF;
_T4C.vcgen= Cyc_vcgen_r;_T10= !Cyc_nolower_r;
_T4C.lower= (_Bool)_T10;
_T4C.seq_c= Cyc_toseqc_r;
_T4C.bound_summary= Cyc_bound_summary_r;_TE= _T4C;}{
# 289
struct Cyc_Compile_Options opts=_TE;_T11= st;_T12= tds;_T13= & opts;_T14= (struct Cyc_Compile_Options*)_T13;
# 295
tds= Cyc_Compile_run_passes(_T11,_T12,_T14);_T15= st;_T16= _T15->failed;
if(!_T16)goto _TL30;
Cyc_compile_failure= (_Bool)1;goto _TL31;_TL30: _TL31:;}goto _TL2E;_TL2D: _TL2E: _T17= Cyc_compile_failure;
# 300
if(_T17)goto _TL32;else{goto _TL34;}
_TL34: _T18= st;_T19= _T18->session;_T1A= _T19->diag;Cyc_Warn_flush_context(_T1A);goto _TL33;_TL32: _TL33: _T1B= st;_T1C= _T1B->uncaught;
if(_T1C==0)goto _TL35;_T1D= st;{
# 304
struct _tuple14*_T4C=_T1D->uncaught;int _T4D;const char*_T4E;void*_T4F;{struct _tuple14 _T50=*_T4C;_T4F= _T50.f0;_T4E= _T50.f1;_T4D= _T50.f2;}{void*e=_T4F;const char*fn=_T4E;int line=_T4D;{struct Cyc_String_pa_PrintArg_struct _T50;_T50.tag= 0;{const char*_T51=
Cyc_Core_get_exn_name(e);_T20= (void*)_T51;_T21= (void*)_T51;_T22= _get_zero_arr_size_char(_T21,1U);_T1F= _tag_fat(_T20,sizeof(char),_T22);}_T50.f1= _T1F;_T1E= _T50;}{struct Cyc_String_pa_PrintArg_struct _T50=_T1E;{struct Cyc_String_pa_PrintArg_struct _T51;_T51.tag= 0;{const char*_T52=fn;_T25= (void*)_T52;_T26= (void*)_T52;_T27= _get_zero_arr_size_char(_T26,1U);_T24= _tag_fat(_T25,sizeof(char),_T27);}_T51.f1= _T24;_T23= _T51;}{struct Cyc_String_pa_PrintArg_struct _T51=_T23;{struct Cyc_Int_pa_PrintArg_struct _T52;_T52.tag= 1;_T52.f1= line;_T28= _T52;}{struct Cyc_Int_pa_PrintArg_struct _T52=_T28;void*_T53[3];_T53[0]= & _T50;_T53[1]= & _T51;_T53[2]= & _T52;_T29= Cyc_stderr;_T2A= _tag_fat("uncaught exception: %s from %s, line %d\n",sizeof(char),41U);_T2B= _tag_fat(_T53,sizeof(void*),3);Cyc_fprintf(_T29,_T2A,_T2B);}}}
Cyc_fflush(Cyc_stderr);
return;}}_TL35: {
# 311
struct Cyc___cycFILE*out_file;_T2C= Cyc_Flags_stop_after_pass;_T2D= (int)_T2C;
if(_T2D > 0)goto _TL37;
return;_TL37: _T2E= Cyc_output_file;_T2F= 
_tag_fat("wb",sizeof(char),3U);_T30= _tag_fat("output file",sizeof(char),12U);out_file= Cyc_try_file_open(_T2E,_T2F,_T30);_T31= Cyc_compile_failure;
# 316
if(_T31)goto _TL3B;else{goto _TL3C;}_TL3C: _T32= out_file;_T33= (uintptr_t)_T32;if(_T33)goto _TL39;else{goto _TL3B;}
_TL3B: return;_TL39: _T34= Cyc_bound_summary_r;
# 319
if(!_T34)goto _TL3D;{
struct _tuple15*env;env= _cycalloc(sizeof(struct _tuple15));_T35= env;_T35->f0= st;_T36= env;_T36->f1= out_file;_T37= st;_T38= 
_tag_fat("summary",sizeof(char),8U);_T39= tds;_T3A= & Cyc_do_summary__fn;_T3B= env;_T3C= (void*)_T3B;_T3D= (_Bool)1;_T3E= (intptr_t)_T3D;_T3F= (void*)_T3E;Cyc_Compile_stage(_T37,_T38,_T39,_T3A,_T3C,_T3F);
Cyc_file_close(out_file);}goto _TL3E;
_TL3D: _T40= Cyc_noprint_r;if(_T40)goto _TL3F;else{goto _TL41;}
_TL41:{struct _tuple15*env;env= _cycalloc(sizeof(struct _tuple15));_T41= env;_T41->f0= st;_T42= env;_T42->f1= out_file;_T43= st;_T44= 
_tag_fat("printing",sizeof(char),9U);_T45= tds;_T46= & Cyc_do_print__fn;_T47= env;_T48= (void*)_T47;_T49= tds;_T4A= (void*)_T49;_T4B= Cyc_Compile_stage(_T43,_T44,_T45,_T46,_T48,_T4A);tds= (struct Cyc_List_List*)_T4B;
Cyc_file_close(out_file);}goto _TL40;_TL3F: _TL40: _TL3E:;}}}}static char _TmpG0[8U]="<final>";
# 330
static struct _fat_ptr Cyc_final_str={(unsigned char*)_TmpG0,(unsigned char*)_TmpG0,(unsigned char*)_TmpG0 + 8U};
static struct _fat_ptr*Cyc_final_strptr=(struct _fat_ptr*)& Cyc_final_str;
# 333
static _Bool Cyc_is_cfile(struct _fat_ptr*n){struct _fat_ptr*_T0;size_t _T1;struct _fat_ptr _T2;size_t _T3;struct _fat_ptr _T4;unsigned char*_T5;const char*_T6;const char*_T7;size_t _T8;char _T9;int _TA;struct _fat_ptr _TB;unsigned char*_TC;const char*_TD;size_t _TE;char _TF;int _T10;int _T11;_Bool _T12;struct Cyc___cycFILE*_T13;struct _fat_ptr _T14;struct _fat_ptr _T15;_Bool _T16;_T0= n;{
struct _fat_ptr s=*_T0;{
# 336
size_t i=(size_t)0U;_TL45: _T1= i;_T2= s;_T3= _get_fat_size(_T2,sizeof(char));if(_T1 < _T3)goto _TL43;else{goto _TL44;}
_TL43: _T4= s;_T5= _T4.curr;_T6= (const char*)_T5;_T7= _check_null(_T6);_T8= i;_T9= _T7[_T8];_TA= (int)_T9;if(_TA==32)goto _TL46;_TB= s;_TC= _TB.curr;_TD= (const char*)_TC;_TE= i;_TF= _TD[_TE];_T10= (int)_TF;_T11= _T10!=45;_T12= (_Bool)_T11;
return _T12;_TL46:
# 336
 i= i + 1;goto _TL45;_TL44:;}_T13= Cyc_stderr;_T14= 
# 339
_tag_fat("Error: filename consists solely of spaces\n",sizeof(char),43U);_T15= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T13,_T14,_T15);_T16= (_Bool)1;
return _T16;}}
# 343
static void Cyc_set_max_vc_summary(int n){int _T0;_T0= n;Cyc_Flags_max_vc_summary= (unsigned)_T0;}
static void Cyc_set_max_vc_paths(int n){int _T0;_T0= n;Cyc_Flags_max_vc_paths= (unsigned)_T0;}
static void Cyc_set_max_vc_term_size(int n){int _T0;_T0= n;Cyc_Flags_max_vc_term_size= (unsigned)_T0;}struct _tuple16{struct _fat_ptr f0;_Bool f1;struct _fat_ptr f2;void*f3;struct _fat_ptr f4;};
# 354
void Cyc_print_options (void);
# 364
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt1_spec={3,& Cyc_Flags_verbose};static char _TmpG1[3U]="-v";static char _TmpG2[1U]="";static char _TmpG3[35U]="print compilation stages verbosely";struct _tuple16 Cyc_opt1_tuple={.f0={(unsigned char*)_TmpG1,(unsigned char*)_TmpG1,(unsigned char*)_TmpG1 + 3U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG2,(unsigned char*)_TmpG2,(unsigned char*)_TmpG2 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt1_spec),.f4={(unsigned char*)_TmpG3,(unsigned char*)_TmpG3,(unsigned char*)_TmpG3 + 35U}};struct Cyc_List_List Cyc_opt1={(void*)& Cyc_opt1_tuple,0};static void Cyc_print_version (void);static void Cyc_print_version__entry(const struct _CycFn*self){Cyc_print_version();}static const struct _CycFn Cyc_print_version__fn={(void(*)(void))Cyc_print_version__entry,(void(*)(void))Cyc_print_version};
# 366
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt2_spec={0,& Cyc_print_version__fn};static char _TmpG4[10U]="--version";static char _TmpG5[1U]="";static char _TmpG6[35U]="print version information and exit";struct _tuple16 Cyc_opt2_tuple={.f0={(unsigned char*)_TmpG4,(unsigned char*)_TmpG4,(unsigned char*)_TmpG4 + 10U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG5,(unsigned char*)_TmpG5,(unsigned char*)_TmpG5 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt2_spec),.f4={(unsigned char*)_TmpG6,(unsigned char*)_TmpG6,(unsigned char*)_TmpG6 + 35U}};struct Cyc_List_List Cyc_opt2={(void*)& Cyc_opt2_tuple,0};static void Cyc_set_output_file(struct _fat_ptr);static void Cyc_set_output_file__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_output_file(a0);}static const struct _CycFn Cyc_set_output_file__fn={(void(*)(void))Cyc_set_output_file__entry,(void(*)(void))Cyc_set_output_file};
# 368
struct Cyc_Arg_String_spec_Arg_Spec_struct Cyc_opt3_spec={5,& Cyc_set_output_file__fn};static char _TmpG7[3U]="-o";static char _TmpG8[8U]=" <file>";static char _TmpG9[35U]="set the output file name to <file>";struct _tuple16 Cyc_opt3_tuple={.f0={(unsigned char*)_TmpG7,(unsigned char*)_TmpG7,(unsigned char*)_TmpG7 + 3U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG8,(unsigned char*)_TmpG8,(unsigned char*)_TmpG8 + 8U},.f3=(void*)((struct Cyc_Arg_String_spec_Arg_Spec_struct*)& Cyc_opt3_spec),.f4={(unsigned char*)_TmpG9,(unsigned char*)_TmpG9,(unsigned char*)_TmpG9 + 35U}};struct Cyc_List_List Cyc_opt3={(void*)& Cyc_opt3_tuple,0};static void Cyc_set_warning_flag(struct _fat_ptr);static void Cyc_set_warning_flag__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_warning_flag(a0);}static const struct _CycFn Cyc_set_warning_flag__fn={(void(*)(void))Cyc_set_warning_flag__entry,(void(*)(void))Cyc_set_warning_flag};
# 370
struct Cyc_Arg_Flag_spec_Arg_Spec_struct Cyc_opt4_spec={1,& Cyc_set_warning_flag__fn};static char _TmpGA[3U]="-W";static char _TmpGB[7U]="<name>";static char _TmpGC[124U]="turn the warning <name> on; no-<name> turns it off, error=<name> makes it an error, and all and error are for every warning";struct _tuple16 Cyc_opt4_tuple={.f0={(unsigned char*)_TmpGA,(unsigned char*)_TmpGA,(unsigned char*)_TmpGA + 3U},.f1=(_Bool)1,.f2={(unsigned char*)_TmpGB,(unsigned char*)_TmpGB,(unsigned char*)_TmpGB + 7U},.f3=(void*)((struct Cyc_Arg_Flag_spec_Arg_Spec_struct*)& Cyc_opt4_spec),.f4={(unsigned char*)_TmpGC,(unsigned char*)_TmpGC,(unsigned char*)_TmpGC + 124U}};struct Cyc_List_List Cyc_opt4={(void*)& Cyc_opt4_tuple,0};extern void Cyc_Flags_set_parseonly (void);void  __attribute__((weak )) Cyc_Flags_set_parseonly__entry(const struct _CycFn*self){Cyc_Flags_set_parseonly();}const struct _CycFn Cyc_Flags_set_parseonly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_parseonly__entry,(void(*)(void))Cyc_Flags_set_parseonly};
# 373
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt7_spec={0,& Cyc_Flags_set_parseonly__fn};static char _TmpGD[17U]="-stopafter-parse";static char _TmpGE[1U]="";static char _TmpGF[19U]="stop after parsing";struct _tuple16 Cyc_opt7_tuple={.f0={(unsigned char*)_TmpGD,(unsigned char*)_TmpGD,(unsigned char*)_TmpGD + 17U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpGE,(unsigned char*)_TmpGE,(unsigned char*)_TmpGE + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt7_spec),.f4={(unsigned char*)_TmpGF,(unsigned char*)_TmpGF,(unsigned char*)_TmpGF + 19U}};struct Cyc_List_List Cyc_opt7={(void*)& Cyc_opt7_tuple,0};extern void Cyc_Flags_set_tconly (void);void  __attribute__((weak )) Cyc_Flags_set_tconly__entry(const struct _CycFn*self){Cyc_Flags_set_tconly();}const struct _CycFn Cyc_Flags_set_tconly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_tconly__entry,(void(*)(void))Cyc_Flags_set_tconly};
# 375
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt8_spec={0,& Cyc_Flags_set_tconly__fn};static char _TmpG10[14U]="-stopafter-tc";static char _TmpG11[1U]="";static char _TmpG12[25U]="stop after type checking";struct _tuple16 Cyc_opt8_tuple={.f0={(unsigned char*)_TmpG10,(unsigned char*)_TmpG10,(unsigned char*)_TmpG10 + 14U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG11,(unsigned char*)_TmpG11,(unsigned char*)_TmpG11 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt8_spec),.f4={(unsigned char*)_TmpG12,(unsigned char*)_TmpG12,(unsigned char*)_TmpG12 + 25U}};struct Cyc_List_List Cyc_opt8={(void*)& Cyc_opt8_tuple,0};
# 377
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt9_spec={3,& Cyc_noprint_r};static char _TmpG13[9U]="-noprint";static char _TmpG14[1U]="";static char _TmpG15[42U]="do not print output (when stopping early)";struct _tuple16 Cyc_opt9_tuple={.f0={(unsigned char*)_TmpG13,(unsigned char*)_TmpG13,(unsigned char*)_TmpG13 + 9U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG14,(unsigned char*)_TmpG14,(unsigned char*)_TmpG14 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt9_spec),.f4={(unsigned char*)_TmpG15,(unsigned char*)_TmpG15,(unsigned char*)_TmpG15 + 42U}};struct Cyc_List_List Cyc_opt9={(void*)& Cyc_opt9_tuple,0};extern void Cyc_Flags_set_cfonly (void);void  __attribute__((weak )) Cyc_Flags_set_cfonly__entry(const struct _CycFn*self){Cyc_Flags_set_cfonly();}const struct _CycFn Cyc_Flags_set_cfonly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_cfonly__entry,(void(*)(void))Cyc_Flags_set_cfonly};
# 379
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt10_spec={0,& Cyc_Flags_set_cfonly__fn};static char _TmpG16[14U]="-stopafter-cf";static char _TmpG17[1U]="";static char _TmpG18[33U]="stop after control-flow checking";struct _tuple16 Cyc_opt10_tuple={.f0={(unsigned char*)_TmpG16,(unsigned char*)_TmpG16,(unsigned char*)_TmpG16 + 14U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG17,(unsigned char*)_TmpG17,(unsigned char*)_TmpG17 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt10_spec),.f4={(unsigned char*)_TmpG18,(unsigned char*)_TmpG18,(unsigned char*)_TmpG18 + 33U}};struct Cyc_List_List Cyc_opt10={(void*)& Cyc_opt10_tuple,0};
# 381
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt11_spec={3,& Cyc_pp_r};static char _TmpG19[4U]="-pp";static char _TmpG1A[1U]="";static char _TmpG1B[47U]="pretty print the C code that Cyclone generates";struct _tuple16 Cyc_opt11_tuple={.f0={(unsigned char*)_TmpG19,(unsigned char*)_TmpG19,(unsigned char*)_TmpG19 + 4U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A,(unsigned char*)_TmpG1A + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt11_spec),.f4={(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B,(unsigned char*)_TmpG1B + 47U}};struct Cyc_List_List Cyc_opt11={(void*)& Cyc_opt11_tuple,0};
# 383
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt12_spec={4,& Cyc_pp_r};static char _TmpG1C[4U]="-up";static char _TmpG1D[1U]="";static char _TmpG1E[55U]="ugly print the C code that Cyclone generates (default)";struct _tuple16 Cyc_opt12_tuple={.f0={(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C,(unsigned char*)_TmpG1C + 4U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D,(unsigned char*)_TmpG1D + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt12_spec),.f4={(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E,(unsigned char*)_TmpG1E + 55U}};struct Cyc_List_List Cyc_opt12={(void*)& Cyc_opt12_tuple,0};
# 385
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt13_spec={3,& Cyc_elim_se_r};static char _TmpG1F[28U]="-elim-statement-expressions";static char _TmpG20[1U]="";static char _TmpG21[66U]="avoid statement expressions in C output (implies --inline-checks)";struct _tuple16 Cyc_opt13_tuple={.f0={(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F,(unsigned char*)_TmpG1F + 28U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG20,(unsigned char*)_TmpG20,(unsigned char*)_TmpG20 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt13_spec),.f4={(unsigned char*)_TmpG21,(unsigned char*)_TmpG21,(unsigned char*)_TmpG21 + 66U}};struct Cyc_List_List Cyc_opt13={(void*)& Cyc_opt13_tuple,0};
# 388
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt14_spec={4,& Cyc_elim_se_r};static char _TmpG22[31U]="-no-elim-statement-expressions";static char _TmpG23[1U]="";static char _TmpG24[47U]="do not avoid statement expressions in C output";struct _tuple16 Cyc_opt14_tuple={.f0={(unsigned char*)_TmpG22,(unsigned char*)_TmpG22,(unsigned char*)_TmpG22 + 31U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG23,(unsigned char*)_TmpG23,(unsigned char*)_TmpG23 + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt14_spec),.f4={(unsigned char*)_TmpG24,(unsigned char*)_TmpG24,(unsigned char*)_TmpG24 + 47U}};struct Cyc_List_List Cyc_opt14={(void*)& Cyc_opt14_tuple,0};void  __attribute__((weak )) Cyc_set_c_compiler__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_set_c_compiler(a0);}const struct _CycFn Cyc_set_c_compiler__fn  __attribute__((weak )) ={(void(*)(void))Cyc_set_c_compiler__entry,(void(*)(void))Cyc_set_c_compiler};
# 390
struct Cyc_Arg_String_spec_Arg_Spec_struct Cyc_opt15_spec={5,& Cyc_set_c_compiler__fn};static char _TmpG25[8U]="-c-comp";static char _TmpG26[12U]=" <compiler>";static char _TmpG27[40U]="produce C output for the given compiler";struct _tuple16 Cyc_opt15_tuple={.f0={(unsigned char*)_TmpG25,(unsigned char*)_TmpG25,(unsigned char*)_TmpG25 + 8U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG26,(unsigned char*)_TmpG26,(unsigned char*)_TmpG26 + 12U},.f3=(void*)((struct Cyc_Arg_String_spec_Arg_Spec_struct*)& Cyc_opt15_spec),.f4={(unsigned char*)_TmpG27,(unsigned char*)_TmpG27,(unsigned char*)_TmpG27 + 40U}};struct Cyc_List_List Cyc_opt15={(void*)& Cyc_opt15_tuple,0};static void Cyc_clear_lineno (void);static void Cyc_clear_lineno__entry(const struct _CycFn*self){Cyc_clear_lineno();}static const struct _CycFn Cyc_clear_lineno__fn={(void(*)(void))Cyc_clear_lineno__entry,(void(*)(void))Cyc_clear_lineno};
# 392
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt16_spec={0,& Cyc_clear_lineno__fn};static char _TmpG28[11U]="--nolineno";static char _TmpG29[1U]="";static char _TmpG2A[63U]="don't generate line numbers for debugging (automatic with -pp)";struct _tuple16 Cyc_opt16_tuple={.f0={(unsigned char*)_TmpG28,(unsigned char*)_TmpG28,(unsigned char*)_TmpG28 + 11U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG29,(unsigned char*)_TmpG29,(unsigned char*)_TmpG29 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt16_spec),.f4={(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A,(unsigned char*)_TmpG2A + 63U}};struct Cyc_List_List Cyc_opt16={(void*)& Cyc_opt16_tuple,0};static void Cyc_set_nocyc (void);static void Cyc_set_nocyc__entry(const struct _CycFn*self){Cyc_set_nocyc();}static const struct _CycFn Cyc_set_nocyc__fn={(void(*)(void))Cyc_set_nocyc__entry,(void(*)(void))Cyc_set_nocyc};
# 394
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt17_spec={0,& Cyc_set_nocyc__fn};static char _TmpG2B[7U]="-nocyc";static char _TmpG2C[1U]="";static char _TmpG2D[33U]="don't add implicit namespace Cyc";struct _tuple16 Cyc_opt17_tuple={.f0={(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B,(unsigned char*)_TmpG2B + 7U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C,(unsigned char*)_TmpG2C + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt17_spec),.f4={(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D,(unsigned char*)_TmpG2D + 33U}};struct Cyc_List_List Cyc_opt17={(void*)& Cyc_opt17_tuple,0};
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt18_spec={3,& Cyc_noshake_r};static char _TmpG2E[16U]="-noremoveunused";static char _TmpG2F[1U]="";static char _TmpG30[49U]="don't remove externed variables that aren't used";struct _tuple16 Cyc_opt18_tuple={.f0={(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E,(unsigned char*)_TmpG2E + 16U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F,(unsigned char*)_TmpG2F + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt18_spec),.f4={(unsigned char*)_TmpG30,(unsigned char*)_TmpG30,(unsigned char*)_TmpG30 + 49U}};struct Cyc_List_List Cyc_opt18={(void*)& Cyc_opt18_tuple,0};
# 397
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt19_spec={3,& Cyc_Flags_noexpand_r};static char _TmpG31[18U]="-noexpandtypedefs";static char _TmpG32[1U]="";static char _TmpG33[41U]="don't expand typedefs in pretty printing";struct _tuple16 Cyc_opt19_tuple={.f0={(unsigned char*)_TmpG31,(unsigned char*)_TmpG31,(unsigned char*)_TmpG31 + 18U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG32,(unsigned char*)_TmpG32,(unsigned char*)_TmpG32 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt19_spec),.f4={(unsigned char*)_TmpG33,(unsigned char*)_TmpG33,(unsigned char*)_TmpG33 + 41U}};struct Cyc_List_List Cyc_opt19={(void*)& Cyc_opt19_tuple,0};
# 399
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt20_spec={3,& Cyc_print_all_tvars_r};static char _TmpG34[15U]="-printalltvars";static char _TmpG35[1U]="";static char _TmpG36[57U]="print all type variables (even implicit default effects)";struct _tuple16 Cyc_opt20_tuple={.f0={(unsigned char*)_TmpG34,(unsigned char*)_TmpG34,(unsigned char*)_TmpG34 + 15U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG35,(unsigned char*)_TmpG35,(unsigned char*)_TmpG35 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt20_spec),.f4={(unsigned char*)_TmpG36,(unsigned char*)_TmpG36,(unsigned char*)_TmpG36 + 57U}};struct Cyc_List_List Cyc_opt20={(void*)& Cyc_opt20_tuple,0};
# 401
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt21_spec={3,& Cyc_print_all_kinds_r};static char _TmpG37[15U]="-printallkinds";static char _TmpG38[1U]="";static char _TmpG39[37U]="always print kinds of type variables";struct _tuple16 Cyc_opt21_tuple={.f0={(unsigned char*)_TmpG37,(unsigned char*)_TmpG37,(unsigned char*)_TmpG37 + 15U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG38,(unsigned char*)_TmpG38,(unsigned char*)_TmpG38 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt21_spec),.f4={(unsigned char*)_TmpG39,(unsigned char*)_TmpG39,(unsigned char*)_TmpG39 + 37U}};struct Cyc_List_List Cyc_opt21={(void*)& Cyc_opt21_tuple,0};
# 403
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt22_spec={3,& Cyc_print_full_evars_r};static char _TmpG3A[16U]="-printfullevars";static char _TmpG3B[1U]="";static char _TmpG3C[50U]="print full information for evars (type debugging)";struct _tuple16 Cyc_opt22_tuple={.f0={(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A,(unsigned char*)_TmpG3A + 16U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B,(unsigned char*)_TmpG3B + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt22_spec),.f4={(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C,(unsigned char*)_TmpG3C + 50U}};struct Cyc_List_List Cyc_opt22={(void*)& Cyc_opt22_tuple,0};
# 405
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt23_spec={3,& Cyc_print_all_effects_r};static char _TmpG3D[17U]="-printalleffects";static char _TmpG3E[1U]="";static char _TmpG3F[45U]="print effects for functions (type debugging)";struct _tuple16 Cyc_opt23_tuple={.f0={(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D,(unsigned char*)_TmpG3D + 17U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E,(unsigned char*)_TmpG3E + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt23_spec),.f4={(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F,(unsigned char*)_TmpG3F + 45U}};struct Cyc_List_List Cyc_opt23={(void*)& Cyc_opt23_tuple,0};static void Cyc_warn_bounds_checks (void);static void Cyc_warn_bounds_checks__entry(const struct _CycFn*self){Cyc_warn_bounds_checks();}static const struct _CycFn Cyc_warn_bounds_checks__fn={(void(*)(void))Cyc_warn_bounds_checks__entry,(void(*)(void))Cyc_warn_bounds_checks};
# 407
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt24_spec={0,& Cyc_warn_bounds_checks__fn};static char _TmpG40[18U]="-warnboundschecks";static char _TmpG41[1U]="";static char _TmpG42[27U]="the same as -Wbounds-check";struct _tuple16 Cyc_opt24_tuple={.f0={(unsigned char*)_TmpG40,(unsigned char*)_TmpG40,(unsigned char*)_TmpG40 + 18U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG41,(unsigned char*)_TmpG41,(unsigned char*)_TmpG41 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt24_spec),.f4={(unsigned char*)_TmpG42,(unsigned char*)_TmpG42,(unsigned char*)_TmpG42 + 27U}};struct Cyc_List_List Cyc_opt24={(void*)& Cyc_opt24_tuple,0};static void Cyc_warn_null_checks (void);static void Cyc_warn_null_checks__entry(const struct _CycFn*self){Cyc_warn_null_checks();}static const struct _CycFn Cyc_warn_null_checks__fn={(void(*)(void))Cyc_warn_null_checks__entry,(void(*)(void))Cyc_warn_null_checks};
# 409
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt25_spec={0,& Cyc_warn_null_checks__fn};static char _TmpG43[16U]="-warnnullchecks";static char _TmpG44[1U]="";static char _TmpG45[30U]="the same as -Wall-null-checks";struct _tuple16 Cyc_opt25_tuple={.f0={(unsigned char*)_TmpG43,(unsigned char*)_TmpG43,(unsigned char*)_TmpG43 + 16U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG44,(unsigned char*)_TmpG44,(unsigned char*)_TmpG44 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt25_spec),.f4={(unsigned char*)_TmpG45,(unsigned char*)_TmpG45,(unsigned char*)_TmpG45 + 30U}};struct Cyc_List_List Cyc_opt25={(void*)& Cyc_opt25_tuple,0};static void Cyc_warn_alias_coercion (void);static void Cyc_warn_alias_coercion__entry(const struct _CycFn*self){Cyc_warn_alias_coercion();}static const struct _CycFn Cyc_warn_alias_coercion__fn={(void(*)(void))Cyc_warn_alias_coercion__entry,(void(*)(void))Cyc_warn_alias_coercion};
# 411
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt26_spec={0,& Cyc_warn_alias_coercion__fn};static char _TmpG46[19U]="-warnaliascoercion";static char _TmpG47[1U]="";static char _TmpG48[29U]="the same as -Walias-coercion";struct _tuple16 Cyc_opt26_tuple={.f0={(unsigned char*)_TmpG46,(unsigned char*)_TmpG46,(unsigned char*)_TmpG46 + 19U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG47,(unsigned char*)_TmpG47,(unsigned char*)_TmpG47 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt26_spec),.f4={(unsigned char*)_TmpG48,(unsigned char*)_TmpG48,(unsigned char*)_TmpG48 + 29U}};struct Cyc_List_List Cyc_opt26={(void*)& Cyc_opt26_tuple,0};
# 413
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt28_spec={3,& Cyc_Flags_no_register};static char _TmpG49[12U]="-noregister";static char _TmpG4A[1U]="";static char _TmpG4B[39U]="treat register storage class as public";struct _tuple16 Cyc_opt28_tuple={.f0={(unsigned char*)_TmpG49,(unsigned char*)_TmpG49,(unsigned char*)_TmpG49 + 12U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A,(unsigned char*)_TmpG4A + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt28_spec),.f4={(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B,(unsigned char*)_TmpG4B + 39U}};struct Cyc_List_List Cyc_opt28={(void*)& Cyc_opt28_tuple,0};
# 415
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt29_spec={4,& Cyc_Position_use_gcc_style_location};static char _TmpG4C[18U]="-detailedlocation";static char _TmpG4D[1U]="";static char _TmpG4E[58U]="try to give more detailed location information for errors";struct _tuple16 Cyc_opt29_tuple={.f0={(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C,(unsigned char*)_TmpG4C + 18U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D,(unsigned char*)_TmpG4D + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt29_spec),.f4={(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E,(unsigned char*)_TmpG4E + 58U}};struct Cyc_List_List Cyc_opt29={(void*)& Cyc_opt29_tuple,0};void  __attribute__((weak )) Cyc_set_port_c_code__entry(const struct _CycFn*self){Cyc_set_port_c_code();}const struct _CycFn Cyc_set_port_c_code__fn  __attribute__((weak )) ={(void(*)(void))Cyc_set_port_c_code__entry,(void(*)(void))Cyc_set_port_c_code};
# 417
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt30_spec={0,& Cyc_set_port_c_code__fn};static char _TmpG4F[6U]="-port";static char _TmpG50[1U]="";static char _TmpG51[38U]="suggest how to port C code to Cyclone";struct _tuple16 Cyc_opt30_tuple={.f0={(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F,(unsigned char*)_TmpG4F + 6U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG50,(unsigned char*)_TmpG50,(unsigned char*)_TmpG50 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt30_spec),.f4={(unsigned char*)_TmpG51,(unsigned char*)_TmpG51,(unsigned char*)_TmpG51 + 38U}};struct Cyc_List_List Cyc_opt30={(void*)& Cyc_opt30_tuple,0};
# 419
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt31_spec={3,& Cyc_Flags_no_regions};static char _TmpG52[11U]="-noregions";static char _TmpG53[1U]="";static char _TmpG54[39U]="generate code that doesn't use regions";struct _tuple16 Cyc_opt31_tuple={.f0={(unsigned char*)_TmpG52,(unsigned char*)_TmpG52,(unsigned char*)_TmpG52 + 11U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG53,(unsigned char*)_TmpG53,(unsigned char*)_TmpG53 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt31_spec),.f4={(unsigned char*)_TmpG54,(unsigned char*)_TmpG54,(unsigned char*)_TmpG54 + 39U}};struct Cyc_List_List Cyc_opt31={(void*)& Cyc_opt31_tuple,0};static void Cyc_set_many_errors (void);static void Cyc_set_many_errors__entry(const struct _CycFn*self){Cyc_set_many_errors();}static const struct _CycFn Cyc_set_many_errors__fn={(void(*)(void))Cyc_set_many_errors__entry,(void(*)(void))Cyc_set_many_errors};
# 421
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt32_spec={0,& Cyc_set_many_errors__fn};static char _TmpG55[13U]="--manyerrors";static char _TmpG56[1U]="";static char _TmpG57[36U]="don't stop after only a few errors.";struct _tuple16 Cyc_opt32_tuple={.f0={(unsigned char*)_TmpG55,(unsigned char*)_TmpG55,(unsigned char*)_TmpG55 + 13U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG56,(unsigned char*)_TmpG56,(unsigned char*)_TmpG56 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt32_spec),.f4={(unsigned char*)_TmpG57,(unsigned char*)_TmpG57,(unsigned char*)_TmpG57 + 36U}};struct Cyc_List_List Cyc_opt32={(void*)& Cyc_opt32_tuple,0};
# 423
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt33_spec={3,& Cyc_Flags_print_parser_state_and_token};static char _TmpG58[13U]="--parsestate";static char _TmpG59[1U]="";static char _TmpG5A[50U]="print the parse state and token on a syntax error";struct _tuple16 Cyc_opt33_tuple={.f0={(unsigned char*)_TmpG58,(unsigned char*)_TmpG58,(unsigned char*)_TmpG58 + 13U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG59,(unsigned char*)_TmpG59,(unsigned char*)_TmpG59 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt33_spec),.f4={(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A,(unsigned char*)_TmpG5A + 50U}};struct Cyc_List_List Cyc_opt33={(void*)& Cyc_opt33_tuple,0};extern void Cyc_print_options (void);void  __attribute__((weak )) Cyc_print_options__entry(const struct _CycFn*self){Cyc_print_options();}const struct _CycFn Cyc_print_options__fn  __attribute__((weak )) ={(void(*)(void))Cyc_print_options__entry,(void(*)(void))Cyc_print_options};
# 425
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt34_spec={0,& Cyc_print_options__fn};static char _TmpG5B[6U]="-help";static char _TmpG5C[1U]="";static char _TmpG5D[32U]="print out the available options";struct _tuple16 Cyc_opt34_tuple={.f0={(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B,(unsigned char*)_TmpG5B + 6U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C,(unsigned char*)_TmpG5C + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt34_spec),.f4={(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D,(unsigned char*)_TmpG5D + 32U}};struct Cyc_List_List Cyc_opt34={(void*)& Cyc_opt34_tuple,0};
# 427
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt35_spec={0,& Cyc_print_options__fn};static char _TmpG5E[7U]="-usage";static char _TmpG5F[1U]="";static char _TmpG60[32U]="print out the available options";struct _tuple16 Cyc_opt35_tuple={.f0={(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E,(unsigned char*)_TmpG5E + 7U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F,(unsigned char*)_TmpG5F + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt35_spec),.f4={(unsigned char*)_TmpG60,(unsigned char*)_TmpG60,(unsigned char*)_TmpG60 + 32U}};struct Cyc_List_List Cyc_opt35={(void*)& Cyc_opt35_tuple,0};static void Cyc_set_notoseqc (void);static void Cyc_set_notoseqc__entry(const struct _CycFn*self){Cyc_set_notoseqc();}static const struct _CycFn Cyc_set_notoseqc__fn={(void(*)(void))Cyc_set_notoseqc__entry,(void(*)(void))Cyc_set_notoseqc};
# 429
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt36_spec={0,& Cyc_set_notoseqc__fn};static char _TmpG61[10U]="-no-seq-c";static char _TmpG62[1U]="";static char _TmpG63[71U]="do not force left-to-right evaluation order of generated code (unsafe)";struct _tuple16 Cyc_opt36_tuple={.f0={(unsigned char*)_TmpG61,(unsigned char*)_TmpG61,(unsigned char*)_TmpG61 + 10U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG62,(unsigned char*)_TmpG62,(unsigned char*)_TmpG62 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt36_spec),.f4={(unsigned char*)_TmpG63,(unsigned char*)_TmpG63,(unsigned char*)_TmpG63 + 71U}};struct Cyc_List_List Cyc_opt36={(void*)& Cyc_opt36_tuple,0};
# 431
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt37_spec={4,& Cyc_vcgen_r};static char _TmpG64[10U]="--novcgen";static char _TmpG65[1U]="";static char _TmpG66[39U]="do not compute verification-conditions";struct _tuple16 Cyc_opt37_tuple={.f0={(unsigned char*)_TmpG64,(unsigned char*)_TmpG64,(unsigned char*)_TmpG64 + 10U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG65,(unsigned char*)_TmpG65,(unsigned char*)_TmpG65 + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt37_spec),.f4={(unsigned char*)_TmpG66,(unsigned char*)_TmpG66,(unsigned char*)_TmpG66 + 39U}};struct Cyc_List_List Cyc_opt37={(void*)& Cyc_opt37_tuple,0};extern void Cyc_Cifc_set_inst_tvar (void);void  __attribute__((weak )) Cyc_Cifc_set_inst_tvar__entry(const struct _CycFn*self){Cyc_Cifc_set_inst_tvar();}const struct _CycFn Cyc_Cifc_set_inst_tvar__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Cifc_set_inst_tvar__entry,(void(*)(void))Cyc_Cifc_set_inst_tvar};
# 433
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt38_spec={0,& Cyc_Cifc_set_inst_tvar__fn};static char _TmpG67[17U]="--cifc-inst-tvar";static char _TmpG68[1U]="";static char _TmpG69[59U]="instantiate type variables instead of introducing new ones";struct _tuple16 Cyc_opt38_tuple={.f0={(unsigned char*)_TmpG67,(unsigned char*)_TmpG67,(unsigned char*)_TmpG67 + 17U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG68,(unsigned char*)_TmpG68,(unsigned char*)_TmpG68 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt38_spec),.f4={(unsigned char*)_TmpG69,(unsigned char*)_TmpG69,(unsigned char*)_TmpG69 + 59U}};struct Cyc_List_List Cyc_opt38={(void*)& Cyc_opt38_tuple,0};extern void Cyc_Flags_set_crgnonly (void);void  __attribute__((weak )) Cyc_Flags_set_crgnonly__entry(const struct _CycFn*self){Cyc_Flags_set_crgnonly();}const struct _CycFn Cyc_Flags_set_crgnonly__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Flags_set_crgnonly__entry,(void(*)(void))Cyc_Flags_set_crgnonly};
# 435
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt39_spec={0,& Cyc_Flags_set_crgnonly__fn};static char _TmpG6A[16U]="-stopafter-crgn";static char _TmpG6B[1U]="";static char _TmpG6C[19U]="stop after currrgn";struct _tuple16 Cyc_opt39_tuple={.f0={(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A,(unsigned char*)_TmpG6A + 16U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B,(unsigned char*)_TmpG6B + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt39_spec),.f4={(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C,(unsigned char*)_TmpG6C + 19U}};struct Cyc_List_List Cyc_opt39={(void*)& Cyc_opt39_tuple,0};
# 437
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt40_spec={3,& Cyc_Flags_allpaths};static char _TmpG6D[11U]="--allpaths";static char _TmpG6E[1U]="";static char _TmpG6F[62U]="analyze all forward paths in verification-condition generator";struct _tuple16 Cyc_opt40_tuple={.f0={(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D,(unsigned char*)_TmpG6D + 11U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E,(unsigned char*)_TmpG6E + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt40_spec),.f4={(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F,(unsigned char*)_TmpG6F + 62U}};struct Cyc_List_List Cyc_opt40={(void*)& Cyc_opt40_tuple,0};
# 439
struct Cyc_Arg_Clear_spec_Arg_Spec_struct Cyc_opt41_spec={4,& Cyc_Flags_allpaths};static char _TmpG70[13U]="--mergepaths";static char _TmpG71[1U]="";static char _TmpG72[71U]="merge paths at join-points within the verification-condition generator";struct _tuple16 Cyc_opt41_tuple={.f0={(unsigned char*)_TmpG70,(unsigned char*)_TmpG70,(unsigned char*)_TmpG70 + 13U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG71,(unsigned char*)_TmpG71,(unsigned char*)_TmpG71 + 1U},.f3=(void*)((struct Cyc_Arg_Clear_spec_Arg_Spec_struct*)& Cyc_opt41_spec),.f4={(unsigned char*)_TmpG72,(unsigned char*)_TmpG72,(unsigned char*)_TmpG72 + 71U}};struct Cyc_List_List Cyc_opt41={(void*)& Cyc_opt41_tuple,0};static void Cyc_set_noreaps (void);static void Cyc_set_noreaps__entry(const struct _CycFn*self){Cyc_set_noreaps();}static const struct _CycFn Cyc_set_noreaps__fn={(void(*)(void))Cyc_set_noreaps__entry,(void(*)(void))Cyc_set_noreaps};
# 441
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt42_spec={0,& Cyc_set_noreaps__fn};static char _TmpG73[9U]="-noreaps";static char _TmpG74[1U]="";static char _TmpG75[37U]="generate code that doesn't use reaps";struct _tuple16 Cyc_opt42_tuple={.f0={(unsigned char*)_TmpG73,(unsigned char*)_TmpG73,(unsigned char*)_TmpG73 + 9U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG74,(unsigned char*)_TmpG74,(unsigned char*)_TmpG74 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt42_spec),.f4={(unsigned char*)_TmpG75,(unsigned char*)_TmpG75,(unsigned char*)_TmpG75 + 37U}};struct Cyc_List_List Cyc_opt42={(void*)& Cyc_opt42_tuple,0};
# 443
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt43_spec={3,& Cyc_Flags_print_unprovable};static char _TmpG76[13U]="--unprovable";static char _TmpG77[1U]="";static char _TmpG78[38U]="print assertions that were unprovable";struct _tuple16 Cyc_opt43_tuple={.f0={(unsigned char*)_TmpG76,(unsigned char*)_TmpG76,(unsigned char*)_TmpG76 + 13U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG77,(unsigned char*)_TmpG77,(unsigned char*)_TmpG77 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt43_spec),.f4={(unsigned char*)_TmpG78,(unsigned char*)_TmpG78,(unsigned char*)_TmpG78 + 38U}};struct Cyc_List_List Cyc_opt43={(void*)& Cyc_opt43_tuple,0};static void Cyc_set_max_vc_summary(int);static void Cyc_set_max_vc_summary__entry(const struct _CycFn*self,void*a0){Cyc_set_max_vc_summary((int)((intptr_t)a0));}static const struct _CycFn Cyc_set_max_vc_summary__fn={(void(*)(void))Cyc_set_max_vc_summary__entry,(void(*)(void))Cyc_set_max_vc_summary};
# 445
struct Cyc_Arg_Int_spec_Arg_Spec_struct Cyc_opt44_spec={6,& Cyc_set_max_vc_summary__fn};static char _TmpG79[17U]="--max_vc_summary";static char _TmpG7A[1U]="";static char _TmpG7B[62U]="controls the maximum size of post-conditions inlined by vcgen";struct _tuple16 Cyc_opt44_tuple={.f0={(unsigned char*)_TmpG79,(unsigned char*)_TmpG79,(unsigned char*)_TmpG79 + 17U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG7A,(unsigned char*)_TmpG7A,(unsigned char*)_TmpG7A + 1U},.f3=(void*)((struct Cyc_Arg_Int_spec_Arg_Spec_struct*)& Cyc_opt44_spec),.f4={(unsigned char*)_TmpG7B,(unsigned char*)_TmpG7B,(unsigned char*)_TmpG7B + 62U}};struct Cyc_List_List Cyc_opt44={(void*)& Cyc_opt44_tuple,0};static void Cyc_set_max_vc_paths(int);static void Cyc_set_max_vc_paths__entry(const struct _CycFn*self,void*a0){Cyc_set_max_vc_paths((int)((intptr_t)a0));}static const struct _CycFn Cyc_set_max_vc_paths__fn={(void(*)(void))Cyc_set_max_vc_paths__entry,(void(*)(void))Cyc_set_max_vc_paths};
# 447
struct Cyc_Arg_Int_spec_Arg_Spec_struct Cyc_opt45_spec={6,& Cyc_set_max_vc_paths__fn};static char _TmpG7C[15U]="--max_vc_paths";static char _TmpG7D[1U]="";static char _TmpG7E[67U]="controls the maximum number of paths explored by constraint solver";struct _tuple16 Cyc_opt45_tuple={.f0={(unsigned char*)_TmpG7C,(unsigned char*)_TmpG7C,(unsigned char*)_TmpG7C + 15U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG7D,(unsigned char*)_TmpG7D,(unsigned char*)_TmpG7D + 1U},.f3=(void*)((struct Cyc_Arg_Int_spec_Arg_Spec_struct*)& Cyc_opt45_spec),.f4={(unsigned char*)_TmpG7E,(unsigned char*)_TmpG7E,(unsigned char*)_TmpG7E + 67U}};struct Cyc_List_List Cyc_opt45={(void*)& Cyc_opt45_tuple,0};static void Cyc_set_max_vc_term_size(int);static void Cyc_set_max_vc_term_size__entry(const struct _CycFn*self,void*a0){Cyc_set_max_vc_term_size((int)((intptr_t)a0));}static const struct _CycFn Cyc_set_max_vc_term_size__fn={(void(*)(void))Cyc_set_max_vc_term_size__entry,(void(*)(void))Cyc_set_max_vc_term_size};
# 449
struct Cyc_Arg_Int_spec_Arg_Spec_struct Cyc_opt46_spec={6,& Cyc_set_max_vc_term_size__fn};static char _TmpG7F[19U]="--max_vc_term_size";static char _TmpG80[1U]="";static char _TmpG81[71U]="controls the maximum size of terms considered by the constraint solver";struct _tuple16 Cyc_opt46_tuple={.f0={(unsigned char*)_TmpG7F,(unsigned char*)_TmpG7F,(unsigned char*)_TmpG7F + 19U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG80,(unsigned char*)_TmpG80,(unsigned char*)_TmpG80 + 1U},.f3=(void*)((struct Cyc_Arg_Int_spec_Arg_Spec_struct*)& Cyc_opt46_spec),.f4={(unsigned char*)_TmpG81,(unsigned char*)_TmpG81,(unsigned char*)_TmpG81 + 71U}};struct Cyc_List_List Cyc_opt46={(void*)& Cyc_opt46_tuple,0};static void Cyc_warn_assert (void);static void Cyc_warn_assert__entry(const struct _CycFn*self){Cyc_warn_assert();}static const struct _CycFn Cyc_warn_assert__fn={(void(*)(void))Cyc_warn_assert__entry,(void(*)(void))Cyc_warn_assert};
# 451
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt47_spec={0,& Cyc_warn_assert__fn};static char _TmpG82[13U]="--warnassert";static char _TmpG83[1U]="";static char _TmpG84[21U]="the same as -Wassert";struct _tuple16 Cyc_opt47_tuple={.f0={(unsigned char*)_TmpG82,(unsigned char*)_TmpG82,(unsigned char*)_TmpG82 + 13U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG83,(unsigned char*)_TmpG83,(unsigned char*)_TmpG83 + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt47_spec),.f4={(unsigned char*)_TmpG84,(unsigned char*)_TmpG84,(unsigned char*)_TmpG84 + 21U}};struct Cyc_List_List Cyc_opt47={(void*)& Cyc_opt47_tuple,0};
# 453
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt48_spec={3,& Cyc_nolower_r};static char _TmpG85[11U]="--no-lower";static char _TmpG86[1U]="";static char _TmpG87[24U]="do not lower the C code";struct _tuple16 Cyc_opt48_tuple={.f0={(unsigned char*)_TmpG85,(unsigned char*)_TmpG85,(unsigned char*)_TmpG85 + 11U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG86,(unsigned char*)_TmpG86,(unsigned char*)_TmpG86 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt48_spec),.f4={(unsigned char*)_TmpG87,(unsigned char*)_TmpG87,(unsigned char*)_TmpG87 + 24U}};struct Cyc_List_List Cyc_opt48={(void*)& Cyc_opt48_tuple,0};
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt49_spec={3,& Cyc_Flags_better_widen};static char _TmpG88[15U]="--better-widen";static char _TmpG89[1U]="";static char _TmpG8A[55U]="construct better loop invariants within vcgen analysis";struct _tuple16 Cyc_opt49_tuple={.f0={(unsigned char*)_TmpG88,(unsigned char*)_TmpG88,(unsigned char*)_TmpG88 + 15U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG89,(unsigned char*)_TmpG89,(unsigned char*)_TmpG89 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt49_spec),.f4={(unsigned char*)_TmpG8A,(unsigned char*)_TmpG8A,(unsigned char*)_TmpG8A + 55U}};struct Cyc_List_List Cyc_opt49={(void*)& Cyc_opt49_tuple,0};static void Cyc_set_interproc (void);static void Cyc_set_interproc__entry(const struct _CycFn*self){Cyc_set_interproc();}static const struct _CycFn Cyc_set_interproc__fn={(void(*)(void))Cyc_set_interproc__entry,(void(*)(void))Cyc_set_interproc};
# 456
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt50_spec={0,& Cyc_set_interproc__fn};static char _TmpG8B[6U]="--inf";static char _TmpG8C[1U]="";static char _TmpG8D[35U]="Use interprocedural type inference";struct _tuple16 Cyc_opt50_tuple={.f0={(unsigned char*)_TmpG8B,(unsigned char*)_TmpG8B,(unsigned char*)_TmpG8B + 6U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG8C,(unsigned char*)_TmpG8C,(unsigned char*)_TmpG8C + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt50_spec),.f4={(unsigned char*)_TmpG8D,(unsigned char*)_TmpG8D,(unsigned char*)_TmpG8D + 35U}};struct Cyc_List_List Cyc_opt50={(void*)& Cyc_opt50_tuple,0};static void Cyc_set_bound_summary (void);static void Cyc_set_bound_summary__entry(const struct _CycFn*self){Cyc_set_bound_summary();}static const struct _CycFn Cyc_set_bound_summary__fn={(void(*)(void))Cyc_set_bound_summary__entry,(void(*)(void))Cyc_set_bound_summary};
# 458
struct Cyc_Arg_Unit_spec_Arg_Spec_struct Cyc_opt51_spec={0,& Cyc_set_bound_summary__fn};static char _TmpG8E[14U]="--inf-summary";static char _TmpG8F[1U]="";static char _TmpG90[72U]="Write the summary of the bounds for inference over several files, not C";struct _tuple16 Cyc_opt51_tuple={.f0={(unsigned char*)_TmpG8E,(unsigned char*)_TmpG8E,(unsigned char*)_TmpG8E + 14U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG8F,(unsigned char*)_TmpG8F,(unsigned char*)_TmpG8F + 1U},.f3=(void*)((struct Cyc_Arg_Unit_spec_Arg_Spec_struct*)& Cyc_opt51_spec),.f4={(unsigned char*)_TmpG90,(unsigned char*)_TmpG90,(unsigned char*)_TmpG90 + 72U}};struct Cyc_List_List Cyc_opt51={(void*)& Cyc_opt51_tuple,0};static void Cyc_add_bound_header(struct _fat_ptr);static void Cyc_add_bound_header__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_add_bound_header(a0);}static const struct _CycFn Cyc_add_bound_header__fn={(void(*)(void))Cyc_add_bound_header__entry,(void(*)(void))Cyc_add_bound_header};
# 460
struct Cyc_Arg_String_spec_Arg_Spec_struct Cyc_opt52_spec={5,& Cyc_add_bound_header__fn};static char _TmpG91[13U]="--inf-header";static char _TmpG92[8U]=" <file>";static char _TmpG93[56U]="Infer the bounds in this header too, one of the library";struct _tuple16 Cyc_opt52_tuple={.f0={(unsigned char*)_TmpG91,(unsigned char*)_TmpG91,(unsigned char*)_TmpG91 + 13U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG92,(unsigned char*)_TmpG92,(unsigned char*)_TmpG92 + 8U},.f3=(void*)((struct Cyc_Arg_String_spec_Arg_Spec_struct*)& Cyc_opt52_spec),.f4={(unsigned char*)_TmpG93,(unsigned char*)_TmpG93,(unsigned char*)_TmpG93 + 56U}};struct Cyc_List_List Cyc_opt52={(void*)& Cyc_opt52_tuple,0};static void Cyc_add_bound_solution(struct _fat_ptr);static void Cyc_add_bound_solution__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_add_bound_solution(a0);}static const struct _CycFn Cyc_add_bound_solution__fn={(void(*)(void))Cyc_add_bound_solution__entry,(void(*)(void))Cyc_add_bound_solution};
# 462
struct Cyc_Arg_String_spec_Arg_Spec_struct Cyc_opt53_spec={5,& Cyc_add_bound_solution__fn};static char _TmpG94[15U]="--inf-solution";static char _TmpG95[8U]=" <file>";static char _TmpG96[71U]="Take the bounds of shared declarations from this solution of a library";struct _tuple16 Cyc_opt53_tuple={.f0={(unsigned char*)_TmpG94,(unsigned char*)_TmpG94,(unsigned char*)_TmpG94 + 15U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG95,(unsigned char*)_TmpG95,(unsigned char*)_TmpG95 + 8U},.f3=(void*)((struct Cyc_Arg_String_spec_Arg_Spec_struct*)& Cyc_opt53_spec),.f4={(unsigned char*)_TmpG96,(unsigned char*)_TmpG96,(unsigned char*)_TmpG96 + 71U}};struct Cyc_List_List Cyc_opt53={(void*)& Cyc_opt53_tuple,0};
# 464
struct Cyc_Arg_Set_spec_Arg_Spec_struct Cyc_opt54_spec={3,& Cyc_bound_solve_r};static char _TmpG97[12U]="--inf-solve";static char _TmpG98[1U]="";static char _TmpG99[64U]="Solve the summaries on the command line, and write the solution";struct _tuple16 Cyc_opt54_tuple={.f0={(unsigned char*)_TmpG97,(unsigned char*)_TmpG97,(unsigned char*)_TmpG97 + 12U},.f1=(_Bool)0,.f2={(unsigned char*)_TmpG98,(unsigned char*)_TmpG98,(unsigned char*)_TmpG98 + 1U},.f3=(void*)((struct Cyc_Arg_Set_spec_Arg_Spec_struct*)& Cyc_opt54_spec),.f4={(unsigned char*)_TmpG99,(unsigned char*)_TmpG99,(unsigned char*)_TmpG99 + 64U}};struct Cyc_List_List Cyc_opt54={(void*)& Cyc_opt54_tuple,0};
# 467
struct Cyc_List_List*Cyc_global_options[51U]={(struct Cyc_List_List*)& Cyc_opt1,(struct Cyc_List_List*)& Cyc_opt2,(struct Cyc_List_List*)& Cyc_opt3,(struct Cyc_List_List*)& Cyc_opt4,(struct Cyc_List_List*)& Cyc_opt7,(struct Cyc_List_List*)& Cyc_opt8,(struct Cyc_List_List*)& Cyc_opt9,(struct Cyc_List_List*)& Cyc_opt10,(struct Cyc_List_List*)& Cyc_opt11,(struct Cyc_List_List*)& Cyc_opt12,(struct Cyc_List_List*)& Cyc_opt13,(struct Cyc_List_List*)& Cyc_opt14,(struct Cyc_List_List*)& Cyc_opt15,(struct Cyc_List_List*)& Cyc_opt16,(struct Cyc_List_List*)& Cyc_opt17,(struct Cyc_List_List*)& Cyc_opt18,(struct Cyc_List_List*)& Cyc_opt19,(struct Cyc_List_List*)& Cyc_opt20,(struct Cyc_List_List*)& Cyc_opt21,(struct Cyc_List_List*)& Cyc_opt22,(struct Cyc_List_List*)& Cyc_opt23,(struct Cyc_List_List*)& Cyc_opt24,(struct Cyc_List_List*)& Cyc_opt25,(struct Cyc_List_List*)& Cyc_opt26,(struct Cyc_List_List*)& Cyc_opt28,(struct Cyc_List_List*)& Cyc_opt29,(struct Cyc_List_List*)& Cyc_opt30,(struct Cyc_List_List*)& Cyc_opt31,(struct Cyc_List_List*)& Cyc_opt32,(struct Cyc_List_List*)& Cyc_opt33,(struct Cyc_List_List*)& Cyc_opt34,(struct Cyc_List_List*)& Cyc_opt35,(struct Cyc_List_List*)& Cyc_opt36,(struct Cyc_List_List*)& Cyc_opt37,(struct Cyc_List_List*)& Cyc_opt38,(struct Cyc_List_List*)& Cyc_opt39,(struct Cyc_List_List*)& Cyc_opt40,(struct Cyc_List_List*)& Cyc_opt41,(struct Cyc_List_List*)& Cyc_opt42,(struct Cyc_List_List*)& Cyc_opt43,(struct Cyc_List_List*)& Cyc_opt44,(struct Cyc_List_List*)& Cyc_opt45,(struct Cyc_List_List*)& Cyc_opt46,(struct Cyc_List_List*)& Cyc_opt47,(struct Cyc_List_List*)& Cyc_opt48,(struct Cyc_List_List*)& Cyc_opt49,(struct Cyc_List_List*)& Cyc_opt50,(struct Cyc_List_List*)& Cyc_opt51,(struct Cyc_List_List*)& Cyc_opt52,(struct Cyc_List_List*)& Cyc_opt53,(struct Cyc_List_List*)& Cyc_opt54};
# 475
void Cyc_print_options (void){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;struct _fat_ptr _T2;_T0= Cyc_global_options;_T1= _T0[0U];_T2= _tag_fat("<program.cyc>",sizeof(char),14U);Cyc_Arg_usage(_T1,_T2);}static void Cyc_add_other(struct _fat_ptr);static void Cyc_add_other__entry(const struct _CycFn*self,struct _fat_ptr a0){Cyc_add_other(a0);}static const struct _CycFn Cyc_add_other__fn={(void(*)(void))Cyc_add_other__entry,(void(*)(void))Cyc_add_other};static _Bool Cyc_add_other_flag(struct _fat_ptr);static void*Cyc_add_other_flag__entry(const struct _CycFn*self,struct _fat_ptr a0){return(void*)((intptr_t)Cyc_add_other_flag(a0));}static const struct _CycFn Cyc_add_other_flag__fn={(void(*)(void))Cyc_add_other_flag__entry,(void(*)(void))Cyc_add_other_flag};struct _try_envDC{int exit;int ret;};static void _try_bodyDC(void*env_void){void*_T0;struct Cyc_List_List*_T1;void*_T2;struct _fat_ptr*_T3;struct _fat_ptr _T4;_Bool _T5;struct _try_envDC*_T6;struct _try_envDC*_T7;struct Cyc_List_List*_T8;_T0= env_void;{struct _try_envDC*env=(struct _try_envDC*)_T0;{
# 507
struct Cyc_List_List*l=Cyc_List_rev(Cyc_cyclone_files);_TL4B: if(l!=0)goto _TL49;else{goto _TL4A;}
_TL49: _T1= l;_T2= _T1->hd;_T3= (struct _fat_ptr*)_T2;_T4= *_T3;Cyc_process_file(_T4);_T5= Cyc_compile_failure;
if(!_T5)goto _TL4C;{int _T9=1;_npop_handler(0);_T6= env;_T6->ret= _T9;_T7= env;_T7->exit= 1;return;}_TL4C: _T8= l;
# 507
l= _T8->tl;goto _TL4B;_TL4A:;}_pop_handler();}}
# 478
int Cyc_main(int argc,struct _fat_ptr argv){int _T0;size_t _T1;struct Cyc_List_List**_T2;int _T3;size_t _T4;struct Cyc_List_List*_T5;struct Cyc_List_List**_T6;int _T7;size_t _T8;struct Cyc_List_List**_T9;struct Cyc_List_List*_TA;const struct _CycFn*_TB;const struct _CycFn*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc___cycFILE*_TF;struct _fat_ptr _T10;struct _fat_ptr _T11;_Bool _T12;struct _fat_ptr _T13;struct _fat_ptr _T14;struct _fat_ptr _T15;struct Cyc_List_List*_T16;struct Cyc___cycFILE*_T17;int _T18;_Bool _T19;void(*_T1A)(void*env_void);struct _try_envDC*_T1B;int _T1C;void*_T1D;_Bool _T1E;int _T1F;int _T20;int _T21;_Bool _T22;
# 481
struct _fat_ptr optstring=_tag_fat("Options:",sizeof(char),9U);{
# 483
int i=1;_TL51: _T0= i;_T1= (size_t)_T0;if(_T1 < 51U)goto _TL4F;else{goto _TL50;}
_TL4F: _T2= Cyc_global_options;_T3= i - 1;_T4= (size_t)_T3;_T5= _T2[_T4];_T6= Cyc_global_options;_T7= i;_T8= (size_t)_T7;_T5->tl= _T6[_T8];
# 483
i= i + 1;goto _TL51;_TL50:;}_T9= Cyc_global_options;{
# 485
struct Cyc_List_List*options=_T9[0U];
# 488
Cyc_Arg_current= (size_t)0U;_TA= options;_TB= & Cyc_add_other__fn;_TC= & Cyc_add_other_flag__fn;_TD= optstring;_TE= argv;
Cyc_Arg_parse(_TA,_TB,_TC,_TD,_TE);
Cyc_Warn_flush_context(Cyc_options_diag);
if(Cyc_cyclone_files!=0)goto _TL52;_TF= Cyc_stderr;_T10= 
_tag_fat("missing file\n",sizeof(char),14U);_T11= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_TF,_T10,_T11);
exit(1);goto _TL53;_TL52: _TL53: _T12= Cyc_bound_solve_r;
# 496
if(!_T12)goto _TL54;_T13= Cyc_output_file;_T14= 
_tag_fat("wb",sizeof(char),3U);_T15= _tag_fat("output file",sizeof(char),12U);{struct Cyc___cycFILE*out=Cyc_try_file_open(_T13,_T14,_T15);
if(out!=0)goto _TL56;
return 1;_TL56: _T16= 
Cyc_List_rev(Cyc_cyclone_files);_T17= out;{_Bool ok=Cyc_Bounds_solve_summaries(_T16,_T17);
Cyc_file_close(out);_T19= ok;
if(!_T19)goto _TL58;_T18= 0;goto _TL59;_TL58: _T18= 1;_TL59: return _T18;}}_TL54:{struct _try_envDC _T23;_T23.exit= 0;_T1A= _try_bodyDC;_T1B= & _T23;_T1C= _cyc_try(_T1A,_T1B);if(!_T1C)goto _TL5A;_T1D= Cyc_Core_get_exn_thrown();{void*_T24=(void*)_T1D;void*_T25;_T25= _T24;{void*x=_T25;_T1E= Cyc_compile_failure;
# 514
if(!_T1E)goto _TL5C;
return 1;_TL5C:
 Cyc_Core_rethrow(x);};}goto _TL5B;_TL5A: _T1F= _T23.exit;if(_T1F!=1)goto _TL5E;_T20= _T23.ret;return _T20;_TL5E: _TL5B:;}_T22= Cyc_compile_failure;
# 519
if(!_T22)goto _TL60;_T21= 1;goto _TL61;_TL60: _T21= 0;_TL61: return _T21;}}
