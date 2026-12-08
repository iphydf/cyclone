#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};struct Cyc_Absyn_Tqual;struct Cyc_Absyn_VarargInfo;struct Cyc_Absyn_FnInfo;struct Cyc_Absyn_Exp;struct Cyc_Absyn_Stmt;struct Cyc_Absyn_Fndecl;struct Cyc_Absyn_Vardecl;struct Cyc_Absyn_Decl;
# 156 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{_Bool print_const: 1;_Bool q_volatile: 1;_Bool q_restrict: 1;_Bool real_const: 1;unsigned loc;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;_Bool inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;_Bool c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};
# 677 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Coercion{Cyc_Absyn_Unknown_coercion =0U,Cyc_Absyn_No_coercion =1U,Cyc_Absyn_Null_to_NonNull =2U,Cyc_Absyn_Subset_coercion =3U,Cyc_Absyn_Other_coercion =4U};struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_Absyn_Exp*f3;};struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct{int tag;void*f1;struct Cyc_Absyn_Exp*f2;_Bool f3;enum Cyc_Absyn_Coercion f4;};struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct{int tag;struct Cyc_Absyn_Stmt*f1;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Stmt*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Exp*f1;struct Cyc_Absyn_Stmt*f2;struct Cyc_Absyn_Stmt*f3;};struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct{int tag;struct Cyc_Absyn_Decl*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct{int tag;struct _fat_ptr*f1;struct Cyc_Absyn_Stmt*f2;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;_Bool escapes;_Bool is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;_Bool is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;_Bool escapes;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1087
void*Cyc_Absyn_compress(void*);
# 1286
struct Cyc_Absyn_Stmt*Cyc_Absyn_return_stmt(struct Cyc_Absyn_Exp*,unsigned);
# 1379
void Cyc_Absyn_visit_stmt(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Stmt*);
void Cyc_Absyn_visit_exp(const struct _CycFn*,const struct _CycFn*,void*,struct Cyc_Absyn_Exp*);
# 169 "cyclone/library/compiler/warn.h"
void*Cyc_Warn_impos_loc(unsigned,struct _fat_ptr,struct _fat_ptr);
# 29 "cyclone/library/compiler/remove_casts.cyc"
static _Bool Cyc_RemoveCasts_remove_visit_f1(_Bool,struct Cyc_Absyn_Exp*);static _Bool Cyc_RemoveCasts_remove_visit_f1(_Bool,struct Cyc_Absyn_Exp*);static void*Cyc_RemoveCasts_remove_visit_f1__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_RemoveCasts_remove_visit_f1((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Exp*)a1));}static const struct _CycFn Cyc_RemoveCasts_remove_visit_f1__fn={(void(*)(void))Cyc_RemoveCasts_remove_visit_f1__entry,(void(*)(void))Cyc_RemoveCasts_remove_visit_f1};static _Bool Cyc_RemoveCasts_remove_visit_f2(_Bool,struct Cyc_Absyn_Stmt*);static void*Cyc_RemoveCasts_remove_visit_f2__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((intptr_t)Cyc_RemoveCasts_remove_visit_f2((_Bool)((intptr_t)a0),(struct Cyc_Absyn_Stmt*)a1));}static const struct _CycFn Cyc_RemoveCasts_remove_visit_f2__fn={(void(*)(void))Cyc_RemoveCasts_remove_visit_f2__entry,(void(*)(void))Cyc_RemoveCasts_remove_visit_f2};
# 31
static _Bool Cyc_RemoveCasts_remove_visit_f2(_Bool ignore,struct Cyc_Absyn_Stmt*s){struct Cyc_Absyn_Stmt*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Exp*_T3;int*_T4;int _T5;struct Cyc_Absyn_Exp*_T6;struct Cyc_Absyn_Exp*_T7;_Bool _T8;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T9;struct Cyc_Absyn_Exp*_TA;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_TB;struct Cyc_Absyn_Exp*_TC;struct Cyc_Absyn_Exp*_TD;void*_TE;int*_TF;unsigned _T10;struct Cyc_Absyn_Exp*_T11;void*_T12;struct Cyc_Absyn_Stmt*_T13;struct Cyc_Absyn_Stmt*_T14;_Bool _T15;struct Cyc_Absyn_Stmt*_T16;int*_T17;unsigned _T18;struct Cyc_Absyn_Stmt*_T19;struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T1A;struct Cyc_Absyn_Stmt*_T1B;unsigned _T1C;struct _fat_ptr _T1D;struct _fat_ptr _T1E;const struct _CycFn*_T1F;const struct _CycFn*_T20;_Bool _T21;intptr_t _T22;void*_T23;struct Cyc_Absyn_Stmt*_T24;_Bool _T25;struct Cyc_Absyn_Exp*_T26;void*_T27;struct Cyc_Absyn_Stmt*_T28;struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T29;const struct _CycFn*_T2A;const struct _CycFn*_T2B;_Bool _T2C;intptr_t _T2D;void*_T2E;struct Cyc_Absyn_Stmt*_T2F;_Bool _T30;_Bool _T31;_T0= s;{
void*_T32=_T0->r;struct Cyc_Absyn_Exp*_T33;struct Cyc_Absyn_Exp*_T34;struct Cyc_Absyn_Stmt*_T35;struct Cyc_Absyn_Exp*_T36;_T1= (int*)_T32;_T2= *_T1;switch(_T2){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T37=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T32;_T36= _T37->f1;}{struct Cyc_Absyn_Exp*e=_T36;_T3= e;{
# 34
void*_T37=_T3->r;struct Cyc_Absyn_Exp*_T38;_T4= (int*)_T37;_T5= *_T4;if(_T5!=14)goto _TL1;{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T37;_T38= _T39->f2;}{struct Cyc_Absyn_Exp*e1=_T38;_T6= e;_T7= e1;
# 36
*_T6= *_T7;goto _LL9;}_TL1: goto _LL9;_LL9:;}_T8= (_Bool)1;
# 41
return _T8;}case 3: _T9= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T32;_TA= _T9->f1;if(_TA==0)goto _TL3;_TB= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T32;_TC= _TB->f1;_TD= (struct Cyc_Absyn_Exp*)_TC;_TE= _TD->r;_TF= (int*)_TE;_T10= *_TF;switch(_T10){case 36:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T37=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T32;_T11= _T37->f1;{struct Cyc_Absyn_Exp _T38=*_T11;_T12= _T38.r;{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T12;_T35= _T39->f1;}}}{struct Cyc_Absyn_Stmt*s1=_T35;_T13= s;_T14= s1;
# 44
_T13->r= _T14->r;
_TL6: _T15= (_Bool)1;if(_T15)goto _TL7;else{goto _TL8;}
_TL7: _T16= s1;{void*_T37=_T16->r;struct Cyc_Absyn_Stmt*_T38;struct Cyc_Absyn_Exp*_T39;_T17= (int*)_T37;_T18= *_T17;switch(_T18){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T3A=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T37;_T39= _T3A->f1;}{struct Cyc_Absyn_Exp*e=_T39;_T19= s1;{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T3A=_cycalloc(sizeof(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct));_T3A->tag= 3;
# 48
_T3A->f1= e;_T1A= (struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T3A;}_T19->r= (void*)_T1A;goto _LLE;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T3A=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T37;_T38= _T3A->f2;}{struct Cyc_Absyn_Stmt*s2=_T38;
# 51
s1= s2;goto _TL6;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T3A=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T37;_T38= _T3A->f2;}{struct Cyc_Absyn_Stmt*s2=_T38;
# 54
s1= s2;goto _TL6;}case 13:{struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*_T3A=(struct Cyc_Absyn_Label_s_Absyn_Raw_stmt_struct*)_T37;_T38= _T3A->f2;}{struct Cyc_Absyn_Stmt*s2=_T38;
# 57
s1= s2;goto _TL6;}default: _T1B= s1;_T1C= _T1B->loc;_T1D= 
# 60
_tag_fat("pushing return: no expression statement!",sizeof(char),41U);_T1E= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos_loc(_T1C,_T1D,_T1E);}_LLE:;}goto _TL8;goto _TL6;_TL8: _T1F= & Cyc_RemoveCasts_remove_visit_f1__fn;_T20= & Cyc_RemoveCasts_remove_visit_f2__fn;_T21= (_Bool)1;_T22= (intptr_t)_T21;_T23= (void*)_T22;_T24= s1;
# 64
Cyc_Absyn_visit_stmt(_T1F,_T20,_T23,_T24);_T25= (_Bool)0;
return _T25;}case 6:{struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*_T37=(struct Cyc_Absyn_Return_s_Absyn_Raw_stmt_struct*)_T32;_T26= _T37->f1;{struct Cyc_Absyn_Exp _T38=*_T26;_T27= _T38.r;{struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*_T39=(struct Cyc_Absyn_Conditional_e_Absyn_Raw_exp_struct*)_T27;_T36= _T39->f1;_T34= _T39->f2;_T33= _T39->f3;}}}{struct Cyc_Absyn_Exp*e1=_T36;struct Cyc_Absyn_Exp*e2=_T34;struct Cyc_Absyn_Exp*e3=_T33;_T28= s;{struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*_T37=_cycalloc(sizeof(struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct));_T37->tag= 4;
# 67
_T37->f1= e1;({__typeof__(Cyc_Absyn_return_stmt(e2,0U))_T38=Cyc_Absyn_return_stmt(e2,0U);_T37->f2= _T38;});({__typeof__(Cyc_Absyn_return_stmt(e3,0U))_T38=Cyc_Absyn_return_stmt(e3,0U);_T37->f3= _T38;});_T29= (struct Cyc_Absyn_IfThenElse_s_Absyn_Raw_stmt_struct*)_T37;}_T28->r= (void*)_T29;_T2A= & Cyc_RemoveCasts_remove_visit_f1__fn;_T2B= & Cyc_RemoveCasts_remove_visit_f2__fn;_T2C= (_Bool)1;_T2D= (intptr_t)_T2C;_T2E= (void*)_T2D;_T2F= s;
Cyc_Absyn_visit_stmt(_T2A,_T2B,_T2E,_T2F);_T30= (_Bool)0;
return _T30;}default: goto _LL7;}goto _TL4;_TL3: goto _LL7;_TL4:;default: _LL7: _T31= (_Bool)1;
# 71
return _T31;};}}
# 74
static _Bool Cyc_RemoveCasts_remove_visit_f1(_Bool ignore,struct Cyc_Absyn_Exp*e){struct Cyc_Absyn_Exp*_T0;int*_T1;unsigned _T2;const struct _CycFn*_T3;const struct _CycFn*_T4;_Bool _T5;intptr_t _T6;void*_T7;struct Cyc_Absyn_Exp*_T8;int*_T9;int _TA;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TB;void*_TC;int*_TD;int _TE;struct Cyc_Absyn_AppType_Absyn_Type_struct*_TF;struct Cyc_List_List*_T10;struct Cyc_Absyn_Exp*_T11;struct Cyc_Absyn_Exp*_T12;_Bool _T13;_Bool _T14;_Bool _T15;struct Cyc_Absyn_Stmt*_T16;int*_T17;unsigned _T18;const struct _CycFn*_T19;const struct _CycFn*_T1A;_Bool _T1B;intptr_t _T1C;void*_T1D;struct Cyc_Absyn_Exp*_T1E;_Bool _T1F;const struct _CycFn*_T20;const struct _CycFn*_T21;_Bool _T22;intptr_t _T23;void*_T24;struct Cyc_Absyn_Stmt*_T25;_Bool _T26;_Bool _T27;_Bool _T28;_T0= e;{
void*_T29=_T0->r;struct Cyc_Absyn_Stmt*_T2A;struct Cyc_Absyn_Exp*_T2B;void*_T2C;_T1= (int*)_T29;_T2= *_T1;switch(_T2){case 14:{struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*_T2D=(struct Cyc_Absyn_Cast_e_Absyn_Raw_exp_struct*)_T29;_T2C= _T2D->f1;_T2B= _T2D->f2;}{void*t=_T2C;struct Cyc_Absyn_Exp*e1=_T2B;_T3= & Cyc_RemoveCasts_remove_visit_f1__fn;_T4= & Cyc_RemoveCasts_remove_visit_f2__fn;_T5= ignore;_T6= (intptr_t)_T5;_T7= (void*)_T6;_T8= e1;
# 78
Cyc_Absyn_visit_exp(_T3,_T4,_T7,_T8);{
void*_T2D=Cyc_Absyn_compress(t);_T9= (int*)_T2D;_TA= *_T9;if(_TA!=0)goto _TLB;_TB= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_TC= _TB->f1;_TD= (int*)_TC;_TE= *_TD;if(_TE!=24)goto _TLD;_TF= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T2D;_T10= _TF->f2;if(_T10!=0)goto _TLF;_T11= e;_T12= e1;
# 81
*_T11= *_T12;_T13= (_Bool)0;
return _T13;_TLF: goto _LLA;_TLD: goto _LLA;_TLB: _LLA: _T14= (_Bool)0;
# 84
return _T14;;}}case 36:{struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*_T2D=(struct Cyc_Absyn_StmtExp_e_Absyn_Raw_exp_struct*)_T29;_T2A= _T2D->f1;}{struct Cyc_Absyn_Stmt*s=_T2A;
# 87
_TL11: _T15= (_Bool)1;if(_T15)goto _TL12;else{goto _TL13;}
_TL12: _T16= s;{void*_T2D=_T16->r;struct Cyc_Absyn_Stmt*_T2E;struct Cyc_Absyn_Stmt*_T2F;struct Cyc_Absyn_Exp*_T30;_T17= (int*)_T2D;_T18= *_T17;switch(_T18){case 1:{struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*_T31=(struct Cyc_Absyn_Exp_s_Absyn_Raw_stmt_struct*)_T2D;_T30= _T31->f1;}{struct Cyc_Absyn_Exp*e=_T30;_T19= & Cyc_RemoveCasts_remove_visit_f1__fn;_T1A= & Cyc_RemoveCasts_remove_visit_f2__fn;_T1B= (_Bool)1;_T1C= (intptr_t)_T1B;_T1D= (void*)_T1C;_T1E= e;
# 90
Cyc_Absyn_visit_exp(_T19,_T1A,_T1D,_T1E);_T1F= (_Bool)0;
return _T1F;}case 2:{struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*_T31=(struct Cyc_Absyn_Seq_s_Absyn_Raw_stmt_struct*)_T2D;_T2F= _T31->f1;_T2E= _T31->f2;}{struct Cyc_Absyn_Stmt*s1=_T2F;struct Cyc_Absyn_Stmt*s2=_T2E;_T20= & Cyc_RemoveCasts_remove_visit_f1__fn;_T21= & Cyc_RemoveCasts_remove_visit_f2__fn;_T22= (_Bool)1;_T23= (intptr_t)_T22;_T24= (void*)_T23;_T25= s1;
# 93
Cyc_Absyn_visit_stmt(_T20,_T21,_T24,_T25);
s= s2;goto _TL11;}case 12:{struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*_T31=(struct Cyc_Absyn_Decl_s_Absyn_Raw_stmt_struct*)_T2D;_T2F= _T31->f2;}{struct Cyc_Absyn_Stmt*s1=_T2F;
# 97
s= s1;goto _TL11;}default: _T26= (_Bool)0;
# 104
return _T26;};}goto _TL11;_TL13: _T27= (_Bool)0;
# 106
return _T27;}default: _T28= (_Bool)1;
# 108
return _T28;};}}
# 111
struct Cyc_List_List*Cyc_RemoveCasts_remove_casts(struct Cyc_List_List*tds){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;int*_T3;int _T4;const struct _CycFn*_T5;const struct _CycFn*_T6;_Bool _T7;intptr_t _T8;void*_T9;struct Cyc_Absyn_Fndecl*_TA;struct Cyc_Absyn_Stmt*_TB;struct Cyc_List_List*_TC;struct Cyc_List_List*_TD;{
struct Cyc_List_List*tds2=tds;_TL18: if(tds2!=0)goto _TL16;else{goto _TL17;}
_TL16: _T0= tds2;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{void*_TE=_T2->r;struct Cyc_Absyn_Fndecl*_TF;_T3= (int*)_TE;_T4= *_T3;if(_T4!=1)goto _TL19;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T10=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_TE;_TF= _T10->f1;}{struct Cyc_Absyn_Fndecl*fd=_TF;_T5= & Cyc_RemoveCasts_remove_visit_f1__fn;_T6= & Cyc_RemoveCasts_remove_visit_f2__fn;_T7= (_Bool)1;_T8= (intptr_t)_T7;_T9= (void*)_T8;_TA= fd;_TB= _TA->body;
# 115
Cyc_Absyn_visit_stmt(_T5,_T6,_T9,_TB);goto _LL0;}_TL19: goto _LL0;_LL0:;}_TC= tds2;
# 112
tds2= _TC->tl;goto _TL18;_TL17:;}_TD= tds;
# 120
return _TD;}
