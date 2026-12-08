#include <cyc_include.h>
 struct Cyc_Core_DynamicRegion;
# 329 "./cyclone/library/std/core.h"
void Cyc_Core_rethrow(void*);
# 333
const char*Cyc_Core_get_exn_name(void*);
# 335
const char*Cyc_Core_get_exn_filename (void);
# 342
int Cyc_Core_get_exn_lineno (void);struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 179 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);struct Cyc_Fn_Function{const struct _CycFn*f;void*env;};
# 55 "./cyclone/library/std/position.h"
extern struct Cyc_Fn_Function*Cyc_Position_set_resolver(struct Cyc_Fn_Function*);struct Cyc_Session_Session;struct Cyc_Absyn_Tvar;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc___cycFILE;
# 52 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 74
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 87
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 99
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 269
extern void Cyc_file_close(struct Cyc___cycFILE*);struct Cyc_timeval{long tv_sec;long tv_usec;};struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_AssnDef_Tables;struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 145
extern int Cyc_fflush(struct Cyc___cycFILE*);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 360
extern void Cyc_file_close(struct Cyc___cycFILE*);
# 27 "cyclone/library/compiler/bounds.h"
void Cyc_Bounds_resolve_all(struct Cyc_Session_Session*);
# 50
void Cyc_Bounds_apply_solution(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 29 "cyclone/library/compiler/warn.h"
enum Cyc_Warn_Severity{Cyc_Warn_Warning =0U,Cyc_Warn_Error =1U};struct Cyc_Warn_Diagnostic{enum Cyc_Warn_Severity severity;unsigned loc;struct _fat_ptr msg;struct _fat_ptr name;struct _fat_ptr note;_Bool printed;};struct Cyc_Warn_Context;
# 109 "cyclone/library/compiler/warn.h"
struct Cyc_Warn_Context*Cyc_Warn_new_context(_Bool);
# 111
struct Cyc_Warn_Context*Cyc_Warn_set_context(struct Cyc_Warn_Context*);
# 115
struct Cyc_List_List*Cyc_Warn_diagnostics(struct Cyc_Warn_Context*);
# 124
unsigned Cyc_Warn_num_errors(struct Cyc_Warn_Context*);struct _tuple13{void*f0;void*f1;};struct Cyc_Session_Session{struct Cyc_Warn_Context*diag;int evars;int cvars;int tvars;int tvar_ids;int alias_vars;int cast_temps;int logic_vars;int allocs;struct Cyc_List_List*bound_vars;struct Cyc_List_List*bound_flows;struct Cyc_List_List*bound_headers;struct Cyc_Hashtable_Table*bound_solution;struct Cyc_AssnDef_Tables*prover;struct Cyc_Hashtable_Table*fn_ens_info;struct _tuple13 unify_types;const char*unify_reason;struct Cyc_Absyn_Tvar*curr_rgn;struct Cyc_List_List*by_ref_tvars;};
# 69 "cyclone/library/compiler/session.h"
struct Cyc_Session_Session*Cyc_Session_new_session(struct Cyc_Warn_Context*);struct Cyc_Lex_Lines;
# 19 "cyclone/library/compiler/lex.h"
struct Cyc_Lex_Lines*Cyc_Lex_new_lines (void);struct _tuple14{struct _fat_ptr f0;unsigned f1;};
# 23
struct _tuple14 Cyc_Lex_xlate_pos(struct Cyc_Lex_Lines*,unsigned);
# 25
struct Cyc_Fn_Function*Cyc_Lex_resolver(struct Cyc_Lex_Lines*);struct _tuple15{void*f0;const char*f1;int f2;};struct Cyc_Compile_State{struct Cyc_Session_Session*session;struct Cyc_Lex_Lines*lines;struct Cyc_Fn_Function*places;_Bool failed;_Bool quiet;struct _tuple15*uncaught;};struct Cyc_Compile_Options{_Bool shake;_Bool vcgen;_Bool lower;_Bool seq_c;_Bool bound_summary;};
# 60 "cyclone/library/compiler/compile.h"
extern const struct Cyc_Compile_Options Cyc_Compile_default_options;struct Cyc_Compile_Report{enum Cyc_Warn_Severity severity;unsigned line;struct _fat_ptr name;struct _fat_ptr msg;struct _fat_ptr note;};struct Cyc_Compile_Check{struct Cyc_List_List*reports;const char*crash;};
# 35 "cyclone/library/compiler/binding.h"
void Cyc_Binding_resolve_all(struct Cyc_Session_Session*,struct Cyc_List_List*);struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;struct Cyc_List_List*sized_uses;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_Session_Session*sess;struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;_Bool allow_valueof: 1;_Bool in_extern_c_include: 1;_Bool in_tempest: 1;_Bool tempest_generalize: 1;_Bool in_extern_c_inc_repeat: 1;};
# 73 "cyclone/library/compiler/tcenv.h"
struct Cyc_Tcenv_Tenv*Cyc_Tcenv_tc_init(struct Cyc_Session_Session*);
# 38 "cyclone/library/compiler/currgn.h"
void Cyc_CurRgn_adjust_all(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 28 "cyclone/library/compiler/flags.h"
extern _Bool Cyc_Flags_verbose;
# 40
extern _Bool Cyc_Flags_interproc;
# 74
enum Cyc_Flags_Cyclone_Passes{Cyc_Flags_Cpp =0U,Cyc_Flags_Parsing =1U,Cyc_Flags_Binding =2U,Cyc_Flags_CurrentRegion =3U,Cyc_Flags_TypeChecking =4U,Cyc_Flags_Jumps =5U,Cyc_Flags_FlowAnalysis =6U,Cyc_Flags_VCGen =7U,Cyc_Flags_CheckInsertion =8U,Cyc_Flags_Toc =9U,Cyc_Flags_AggregateRemoval =10U,Cyc_Flags_LabelRemoval =11U,Cyc_Flags_TempRename =12U,Cyc_Flags_CastRemoval =13U,Cyc_Flags_EvalOrder =14U,Cyc_Flags_AllPasses =15U};
# 92
extern enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass;struct Cyc_JumpAnalysis_Jump_Anal_Result{struct Cyc_Hashtable_Table*pop_tables;struct Cyc_Hashtable_Table*succ_tables;struct Cyc_Hashtable_Table*pat_pop_tables;};
# 47 "cyclone/library/compiler/jump_analysis.h"
struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_JumpAnalysis_jump_analysis(struct Cyc_Session_Session*,struct Cyc_List_List*);
# 40 "cyclone/library/compiler/insert_checks.h"
void Cyc_InsertChecks_insert_checks(struct Cyc_Session_Session*,struct Cyc_List_List*,struct Cyc_JumpAnalysis_Jump_Anal_Result*,_Bool);
# 29 "cyclone/library/compiler/low_treeshake.h"
struct Cyc_List_List*Cyc_LowTreeShake_shake(struct Cyc_List_List*);struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;size_t num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_Session_Session*sess;struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;unsigned lower_labels;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;_Bool c_fn_ptrs;void*fn_value_type_cache;};
# 123 "cyclone/library/compiler/toc.h"
struct Cyc_List_List*Cyc_Toc_toc(struct Cyc_Toc_TocContext*,struct Cyc_Hashtable_Table*,struct Cyc_List_List*);
# 143
struct Cyc_Toc_TocContext*Cyc_Toc_Toc_Ctx_create(struct Cyc_Session_Session*);
void Cyc_Toc_Toc_Ctx_destroy(struct Cyc_Toc_TocContext*);
# 33 "cyclone/library/compiler/lower.h"
extern struct Cyc_List_List*Cyc_Lower_lower(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);
# 32 "cyclone/library/compiler/new_control_flow.h"
void Cyc_NewControlFlow_cf_check(struct Cyc_Session_Session*,struct Cyc_JumpAnalysis_Jump_Anal_Result*,struct Cyc_List_List*);
# 27 "cyclone/library/compiler/parse.h"
struct Cyc_List_List*Cyc_Parse_parse_file(struct Cyc_Session_Session*,struct Cyc_Lex_Lines*,_Bool,struct Cyc___cycFILE*);
# 31
struct Cyc_List_List*Cyc_Parse_parse_string(struct Cyc_Session_Session*,struct Cyc_Lex_Lines*,struct _fat_ptr);extern char Cyc_Parse_Exit[5U];
# 27 "cyclone/library/compiler/remove_aggregates.h"
struct Cyc_List_List*Cyc_RemoveAggrs_remove_aggrs(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);
# 29 "cyclone/library/compiler/remove_casts.h"
struct Cyc_List_List*Cyc_RemoveCasts_remove_casts(struct Cyc_List_List*);
# 25 "cyclone/library/compiler/remove_labels.h"
struct Cyc_List_List*Cyc_RemoveLabels_remove_unused_labels(struct Cyc_List_List*);
# 29 "cyclone/library/compiler/rename_temps.h"
struct Cyc_List_List*Cyc_RenameTemps_rename(struct Cyc_List_List*);struct Cyc_Tc_TcContext{struct Cyc_Session_Session*sess;_Bool debug;struct _fat_ptr tc_msg;int stmt_temps;int override_tvars;};
# 40 "cyclone/library/compiler/tc.h"
struct Cyc_Tc_TcContext*Cyc_Tc_tc_init(struct Cyc_Session_Session*);
# 42
void Cyc_Tc_tc(struct Cyc_Tc_TcContext*,struct Cyc_Tcenv_Tenv*,_Bool,struct Cyc_List_List*);
# 46
struct Cyc_List_List*Cyc_Tc_treeshake(struct Cyc_Tcenv_Tenv*,struct Cyc_List_List*);
# 28 "cyclone/library/compiler/toseqc.h"
extern struct Cyc_List_List*Cyc_Toseqc_toseqc(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);struct Cyc_timezone{int tz_minuteswest;int tz_dsttime;};
# 103 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/sys/time.h"
extern int Cyc_gettimeofday(struct Cyc_timeval*,struct Cyc_timezone*);
# 51 "cyclone/library/compiler/compile.cyc"
const struct Cyc_Compile_Options Cyc_Compile_default_options={(_Bool)1,(_Bool)1,(_Bool)1,(_Bool)1,(_Bool)0};
# 54
struct Cyc_Compile_State*Cyc_Compile_new_state(_Bool quiet){struct Cyc_Compile_State*_T0;int _T1;_Bool _T2;struct Cyc_Warn_Context*_T3;
struct Cyc_Lex_Lines*lines=Cyc_Lex_new_lines();{struct Cyc_Compile_State*_T4=_cycalloc(sizeof(struct Cyc_Compile_State));_T1= !quiet;_T2= (_Bool)_T1;_T3= 
Cyc_Warn_new_context(_T2);({__typeof__(Cyc_Session_new_session(_T3))_T5=Cyc_Session_new_session(_T3);_T4->session= _T5;});
_T4->lines= lines;
({__typeof__(Cyc_Lex_resolver(lines))_T5=Cyc_Lex_resolver(lines);_T4->places= _T5;});
_T4->failed= (_Bool)0;
_T4->quiet= quiet;
_T4->uncaught= 0;_T0= (struct Cyc_Compile_State*)_T4;}
# 56
return _T0;}
# 64
extern void CYCALLOCPROFILE_mark(const char*);
# 68
static struct Cyc_timeval Cyc_Compile_now (void){struct Cyc_timeval*_T0;struct Cyc_timeval*_T1;struct Cyc_timeval _T2;
struct Cyc_timeval tv;_T0= & tv;_T1= (struct Cyc_timeval*)_T0;
Cyc_gettimeofday(_T1,0);_T2= tv;
return _T2;}struct _tuple15;struct _try_env6{int exit;void**v0;const struct _CycFn**v1;void**v2;struct Cyc_List_List**v3;};static void _try_body6(void*env_void){void*_T0;struct _try_env6*_T1;void**_T2;void*_T3;struct _try_env6*_T4;const struct _CycFn**_T5;void(*_T6)(void);void*(*_T7)(const struct _CycFn*self,void*,void*);struct _try_env6*_T8;void**_T9;void*_TA;struct _try_env6*_TB;struct Cyc_List_List**_TC;struct Cyc_List_List*_TD;void*_TE;_T0= env_void;{struct _try_env6*env=(struct _try_env6*)_T0;_T1= env;_T2= _T1->v0;_T4= env;_T5= _T4->v1;{const struct _CycFn*_TF=*_T5;_T6= _TF->call;_T7= (void*(*)(const struct _CycFn*self,void*,void*))_T6;_T8= env;_T9= _T8->v2;_TA= *_T9;_TB= env;_TC= _TB->v3;_TD= *_TC;_TE= (void*)_TD;_T3= _T7(_TF,_TA,_TE);}
# 84
*_T2= _T3;_pop_handler();}}
# 74
void*Cyc_Compile_stage(struct Cyc_Compile_State*st,struct _fat_ptr stage_name,struct Cyc_List_List*tds,const struct _CycFn*f,void*env,void*onfail){struct _fat_ptr _T0;unsigned char*_T1;const char*_T2;_Bool _T3;struct Cyc_Compile_State*_T4;struct Cyc_Session_Session*_T5;struct Cyc_Warn_Context*_T6;struct Cyc_Compile_State*_T7;struct Cyc_Fn_Function*_T8;void(*_T9)(void*env_void);struct _try_env6*_TA;int _TB;void*_TC;struct Cyc_Compile_State*_TD;struct Cyc_Session_Session*_TE;struct Cyc_Warn_Context*_TF;unsigned _T10;struct Cyc_Compile_State*_T11;struct Cyc_Compile_State*_T12;_Bool _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct Cyc___cycFILE*_T15;struct _fat_ptr _T16;struct _fat_ptr _T17;struct Cyc_Compile_State*_T18;struct _tuple15*_T19;struct Cyc_Compile_State*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Warn_Context*_T1C;unsigned _T1D;struct Cyc_Compile_State*_T1E;struct Cyc_Compile_State*_T1F;_Bool _T20;void*_T21;struct Cyc_Compile_State*_T22;_Bool _T23;struct Cyc___cycFILE*_T24;struct _fat_ptr _T25;struct _fat_ptr _T26;_Bool _T27;struct Cyc_String_pa_PrintArg_struct _T28;struct Cyc___cycFILE*_T29;struct _fat_ptr _T2A;struct _fat_ptr _T2B;struct Cyc_timeval _T2C;long _T2D;struct Cyc_timeval _T2E;long _T2F;struct Cyc_timeval _T30;long _T31;struct Cyc_Int_pa_PrintArg_struct _T32;struct Cyc_timeval _T33;struct Cyc_Int_pa_PrintArg_struct _T34;struct Cyc_timeval _T35;struct Cyc___cycFILE*_T36;struct _fat_ptr _T37;struct _fat_ptr _T38;void*_T39;_T0= stage_name;_T1= _untag_fat_ptr_check_bound(_T0,sizeof(char),1U);_T2= (const char*)_T1;
# 76
CYCALLOCPROFILE_mark(_T2);{
struct Cyc_timeval start;struct Cyc_timeval end;_T3= Cyc_Flags_verbose;
if(!_T3)goto _TL0;
start= Cyc_Compile_now();goto _TL1;_TL0: _TL1: _T4= st;_T5= _T4->session;_T6= _T5->diag;{
# 81
struct Cyc_Warn_Context*outer=Cyc_Warn_set_context(_T6);_T7= st;_T8= _T7->places;{
struct Cyc_Fn_Function*outer_places=Cyc_Position_set_resolver(_T8);
void*ans;{struct _try_env6 _T3A;_T3A.exit= 0;_T3A.v0= & ans;_T3A.v1= & f;_T3A.v2= & env;_T3A.v3= & tds;_T9= _try_body6;_TA= & _T3A;_TB= _cyc_try(_T9,_TA);if(!_TB)goto _TL2;_TC= Cyc_Core_get_exn_thrown();{void*_T3B=(void*)_TC;void*_T3C;_T3C= _T3B;{void*x=_T3C;
# 87
ans= onfail;_TD= st;_TE= _TD->session;_TF= _TE->diag;_T10= 
Cyc_Warn_num_errors(_TF);if(_T10 <= 0U)goto _TL4;goto _LL0;_TL4: _T11= st;
# 90
_T11->failed= (_Bool)1;_T12= st;_T13= _T12->quiet;
if(_T13)goto _TL6;else{goto _TL8;}
_TL8:{struct Cyc_String_pa_PrintArg_struct _T3D;_T3D.tag= 0;_T3D.f1= stage_name;_T14= _T3D;}{struct Cyc_String_pa_PrintArg_struct _T3D=_T14;void*_T3E[1];_T3E[0]= & _T3D;_T15= Cyc_stderr;_T16= _tag_fat("COMPILER STAGE %s (unexpected exception)\n",sizeof(char),42U);_T17= _tag_fat(_T3E,sizeof(void*),1);Cyc_fprintf(_T15,_T16,_T17);}goto _TL7;_TL6: _TL7: _T18= st;{struct _tuple15*_T3D=_cycalloc(sizeof(struct _tuple15));
_T3D->f0= x;({__typeof__(Cyc_Core_get_exn_filename())_T3E=Cyc_Core_get_exn_filename();_T3D->f1= _T3E;});({__typeof__(Cyc_Core_get_exn_lineno())_T3E=Cyc_Core_get_exn_lineno();_T3D->f2= _T3E;});_T19= (struct _tuple15*)_T3D;}_T18->uncaught= _T19;goto _LL0;}_LL0:;}goto _TL3;_TL2: _TL3:;}_T1A= st;_T1B= _T1A->session;_T1C= _T1B->diag;_T1D= 
# 96
Cyc_Warn_num_errors(_T1C);if(_T1D <= 0U)goto _TL9;_T1E= st;
_T1E->failed= (_Bool)1;goto _TLA;_TL9: _TLA:
 Cyc_Warn_set_context(outer);
Cyc_Position_set_resolver(outer_places);_T1F= st;_T20= _T1F->quiet;
if(!_T20)goto _TLB;_T21= ans;
return _T21;_TLB: _T22= st;_T23= _T22->failed;
if(!_T23)goto _TLD;_T24= Cyc_stderr;_T25= 
_tag_fat("\nCOMPILATION FAILED!\n",sizeof(char),22U);_T26= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T24,_T25,_T26);
Cyc_fflush(Cyc_stderr);goto _TLE;
_TLD: _T27= Cyc_Flags_verbose;if(!_T27)goto _TLF;{struct Cyc_String_pa_PrintArg_struct _T3A;_T3A.tag= 0;
_T3A.f1= stage_name;_T28= _T3A;}{struct Cyc_String_pa_PrintArg_struct _T3A=_T28;void*_T3B[1];_T3B[0]= & _T3A;_T29= Cyc_stderr;_T2A= _tag_fat("%s completed ",sizeof(char),14U);_T2B= _tag_fat(_T3B,sizeof(void*),1);Cyc_fprintf(_T29,_T2A,_T2B);}
end= Cyc_Compile_now();_T2C= start;_T2D= _T2C.tv_sec;
end.tv_sec= end.tv_sec - _T2D;_T2E= start;_T2F= _T2E.tv_usec;
end.tv_usec= end.tv_usec - _T2F;_T30= end;_T31= _T30.tv_usec;
if(_T31 >= 0L)goto _TL11;
end.tv_usec= end.tv_usec + 1000000L;
end.tv_sec= end.tv_sec + -1;goto _TL12;_TL11: _TL12:{struct Cyc_Int_pa_PrintArg_struct _T3A;_T3A.tag= 1;_T33= end;
# 114
_T3A.f1= _T33.tv_sec;_T32= _T3A;}{struct Cyc_Int_pa_PrintArg_struct _T3A=_T32;{struct Cyc_Int_pa_PrintArg_struct _T3B;_T3B.tag= 1;_T35= end;_T3B.f1= _T35.tv_usec;_T34= _T3B;}{struct Cyc_Int_pa_PrintArg_struct _T3B=_T34;void*_T3C[2];_T3C[0]= & _T3A;_T3C[1]= & _T3B;_T36= Cyc_stderr;_T37= _tag_fat("(%ld.%06ld secs)\n",sizeof(char),18U);_T38= _tag_fat(_T3C,sizeof(void*),2);Cyc_fprintf(_T36,_T37,_T38);}}
Cyc_fflush(Cyc_stderr);goto _TL10;_TLF: _TL10: _TLE: _T39= ans;
# 117
return _T39;}}}}struct _tuple17{struct Cyc_Compile_State*f0;struct Cyc___cycFILE*f1;};struct _try_env16{int exit;struct Cyc_List_List**v0;struct Cyc_Compile_State**v1;struct Cyc___cycFILE**v2;};static void _try_body16(void*env_void){void*_T0;struct _try_env16*_T1;struct Cyc_List_List**_T2;struct _try_env16*_T3;struct Cyc_Compile_State**_T4;struct Cyc_Compile_State*_T5;struct Cyc_Session_Session*_T6;struct _try_env16*_T7;struct Cyc_Compile_State**_T8;struct Cyc_Compile_State*_T9;struct Cyc_Lex_Lines*_TA;_Bool _TB;struct _try_env16*_TC;struct Cyc___cycFILE**_TD;struct Cyc___cycFILE*_TE;struct _try_env16*_TF;struct Cyc___cycFILE**_T10;struct Cyc___cycFILE*_T11;_T0= env_void;{struct _try_env16*env=(struct _try_env16*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= _T5->session;_T7= env;_T8= _T7->v1;_T9= *_T8;_TA= _T9->lines;_TB= (_Bool)1;_TC= env;_TD= _TC->v2;_TE= *_TD;
# 125
({__typeof__(Cyc_Parse_parse_file(_T6,_TA,_TB,_TE))_T12=Cyc_Parse_parse_file(_T6,_TA,_TB,_TE);*_T2= _T12;});_TF= env;_T10= _TF->v2;_T11= *_T10;
Cyc_file_close(_T11);_pop_handler();}}
# 120
static struct Cyc_List_List*Cyc_Compile_do_parse_file(struct _tuple17*env,struct Cyc_List_List*ignore){struct _tuple17*_T0;void(*_T1)(void*env_void);struct _try_env16*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;struct Cyc_Compile_State*_T8;struct Cyc_List_List*_T9;struct Cyc___cycFILE*_TA;struct Cyc_Compile_State*_TB;_T0= env;{struct _tuple17 _TC=*_T0;_TB= _TC.f0;_TA= _TC.f1;}{struct Cyc_Compile_State*st=_TB;struct Cyc___cycFILE*f=_TA;
# 123
struct Cyc_List_List*ans=0;{struct _try_env16 _TC;_TC.exit= 0;_TC.v0= & ans;_TC.v1= & st;_TC.v2= & f;_T1= _try_body16;_T2= & _TC;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL13;_T4= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T4;void*_TE;_T5= (char**)_TD;_T6= *_T5;_T7= Cyc_Parse_Exit;if(_T6!=_T7)goto _TL15;
# 129
Cyc_file_close(f);_T8= st;
_T8->failed= (_Bool)1;goto _LL3;_TL15: _TE= _TD;{void*e=_TE;
# 133
Cyc_file_close(f);
Cyc_Core_rethrow(e);}_LL3:;}goto _TL14;_TL13: _TL14:;}_T9= ans;
# 136
return _T9;}}struct _tuple18{struct Cyc_Compile_State*f0;struct _fat_ptr f1;};struct _try_env1D{int exit;struct Cyc_List_List**v0;struct Cyc_Compile_State**v1;struct _fat_ptr*v2;};static void _try_body1D(void*env_void){void*_T0;struct _try_env1D*_T1;struct Cyc_List_List**_T2;struct _try_env1D*_T3;struct Cyc_Compile_State**_T4;struct Cyc_Compile_State*_T5;struct Cyc_Session_Session*_T6;struct _try_env1D*_T7;struct Cyc_Compile_State**_T8;struct Cyc_Compile_State*_T9;struct Cyc_Lex_Lines*_TA;struct _try_env1D*_TB;struct _fat_ptr*_TC;struct _fat_ptr _TD;_T0= env_void;{struct _try_env1D*env=(struct _try_env1D*)_T0;_T1= env;_T2= _T1->v0;_T3= env;_T4= _T3->v1;_T5= *_T4;_T6= _T5->session;_T7= env;_T8= _T7->v1;_T9= *_T8;_TA= _T9->lines;_TB= env;_TC= _TB->v2;_TD= *_TC;
# 144
({__typeof__(Cyc_Parse_parse_string(_T6,_TA,_TD))_TE=Cyc_Parse_parse_string(_T6,_TA,_TD);*_T2= _TE;});_pop_handler();}}
# 139
static struct Cyc_List_List*Cyc_Compile_do_parse_string(struct _tuple18*env,struct Cyc_List_List*ignore){struct _tuple18*_T0;void(*_T1)(void*env_void);struct _try_env1D*_T2;int _T3;void*_T4;char**_T5;char*_T6;char*_T7;struct Cyc_Compile_State*_T8;struct Cyc_List_List*_T9;struct _fat_ptr _TA;struct Cyc_Compile_State*_TB;_T0= env;{struct _tuple18 _TC=*_T0;_TB= _TC.f0;_TA= _TC.f1;}{struct Cyc_Compile_State*st=_TB;struct _fat_ptr source=_TA;
# 142
struct Cyc_List_List*ans=0;{struct _try_env1D _TC;_TC.exit= 0;_TC.v0= & ans;_TC.v1= & st;_TC.v2= & source;_T1= _try_body1D;_T2= & _TC;_T3= _cyc_try(_T1,_T2);if(!_T3)goto _TL17;_T4= Cyc_Core_get_exn_thrown();{void*_TD=(void*)_T4;void*_TE;_T5= (char**)_TD;_T6= *_T5;_T7= Cyc_Parse_Exit;if(_T6!=_T7)goto _TL19;_T8= st;
# 147
_T8->failed= (_Bool)1;goto _LL3;_TL19: _TE= _TD;{void*exn=_TE;_rethrow(exn);}_LL3:;}goto _TL18;_TL17: _TL18:;}_T9= ans;
# 150
return _T9;}}struct _tuple17;static struct Cyc_List_List*Cyc_Compile_do_parse_file(struct _tuple17*,struct Cyc_List_List*);static void*Cyc_Compile_do_parse_file__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_parse_file((struct _tuple17*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_parse_file__fn={(void(*)(void))Cyc_Compile_do_parse_file__entry,(void(*)(void))Cyc_Compile_do_parse_file};
# 153
struct Cyc_List_List*Cyc_Compile_parse_file(struct Cyc_Compile_State*st,struct Cyc___cycFILE*f){struct Cyc_Compile_State*_T0;struct _fat_ptr _T1;const struct _CycFn*_T2;struct _tuple17*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;_T0= st;_T1= 
_tag_fat("parsing",sizeof(char),8U);_T2= & Cyc_Compile_do_parse_file__fn;{struct _tuple17*_T8=_cycalloc(sizeof(struct _tuple17));_T8->f0= st;_T8->f1= f;_T3= (struct _tuple17*)_T8;}_T4= (void*)_T3;_T5= (void*)0;_T6= Cyc_Compile_stage(_T0,_T1,0,_T2,_T4,_T5);_T7= (struct Cyc_List_List*)_T6;return _T7;}struct _tuple18;static struct Cyc_List_List*Cyc_Compile_do_parse_string(struct _tuple18*,struct Cyc_List_List*);static void*Cyc_Compile_do_parse_string__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_parse_string((struct _tuple18*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_parse_string__fn={(void(*)(void))Cyc_Compile_do_parse_string__entry,(void(*)(void))Cyc_Compile_do_parse_string};
# 157
struct Cyc_List_List*Cyc_Compile_parse_string(struct Cyc_Compile_State*st,struct _fat_ptr source){struct Cyc_Compile_State*_T0;struct _fat_ptr _T1;const struct _CycFn*_T2;struct _tuple18*_T3;void*_T4;void*_T5;void*_T6;struct Cyc_List_List*_T7;_T0= st;_T1= 
_tag_fat("parsing",sizeof(char),8U);_T2= & Cyc_Compile_do_parse_string__fn;{struct _tuple18*_T8=_cycalloc(sizeof(struct _tuple18));_T8->f0= st;_T8->f1= source;_T3= (struct _tuple18*)_T8;}_T4= (void*)_T3;_T5= (void*)0;_T6= Cyc_Compile_stage(_T0,_T1,0,_T2,_T4,_T5);_T7= (struct Cyc_List_List*)_T6;return _T7;}
# 161
static _Bool Cyc_Compile_do_binding(struct Cyc_Compile_State*st,struct Cyc_List_List*tds){struct Cyc_Compile_State*_T0;struct Cyc_Session_Session*_T1;struct Cyc_List_List*_T2;_Bool _T3;_T0= st;_T1= _T0->session;_T2= tds;
Cyc_Binding_resolve_all(_T1,_T2);_T3= (_Bool)1;
return _T3;}
# 166
static _Bool Cyc_Compile_do_adjust(struct Cyc_Compile_State*st,struct Cyc_List_List*tds){struct Cyc_Compile_State*_T0;struct Cyc_Session_Session*_T1;struct Cyc_List_List*_T2;_Bool _T3;_T0= st;_T1= _T0->session;_T2= tds;
Cyc_CurRgn_adjust_all(_T1,_T2);_T3= (_Bool)1;
return _T3;}
# 171
static _Bool Cyc_Compile_do_solution(struct Cyc_Compile_State*st,struct Cyc_List_List*tds){struct Cyc_Compile_State*_T0;struct Cyc_Session_Session*_T1;struct Cyc_List_List*_T2;_Bool _T3;_T0= st;_T1= _T0->session;_T2= tds;
Cyc_Bounds_apply_solution(_T1,_T2);_T3= (_Bool)1;
return _T3;}
# 176
static _Bool Cyc_Compile_do_infer(struct Cyc_Compile_State*st,struct Cyc_List_List*tds){struct Cyc_Compile_State*_T0;struct Cyc_Session_Session*_T1;_Bool _T2;_T0= st;_T1= _T0->session;
Cyc_Bounds_resolve_all(_T1);_T2= (_Bool)1;
return _T2;}struct _tuple19{struct Cyc_Tcenv_Tenv*f0;_Bool f1;};
# 181
static struct Cyc_List_List*Cyc_Compile_do_typecheck(struct _tuple19*env,struct Cyc_List_List*tds){struct _tuple19*_T0;struct Cyc_Tcenv_Tenv*_T1;struct Cyc_Session_Session*_T2;struct Cyc_Tc_TcContext*_T3;struct Cyc_Tcenv_Tenv*_T4;_Bool _T5;struct Cyc_List_List*_T6;_Bool _T7;struct Cyc_List_List*_T8;_Bool _T9;struct Cyc_Tcenv_Tenv*_TA;_T0= env;{struct _tuple19 _TB=*_T0;_TA= _TB.f0;_T9= _TB.f1;}{struct Cyc_Tcenv_Tenv*te=_TA;_Bool shake=_T9;_T1= te;_T2= _T1->sess;{
# 184
struct Cyc_Tc_TcContext*ctx=Cyc_Tc_tc_init(_T2);_T3= ctx;_T4= te;_T5= (_Bool)1;_T6= tds;
Cyc_Tc_tc(_T3,_T4,_T5,_T6);_T7= shake;
if(!_T7)goto _TL1B;
tds= Cyc_Tc_treeshake(te,tds);goto _TL1C;_TL1B: _TL1C: _T8= tds;
return _T8;}}}
# 191
static struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_Compile_do_jumpanalysis(struct Cyc_Compile_State*st,struct Cyc_List_List*tds){struct Cyc_Compile_State*_T0;struct Cyc_Session_Session*_T1;struct Cyc_List_List*_T2;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T3;_T0= st;_T1= _T0->session;_T2= tds;_T3= 
Cyc_JumpAnalysis_jump_analysis(_T1,_T2);return _T3;}struct _tuple20{struct Cyc_Compile_State*f0;struct Cyc_JumpAnalysis_Jump_Anal_Result*f1;};
# 195
static struct Cyc_List_List*Cyc_Compile_do_cfcheck(struct _tuple20*env,struct Cyc_List_List*tds){struct _tuple20*_T0;struct Cyc_Compile_State*_T1;struct Cyc_Session_Session*_T2;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T6;struct Cyc_Compile_State*_T7;_T0= env;{struct _tuple20 _T8=*_T0;_T7= _T8.f0;_T6= _T8.f1;}{struct Cyc_Compile_State*st=_T7;struct Cyc_JumpAnalysis_Jump_Anal_Result*tables=_T6;_T1= st;_T2= _T1->session;_T3= tables;_T4= tds;
# 198
Cyc_NewControlFlow_cf_check(_T2,_T3,_T4);_T5= tds;
return _T5;}}struct _tuple21{struct Cyc_Compile_State*f0;struct Cyc_JumpAnalysis_Jump_Anal_Result*f1;_Bool f2;};
# 202
static _Bool Cyc_Compile_do_insert_checks(struct _tuple21*env,struct Cyc_List_List*tds){struct _tuple21*_T0;struct Cyc_Compile_State*_T1;struct Cyc_Session_Session*_T2;struct Cyc_List_List*_T3;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T4;_Bool _T5;_Bool _T6;_Bool _T7;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T8;struct Cyc_Compile_State*_T9;_T0= env;{struct _tuple21 _TA=*_T0;_T9= _TA.f0;_T8= _TA.f1;_T7= _TA.f2;}{struct Cyc_Compile_State*st=_T9;struct Cyc_JumpAnalysis_Jump_Anal_Result*tables=_T8;_Bool vcgen=_T7;_T1= st;_T2= _T1->session;_T3= tds;_T4= tables;_T5= vcgen;
# 205
Cyc_InsertChecks_insert_checks(_T2,_T3,_T4,_T5);_T6= (_Bool)1;
return _T6;}}struct _tuple22{struct Cyc_Toc_TocContext*f0;struct Cyc_Hashtable_Table*f1;};
# 209
static struct Cyc_List_List*Cyc_Compile_do_translate(struct _tuple22*env,struct Cyc_List_List*tds){struct _tuple22*_T0;struct Cyc_List_List*_T1;_T0= env;{
# 212
struct _tuple22 _T2=*_T0;struct Cyc_Hashtable_Table*_T3;struct Cyc_Toc_TocContext*_T4;_T4= _T2.f0;_T3= _T2.f1;{struct Cyc_Toc_TocContext*ctxt=_T4;struct Cyc_Hashtable_Table*pops=_T3;_T1= 
Cyc_Toc_toc(ctxt,pops,tds);return _T1;}}}
# 216
static struct Cyc_List_List*Cyc_Compile_do_removeaggrs(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
# 218
Cyc_RemoveAggrs_remove_aggrs(ctxt,tds);return _T0;}
# 221
static struct Cyc_List_List*Cyc_Compile_do_removelabs(_Bool ignore,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RemoveLabels_remove_unused_labels(tds);return _T0;}
# 225
static struct Cyc_List_List*Cyc_Compile_do_temprename(_Bool ignore,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RenameTemps_rename(tds);return _T0;}
# 229
static struct Cyc_List_List*Cyc_Compile_do_castremove(_Bool ignore,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_RemoveCasts_remove_casts(tds);return _T0;}
# 233
static struct Cyc_List_List*Cyc_Compile_do_lower(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_Lower_lower(ctxt,tds);return _T0;}
# 237
static struct Cyc_List_List*Cyc_Compile_do_toseqc(struct Cyc_Toc_TocContext*ctxt,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_T0= 
Cyc_Toseqc_toseqc(ctxt,tds);return _T0;}
# 241
static struct Cyc_List_List*Cyc_Compile_do_lowtreeshake(_Bool shake,struct Cyc_List_List*tds){struct Cyc_List_List*_T0;_Bool _T1;_T1= shake;
if(!_T1)goto _TL1D;_T0= Cyc_LowTreeShake_shake(tds);goto _TL1E;_TL1D: _T0= tds;_TL1E: return _T0;}static _Bool Cyc_Compile_do_binding(struct Cyc_Compile_State*,struct Cyc_List_List*);static void*Cyc_Compile_do_binding__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Compile_do_binding((struct Cyc_Compile_State*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_Compile_do_binding__fn={(void(*)(void))Cyc_Compile_do_binding__entry,(void(*)(void))Cyc_Compile_do_binding};static _Bool Cyc_Compile_do_adjust(struct Cyc_Compile_State*,struct Cyc_List_List*);static void*Cyc_Compile_do_adjust__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Compile_do_adjust((struct Cyc_Compile_State*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_Compile_do_adjust__fn={(void(*)(void))Cyc_Compile_do_adjust__entry,(void(*)(void))Cyc_Compile_do_adjust};struct _tuple19;static struct Cyc_List_List*Cyc_Compile_do_typecheck(struct _tuple19*,struct Cyc_List_List*);static void*Cyc_Compile_do_typecheck__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_typecheck((struct _tuple19*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_typecheck__fn={(void(*)(void))Cyc_Compile_do_typecheck__entry,(void(*)(void))Cyc_Compile_do_typecheck};static _Bool Cyc_Compile_do_solution(struct Cyc_Compile_State*,struct Cyc_List_List*);static void*Cyc_Compile_do_solution__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Compile_do_solution((struct Cyc_Compile_State*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_Compile_do_solution__fn={(void(*)(void))Cyc_Compile_do_solution__entry,(void(*)(void))Cyc_Compile_do_solution};static _Bool Cyc_Compile_do_infer(struct Cyc_Compile_State*,struct Cyc_List_List*);static void*Cyc_Compile_do_infer__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Compile_do_infer((struct Cyc_Compile_State*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_Compile_do_infer__fn={(void(*)(void))Cyc_Compile_do_infer__entry,(void(*)(void))Cyc_Compile_do_infer};static struct Cyc_JumpAnalysis_Jump_Anal_Result*Cyc_Compile_do_jumpanalysis(struct Cyc_Compile_State*,struct Cyc_List_List*);static void*Cyc_Compile_do_jumpanalysis__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_jumpanalysis((struct Cyc_Compile_State*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_jumpanalysis__fn={(void(*)(void))Cyc_Compile_do_jumpanalysis__entry,(void(*)(void))Cyc_Compile_do_jumpanalysis};struct _tuple20;static struct Cyc_List_List*Cyc_Compile_do_cfcheck(struct _tuple20*,struct Cyc_List_List*);static void*Cyc_Compile_do_cfcheck__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_cfcheck((struct _tuple20*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_cfcheck__fn={(void(*)(void))Cyc_Compile_do_cfcheck__entry,(void(*)(void))Cyc_Compile_do_cfcheck};struct _tuple21;static _Bool Cyc_Compile_do_insert_checks(struct _tuple21*,struct Cyc_List_List*);static void*Cyc_Compile_do_insert_checks__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_Compile_do_insert_checks((struct _tuple21*)a0,(struct Cyc_List_List*)a1));}static const struct _CycFn Cyc_Compile_do_insert_checks__fn={(void(*)(void))Cyc_Compile_do_insert_checks__entry,(void(*)(void))Cyc_Compile_do_insert_checks};struct _tuple22;static struct Cyc_List_List*Cyc_Compile_do_translate(struct _tuple22*,struct Cyc_List_List*);static void*Cyc_Compile_do_translate__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_translate((struct _tuple22*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_translate__fn={(void(*)(void))Cyc_Compile_do_translate__entry,(void(*)(void))Cyc_Compile_do_translate};static struct Cyc_List_List*Cyc_Compile_do_removeaggrs(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);static void*Cyc_Compile_do_removeaggrs__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_removeaggrs((struct Cyc_Toc_TocContext*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_removeaggrs__fn={(void(*)(void))Cyc_Compile_do_removeaggrs__entry,(void(*)(void))Cyc_Compile_do_removeaggrs};static struct Cyc_List_List*Cyc_Compile_do_lower(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);static void*Cyc_Compile_do_lower__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_lower((struct Cyc_Toc_TocContext*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_lower__fn={(void(*)(void))Cyc_Compile_do_lower__entry,(void(*)(void))Cyc_Compile_do_lower};static struct Cyc_List_List*Cyc_Compile_do_removelabs(_Bool,struct Cyc_List_List*);static void*Cyc_Compile_do_removelabs__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_removelabs((_Bool)((intptr_t)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_removelabs__fn={(void(*)(void))Cyc_Compile_do_removelabs__entry,(void(*)(void))Cyc_Compile_do_removelabs};static struct Cyc_List_List*Cyc_Compile_do_toseqc(struct Cyc_Toc_TocContext*,struct Cyc_List_List*);static void*Cyc_Compile_do_toseqc__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_toseqc((struct Cyc_Toc_TocContext*)a0,(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_toseqc__fn={(void(*)(void))Cyc_Compile_do_toseqc__entry,(void(*)(void))Cyc_Compile_do_toseqc};static struct Cyc_List_List*Cyc_Compile_do_lowtreeshake(_Bool,struct Cyc_List_List*);static void*Cyc_Compile_do_lowtreeshake__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_lowtreeshake((_Bool)((intptr_t)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_lowtreeshake__fn={(void(*)(void))Cyc_Compile_do_lowtreeshake__entry,(void(*)(void))Cyc_Compile_do_lowtreeshake};static struct Cyc_List_List*Cyc_Compile_do_temprename(_Bool,struct Cyc_List_List*);static void*Cyc_Compile_do_temprename__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_temprename((_Bool)((intptr_t)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_temprename__fn={(void(*)(void))Cyc_Compile_do_temprename__entry,(void(*)(void))Cyc_Compile_do_temprename};static struct Cyc_List_List*Cyc_Compile_do_castremove(_Bool,struct Cyc_List_List*);static void*Cyc_Compile_do_castremove__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)Cyc_Compile_do_castremove((_Bool)((intptr_t)a0),(struct Cyc_List_List*)a1);}static const struct _CycFn Cyc_Compile_do_castremove__fn={(void(*)(void))Cyc_Compile_do_castremove__entry,(void(*)(void))Cyc_Compile_do_castremove};
# 245
struct Cyc_List_List*Cyc_Compile_run_passes(struct Cyc_Compile_State*st,struct Cyc_List_List*tds,const struct Cyc_Compile_Options*opts){struct Cyc_Compile_State*_T0;_Bool _T1;enum Cyc_Flags_Cyclone_Passes _T2;int _T3;struct Cyc_Compile_State*_T4;struct _fat_ptr _T5;struct Cyc_List_List*_T6;const struct _CycFn*_T7;struct Cyc_Compile_State*_T8;void*_T9;_Bool _TA;intptr_t _TB;void*_TC;struct Cyc_Compile_State*_TD;_Bool _TE;enum Cyc_Flags_Cyclone_Passes _TF;int _T10;struct Cyc_Compile_State*_T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;const struct _CycFn*_T14;struct Cyc_Compile_State*_T15;void*_T16;_Bool _T17;intptr_t _T18;void*_T19;struct Cyc_Compile_State*_T1A;struct Cyc_Session_Session*_T1B;struct Cyc_Compile_State*_T1C;_Bool _T1D;enum Cyc_Flags_Cyclone_Passes _T1E;int _T1F;struct Cyc_Compile_State*_T20;struct _fat_ptr _T21;struct Cyc_List_List*_T22;const struct _CycFn*_T23;struct _tuple19*_T24;const struct Cyc_Compile_Options*_T25;void*_T26;struct Cyc_List_List*_T27;void*_T28;void*_T29;int _T2A;_Bool _T2B;struct Cyc_Compile_State*_T2C;struct Cyc_Session_Session*_T2D;struct Cyc_List_List*_T2E;struct Cyc_Compile_State*_T2F;_Bool _T30;int _T31;enum Cyc_Flags_Cyclone_Passes _T32;int _T33;struct Cyc_Compile_State*_T34;struct _fat_ptr _T35;struct Cyc_List_List*_T36;const struct _CycFn*_T37;struct Cyc_Compile_State*_T38;void*_T39;_Bool _T3A;intptr_t _T3B;void*_T3C;const struct Cyc_Compile_Options*_T3D;_Bool _T3E;struct Cyc_List_List*_T3F;struct Cyc_Compile_State*_T40;_Bool _T41;int _T42;enum Cyc_Flags_Cyclone_Passes _T43;int _T44;struct Cyc_Compile_State*_T45;struct _fat_ptr _T46;struct Cyc_List_List*_T47;const struct _CycFn*_T48;struct Cyc_Compile_State*_T49;void*_T4A;_Bool _T4B;intptr_t _T4C;void*_T4D;struct Cyc_Compile_State*_T4E;_Bool _T4F;enum Cyc_Flags_Cyclone_Passes _T50;int _T51;struct Cyc_Compile_State*_T52;struct _fat_ptr _T53;struct Cyc_List_List*_T54;const struct _CycFn*_T55;struct Cyc_Compile_State*_T56;void*_T57;void*_T58;void*_T59;struct Cyc_Compile_State*_T5A;_Bool _T5B;enum Cyc_Flags_Cyclone_Passes _T5C;int _T5D;struct Cyc_Compile_State*_T5E;struct _fat_ptr _T5F;struct Cyc_List_List*_T60;const struct _CycFn*_T61;struct _tuple20*_T62;void*_T63;struct Cyc_List_List*_T64;void*_T65;void*_T66;struct Cyc_Compile_State*_T67;_Bool _T68;enum Cyc_Flags_Cyclone_Passes _T69;int _T6A;struct Cyc_Compile_State*_T6B;struct _fat_ptr _T6C;struct Cyc_List_List*_T6D;const struct _CycFn*_T6E;struct _tuple21*_T6F;const struct Cyc_Compile_Options*_T70;void*_T71;_Bool _T72;intptr_t _T73;void*_T74;struct Cyc_Compile_State*_T75;struct Cyc_Session_Session*_T76;struct Cyc_Compile_State*_T77;_Bool _T78;enum Cyc_Flags_Cyclone_Passes _T79;int _T7A;struct Cyc_Compile_State*_T7B;struct _fat_ptr _T7C;struct Cyc_List_List*_T7D;const struct _CycFn*_T7E;struct _tuple22*_T7F;struct Cyc_JumpAnalysis_Jump_Anal_Result*_T80;void*_T81;struct Cyc_List_List*_T82;void*_T83;void*_T84;struct Cyc_Compile_State*_T85;_Bool _T86;enum Cyc_Flags_Cyclone_Passes _T87;int _T88;struct Cyc_Compile_State*_T89;struct _fat_ptr _T8A;struct Cyc_List_List*_T8B;const struct _CycFn*_T8C;struct Cyc_Toc_TocContext*_T8D;void*_T8E;struct Cyc_List_List*_T8F;void*_T90;void*_T91;struct Cyc_Compile_State*_T92;_Bool _T93;const struct Cyc_Compile_Options*_T94;_Bool _T95;enum Cyc_Flags_Cyclone_Passes _T96;int _T97;struct Cyc_Compile_State*_T98;struct _fat_ptr _T99;struct Cyc_List_List*_T9A;const struct _CycFn*_T9B;struct Cyc_Toc_TocContext*_T9C;void*_T9D;struct Cyc_List_List*_T9E;void*_T9F;void*_TA0;struct Cyc_Compile_State*_TA1;_Bool _TA2;enum Cyc_Flags_Cyclone_Passes _TA3;int _TA4;struct Cyc_Compile_State*_TA5;struct _fat_ptr _TA6;struct Cyc_List_List*_TA7;const struct _CycFn*_TA8;_Bool _TA9;intptr_t _TAA;void*_TAB;struct Cyc_List_List*_TAC;void*_TAD;void*_TAE;struct Cyc_Compile_State*_TAF;_Bool _TB0;const struct Cyc_Compile_Options*_TB1;_Bool _TB2;enum Cyc_Flags_Cyclone_Passes _TB3;int _TB4;struct Cyc_Compile_State*_TB5;struct _fat_ptr _TB6;struct Cyc_List_List*_TB7;const struct _CycFn*_TB8;struct Cyc_Toc_TocContext*_TB9;void*_TBA;struct Cyc_List_List*_TBB;void*_TBC;void*_TBD;struct Cyc_Compile_State*_TBE;_Bool _TBF;enum Cyc_Flags_Cyclone_Passes _TC0;int _TC1;struct Cyc_Compile_State*_TC2;_Bool _TC3;enum Cyc_Flags_Cyclone_Passes _TC4;int _TC5;struct Cyc_Compile_State*_TC6;struct _fat_ptr _TC7;struct Cyc_List_List*_TC8;const struct _CycFn*_TC9;const struct Cyc_Compile_Options*_TCA;_Bool _TCB;intptr_t _TCC;void*_TCD;struct Cyc_List_List*_TCE;void*_TCF;void*_TD0;struct Cyc_Compile_State*_TD1;_Bool _TD2;enum Cyc_Flags_Cyclone_Passes _TD3;int _TD4;struct Cyc_Compile_State*_TD5;struct _fat_ptr _TD6;struct Cyc_List_List*_TD7;const struct _CycFn*_TD8;_Bool _TD9;intptr_t _TDA;void*_TDB;struct Cyc_List_List*_TDC;void*_TDD;void*_TDE;struct Cyc_Compile_State*_TDF;_Bool _TE0;enum Cyc_Flags_Cyclone_Passes _TE1;int _TE2;struct Cyc_Compile_State*_TE3;struct _fat_ptr _TE4;struct Cyc_List_List*_TE5;const struct _CycFn*_TE6;_Bool _TE7;intptr_t _TE8;void*_TE9;struct Cyc_List_List*_TEA;void*_TEB;void*_TEC;struct Cyc_List_List*_TED;_T0= st;_T1= _T0->failed;
# 248
if(_T1)goto _TL1F;else{goto _TL21;}_TL21: _T2= Cyc_Flags_stop_after_pass;_T3= (int)_T2;if(_T3 < 2)goto _TL1F;_T4= st;_T5= 
_tag_fat("binding",sizeof(char),8U);_T6= tds;_T7= & Cyc_Compile_do_binding__fn;_T8= st;_T9= (void*)_T8;_TA= (_Bool)1;_TB= (intptr_t)_TA;_TC= (void*)_TB;Cyc_Compile_stage(_T4,_T5,_T6,_T7,_T9,_TC);goto _TL20;_TL1F: _TL20: _TD= st;_TE= _TD->failed;
# 252
if(_TE)goto _TL22;else{goto _TL24;}_TL24: _TF= Cyc_Flags_stop_after_pass;_T10= (int)_TF;if(_T10 < 3)goto _TL22;_T11= st;_T12= 
_tag_fat("current region resolution",sizeof(char),26U);_T13= tds;_T14= & Cyc_Compile_do_adjust__fn;_T15= st;_T16= (void*)_T15;_T17= (_Bool)1;_T18= (intptr_t)_T17;_T19= (void*)_T18;Cyc_Compile_stage(_T11,_T12,_T13,_T14,_T16,_T19);goto _TL23;_TL22: _TL23: _T1A= st;_T1B= _T1A->session;{
# 256
struct Cyc_Tcenv_Tenv*te=Cyc_Tcenv_tc_init(_T1B);_T1C= st;_T1D= _T1C->failed;
if(_T1D)goto _TL25;else{goto _TL27;}_TL27: _T1E= Cyc_Flags_stop_after_pass;_T1F= (int)_T1E;if(_T1F < 4)goto _TL25;_T20= st;_T21= 
_tag_fat("type checking",sizeof(char),14U);_T22= tds;_T23= & Cyc_Compile_do_typecheck__fn;{struct _tuple19*_TEE=_cycalloc(sizeof(struct _tuple19));_TEE->f0= te;_T25= opts;_TEE->f1= _T25->shake;_T24= (struct _tuple19*)_TEE;}_T26= (void*)_T24;_T27= tds;_T28= (void*)_T27;_T29= Cyc_Compile_stage(_T20,_T21,_T22,_T23,_T26,_T28);tds= (struct Cyc_List_List*)_T29;goto _TL26;_TL25: _TL26: _T2B= Cyc_Flags_interproc;
# 262
if(!_T2B)goto _TL28;_T2A= 1;goto _TL29;_TL28: _T2C= st;_T2D= _T2C->session;_T2E= _T2D->bound_headers;_T2A= _T2E!=0;_TL29: {int infers=_T2A;_T2F= st;_T30= _T2F->failed;
if(_T30)goto _TL2A;else{goto _TL2C;}_TL2C: _T31= infers;if(!_T31)goto _TL2A;_T32= Cyc_Flags_stop_after_pass;_T33= (int)_T32;if(_T33 < 4)goto _TL2A;_T34= st;_T35= 
_tag_fat("bound solution",sizeof(char),15U);_T36= tds;_T37= & Cyc_Compile_do_solution__fn;_T38= st;_T39= (void*)_T38;_T3A= (_Bool)1;_T3B= (intptr_t)_T3A;_T3C= (void*)_T3B;Cyc_Compile_stage(_T34,_T35,_T36,_T37,_T39,_T3C);goto _TL2B;_TL2A: _TL2B: _T3D= opts;_T3E= _T3D->bound_summary;
# 266
if(!_T3E)goto _TL2D;_T3F= tds;
return _T3F;_TL2D: _T40= st;_T41= _T40->failed;
# 270
if(_T41)goto _TL2F;else{goto _TL31;}_TL31: _T42= infers;if(!_T42)goto _TL2F;_T43= Cyc_Flags_stop_after_pass;_T44= (int)_T43;if(_T44 < 4)goto _TL2F;_T45= st;_T46= 
_tag_fat("bound inference",sizeof(char),16U);_T47= tds;_T48= & Cyc_Compile_do_infer__fn;_T49= st;_T4A= (void*)_T49;_T4B= (_Bool)1;_T4C= (intptr_t)_T4B;_T4D= (void*)_T4C;Cyc_Compile_stage(_T45,_T46,_T47,_T48,_T4A,_T4D);goto _TL30;_TL2F: _TL30: {
# 274
struct Cyc_JumpAnalysis_Jump_Anal_Result*jump_tables=0;_T4E= st;_T4F= _T4E->failed;
if(_T4F)goto _TL32;else{goto _TL34;}_TL34: _T50= Cyc_Flags_stop_after_pass;_T51= (int)_T50;if(_T51 < 5)goto _TL32;_T52= st;_T53= 
_tag_fat("jump checking",sizeof(char),14U);_T54= tds;_T55= & Cyc_Compile_do_jumpanalysis__fn;_T56= st;_T57= (void*)_T56;_T58= (void*)0;_T59= Cyc_Compile_stage(_T52,_T53,_T54,_T55,_T57,_T58);jump_tables= (struct Cyc_JumpAnalysis_Jump_Anal_Result*)_T59;goto _TL33;_TL32: _TL33: _T5A= st;_T5B= _T5A->failed;
# 279
if(_T5B)goto _TL35;else{goto _TL37;}_TL37: _T5C= Cyc_Flags_stop_after_pass;_T5D= (int)_T5C;if(_T5D < 6)goto _TL35;_T5E= st;_T5F= 
_tag_fat("control-flow checking",sizeof(char),22U);_T60= tds;_T61= & Cyc_Compile_do_cfcheck__fn;{struct _tuple20*_TEE=_cycalloc(sizeof(struct _tuple20));_TEE->f0= st;({__typeof__(_check_null(jump_tables))_TEF=_check_null(jump_tables);_TEE->f1= _TEF;});_T62= (struct _tuple20*)_TEE;}_T63= (void*)_T62;_T64= tds;_T65= (void*)_T64;_T66= Cyc_Compile_stage(_T5E,_T5F,_T60,_T61,_T63,_T65);tds= (struct Cyc_List_List*)_T66;goto _TL36;_TL35: _TL36: _T67= st;_T68= _T67->failed;
# 283
if(_T68)goto _TL38;else{goto _TL3A;}_TL3A: _T69= Cyc_Flags_stop_after_pass;_T6A= (int)_T69;if(_T6A < 8)goto _TL38;_T6B= st;_T6C= 
_tag_fat("check insertion",sizeof(char),16U);_T6D= tds;_T6E= & Cyc_Compile_do_insert_checks__fn;{struct _tuple21*_TEE=_cycalloc(sizeof(struct _tuple21));_TEE->f0= st;({__typeof__(_check_null(jump_tables))_TEF=_check_null(jump_tables);_TEE->f1= _TEF;});_T70= opts;_TEE->f2= _T70->vcgen;_T6F= (struct _tuple21*)_TEE;}_T71= (void*)_T6F;_T72= (_Bool)1;_T73= (intptr_t)_T72;_T74= (void*)_T73;Cyc_Compile_stage(_T6B,_T6C,_T6D,_T6E,_T71,_T74);goto _TL39;_TL38: _TL39: _T75= st;_T76= _T75->session;{
# 288
struct Cyc_Toc_TocContext*toc_ctxt=Cyc_Toc_Toc_Ctx_create(_T76);_T77= st;_T78= _T77->failed;
# 291
if(_T78)goto _TL3B;else{goto _TL3D;}_TL3D: _T79= Cyc_Flags_stop_after_pass;_T7A= (int)_T79;if(_T7A < 9)goto _TL3B;_T7B= st;_T7C= 
_tag_fat("translation to C",sizeof(char),17U);_T7D= tds;_T7E= & Cyc_Compile_do_translate__fn;{struct _tuple22*_TEE=_cycalloc(sizeof(struct _tuple22));
_TEE->f0= toc_ctxt;_T80= _check_null(jump_tables);_TEE->f1= _T80->pop_tables;_T7F= (struct _tuple22*)_TEE;}_T81= (void*)_T7F;_T82= tds;_T83= (void*)_T82;_T84= Cyc_Compile_stage(_T7B,_T7C,_T7D,_T7E,_T81,_T83);
# 292
tds= (struct Cyc_List_List*)_T84;goto _TL3C;_TL3B: _TL3C: _T85= st;_T86= _T85->failed;
# 295
if(_T86)goto _TL3E;else{goto _TL40;}_TL40: _T87= Cyc_Flags_stop_after_pass;_T88= (int)_T87;if(_T88 < 10)goto _TL3E;_T89= st;_T8A= 
_tag_fat("aggregate removal",sizeof(char),18U);_T8B= tds;_T8C= & Cyc_Compile_do_removeaggrs__fn;_T8D= toc_ctxt;_T8E= (void*)_T8D;_T8F= tds;_T90= (void*)_T8F;_T91= Cyc_Compile_stage(_T89,_T8A,_T8B,_T8C,_T8E,_T90);tds= (struct Cyc_List_List*)_T91;goto _TL3F;_TL3E: _TL3F: _T92= st;_T93= _T92->failed;
# 299
if(_T93)goto _TL41;else{goto _TL43;}_TL43: _T94= opts;_T95= _T94->lower;if(!_T95)goto _TL41;_T96= Cyc_Flags_stop_after_pass;_T97= (int)_T96;if(_T97 < 10)goto _TL41;_T98= st;_T99= 
_tag_fat("lowering C code",sizeof(char),16U);_T9A= tds;_T9B= & Cyc_Compile_do_lower__fn;_T9C= toc_ctxt;_T9D= (void*)_T9C;_T9E= tds;_T9F= (void*)_T9E;_TA0= Cyc_Compile_stage(_T98,_T99,_T9A,_T9B,_T9D,_T9F);tds= (struct Cyc_List_List*)_TA0;goto _TL42;_TL41: _TL42: _TA1= st;_TA2= _TA1->failed;
# 303
if(_TA2)goto _TL44;else{goto _TL46;}_TL46: _TA3= Cyc_Flags_stop_after_pass;_TA4= (int)_TA3;if(_TA4 < 11)goto _TL44;_TA5= st;_TA6= 
_tag_fat("unused label removal",sizeof(char),21U);_TA7= tds;_TA8= & Cyc_Compile_do_removelabs__fn;_TA9= (_Bool)1;_TAA= (intptr_t)_TA9;_TAB= (void*)_TAA;_TAC= tds;_TAD= (void*)_TAC;_TAE= Cyc_Compile_stage(_TA5,_TA6,_TA7,_TA8,_TAB,_TAD);tds= (struct Cyc_List_List*)_TAE;goto _TL45;_TL44: _TL45: _TAF= st;_TB0= _TAF->failed;
# 306
if(_TB0)goto _TL47;else{goto _TL49;}_TL49: _TB1= opts;_TB2= _TB1->seq_c;if(!_TB2)goto _TL47;_TB3= Cyc_Flags_stop_after_pass;_TB4= (int)_TB3;if(_TB4 < 14)goto _TL47;_TB5= st;_TB6= 
_tag_fat("L-to-R evaluation order",sizeof(char),24U);_TB7= tds;_TB8= & Cyc_Compile_do_toseqc__fn;_TB9= toc_ctxt;_TBA= (void*)_TB9;_TBB= tds;_TBC= (void*)_TBB;_TBD= Cyc_Compile_stage(_TB5,_TB6,_TB7,_TB8,_TBA,_TBC);tds= (struct Cyc_List_List*)_TBD;goto _TL48;_TL47: _TL48: _TBE= st;_TBF= _TBE->failed;
# 309
if(_TBF)goto _TL4A;else{goto _TL4C;}_TL4C: _TC0= Cyc_Flags_stop_after_pass;_TC1= (int)_TC0;if(_TC1 < 9)goto _TL4A;
Cyc_Toc_Toc_Ctx_destroy(toc_ctxt);goto _TL4B;_TL4A: _TL4B: _TC2= st;_TC3= _TC2->failed;
# 312
if(_TC3)goto _TL4D;else{goto _TL4F;}_TL4F: _TC4= Cyc_Flags_stop_after_pass;_TC5= (int)_TC4;if(_TC5 < 14)goto _TL4D;_TC6= st;_TC7= 
_tag_fat("low treeshaking",sizeof(char),16U);_TC8= tds;_TC9= & Cyc_Compile_do_lowtreeshake__fn;_TCA= opts;_TCB= _TCA->shake;_TCC= (intptr_t)_TCB;_TCD= (void*)_TCC;_TCE= tds;_TCF= (void*)_TCE;_TD0= Cyc_Compile_stage(_TC6,_TC7,_TC8,_TC9,_TCD,_TCF);tds= (struct Cyc_List_List*)_TD0;goto _TL4E;_TL4D: _TL4E: _TD1= st;_TD2= _TD1->failed;
# 315
if(_TD2)goto _TL50;else{goto _TL52;}_TL52: _TD3= Cyc_Flags_stop_after_pass;_TD4= (int)_TD3;if(_TD4 < 12)goto _TL50;_TD5= st;_TD6= 
_tag_fat("renaming temporaries",sizeof(char),21U);_TD7= tds;_TD8= & Cyc_Compile_do_temprename__fn;_TD9= (_Bool)1;_TDA= (intptr_t)_TD9;_TDB= (void*)_TDA;_TDC= tds;_TDD= (void*)_TDC;_TDE= Cyc_Compile_stage(_TD5,_TD6,_TD7,_TD8,_TDB,_TDD);tds= (struct Cyc_List_List*)_TDE;goto _TL51;_TL50: _TL51: _TDF= st;_TE0= _TDF->failed;
# 318
if(_TE0)goto _TL53;else{goto _TL55;}_TL55: _TE1= Cyc_Flags_stop_after_pass;_TE2= (int)_TE1;if(_TE2 < 13)goto _TL53;_TE3= st;_TE4= 
_tag_fat("removing casts",sizeof(char),15U);_TE5= tds;_TE6= & Cyc_Compile_do_castremove__fn;_TE7= (_Bool)1;_TE8= (intptr_t)_TE7;_TE9= (void*)_TE8;_TEA= tds;_TEB= (void*)_TEA;_TEC= Cyc_Compile_stage(_TE3,_TE4,_TE5,_TE6,_TE9,_TEB);tds= (struct Cyc_List_List*)_TEC;goto _TL54;_TL53: _TL54: _TED= tds;
return _TED;}}}}}
# 323
struct Cyc_Compile_Check Cyc_Compile_check_string(struct _fat_ptr source){_Bool _T0;struct Cyc_Compile_State*_T1;struct _fat_ptr _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct Cyc_Compile_State*_T6;struct Cyc_List_List*_T7;struct Cyc_Compile_Options*_T8;const struct Cyc_Compile_Options*_T9;struct Cyc_Compile_State*_TA;struct Cyc_Session_Session*_TB;struct Cyc_Warn_Context*_TC;struct Cyc_List_List*_TD;void*_TE;struct Cyc_Compile_State*_TF;struct Cyc_Lex_Lines*_T10;struct Cyc_Warn_Diagnostic*_T11;unsigned _T12;struct Cyc_List_List*_T13;struct Cyc_Compile_Report*_T14;struct Cyc_Warn_Diagnostic*_T15;struct Cyc_Warn_Diagnostic*_T16;struct Cyc_Warn_Diagnostic*_T17;struct Cyc_Warn_Diagnostic*_T18;struct Cyc_List_List*_T19;const char*_T1A;struct Cyc_Compile_State*_T1B;struct _tuple15*_T1C;struct Cyc_Compile_State*_T1D;struct _tuple15*_T1E;struct _tuple15 _T1F;void*_T20;struct Cyc_Compile_Check _T21;_T0= (_Bool)1;{
struct Cyc_Compile_State*st=Cyc_Compile_new_state(_T0);_T1= st;{struct Cyc_String_pa_PrintArg_struct _T22;_T22.tag= 0;
# 326
_T22.f1= source;_T3= _T22;}{struct Cyc_String_pa_PrintArg_struct _T22=_T3;void*_T23[1];_T23[0]= & _T22;_T4= _tag_fat("# 1 \"input\"\n%s",sizeof(char),15U);_T5= _tag_fat(_T23,sizeof(void*),1);_T2= Cyc_aprintf(_T4,_T5);}{struct Cyc_List_List*tds=Cyc_Compile_parse_string(_T1,_T2);_T6= st;_T7= tds;_T8= & Cyc_Compile_default_options;_T9= (const struct Cyc_Compile_Options*)_T8;
Cyc_Compile_run_passes(_T6,_T7,_T9);{
# 329
struct Cyc_List_List*reports=0;_TA= st;_TB= _TA->session;_TC= _TB->diag;{
struct Cyc_List_List*ds=Cyc_Warn_diagnostics(_TC);_TL59: if(ds!=0)goto _TL57;else{goto _TL58;}
_TL57: _TD= ds;_TE= _TD->hd;{struct Cyc_Warn_Diagnostic*d=(struct Cyc_Warn_Diagnostic*)_TE;_TF= st;_T10= _TF->lines;_T11= d;_T12= _T11->loc;{
struct _tuple14 _T22=Cyc_Lex_xlate_pos(_T10,_T12);unsigned _T23;_T23= _T22.f1;{unsigned line=_T23;{struct Cyc_List_List*_T24=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Compile_Report*_T25=_cycalloc(sizeof(struct Cyc_Compile_Report));_T15= d;
_T25->severity= _T15->severity;_T25->line= line;_T16= d;_T25->name= _T16->name;_T17= d;_T25->msg= _T17->msg;_T18= d;_T25->note= _T18->note;_T14= (struct Cyc_Compile_Report*)_T25;}_T24->hd= _T14;_T24->tl= reports;_T13= (struct Cyc_List_List*)_T24;}reports= _T13;}}}_T19= ds;
# 330
ds= _T19->tl;goto _TL59;_TL58:;}_T1B= st;_T1C= _T1B->uncaught;
# 335
if(_T1C!=0)goto _TL5A;_T1A= 0;goto _TL5B;_TL5A: _T1D= st;_T1E= _T1D->uncaught;_T1F= *_T1E;_T20= _T1F.f0;_T1A= Cyc_Core_get_exn_name(_T20);_TL5B: {const char*crash=_T1A;{struct Cyc_Compile_Check _T22;
({__typeof__(Cyc_List_imp_rev(reports))_T23=Cyc_List_imp_rev(reports);_T22.reports= _T23;});_T22.crash= crash;_T21= _T22;}return _T21;}}}}}
