#include <cyc_include.h>
 struct Cyc_Core_Opt{void*v;};extern char Cyc_Core_Impossible[11U];struct Cyc_Core_Impossible_exn_struct{char*tag;struct _fat_ptr f1;};extern char Cyc_Core_Not_found[10U];struct Cyc_Core_Not_found_exn_struct{char*tag;};struct Cyc_Core_DynamicRegion;struct Cyc_List_List{void*hd;struct Cyc_List_List*tl;};
# 57 "./cyclone/library/std/list.h"
extern struct Cyc_List_List*Cyc_List_list(struct _fat_ptr);
# 73
extern struct Cyc_List_List*Cyc_List_copy(struct Cyc_List_List*);
# 179
extern struct Cyc_List_List*Cyc_List_imp_rev(struct Cyc_List_List*);
# 185
extern struct Cyc_List_List*Cyc_List_append(struct Cyc_List_List*,struct Cyc_List_List*);
# 258
extern long Cyc_List_exists_c(const struct _CycFn*,void*,struct Cyc_List_List*);
# 344
extern struct Cyc_List_List*Cyc_List_delete(struct Cyc_List_List*,void*);
# 349
extern struct Cyc_List_List*Cyc_List_delete_cmp(const struct _CycFn*,struct Cyc_List_List*,void*);
# 389
extern struct Cyc_List_List*Cyc_List_filter_c(const struct _CycFn*,void*,struct Cyc_List_List*);struct Cyc_AssnDef_ExistAssnFn;struct _union_Nmspace_Abs_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Rel_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_C_n{int tag;struct Cyc_List_List*val;};struct _union_Nmspace_Loc_n{int tag;int val;};union Cyc_Absyn_Nmspace{struct _union_Nmspace_Abs_n Abs_n;struct _union_Nmspace_Rel_n Rel_n;struct _union_Nmspace_C_n C_n;struct _union_Nmspace_Loc_n Loc_n;};struct _tuple0{union Cyc_Absyn_Nmspace f0;struct _fat_ptr*f1;};
# 148 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_Scope{Cyc_Absyn_Static =0U,Cyc_Absyn_Abstract =1U,Cyc_Absyn_Public =2U,Cyc_Absyn_Extern =3U,Cyc_Absyn_ExternC =4U,Cyc_Absyn_Register =5U,Cyc_Absyn_Noreturn =6U};struct Cyc_Absyn_Tqual{long print_const: 1;long q_volatile: 1;long q_restrict: 1;long real_const: 1;unsigned loc;};
# 170
enum Cyc_Absyn_Size_of{Cyc_Absyn_Char_sz =0U,Cyc_Absyn_Short_sz =1U,Cyc_Absyn_Int_sz =2U,Cyc_Absyn_Long_sz =3U,Cyc_Absyn_LongLong_sz =4U,Cyc_Absyn_Int128_sz =5U};
# 180
enum Cyc_Absyn_Sign{Cyc_Absyn_Signed =0U,Cyc_Absyn_Unsigned =1U,Cyc_Absyn_None =2U};
# 186
enum Cyc_Absyn_AggrKind{Cyc_Absyn_StructA =0U,Cyc_Absyn_UnionA =1U};
# 210 "cyclone/library/compiler/absyn.h"
enum Cyc_Absyn_AliasHint{Cyc_Absyn_UniqueHint =0U,Cyc_Absyn_RefcntHint =1U,Cyc_Absyn_RestrictedHint =2U,Cyc_Absyn_NoHint =3U};
# 217
enum Cyc_Absyn_KindQual{Cyc_Absyn_AnyKind =0U,Cyc_Absyn_MemKind =1U,Cyc_Absyn_BoxKind =2U,Cyc_Absyn_EffKind =3U,Cyc_Absyn_IntKind =4U,Cyc_Absyn_BoolKind =5U,Cyc_Absyn_PtrBndKind =6U,Cyc_Absyn_AqualKind =7U};struct Cyc_Absyn_Kind{enum Cyc_Absyn_KindQual kind;enum Cyc_Absyn_AliasHint aliashint;};struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct{int tag;struct Cyc_Absyn_Kind*f1;};struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;};struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct{int tag;struct Cyc_Core_Opt*f1;struct Cyc_Absyn_Kind*f2;};struct Cyc_Absyn_Tvar{struct _fat_ptr*name;int identity;void*kind;void*aquals_bound;};struct Cyc_Absyn_PtrLoc{unsigned ptr_loc;unsigned rgn_loc;unsigned zt_loc;};struct Cyc_Absyn_PtrAtts{void*eff;void*nullable;void*bounds;void*zero_term;struct Cyc_Absyn_PtrLoc*ptrloc;void*autoreleased;void*aqual;};struct Cyc_Absyn_PtrInfo{void*elt_type;struct Cyc_Absyn_Tqual elt_tq;struct Cyc_Absyn_PtrAtts ptr_atts;};struct Cyc_Absyn_VarargInfo{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;long inject;};struct Cyc_Absyn_FnInfo{struct Cyc_List_List*tvars;void*effect;struct Cyc_Absyn_Tqual ret_tqual;void*ret_type;struct Cyc_List_List*args;long c_varargs;struct Cyc_Absyn_VarargInfo*cyc_varargs;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*checks_clause;struct Cyc_AssnDef_ExistAssnFn*checks_assn;struct Cyc_Absyn_Exp*requires_clause;struct Cyc_AssnDef_ExistAssnFn*requires_assn;struct Cyc_Absyn_Exp*ensures_clause;struct Cyc_AssnDef_ExistAssnFn*ensures_assn;struct Cyc_Absyn_Exp*throws_clause;struct Cyc_AssnDef_ExistAssnFn*throws_assn;struct Cyc_Absyn_Vardecl*return_value;struct Cyc_List_List*arg_vardecls;struct Cyc_List_List*effconstr;};struct _tuple2{enum Cyc_Absyn_AggrKind f0;struct _tuple0*f1;struct Cyc_Core_Opt*f2;};struct _union_AggrInfo_UnknownAggr{int tag;struct _tuple2 val;};struct _union_AggrInfo_KnownAggr{int tag;struct Cyc_Absyn_Aggrdecl**val;};union Cyc_Absyn_AggrInfo{struct _union_AggrInfo_UnknownAggr UnknownAggr;struct _union_AggrInfo_KnownAggr KnownAggr;};struct Cyc_Absyn_ArrayInfo{void*elt_type;struct Cyc_Absyn_Tqual tq;struct Cyc_Absyn_Exp*num_elts;void*zero_term;unsigned zt_loc;};struct Cyc_Absyn_TypeDecl{void*r;unsigned loc;};struct Cyc_Absyn_IntCon_Absyn_TyCon_struct{int tag;enum Cyc_Absyn_Sign f1;enum Cyc_Absyn_Size_of f2;};struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct{int tag;union Cyc_Absyn_AggrInfo f1;};struct Cyc_Absyn_AppType_Absyn_Type_struct{int tag;void*f1;struct Cyc_List_List*f2;};struct Cyc_Absyn_VarType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Tvar*f1;};struct Cyc_Absyn_PointerType_Absyn_Type_struct{int tag;struct Cyc_Absyn_PtrInfo f1;};struct Cyc_Absyn_ArrayType_Absyn_Type_struct{int tag;struct Cyc_Absyn_ArrayInfo f1;};struct Cyc_Absyn_FnType_Absyn_Type_struct{int tag;struct Cyc_Absyn_FnInfo f1;};struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct{int tag;enum Cyc_Absyn_AggrKind f1;long f2;struct Cyc_List_List*f3;};struct Cyc_Absyn_TypedefType_Absyn_Type_struct{int tag;struct _tuple0*f1;struct Cyc_List_List*f2;struct Cyc_Absyn_Typedefdecl*f3;void*f4;};struct Cyc_Absyn_ValueofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct{int tag;struct Cyc_Absyn_TypeDecl*f1;void**f2;};struct Cyc_Absyn_TypeofType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Exp*f1;};struct Cyc_Absyn_SubsetType_Absyn_Type_struct{int tag;struct Cyc_Absyn_Vardecl*f1;struct Cyc_Absyn_Exp*f2;struct Cyc_AssnDef_ExistAssnFn*f3;};struct _tuple8{struct _fat_ptr*f0;struct Cyc_Absyn_Tqual f1;void*f2;};struct Cyc_Absyn_Exp{void*topt;void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Stmt{void*r;unsigned loc;void*annot;};struct Cyc_Absyn_Vardecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;unsigned varloc;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*initializer;void*rgn;struct Cyc_List_List*attributes;long escapes;long is_proto;struct Cyc_Absyn_Exp*rename;};struct Cyc_Absyn_Fndecl{enum Cyc_Absyn_Scope sc;long is_inline;struct _tuple0*name;struct Cyc_Absyn_Stmt*body;struct Cyc_Absyn_FnInfo i;void*cached_type;struct Cyc_Core_Opt*param_vardecls;struct Cyc_Absyn_Vardecl*fn_vardecl;enum Cyc_Absyn_Scope orig_scope;long escapes;};struct Cyc_Absyn_Aggrfield{struct _fat_ptr*name;struct Cyc_Absyn_Tqual tq;void*type;struct Cyc_Absyn_Exp*width;struct Cyc_List_List*attributes;struct Cyc_Absyn_Exp*requires_clause;};struct Cyc_Absyn_AggrdeclImpl{struct Cyc_List_List*exist_vars;struct Cyc_List_List*qual_bnd;struct Cyc_List_List*fields;long tagged;struct Cyc_List_List*effconstr;};struct Cyc_Absyn_Aggrdecl{enum Cyc_Absyn_AggrKind kind;enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_List_List*tvs;struct Cyc_Absyn_AggrdeclImpl*impl;struct Cyc_List_List*attributes;long expected_mem_kind;};struct Cyc_Absyn_Enumdecl{enum Cyc_Absyn_Scope sc;struct _tuple0*name;struct Cyc_Core_Opt*fields;};struct Cyc_Absyn_Typedefdecl{struct _tuple0*name;struct Cyc_Absyn_Tqual tq;struct Cyc_List_List*tvs;struct Cyc_Core_Opt*kind;void*defn;struct Cyc_List_List*atts;long extern_c;};struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Vardecl*f1;};struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Fndecl*f1;};struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Aggrdecl*f1;};struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Enumdecl*f1;};struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct{int tag;struct Cyc_Absyn_Typedefdecl*f1;};struct Cyc_Absyn_Decl{void*r;unsigned loc;};
# 1052
int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);
# 1064
struct Cyc_Absyn_Tqual Cyc_Absyn_empty_tqual(unsigned);
# 1097
extern void*Cyc_Absyn_heap_rgn_type;
# 1105
extern void*Cyc_Absyn_void_type;
# 1151
void*Cyc_Absyn_cstar_type(void*,struct Cyc_Absyn_Tqual);
# 1288
struct Cyc_Absyn_Decl*Cyc_Absyn_new_decl(void*,unsigned);
# 1333
struct Cyc_Absyn_Aggrfield*Cyc_Absyn_lookup_field(struct Cyc_List_List*,struct _fat_ptr*);
# 1339
struct Cyc_Absyn_Decl*Cyc_Absyn_lookup_decl(struct Cyc_List_List*,struct _fat_ptr*);
# 1341
struct _fat_ptr*Cyc_Absyn_decl_name(struct Cyc_Absyn_Decl*);struct Cyc___cycFILE;
# 53 "./cyclone/library/std/cycboot.h"
extern struct Cyc___cycFILE*Cyc_stderr;struct Cyc_String_pa_PrintArg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Int_pa_PrintArg_struct{int tag;unsigned long f1;};
# 75
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 100
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);struct Cyc_Dict_T;struct Cyc_Dict_Dict{const struct _CycFn*rel;struct _RegionHandle*r;const struct Cyc_Dict_T*t;};struct Cyc_Tcenv_Genv{struct Cyc_Dict_Dict aggrdecls;struct Cyc_Dict_Dict datatypedecls;struct Cyc_Dict_Dict enumdecls;struct Cyc_Dict_Dict typedefs;struct Cyc_Dict_Dict ordinaries;};struct Cyc_Tcenv_Fenv;struct Cyc_Tcenv_Tenv{struct Cyc_List_List*ns;struct Cyc_Tcenv_Genv*ae;struct Cyc_Tcenv_Fenv*le;long allow_valueof: 1;long in_extern_c_include: 1;long in_tempest: 1;long tempest_generalize: 1;long in_extern_c_inc_repeat: 1;};struct Cyc_Hashtable_Table;struct Cyc_Set_Set;struct Cyc_Xarray_Xarray{struct _fat_ptr elmts;int num_elmts;};struct Cyc_Toc_TocState{struct Cyc_List_List**tuple_types;struct Cyc_List_List**anon_aggr_types;struct Cyc_Dict_Dict*aggrs_so_far;struct Cyc_List_List**abs_struct_types;struct Cyc_Set_Set**datatypes_so_far;struct Cyc_Dict_Dict*xdatatypes_so_far;struct Cyc_Dict_Dict*qvar_tags;struct Cyc_Xarray_Xarray*temp_labels;};struct Cyc_Toc_TocStateWrap{struct Cyc_Core_DynamicRegion*dyn;struct Cyc_Toc_TocState*state;};struct Cyc_Toc_TocContext{struct Cyc_List_List*result_decls;struct Cyc_Hashtable_Table**pop_tables;struct Cyc_Hashtable_Table**fn_pop_table;int tuple_type_counter;int temp_var_counter;int fresh_label_counter;struct Cyc_Toc_TocStateWrap*toc_state;struct Cyc_List_List*tagged_union_cache;void*void_star_type_cache;void*fat_ptr_type_cache;void*rgn_type_cache;void*aqualt_type_cache;struct Cyc_Absyn_Exp*aliasable_qual_exp_cache;struct Cyc_Absyn_Exp*get_exn_thrown_exp_cache;struct _fat_ptr globals;struct Cyc_List_List*fn_values;long c_fn_ptrs;void*fn_value_type_cache;};
# 123 "cyclone/library/compiler/toc.h"
void*Cyc_Toc_typ_to_c(struct Cyc_Toc_TocContext*,void*);struct Cyc_Tc_TcContext{long debug;struct _fat_ptr tc_msg;};
# 63 "cyclone/library/compiler/absynpp.h"
struct _fat_ptr Cyc_Absynpp_typ2string(void*);
# 67
struct _fat_ptr Cyc_Absynpp_kindbound2string(void*);
# 71
struct _fat_ptr Cyc_Absynpp_qvar2string(struct _tuple0*);
# 73
struct _fat_ptr Cyc_Absynpp_decllist2string(struct Cyc_List_List*);
# 77
struct _fat_ptr Cyc_Absynpp_tvar2string(struct Cyc_Absyn_Tvar*);
# 96 "cyclone/library/compiler/attributes.h"
struct Cyc_List_List*Cyc_Atts_merge_attributes(struct Cyc_List_List*,struct Cyc_List_List*);
# 102 "cyclone/library/compiler/kinds.h"
long Cyc_Kinds_kind_eq(struct Cyc_Absyn_Kind*,struct Cyc_Absyn_Kind*);
# 35 "cyclone/library/compiler/tctyp.h"
void Cyc_Tctyp_check_valid_toplevel_type(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,void*);
# 39 "cyclone/library/compiler/tcutil.h"
long Cyc_Tcutil_is_function_type(void*);
# 92
void*Cyc_Tcutil_copy_type(void*);
# 29 "cyclone/library/compiler/unify.h"
long Cyc_Unify_unify(void*,void*);struct Cyc___cycFILE;
# 98 "bazel-out/k8-fastbuild/bin/cyclone/library/std/libc/stdio.h"
extern struct Cyc___cycFILE*Cyc_stderr;
# 127
extern struct _fat_ptr Cyc_aprintf(struct _fat_ptr,struct _fat_ptr);
# 161
extern int Cyc_fprintf(struct Cyc___cycFILE*,struct _fat_ptr,struct _fat_ptr);
# 41 "cyclone/library/compiler/warn.h"
void Cyc_Warn_warn(unsigned,struct _fat_ptr,struct _fat_ptr);
# 51
void*Cyc_Warn_impos(struct _fat_ptr,struct _fat_ptr);struct Cyc_Warn_String_Warn_Warg_struct{int tag;struct _fat_ptr f1;};struct Cyc_Warn_Qvar_Warn_Warg_struct{int tag;struct _tuple0*f1;};
# 79
void Cyc_Warn_err2(unsigned,struct _fat_ptr);
void Cyc_Warn_warn2(unsigned,struct _fat_ptr);
# 51 "./cyclone/library/std/string.h"
extern int Cyc_strcmp(struct _fat_ptr,struct _fat_ptr);
extern int Cyc_strptrcmp(struct _fat_ptr*,struct _fat_ptr*);
# 43 "cyclone/library/compiler/cifc.cyc"
static int Cyc_Cifc_glob_tvar_id=0;
static long Cyc_Cifc_opt_inst_tvar=0;
# 46
static struct _fat_ptr Cyc_Cifc_get_type_kind(void*t){void*_T0;int*_T1;unsigned _T2;struct _fat_ptr _T3;struct _fat_ptr _T4;struct _fat_ptr _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct _fat_ptr _T8;struct _fat_ptr _T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct _fat_ptr _TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct _fat_ptr _TF;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 3: _T3= 
# 49
_tag_fat("Cvar",sizeof(char),5U);return _T3;case 0: _T4= 
# 51
_tag_fat("AppType",sizeof(char),8U);return _T4;case 1: _T5= 
# 53
_tag_fat("Evar",sizeof(char),5U);return _T5;case 2: _T6= 
# 55
_tag_fat("Vartype",sizeof(char),8U);return _T6;case 4: _T7= 
# 57
_tag_fat("Pointertype",sizeof(char),12U);return _T7;case 5: _T8= 
# 59
_tag_fat("ArrayType",sizeof(char),10U);return _T8;case 6: _T9= 
# 61
_tag_fat("FnType",sizeof(char),7U);return _T9;case 7: _TA= 
# 63
_tag_fat("AnonAggrType",sizeof(char),13U);return _TA;case 8: _TB= 
# 65
_tag_fat("Typedeftype",sizeof(char),12U);return _TB;case 9: _TC= 
# 67
_tag_fat("Valueoftype",sizeof(char),12U);return _TC;case 10: _TD= 
# 69
_tag_fat("Typedecltype",sizeof(char),13U);return _TD;case 11: _TE= 
# 71
_tag_fat("Typeoftype",sizeof(char),11U);return _TE;default: _TF= 
# 73
_tag_fat("Subsettype",sizeof(char),11U);return _TF;};}
# 77
static long Cyc_Cifc_is_concrete(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_AggrdeclImpl*_T4;int _T5;struct Cyc_Absyn_Enumdecl*_T6;struct Cyc_Core_Opt*_T7;int _T8;_T0= d;{
void*_T9=_T0->r;struct Cyc_Absyn_Enumdecl*_TA;struct Cyc_Absyn_Aggrdecl*_TB;_T1= (int*)_T9;_T2= *_T1;switch(_T2){case 1: goto _LL4;case 8: _LL4:
# 81
 return 1;case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TC=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T9;_TB= _TC->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TB;_T3= ad;_T4= _T3->impl;_T5= _T4!=0;
# 83
return _T5;}case 7:{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_TC=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_T9;_TA= _TC->f1;}{struct Cyc_Absyn_Enumdecl*ed=_TA;_T6= ed;_T7= _T6->fields;_T8= _T7!=0;
# 85
return _T8;}default:
# 87
 return 0;};}}
# 92
static struct Cyc_Absyn_Decl*Cyc_Cifc_lookup_concrete_decl(struct Cyc_List_List*decls,struct _fat_ptr*name){struct Cyc_List_List*_T0;void*_T1;struct Cyc_Absyn_Decl*_T2;struct _fat_ptr*_T3;unsigned long long _T4;int _T5;struct Cyc_List_List*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;long _T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_Decl*_TC;struct Cyc_List_List*_TD;struct Cyc_Absyn_Decl*_TE;
# 96
struct Cyc_List_List*indecls=decls;
_TL5: if(decls!=0)goto _TL3;else{goto _TL4;}
_TL3: _T0= decls;_T1= _T0->hd;_T2= (struct Cyc_Absyn_Decl*)_T1;{struct _fat_ptr*dname=Cyc_Absyn_decl_name(_T2);_T3= dname;_T4= (unsigned long long)_T3;
if(!_T4)goto _TL6;_T5= Cyc_strptrcmp(dname,name);if(_T5)goto _TL6;else{goto _TL8;}_TL8: _T6= decls;_T7= _T6->hd;_T8= (struct Cyc_Absyn_Decl*)_T7;_T9= Cyc_Cifc_is_concrete(_T8);if(!_T9)goto _TL6;_TA= decls;_TB= _TA->hd;_TC= (struct Cyc_Absyn_Decl*)_TB;
return _TC;_TL6:;}_TD= decls;
# 97
decls= _TD->tl;goto _TL5;_TL4: _TE= 
# 102
Cyc_Absyn_lookup_decl(indecls,name);return _TE;}
# 105
void Cyc_Cifc_set_inst_tvar (void){Cyc_Cifc_opt_inst_tvar= 1;}
# 108
struct _fat_ptr Cyc_Cifc_list2string(struct Cyc_List_List*l,const struct _CycFn*tostr){struct _fat_ptr _T0;struct _fat_ptr _T1;struct Cyc_List_List*_T2;unsigned long long _T3;struct _fat_ptr _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc_String_pa_PrintArg_struct _T6;struct _fat_ptr _T7;const struct _CycFn*_T8;void(*_T9)(void);struct _fat_ptr(*_TA)(const struct _CycFn*self,void*);struct Cyc_List_List*_TB;void*_TC;struct _fat_ptr _TD;struct _fat_ptr _TE;struct Cyc_List_List*_TF;struct _fat_ptr _T10;struct Cyc_String_pa_PrintArg_struct _T11;struct _fat_ptr _T12;struct _fat_ptr _T13;_T0= 
_tag_fat("(",sizeof(char),2U);_T1= _tag_fat(0U,sizeof(void*),0);{struct _fat_ptr ret=Cyc_aprintf(_T0,_T1);
# 111
_TLC: _T2= l;_T3= (unsigned long long)_T2;if(_T3)goto _TLA;else{goto _TLB;}
_TLA:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;_T14.f1= ret;_T5= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T5;{struct Cyc_String_pa_PrintArg_struct _T15;_T15.tag= 0;_T8= tostr;{const struct _CycFn*_T16=_check_null(_T8);_T9= _T16->call;_TA= (struct _fat_ptr(*)(const struct _CycFn*self,void*))_T9;_TB= l;_TC= _TB->hd;_T7= _TA(_T16,_TC);}_T15.f1= _T7;_T6= _T15;}{struct Cyc_String_pa_PrintArg_struct _T15=_T6;void*_T16[2];_T16[0]= & _T14;_T16[1]= & _T15;_TD= _tag_fat("%s %s,",sizeof(char),7U);_TE= _tag_fat(_T16,sizeof(void*),2);_T4= Cyc_aprintf(_TD,_TE);}}ret= _T4;_TF= l;
# 111
l= _TF->tl;goto _TLC;_TLB:{struct Cyc_String_pa_PrintArg_struct _T14;_T14.tag= 0;
# 113
_T14.f1= ret;_T11= _T14;}{struct Cyc_String_pa_PrintArg_struct _T14=_T11;void*_T15[1];_T15[0]= & _T14;_T12= _tag_fat("%s)",sizeof(char),4U);_T13= _tag_fat(_T15,sizeof(void*),1);_T10= Cyc_aprintf(_T12,_T13);}return _T10;}}
# 118
static void Cyc_Cifc_fail_merge(long warn,unsigned loc,long is_buildlib,struct _tuple0*n,struct _fat_ptr s){long _T0;struct _fat_ptr _T1;long _T2;struct Cyc_String_pa_PrintArg_struct _T3;struct Cyc_String_pa_PrintArg_struct _T4;struct Cyc_String_pa_PrintArg_struct _T5;struct Cyc___cycFILE*_T6;struct _fat_ptr _T7;struct _fat_ptr _T8;long _T9;struct Cyc_Warn_String_Warn_Warg_struct _TA;struct Cyc_Warn_Qvar_Warn_Warg_struct _TB;struct Cyc_Warn_String_Warn_Warg_struct _TC;struct Cyc_Warn_String_Warn_Warg_struct _TD;unsigned _TE;struct _fat_ptr _TF;struct Cyc_Warn_String_Warn_Warg_struct _T10;struct Cyc_Warn_Qvar_Warn_Warg_struct _T11;struct Cyc_Warn_String_Warn_Warg_struct _T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;unsigned _T14;struct _fat_ptr _T15;_T0= is_buildlib;
if(!_T0)goto _TLD;_T2= warn;
if(!_T2)goto _TLF;_T1= _tag_fat("Warning: user-defined",sizeof(char),22U);goto _TL10;_TLF: _T1= _tag_fat("User-defined",sizeof(char),13U);_TL10:{struct _fat_ptr preamble=_T1;{struct Cyc_String_pa_PrintArg_struct _T16;_T16.tag= 0;
# 124
_T16.f1= preamble;_T3= _T16;}{struct Cyc_String_pa_PrintArg_struct _T16=_T3;{struct Cyc_String_pa_PrintArg_struct _T17;_T17.tag= 0;({__typeof__(Cyc_Absynpp_qvar2string(n))_T18=Cyc_Absynpp_qvar2string(n);_T17.f1= _T18;});_T4= _T17;}{struct Cyc_String_pa_PrintArg_struct _T17=_T4;{struct Cyc_String_pa_PrintArg_struct _T18;_T18.tag= 0;_T18.f1= s;_T5= _T18;}{struct Cyc_String_pa_PrintArg_struct _T18=_T5;void*_T19[3];_T19[0]= & _T16;_T19[1]= & _T17;_T19[2]= & _T18;_T6= Cyc_stderr;_T7= 
# 123
_tag_fat("%s type for %s incompatible with system version %s\n",sizeof(char),52U);_T8= _tag_fat(_T19,sizeof(void*),3);Cyc_fprintf(_T6,_T7,_T8);}}}}goto _TLE;
# 125
_TLD: _T9= warn;if(!_T9)goto _TL11;{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;
({__typeof__(_tag_fat("User-defined type for ",sizeof(char),23U))_T17=_tag_fat("User-defined type for ",sizeof(char),23U);_T16.f1= _T17;});_TA= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_TA;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17;_T17.tag= 1;_T17.f1= n;_TB= _T17;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17=_TB;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat(" incompatible with system version ",sizeof(char),35U))_T19=_tag_fat(" incompatible with system version ",sizeof(char),35U);_T18.f1= _T19;});_TC= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_TC;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;_T19.f1= s;_TD= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_TD;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_TE= loc;_TF= _tag_fat(_T1A,sizeof(void*),4);Cyc_Warn_warn2(_TE,_TF);}}}}goto _TL12;
# 128
_TL11:{struct Cyc_Warn_String_Warn_Warg_struct _T16;_T16.tag= 0;({__typeof__(_tag_fat("User-defined type for ",sizeof(char),23U))_T17=_tag_fat("User-defined type for ",sizeof(char),23U);_T16.f1= _T17;});_T10= _T16;}{struct Cyc_Warn_String_Warn_Warg_struct _T16=_T10;{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17;_T17.tag= 1;_T17.f1= n;_T11= _T17;}{struct Cyc_Warn_Qvar_Warn_Warg_struct _T17=_T11;{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;({__typeof__(_tag_fat(" incompatible with system version ",sizeof(char),35U))_T19=_tag_fat(" incompatible with system version ",sizeof(char),35U);_T18.f1= _T19;});_T12= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T12;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;_T19.f1= s;_T13= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T13;void*_T1A[4];_T1A[0]= & _T16;_T1A[1]= & _T17;_T1A[2]= & _T18;_T1A[3]= & _T19;_T14= loc;_T15= _tag_fat(_T1A,sizeof(void*),4);Cyc_Warn_err2(_T14,_T15);}}}}_TL12: _TLE:;}
# 138 "cyclone/library/compiler/cifc.cyc"
static void*Cyc_Cifc_expand_c_type(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*ctyp){void*_T0;int*_T1;unsigned _T2;void*_T3;int*_T4;int _T5;void*_T6;void*_T7;void*_T8;struct Cyc_Warn_String_Warn_Warg_struct _T9;unsigned _TA;struct _fat_ptr _TB;void*_TC;void*_TD;void*_TE;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TF;struct Cyc_Absyn_FnInfo*_T10;struct Cyc_Absyn_FnInfo*_T11;struct Cyc_Tc_TcContext*_T12;unsigned _T13;struct Cyc_Tcenv_Tenv*_T14;struct Cyc_Toc_TocContext*_T15;struct Cyc_Toc_TocContext*_T16;struct Cyc_Absyn_FnInfo*_T17;void*_T18;void*_T19;struct Cyc_Absyn_FnInfo*_T1A;struct Cyc_List_List*_T1B;unsigned long long _T1C;struct Cyc_List_List*_T1D;void*_T1E;void**_T1F;void**_T20;struct Cyc_Tc_TcContext*_T21;unsigned _T22;struct Cyc_Tcenv_Tenv*_T23;struct Cyc_Toc_TocContext*_T24;struct Cyc_Toc_TocContext*_T25;void**_T26;void*_T27;void*_T28;struct Cyc_List_List*_T29;struct Cyc_Absyn_FnInfo*_T2A;struct Cyc_Absyn_FnInfo*_T2B;void*_T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T2F;struct Cyc_Absyn_PtrInfo*_T30;struct Cyc_Absyn_PtrInfo*_T31;struct Cyc_Tc_TcContext*_T32;unsigned _T33;struct Cyc_Tcenv_Tenv*_T34;struct Cyc_Toc_TocContext*_T35;struct Cyc_Toc_TocContext*_T36;struct Cyc_Absyn_PtrInfo*_T37;void*_T38;void*_T39;void*_T3A;void*_T3B;void*_T3C;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T3D;struct Cyc_Absyn_ArrayInfo*_T3E;struct Cyc_Absyn_ArrayInfo*_T3F;struct Cyc_Tc_TcContext*_T40;unsigned _T41;struct Cyc_Tcenv_Tenv*_T42;struct Cyc_Toc_TocContext*_T43;struct Cyc_Toc_TocContext*_T44;struct Cyc_Absyn_ArrayInfo*_T45;void*_T46;void*_T47;void*_T48;void*_T49;long _T4A;struct Cyc_List_List*_T4B;void*_T4C;struct Cyc_Absyn_Aggrfield*_T4D;void**_T4E;struct Cyc_Tc_TcContext*_T4F;unsigned _T50;struct Cyc_Tcenv_Tenv*_T51;struct Cyc_Toc_TocContext*_T52;struct Cyc_Toc_TocContext*_T53;void**_T54;void*_T55;void*_T56;struct Cyc_List_List*_T57;struct Cyc_List_List*_T58;void*_T59;void*_T5A;void*_T5B;void*_T5C;void*_T5D;void*_T5E;void*_T5F;void*_T60;void*_T61;void*_T62;void*_T63;struct Cyc_Absyn_Vardecl*_T64;struct Cyc_Tc_TcContext*_T65;unsigned _T66;struct Cyc_Tcenv_Tenv*_T67;struct Cyc_Toc_TocContext*_T68;struct Cyc_Toc_TocContext*_T69;struct Cyc_Absyn_Vardecl*_T6A;void*_T6B;void*_T6C;void*_T6D;void*_T6E;struct Cyc_Absyn_Vardecl*_T6F;struct Cyc_Absyn_Exp*_T70;void**_T71;struct Cyc_Absyn_TypeDecl*_T72;struct Cyc_List_List*_T73;long _T74;enum Cyc_Absyn_AggrKind _T75;void*_T76;_T0= ctyp;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 8:
# 147
 Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);{void*_T77;_T3= ctyp;_T4= (int*)_T3;_T5= *_T4;if(_T5!=8)goto _TL14;_T6= ctyp;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T78=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T6;_T7= _T78->f4;_T77= (void*)_T7;}{void*to=_T77;_T8= 
# 153
_check_null(to);return _T8;}_TL14:{struct Cyc_Warn_String_Warn_Warg_struct _T78;_T78.tag= 0;
# 155
({__typeof__(_tag_fat("Impos",sizeof(char),6U))_T79=_tag_fat("Impos",sizeof(char),6U);_T78.f1= _T79;});_T9= _T78;}{struct Cyc_Warn_String_Warn_Warg_struct _T78=_T9;void*_T79[1];_T79[0]= & _T78;_TA= loc;_TB= _tag_fat(_T79,sizeof(void*),1);Cyc_Warn_err2(_TA,_TB);}goto _LL1B;_LL1B:;}_TC= ctyp;
# 158
return _TC;case 6: _TD= ctyp;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TD;_TE= ctyp;_TF= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_TE;_T10= & _TF->f1;_T76= (struct Cyc_Absyn_FnInfo*)_T10;}{struct Cyc_Absyn_FnInfo*finfo=_T76;
# 160
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T11= finfo;_T12= ctx;_T13= loc;_T14= te;_T15= ctxt;_T16= ctxt;_T17= finfo;_T18= _T17->ret_type;_T19= 
# 164
Cyc_Toc_typ_to_c(_T16,_T18);({__typeof__(Cyc_Cifc_expand_c_type(_T12,_T13,_T14,_T15,_T19))_T77=Cyc_Cifc_expand_c_type(_T12,_T13,_T14,_T15,_T19);_T11->ret_type= _T77;});_T1A= finfo;{
struct Cyc_List_List*args=_T1A->args;
_TL16: _T1B= args;_T1C= (unsigned long long)_T1B;if(_T1C)goto _TL17;else{goto _TL18;}
_TL17: _T1D= args;_T1E= _T1D->hd;{struct _tuple8*_T77=(struct _tuple8*)_T1E;void*_T78;{struct _tuple8 _T79=*_T77;_T1F= & _T77->f2;_T78= (void**)_T1F;}{void**argType=(void**)_T78;_T20= argType;_T21= ctx;_T22= loc;_T23= te;_T24= ctxt;_T25= ctxt;_T26= argType;_T27= *_T26;_T28= 
Cyc_Toc_typ_to_c(_T25,_T27);({__typeof__(Cyc_Cifc_expand_c_type(_T21,_T22,_T23,_T24,_T28))_T79=Cyc_Cifc_expand_c_type(_T21,_T22,_T23,_T24,_T28);*_T20= _T79;});_T29= args;
args= _T29->tl;}}goto _TL16;_TL18: _T2A= finfo;
# 172
_T2A->tvars= 0;_T2B= finfo;
_T2B->effect= 0;_T2C= ctyp;
return _T2C;}}case 4: _T2D= ctyp;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2D;_T2E= ctyp;_T2F= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T2E;_T30= & _T2F->f1;_T76= (struct Cyc_Absyn_PtrInfo*)_T30;}{struct Cyc_Absyn_PtrInfo*pinfo=_T76;_T31= pinfo;_T32= ctx;_T33= loc;_T34= te;_T35= ctxt;_T36= ctxt;_T37= pinfo;_T38= _T37->elt_type;_T39= 
# 180
Cyc_Toc_typ_to_c(_T36,_T38);({__typeof__(Cyc_Cifc_expand_c_type(_T32,_T33,_T34,_T35,_T39))_T77=Cyc_Cifc_expand_c_type(_T32,_T33,_T34,_T35,_T39);_T31->elt_type= _T77;});_T3A= ctyp;
return _T3A;}case 5: _T3B= ctyp;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3B;_T3C= ctyp;_T3D= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T3C;_T3E= & _T3D->f1;_T76= (struct Cyc_Absyn_ArrayInfo*)_T3E;}{struct Cyc_Absyn_ArrayInfo*ainfo=(struct Cyc_Absyn_ArrayInfo*)_T76;
# 183
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T3F= ainfo;_T40= ctx;_T41= loc;_T42= te;_T43= ctxt;_T44= ctxt;_T45= ainfo;_T46= _T45->elt_type;_T47= 
# 187
Cyc_Toc_typ_to_c(_T44,_T46);({__typeof__(Cyc_Cifc_expand_c_type(_T40,_T41,_T42,_T43,_T47))_T77=Cyc_Cifc_expand_c_type(_T40,_T41,_T42,_T43,_T47);_T3F->elt_type= _T77;});_T48= ctyp;
return _T48;}case 7: _T49= ctyp;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T49;_T75= _T77->f1;_T74= _T77->f2;_T73= _T77->f3;}{enum Cyc_Absyn_AggrKind knd=_T75;long is_tuple=_T74;struct Cyc_List_List*flst=_T73;_T4A= is_tuple;
# 193
if(!_T4A)goto _TL19;
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);
_TL1E: if(flst!=0)goto _TL1C;else{goto _TL1D;}
_TL1C: _T4B= flst;_T4C= _T4B->hd;_T4D= (struct Cyc_Absyn_Aggrfield*)_T4C;{void**elt_type=& _T4D->type;_T4E= elt_type;_T4F= ctx;_T50= loc;_T51= te;_T52= ctxt;_T53= ctxt;_T54= elt_type;_T55= *_T54;_T56= 
Cyc_Toc_typ_to_c(_T53,_T55);({__typeof__(Cyc_Cifc_expand_c_type(_T4F,_T50,_T51,_T52,_T56))_T77=Cyc_Cifc_expand_c_type(_T4F,_T50,_T51,_T52,_T56);*_T4E= _T77;});_T57= flst;
flst= _T57->tl;}_T58= 
# 195
_check_null(flst);flst= _T58->tl;goto _TL1E;_TL1D: goto _TL1A;_TL19: _TL1A: _T59= ctyp;
# 201
return _T59;}case 10: _T5A= ctyp;{struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypeDeclType_Absyn_Type_struct*)_T5A;_T72= _T77->f1;_T71= _T77->f2;}{struct Cyc_Absyn_TypeDecl*td=_T72;void**tptr=_T71;_T5B= ctyp;
# 206
return _T5B;}case 9: _T5C= ctyp;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T5C;_T70= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T70;_T5D= ctyp;
# 211
return _T5D;}case 11: _T5E= ctyp;{struct Cyc_Absyn_TypeofType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_TypeofType_Absyn_Type_struct*)_T5E;_T70= _T77->f1;}{struct Cyc_Absyn_Exp*e=_T70;_T5F= ctyp;
# 216
return _T5F;}case 0: _T60= ctyp;
# 221
return _T60;case 1: _T61= ctyp;
# 226
return _T61;case 2: _T62= ctyp;
# 231
return _T62;case 12: _T63= ctyp;{struct Cyc_Absyn_SubsetType_Absyn_Type_struct*_T77=(struct Cyc_Absyn_SubsetType_Absyn_Type_struct*)_T63;_T6F= _T77->f1;}{struct Cyc_Absyn_Vardecl*vd=_T6F;
# 236
Cyc_Tctyp_check_valid_toplevel_type(ctx,loc,te,ctyp);_T64= vd;_T65= ctx;_T66= loc;_T67= te;_T68= ctxt;_T69= ctxt;_T6A= vd;_T6B= _T6A->type;_T6C= 
Cyc_Toc_typ_to_c(_T69,_T6B);({__typeof__(Cyc_Cifc_expand_c_type(_T65,_T66,_T67,_T68,_T6C))_T77=Cyc_Cifc_expand_c_type(_T65,_T66,_T67,_T68,_T6C);_T64->type= _T77;});_T6D= ctyp;
return _T6D;}default: _T6E= ctyp;
# 240
return _T6E;};}
# 244
static long Cyc_Cifc_is_boxed_kind(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;int*_T6;unsigned _T7;void*_T8;int _T9;enum Cyc_Absyn_Size_of _TA;int _TB;enum Cyc_Absyn_Size_of _TC;int _TD;void*_TE;void*_TF;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T10;struct Cyc_Absyn_PtrInfo*_T11;struct Cyc_Absyn_PtrInfo*_T12;struct Cyc_Absyn_PtrAtts _T13;int*_T14;int _T15;void*_T16;void*_T17;int*_T18;int _T19;struct _fat_ptr _T1A;struct _fat_ptr _T1B;void*_T1C;struct Cyc_Absyn_Exp*_T1D;struct Cyc_List_List*_T1E;void*_T1F;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T20->f1;_T1F= (void*)_T4;_T1E= _T20->f2;}{void*tc=_T1F;struct Cyc_List_List*ts=_T1E;{enum Cyc_Absyn_Size_of _T20;_T5= tc;_T6= (int*)_T5;_T7= *_T6;switch(_T7){case 1: _T8= tc;{struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*_T21=(struct Cyc_Absyn_IntCon_Absyn_TyCon_struct*)_T8;_T20= _T21->f2;}{enum Cyc_Absyn_Size_of sz=_T20;_TA= sz;_TB= (int)_TA;
# 250
if(_TB!=2)goto _TL21;_T9= 1;goto _TL22;_TL21: _TC= sz;_TD= (int)_TC;_T9= _TD==3;_TL22: return _T9;}case 4: goto _LLF;case 5: _LLF:
# 253
 return 1;default:
# 255
 return 0;};}goto _LL0;}case 4: _TE= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TE;_TF= t;_T10= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TF;_T11= & _T10->f1;_T1F= (struct Cyc_Absyn_PtrInfo*)_T11;}{struct Cyc_Absyn_PtrInfo*pi=(struct Cyc_Absyn_PtrInfo*)_T1F;_T12= pi;_T13= _T12->ptr_atts;{
# 259
void*_T20=_T13.bounds;void*_T21;_T14= (int*)_T20;_T15= *_T14;if(_T15!=0)goto _TL23;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T22=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T20;_T16= _T22->f1;_T21= (void*)_T16;}{void*tc=_T21;_T17= tc;_T18= (int*)_T17;_T19= *_T18;if(_T19!=14)goto _TL25;
# 263
return 0;_TL25:
# 265
 return 1;;}goto _TL24;_TL23: _T1A= 
# 268
_tag_fat("ptrbound_t must have an AppType",sizeof(char),32U);_T1B= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T1A,_T1B);_TL24:;}goto _LL0;}case 9: _T1C= t;{struct Cyc_Absyn_ValueofType_Absyn_Type_struct*_T20=(struct Cyc_Absyn_ValueofType_Absyn_Type_struct*)_T1C;_T1D= _T20->f1;}{struct Cyc_Absyn_Exp*e=_T1D;
# 272
return 1;}default:
# 274
 return 0;}_LL0:;}
# 279
static long Cyc_Cifc_check_fntype_kinds(struct Cyc_Tc_TcContext*,unsigned,struct Cyc_Tcenv_Tenv*,struct Cyc_Toc_TocContext*,void*,void*);
# 285
static long Cyc_Cifc_c_types_ok(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*ctyp,void*cyctyp){long _T0;long _T1;long _T2;long _T3;int _T4;long _T5;
struct Cyc_Absyn_Tqual tq;
# 288
void*ctyp_cp=Cyc_Tcutil_copy_type(ctyp);
void*utyp_cp=Cyc_Tcutil_copy_type(cyctyp);
# 291
void*c_typ=Cyc_Toc_typ_to_c(ctxt,ctyp_cp);
void*u_typ=Cyc_Toc_typ_to_c(ctxt,utyp_cp);_T0= 
# 299
Cyc_Unify_unify(c_typ,u_typ);if(_T0)goto _TL27;else{goto _TL29;}
# 301
_TL29: c_typ= Cyc_Cifc_expand_c_type(ctx,loc,te,ctxt,c_typ);
u_typ= Cyc_Cifc_expand_c_type(ctx,loc,te,ctxt,u_typ);_T1= 
Cyc_Unify_unify(c_typ,u_typ);if(_T1)goto _TL2A;else{goto _TL2C;}
# 306
_TL2C: _T2= Cyc_Tcutil_is_function_type(c_typ);if(!_T2)goto _TL2D;_T3= 
Cyc_Cifc_check_fntype_kinds(ctx,loc,te,ctxt,c_typ,u_typ);return _T3;_TL2D: _T5= 
Cyc_Cifc_is_boxed_kind(c_typ);if(!_T5)goto _TL2F;_T4= Cyc_Cifc_is_boxed_kind(u_typ);goto _TL30;_TL2F: _T4= 0;_TL30: return _T4;_TL2A: goto _TL28;_TL27: _TL28:
# 311
 return 1;}struct _tuple13{void*f0;void*f1;};
# 327 "cyclone/library/compiler/cifc.cyc"
static long Cyc_Cifc_check_fntype_kinds(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,void*c_typ,void*u_typ){struct _tuple13 _T0;void*_T1;int*_T2;int _T3;void*_T4;int*_T5;int _T6;void*_T7;void*_T8;struct Cyc_Tc_TcContext*_T9;unsigned _TA;struct Cyc_Tcenv_Tenv*_TB;struct Cyc_Toc_TocContext*_TC;struct Cyc_Absyn_FnInfo _TD;void*_TE;struct Cyc_Absyn_FnInfo _TF;void*_T10;long _T11;struct Cyc_Absyn_FnInfo _T12;struct Cyc_Absyn_FnInfo _T13;struct Cyc_List_List*_T14;unsigned long long _T15;long _T16;struct Cyc_List_List*_T17;unsigned long long _T18;struct Cyc_Tc_TcContext*_T19;unsigned _T1A;struct Cyc_Tcenv_Tenv*_T1B;struct Cyc_Toc_TocContext*_T1C;struct Cyc_List_List*_T1D;void*_T1E;struct _tuple8*_T1F;struct _tuple8 _T20;void*_T21;struct Cyc_List_List*_T22;void*_T23;struct _tuple8*_T24;struct _tuple8 _T25;void*_T26;struct Cyc_List_List*_T27;struct Cyc_List_List*_T28;long _T29;{struct _tuple13 _T2A;
_T2A.f0= c_typ;_T2A.f1= u_typ;_T0= _T2A;}{struct _tuple13 _T2A=_T0;struct Cyc_Absyn_FnInfo _T2B;struct Cyc_Absyn_FnInfo _T2C;_T1= _T2A.f0;_T2= (int*)_T1;_T3= *_T2;if(_T3!=6)goto _TL31;_T4= _T2A.f1;_T5= (int*)_T4;_T6= *_T5;if(_T6!=6)goto _TL33;_T7= _T2A.f0;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T7;_T2C= _T2D->f1;}_T8= _T2A.f1;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2D=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8;_T2B= _T2D->f1;}{struct Cyc_Absyn_FnInfo cfi=_T2C;struct Cyc_Absyn_FnInfo ufi=_T2B;_T9= ctx;_TA= loc;_TB= te;_TC= ctxt;_TD= cfi;_TE= _TD.ret_type;_TF= ufi;_T10= _TF.ret_type;{
# 330
long typesOk=Cyc_Cifc_c_types_ok(_T9,_TA,_TB,_TC,_TE,_T10);_T11= typesOk;
if(!_T11)goto _TL35;_T12= cfi;{
struct Cyc_List_List*ca=_T12.args;_T13= ufi;{
struct Cyc_List_List*ua=_T13.args;
_TL37: _T14= ca;_T15= (unsigned long long)_T14;if(_T15)goto _TL3A;else{goto _TL39;}_TL3A: _T16= typesOk;if(_T16)goto _TL38;else{goto _TL39;}
_TL38: _T17= ua;_T18= (unsigned long long)_T17;if(_T18)goto _TL3B;else{goto _TL3D;}
_TL3D: return 0;_TL3B: _T19= ctx;_T1A= loc;_T1B= te;_T1C= ctxt;_T1D= ca;_T1E= _T1D->hd;_T1F= (struct _tuple8*)_T1E;_T20= *_T1F;_T21= _T20.f2;_T22= ua;_T23= _T22->hd;_T24= (struct _tuple8*)_T23;_T25= *_T24;_T26= _T25.f2;
typesOk= Cyc_Cifc_c_types_ok(_T19,_T1A,_T1B,_T1C,_T21,_T26);_T27= ca;
ca= _T27->tl;_T28= ua;
ua= _T28->tl;goto _TL37;_TL39:;}}goto _TL36;_TL35: _TL36: _T29= typesOk;
# 342
return _T29;goto _LL0;}}_TL33: goto _LL3;_TL31: _LL3:
# 345
 return 0;_LL0:;}}struct _tuple14{struct Cyc_Absyn_AggrdeclImpl*f0;struct Cyc_Absyn_AggrdeclImpl*f1;};
# 352
void Cyc_Cifc_merge_sys_user_decl(struct Cyc_Tc_TcContext*ctx,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_Toc_TocContext*ctxt,long is_buildlib,struct Cyc_Absyn_Decl*user_decl,struct Cyc_Absyn_Decl*c_decl){struct _tuple13 _T0;struct Cyc_Absyn_Decl*_T1;struct Cyc_Absyn_Decl*_T2;void*_T3;int*_T4;unsigned _T5;void*_T6;int*_T7;int _T8;void*_T9;void*_TA;struct Cyc_Tc_TcContext*_TB;unsigned _TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_Toc_TocContext*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;struct Cyc_Absyn_Vardecl*_T11;void*_T12;long _T13;unsigned _T14;long _T15;struct Cyc_Absyn_Vardecl*_T16;struct _tuple0*_T17;struct _fat_ptr _T18;struct Cyc_String_pa_PrintArg_struct _T19;struct Cyc_Absyn_Vardecl*_T1A;void*_T1B;struct Cyc_String_pa_PrintArg_struct _T1C;struct Cyc_Absyn_Vardecl*_T1D;void*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;struct Cyc_Absyn_Vardecl*_T21;struct Cyc_List_List*_T22;struct Cyc_Absyn_Vardecl*_T23;struct Cyc_Absyn_Vardecl*_T24;struct Cyc_List_List*_T25;struct Cyc_Absyn_Vardecl*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Vardecl*_T28;struct Cyc_Absyn_Vardecl*_T29;struct Cyc_Absyn_Vardecl*_T2A;struct Cyc_Absyn_Vardecl*_T2B;void*_T2C;int*_T2D;int _T2E;void*_T2F;void*_T30;struct Cyc_Absyn_Vardecl*_T31;void*_T32;long _T33;unsigned _T34;long _T35;struct Cyc_Absyn_Vardecl*_T36;struct _tuple0*_T37;struct _fat_ptr _T38;struct Cyc_Absyn_Fndecl*_T39;void*_T3A;struct Cyc_Absyn_Fndecl*_T3B;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T3C;struct Cyc_Absyn_Fndecl*_T3D;struct Cyc_Tc_TcContext*_T3E;unsigned _T3F;struct Cyc_Tcenv_Tenv*_T40;struct Cyc_Toc_TocContext*_T41;void*_T42;struct Cyc_Absyn_Vardecl*_T43;void*_T44;long _T45;unsigned _T46;long _T47;struct Cyc_Absyn_Vardecl*_T48;struct _tuple0*_T49;struct _fat_ptr _T4A;struct Cyc_String_pa_PrintArg_struct _T4B;struct Cyc_String_pa_PrintArg_struct _T4C;struct Cyc_Absyn_Vardecl*_T4D;void*_T4E;struct _fat_ptr _T4F;struct _fat_ptr _T50;struct Cyc_Absyn_Vardecl*_T51;int*_T52;int _T53;struct Cyc_Absyn_FnInfo _T54;struct Cyc_Tc_TcContext*_T55;unsigned _T56;struct Cyc_Tcenv_Tenv*_T57;struct Cyc_Absyn_Vardecl*_T58;void*_T59;struct Cyc_Absyn_Fndecl*_T5A;struct Cyc_Absyn_FnInfo _T5B;struct Cyc_List_List*_T5C;struct Cyc_Absyn_FnInfo _T5D;struct Cyc_List_List*_T5E;struct Cyc_Absyn_Fndecl*_T5F;struct Cyc_Absyn_FnInfo _T60;struct Cyc_List_List*_T61;struct Cyc_Absyn_Fndecl*_T62;struct Cyc_Warn_String_Warn_Warg_struct _T63;struct _fat_ptr _T64;void*_T65;int*_T66;int _T67;void*_T68;void*_T69;struct Cyc_Absyn_Aggrdecl*_T6A;enum Cyc_Absyn_Scope _T6B;int _T6C;struct Cyc_Absyn_Aggrdecl*_T6D;enum Cyc_Absyn_Scope _T6E;int _T6F;unsigned _T70;long _T71;struct Cyc_Absyn_Aggrdecl*_T72;struct _tuple0*_T73;struct _fat_ptr _T74;struct Cyc_Absyn_Aggrdecl*_T75;struct Cyc_Absyn_AggrdeclImpl*_T76;unsigned _T77;long _T78;struct Cyc_Absyn_Aggrdecl*_T79;struct _tuple0*_T7A;struct _fat_ptr _T7B;struct Cyc_Absyn_Aggrdecl*_T7C;struct Cyc_Absyn_AggrdeclImpl*_T7D;unsigned _T7E;long _T7F;struct Cyc_Absyn_Aggrdecl*_T80;struct _tuple0*_T81;struct _fat_ptr _T82;struct Cyc_Absyn_Decl*_T83;struct Cyc_Absyn_Decl*_T84;struct _tuple14 _T85;struct Cyc_Absyn_Aggrdecl*_T86;struct Cyc_Absyn_Aggrdecl*_T87;struct Cyc_Absyn_AggrdeclImpl*_T88;struct Cyc_Absyn_AggrdeclImpl*_T89;struct Cyc_Absyn_AggrdeclImpl*_T8A;struct Cyc_Absyn_AggrdeclImpl*_T8B;struct Cyc_List_List**_T8C;struct Cyc_Absyn_AggrdeclImpl*_T8D;struct Cyc_List_List**_T8E;struct Cyc_Absyn_AggrdeclImpl*_T8F;struct Cyc_List_List**_T90;struct Cyc_Absyn_AggrdeclImpl*_T91;long _T92;unsigned _T93;long _T94;struct Cyc_Absyn_Aggrdecl*_T95;struct _tuple0*_T96;struct _fat_ptr _T97;struct Cyc_List_List*_T98;void*_T99;struct Cyc_List_List*_T9A;struct Cyc_Absyn_Aggrfield*_T9B;struct _fat_ptr*_T9C;struct Cyc_Tc_TcContext*_T9D;unsigned _T9E;struct Cyc_Tcenv_Tenv*_T9F;struct Cyc_Toc_TocContext*_TA0;struct Cyc_Absyn_Aggrfield*_TA1;void*_TA2;struct Cyc_Absyn_Aggrfield*_TA3;void*_TA4;long _TA5;unsigned _TA6;long _TA7;struct Cyc_Absyn_Aggrdecl*_TA8;struct _tuple0*_TA9;struct _fat_ptr _TAA;struct Cyc_String_pa_PrintArg_struct _TAB;struct Cyc_Absyn_Aggrfield*_TAC;void*_TAD;struct Cyc_String_pa_PrintArg_struct _TAE;struct Cyc_Absyn_Aggrfield*_TAF;struct _fat_ptr*_TB0;struct Cyc_String_pa_PrintArg_struct _TB1;struct Cyc_Absyn_Aggrfield*_TB2;void*_TB3;struct _fat_ptr _TB4;struct _fat_ptr _TB5;struct Cyc_Absyn_Aggrfield*_TB6;struct Cyc_Absyn_Exp*_TB7;unsigned _TB8;long _TB9;struct Cyc_Absyn_Aggrdecl*_TBA;struct _tuple0*_TBB;struct _fat_ptr _TBC;struct Cyc_String_pa_PrintArg_struct _TBD;struct Cyc_Absyn_Aggrfield*_TBE;void*_TBF;struct _fat_ptr _TC0;struct _fat_ptr _TC1;struct Cyc_Absyn_Aggrfield*_TC2;struct Cyc_List_List*_TC3;struct Cyc_Absyn_Aggrfield*_TC4;struct Cyc_Absyn_Aggrfield*_TC5;struct Cyc_List_List*_TC6;struct Cyc_Absyn_Aggrfield*_TC7;struct Cyc_List_List*_TC8;struct Cyc_Absyn_Aggrfield*_TC9;struct Cyc_Absyn_Aggrfield*_TCA;struct Cyc_Absyn_Aggrfield*_TCB;struct Cyc_Absyn_Aggrfield*_TCC;struct Cyc_Absyn_Aggrfield*_TCD;struct Cyc_Absyn_Aggrfield*_TCE;struct Cyc_List_List*_TCF;struct Cyc_Absyn_Aggrdecl*_TD0;struct Cyc_List_List*_TD1;struct Cyc_Absyn_Aggrdecl*_TD2;struct Cyc_Absyn_Aggrdecl*_TD3;struct Cyc_List_List*_TD4;unsigned long long _TD5;struct Cyc_List_List**_TD6;struct Cyc_List_List*_TD7;unsigned long long _TD8;struct Cyc_List_List**_TD9;struct Cyc_List_List*_TDA;unsigned long long _TDB;struct Cyc_List_List**_TDC;struct Cyc_List_List*_TDD;struct Cyc_List_List*_TDE;void*_TDF;struct Cyc_Absyn_Aggrfield*_TE0;struct _fat_ptr*_TE1;unsigned _TE2;long _TE3;struct Cyc_Absyn_Aggrdecl*_TE4;struct _tuple0*_TE5;struct _fat_ptr _TE6;struct Cyc_String_pa_PrintArg_struct _TE7;struct Cyc_List_List*_TE8;void*_TE9;struct Cyc_Absyn_Aggrfield*_TEA;struct _fat_ptr*_TEB;struct _fat_ptr _TEC;struct _fat_ptr _TED;struct Cyc_List_List*_TEE;struct Cyc_Core_Impossible_exn_struct*_TEF;void*_TF0;void*_TF1;int*_TF2;int _TF3;void*_TF4;void*_TF5;unsigned _TF6;long _TF7;struct Cyc_Absyn_Enumdecl*_TF8;struct _tuple0*_TF9;struct _fat_ptr _TFA;void*_TFB;int*_TFC;int _TFD;void*_TFE;void*_TFF;struct Cyc_Absyn_Typedefdecl*_T100;void*_T101;unsigned _T102;long _T103;struct Cyc_Absyn_Typedefdecl*_T104;struct _tuple0*_T105;struct _fat_ptr _T106;struct Cyc_Absyn_Typedefdecl*_T107;void*_T108;unsigned _T109;long _T10A;struct Cyc_Absyn_Typedefdecl*_T10B;struct _tuple0*_T10C;struct _fat_ptr _T10D;struct Cyc_Absyn_Decl*_T10E;struct Cyc_Absyn_Decl*_T10F;struct Cyc_Tc_TcContext*_T110;unsigned _T111;struct Cyc_Tcenv_Tenv*_T112;struct Cyc_Toc_TocContext*_T113;struct Cyc_Absyn_Typedefdecl*_T114;void*_T115;struct Cyc_Absyn_Typedefdecl*_T116;void*_T117;long _T118;unsigned _T119;long _T11A;struct Cyc_Absyn_Typedefdecl*_T11B;struct _tuple0*_T11C;struct _fat_ptr _T11D;struct Cyc_String_pa_PrintArg_struct _T11E;struct Cyc_Absyn_Typedefdecl*_T11F;void*_T120;struct Cyc_String_pa_PrintArg_struct _T121;struct Cyc_Absyn_Typedefdecl*_T122;void*_T123;struct _fat_ptr _T124;struct _fat_ptr _T125;struct Cyc_Absyn_Typedefdecl*_T126;struct Cyc_Absyn_Typedefdecl*_T127;struct Cyc_Absyn_Typedefdecl*_T128;struct Cyc_Absyn_Typedefdecl*_T129;struct Cyc_Absyn_Typedefdecl*_T12A;struct Cyc_Absyn_Typedefdecl*_T12B;struct Cyc_Absyn_Typedefdecl*_T12C;struct Cyc_List_List*_T12D;struct Cyc_Absyn_Typedefdecl*_T12E;struct Cyc_Absyn_Typedefdecl*_T12F;struct Cyc_List_List*_T130;struct Cyc_Absyn_Typedefdecl*_T131;struct Cyc_List_List*_T132;long _T133;struct Cyc_String_pa_PrintArg_struct _T134;struct Cyc_List_List*_T135;struct Cyc_Absyn_Decl*_T136;struct _fat_ptr _T137;struct Cyc___cycFILE*_T138;struct _fat_ptr _T139;struct _fat_ptr _T13A;struct Cyc_Warn_String_Warn_Warg_struct _T13B;struct Cyc_Warn_String_Warn_Warg_struct _T13C;struct Cyc_List_List*_T13D;struct Cyc_Absyn_Decl*_T13E;struct _fat_ptr _T13F;unsigned _T140;struct _fat_ptr _T141;{struct _tuple13 _T142;_T1= c_decl;
_T142.f0= _T1->r;_T2= user_decl;_T142.f1= _T2->r;_T0= _T142;}{struct _tuple13 _T142=_T0;struct Cyc_Absyn_Typedefdecl*_T143;struct Cyc_Absyn_Typedefdecl*_T144;struct Cyc_Absyn_Enumdecl*_T145;struct Cyc_Absyn_Enumdecl*_T146;struct Cyc_Absyn_Aggrdecl*_T147;struct Cyc_Absyn_Aggrdecl*_T148;struct Cyc_Absyn_Fndecl*_T149;struct Cyc_Absyn_Vardecl*_T14A;struct Cyc_Absyn_Vardecl*_T14B;_T3= _T142.f0;_T4= (int*)_T3;_T5= *_T4;switch(_T5){case 0: _T6= _T142.f1;_T7= (int*)_T6;_T8= *_T7;if(_T8!=0)goto _TL3F;_T9= _T142.f0;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T9;_T14B= _T14C->f1;}_TA= _T142.f1;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_TA;_T14A= _T14C->f1;}{struct Cyc_Absyn_Vardecl*cd=_T14B;struct Cyc_Absyn_Vardecl*ud=_T14A;_TB= ctx;_TC= loc;_TD= te;_TE= ctxt;_TF= cd;_T10= _TF->type;_T11= ud;_T12= _T11->type;_T13= 
# 355
Cyc_Cifc_c_types_ok(_TB,_TC,_TD,_TE,_T10,_T12);if(_T13)goto _TL41;else{goto _TL43;}
_TL43: _TL44: _T14= loc;_T15= is_buildlib;_T16= cd;_T17= _T16->name;{struct Cyc_String_pa_PrintArg_struct _T14C;_T14C.tag= 0;_T1A= ud;_T1B= _T1A->type;({__typeof__(Cyc_Absynpp_typ2string(_T1B))_T14D=Cyc_Absynpp_typ2string(_T1B);_T14C.f1= _T14D;});_T19= _T14C;}{struct Cyc_String_pa_PrintArg_struct _T14C=_T19;{struct Cyc_String_pa_PrintArg_struct _T14D;_T14D.tag= 0;_T1D= cd;_T1E= _T1D->type;({__typeof__(Cyc_Absynpp_typ2string(_T1E))_T14E=Cyc_Absynpp_typ2string(_T1E);_T14D.f1= _T14E;});_T1C= _T14D;}{struct Cyc_String_pa_PrintArg_struct _T14D=_T1C;void*_T14E[2];_T14E[0]= & _T14C;_T14E[1]= & _T14D;_T1F= _tag_fat(": type %s != %s",sizeof(char),16U);_T20= _tag_fat(_T14E,sizeof(void*),2);_T18= Cyc_aprintf(_T1F,_T20);}}Cyc_Cifc_fail_merge(0,_T14,_T15,_T17,_T18);if(0)goto _TL46;else{goto _TL48;}_TL48: return;_TL46: if(0)goto _TL44;else{goto _TL45;}_TL45: goto _TL42;
# 361
_TL41: _T21= ud;_T22= _T21->attributes;if(_T22==0)goto _TL49;_T23= cd;_T24= cd;_T25= _T24->attributes;_T26= ud;_T27= _T26->attributes;
({__typeof__(Cyc_Atts_merge_attributes(_T25,_T27))_T14C=Cyc_Atts_merge_attributes(_T25,_T27);_T23->attributes= _T14C;});goto _TL4A;_TL49: _TL4A: _T28= cd;_T29= ud;
_T28->type= _T29->type;_T2A= cd;_T2B= ud;
_T2A->tq= _T2B->tq;_TL42: goto _LL0;}_TL3F: goto _LLB;case 1: _T2C= _T142.f1;_T2D= (int*)_T2C;_T2E= *_T2D;if(_T2E!=0)goto _TL4B;_T2F= _T142.f0;{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T2F;_T149= _T14C->f1;}_T30= _T142.f1;{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T30;_T14B= _T14C->f1;}{struct Cyc_Absyn_Fndecl*cd=_T149;struct Cyc_Absyn_Vardecl*ud=_T14B;_T31= ud;_T32= _T31->type;_T33= 
# 369
Cyc_Tcutil_is_function_type(_T32);if(_T33)goto _TL4D;else{goto _TL4F;}
_TL4F: _TL50: _T34= loc;_T35= is_buildlib;_T36= ud;_T37= _T36->name;_T38= _tag_fat(": type must be a function type to match decl\n",sizeof(char),46U);Cyc_Cifc_fail_merge(0,_T34,_T35,_T37,_T38);if(0)goto _TL52;else{goto _TL54;}_TL54: return;_TL52: if(0)goto _TL50;else{goto _TL51;}_TL51: goto _TL4E;_TL4D: _TL4E: {
# 372
void*cdtype;_T39= cd;_T3A= _T39->cached_type;
if(_T3A==0)goto _TL55;_T3B= cd;
cdtype= _T3B->cached_type;goto _TL56;
# 376
_TL55:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14C=_cycalloc(sizeof(struct Cyc_Absyn_FnType_Absyn_Type_struct));_T14C->tag= 6;_T3D= cd;_T14C->f1= _T3D->i;_T3C= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T14C;}cdtype= (void*)_T3C;_TL56: _T3E= ctx;_T3F= loc;_T40= te;_T41= ctxt;_T42= cdtype;_T43= ud;_T44= _T43->type;_T45= 
Cyc_Cifc_c_types_ok(_T3E,_T3F,_T40,_T41,_T42,_T44);if(_T45)goto _TL57;else{goto _TL59;}
_TL59: _TL5A: _T46= loc;_T47= is_buildlib;_T48= ud;_T49= _T48->name;{struct Cyc_String_pa_PrintArg_struct _T14C;_T14C.tag= 0;({__typeof__(Cyc_Absynpp_typ2string(cdtype))_T14D=Cyc_Absynpp_typ2string(cdtype);_T14C.f1= _T14D;});_T4B= _T14C;}{struct Cyc_String_pa_PrintArg_struct _T14C=_T4B;{struct Cyc_String_pa_PrintArg_struct _T14D;_T14D.tag= 0;_T4D= ud;_T4E= _T4D->type;({__typeof__(Cyc_Absynpp_typ2string(_T4E))_T14E=Cyc_Absynpp_typ2string(_T4E);_T14D.f1= _T14E;});_T4C= _T14D;}{struct Cyc_String_pa_PrintArg_struct _T14D=_T4C;void*_T14E[2];_T14E[0]= & _T14C;_T14E[1]= & _T14D;_T4F= _tag_fat(": type %s != %s",sizeof(char),16U);_T50= _tag_fat(_T14E,sizeof(void*),2);_T4A= Cyc_aprintf(_T4F,_T50);}}Cyc_Cifc_fail_merge(0,_T46,_T47,_T49,_T4A);if(0)goto _TL5C;else{goto _TL5E;}_TL5E: return;_TL5C: if(0)goto _TL5A;else{goto _TL5B;}_TL5B: goto _TL58;
# 383
_TL57: _T51= ud;{void*_T14C=_T51->type;struct Cyc_Absyn_FnInfo _T14D;_T52= (int*)_T14C;_T53= *_T52;if(_T53!=6)goto _TL5F;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T14E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T14C;_T14D= _T14E->f1;}{struct Cyc_Absyn_FnInfo fi=_T14D;_T54= fi;{
# 385
struct Cyc_List_List*old_tvars=_T54.tvars;_T55= ctx;_T56= loc;_T57= te;_T58= ud;_T59= _T58->type;
Cyc_Tctyp_check_valid_toplevel_type(_T55,_T56,_T57,_T59);_T5A= cd;_T5B= _T5A->i;_T5C= _T5B.attributes;
if(_T5C==0)goto _TL61;_T5D= fi;_T5E= _T5D.attributes;_T5F= cd;_T60= _T5F->i;_T61= _T60.attributes;
({__typeof__(Cyc_Atts_merge_attributes(_T5E,_T61))_T14E=Cyc_Atts_merge_attributes(_T5E,_T61);fi.attributes= _T14E;});goto _TL62;_TL61: _TL62: _T62= cd;
_T62->i= fi;goto _LLD;}}_TL5F:{struct Cyc_Warn_String_Warn_Warg_struct _T14E;_T14E.tag= 0;
# 392
({__typeof__(_tag_fat("oops!\n",sizeof(char),7U))_T14F=_tag_fat("oops!\n",sizeof(char),7U);_T14E.f1= _T14F;});_T63= _T14E;}{struct Cyc_Warn_String_Warn_Warg_struct _T14E=_T63;void*_T14F[1];_T14F[0]= & _T14E;_T64= _tag_fat(_T14F,sizeof(void*),1);Cyc_Warn_err2(0U,_T64);}_LLD:;}_TL58: goto _LL0;}}_TL4B: goto _LLB;case 5: _T65= _T142.f1;_T66= (int*)_T65;_T67= *_T66;if(_T67!=5)goto _TL63;_T68= _T142.f0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T68;_T148= _T14C->f1;}_T69= _T142.f1;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T69;_T147= _T14C->f1;}{struct Cyc_Absyn_Aggrdecl*cd=_T148;struct Cyc_Absyn_Aggrdecl*ud=_T147;_T6A= ud;_T6B= _T6A->sc;_T6C= (int)_T6B;_T6D= cd;_T6E= _T6D->sc;_T6F= (int)_T6E;
# 403
if(_T6C==_T6F)goto _TL65;
_TL67: _T70= loc;_T71= is_buildlib;_T72= cd;_T73= _T72->name;_T74= _tag_fat(": scopes don't match (ignoring)",sizeof(char),32U);Cyc_Cifc_fail_merge(1,_T70,_T71,_T73,_T74);if(1)goto _TL69;else{goto _TL6B;}_TL6B: return;_TL69: if(0)goto _TL67;else{goto _TL68;}_TL68: goto _TL66;_TL65: _TL66: _T75= ud;_T76= _T75->impl;
# 406
if(_T76!=0)goto _TL6C;
_TL6E: _T77= loc;_T78= is_buildlib;_T79= cd;_T7A= _T79->name;_T7B= _tag_fat(": no user definition",sizeof(char),21U);Cyc_Cifc_fail_merge(0,_T77,_T78,_T7A,_T7B);if(0)goto _TL70;else{goto _TL72;}_TL72: return;_TL70: if(0)goto _TL6E;else{goto _TL6F;}_TL6F: goto _TL6D;_TL6C: _TL6D: _T7C= cd;_T7D= _T7C->impl;
if(_T7D!=0)goto _TL73;
_TL75: _T7E= loc;_T7F= is_buildlib;_T80= cd;_T81= _T80->name;_T82= _tag_fat(": no definition for system version",sizeof(char),35U);Cyc_Cifc_fail_merge(1,_T7E,_T7F,_T81,_T82);if(1)goto _TL77;else{goto _TL79;}_TL79: return;_TL77: if(0)goto _TL75;else{goto _TL76;}_TL76: _T83= c_decl;_T84= user_decl;
_T83->r= _T84->r;
return;_TL73:{struct _tuple14 _T14C;_T86= cd;
# 413
_T14C.f0= _T86->impl;_T87= ud;_T14C.f1= _T87->impl;_T85= _T14C;}{struct _tuple14 _T14C=_T85;struct Cyc_List_List*_T14D;long _T14E;struct Cyc_List_List*_T14F;struct Cyc_List_List*_T150;struct Cyc_List_List*_T151;void*_T152;struct Cyc_List_List*_T153;void*_T154;void*_T155;_T88= _T14C.f0;if(_T88==0)goto _TL7A;_T89= _T14C.f1;if(_T89==0)goto _TL7C;_T8A= _T14C.f0;{struct Cyc_Absyn_AggrdeclImpl _T156=*_T8A;_T8B= _T14C.f0;_T8C= & _T8B->exist_vars;_T155= (struct Cyc_List_List**)_T8C;_T8D= _T14C.f0;_T8E= & _T8D->qual_bnd;_T154= (struct Cyc_List_List**)_T8E;_T153= _T156.fields;_T8F= _T14C.f0;_T90= & _T8F->effconstr;_T152= (struct Cyc_List_List**)_T90;}_T91= _T14C.f1;{struct Cyc_Absyn_AggrdeclImpl _T156=*_T91;_T151= _T156.exist_vars;_T150= _T156.qual_bnd;_T14F= _T156.fields;_T14E= _T156.tagged;_T14D= _T156.effconstr;}{struct Cyc_List_List**tvarsC=(struct Cyc_List_List**)_T155;struct Cyc_List_List**qbC=(struct Cyc_List_List**)_T154;struct Cyc_List_List*cfields=_T153;struct Cyc_List_List**effcC=(struct Cyc_List_List**)_T152;struct Cyc_List_List*tvars=_T151;struct Cyc_List_List*qb=_T150;struct Cyc_List_List*ufields=_T14F;long tagged=_T14E;struct Cyc_List_List*effc=_T14D;_T92= tagged;
# 416
if(!_T92)goto _TL7E;
_TL80: _T93= loc;_T94= is_buildlib;_T95= cd;_T96= _T95->name;_T97= _tag_fat(": user @tagged annotation not allowed (ignoring)",sizeof(char),49U);Cyc_Cifc_fail_merge(0,_T93,_T94,_T96,_T97);if(0)goto _TL82;else{goto _TL84;}_TL84: return;_TL82: if(0)goto _TL80;else{goto _TL81;}_TL81: goto _TL7F;_TL7E: _TL7F: {
# 419
struct Cyc_List_List*x=cfields;
# 421
_TL85: if(x!=0)goto _TL86;else{goto _TL87;}
_TL86: _T98= x;_T99= _T98->hd;{struct Cyc_Absyn_Aggrfield*cfield=(struct Cyc_Absyn_Aggrfield*)_T99;_T9A= ufields;_T9B= cfield;_T9C= _T9B->name;{
struct Cyc_Absyn_Aggrfield*ufield=Cyc_Absyn_lookup_field(_T9A,_T9C);
# 425
if(ufield==0)goto _TL88;_T9D= ctx;_T9E= loc;_T9F= te;_TA0= ctxt;_TA1= cfield;_TA2= _TA1->type;_TA3= ufield;_TA4= _TA3->type;_TA5= 
# 429
Cyc_Cifc_c_types_ok(_T9D,_T9E,_T9F,_TA0,_TA2,_TA4);if(_TA5)goto _TL8A;else{goto _TL8C;}
_TL8C: _TL8D: _TA6= loc;_TA7= is_buildlib;_TA8= cd;_TA9= _TA8->name;{struct Cyc_String_pa_PrintArg_struct _T156;_T156.tag= 0;_TAC= ufield;_TAD= _TAC->type;({__typeof__(Cyc_Absynpp_typ2string(_TAD))_T157=Cyc_Absynpp_typ2string(_TAD);_T156.f1= _T157;});_TAB= _T156;}{struct Cyc_String_pa_PrintArg_struct _T156=_TAB;{struct Cyc_String_pa_PrintArg_struct _T157;_T157.tag= 0;_TAF= cfield;_TB0= _TAF->name;_T157.f1= *_TB0;_TAE= _T157;}{struct Cyc_String_pa_PrintArg_struct _T157=_TAE;{struct Cyc_String_pa_PrintArg_struct _T158;_T158.tag= 0;_TB2= cfield;_TB3= _TB2->type;({__typeof__(Cyc_Absynpp_typ2string(_TB3))_T159=Cyc_Absynpp_typ2string(_TB3);_T158.f1= _T159;});_TB1= _T158;}{struct Cyc_String_pa_PrintArg_struct _T158=_TB1;void*_T159[3];_T159[0]= & _T156;_T159[1]= & _T157;_T159[2]= & _T158;_TB4= _tag_fat(": type %s of user definition of field %s != %s",sizeof(char),47U);_TB5= _tag_fat(_T159,sizeof(void*),3);_TAA= Cyc_aprintf(_TB4,_TB5);}}}Cyc_Cifc_fail_merge(0,_TA6,_TA7,_TA9,_TAA);if(0)goto _TL8F;else{goto _TL91;}_TL91: return;_TL8F: if(0)goto _TL8D;else{goto _TL8E;}_TL8E: goto _TL8B;
# 436
_TL8A: _TB6= ufield;_TB7= _TB6->width;if(_TB7==0)goto _TL92;
_TL94: _TB8= loc;_TB9= is_buildlib;_TBA= cd;_TBB= _TBA->name;{struct Cyc_String_pa_PrintArg_struct _T156;_T156.tag= 0;_TBE= ufield;_TBF= _TBE->type;({__typeof__(Cyc_Absynpp_typ2string(_TBF))_T157=Cyc_Absynpp_typ2string(_TBF);_T156.f1= _T157;});_TBD= _T156;}{struct Cyc_String_pa_PrintArg_struct _T156=_TBD;void*_T157[1];_T157[0]= & _T156;_TC0= _tag_fat(": ignoring width of user definition of field %s",sizeof(char),48U);_TC1= _tag_fat(_T157,sizeof(void*),1);_TBC= Cyc_aprintf(_TC0,_TC1);}Cyc_Cifc_fail_merge(1,_TB8,_TB9,_TBB,_TBC);if(1)goto _TL96;else{goto _TL98;}_TL98: return;_TL96: if(0)goto _TL94;else{goto _TL95;}_TL95: goto _TL93;_TL92: _TL93: _TC2= ufield;_TC3= _TC2->attributes;
# 441
if(_TC3==0)goto _TL99;_TC4= cfield;_TC5= cfield;_TC6= _TC5->attributes;_TC7= ufield;_TC8= _TC7->attributes;
({__typeof__(
Cyc_Atts_merge_attributes(_TC6,_TC8))_T156=Cyc_Atts_merge_attributes(_TC6,_TC8);
# 442
_TC4->attributes= _T156;});goto _TL9A;_TL99: _TL9A: _TC9= cfield;_TCA= ufield;
# 446
_TC9->type= _TCA->type;_TCB= cfield;_TCC= ufield;
_TCB->tq= _TCC->tq;_TCD= cfield;_TCE= ufield;
_TCD->requires_clause= _TCE->requires_clause;_TL8B: goto _TL89;_TL88: _TL89: _TCF= x;
# 451
x= _TCF->tl;}}goto _TL85;_TL87: _TD0= ud;_TD1= _TD0->tvs;
# 455
if(_TD1==0)goto _TL9B;_TD2= cd;_TD3= ud;
_TD2->tvs= _TD3->tvs;goto _TL9C;_TL9B: _TL9C: _TD4= tvars;_TD5= (unsigned long long)_TD4;
if(!_TD5)goto _TL9D;_TD6= tvarsC;
*_TD6= tvars;goto _TL9E;_TL9D: _TL9E: _TD7= effc;_TD8= (unsigned long long)_TD7;
if(!_TD8)goto _TL9F;_TD9= effcC;
*_TD9= effc;goto _TLA0;_TL9F: _TLA0: _TDA= qb;_TDB= (unsigned long long)_TDA;
if(!_TDB)goto _TLA1;_TDC= qbC;
*_TDC= qb;goto _TLA2;_TLA1: _TLA2:
# 465
 x= ufields;{
long missing_fields=0;
_TLA3: if(x!=0)goto _TLA4;else{goto _TLA5;}
_TLA4: _TDD= cfields;_TDE= x;_TDF= _TDE->hd;_TE0= (struct Cyc_Absyn_Aggrfield*)_TDF;_TE1= _TE0->name;{struct Cyc_Absyn_Aggrfield*cfield=Cyc_Absyn_lookup_field(_TDD,_TE1);
if(cfield!=0)goto _TLA6;
missing_fields= 1;
_TLA8: _TE2= loc;_TE3= is_buildlib;_TE4= cd;_TE5= _TE4->name;{struct Cyc_String_pa_PrintArg_struct _T156;_T156.tag= 0;_TE8= x;_TE9= _TE8->hd;_TEA= (struct Cyc_Absyn_Aggrfield*)_TE9;_TEB= _TEA->name;_T156.f1= *_TEB;_TE7= _T156;}{struct Cyc_String_pa_PrintArg_struct _T156=_TE7;void*_T157[1];_T157[0]= & _T156;_TEC= _tag_fat(": no definition of field %s in system version",sizeof(char),46U);_TED= _tag_fat(_T157,sizeof(void*),1);_TE6= Cyc_aprintf(_TEC,_TED);}Cyc_Cifc_fail_merge(1,_TE2,_TE3,_TE5,_TE6);if(1)goto _TLAA;else{goto _TLAC;}_TLAC: return;_TLAA: if(0)goto _TLA8;else{goto _TLA9;}_TLA9: goto _TLA7;_TLA6: _TLA7: _TEE= x;
# 474
x= _TEE->tl;}goto _TLA3;_TLA5: goto _LL12;}}}_TL7C: goto _LL15;_TL7A: _LL15:{struct Cyc_Core_Impossible_exn_struct*_T156=_cycalloc(sizeof(struct Cyc_Core_Impossible_exn_struct));_T156->tag= Cyc_Core_Impossible;
# 478
({__typeof__(_tag_fat("Internal Error: NULL cases not possible",sizeof(char),40U))_T157=_tag_fat("Internal Error: NULL cases not possible",sizeof(char),40U);_T156->f1= _T157;});_TEF= (struct Cyc_Core_Impossible_exn_struct*)_T156;}_TF0= (void*)_TEF;_rethrow(_TF0);_LL12:;}goto _LL0;}_TL63: goto _LLB;case 7: _TF1= _T142.f1;_TF2= (int*)_TF1;_TF3= *_TF2;if(_TF3!=7)goto _TLAD;_TF4= _T142.f0;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TF4;_T146= _T14C->f1;}_TF5= _T142.f1;{struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Enum_d_Absyn_Raw_decl_struct*)_TF5;_T145= _T14C->f1;}{struct Cyc_Absyn_Enumdecl*cd=_T146;struct Cyc_Absyn_Enumdecl*ud=_T145;
# 483
_TLAF: _TF6= loc;_TF7= is_buildlib;_TF8= cd;_TF9= _TF8->name;_TFA= _tag_fat(": enum merging not currently supported",sizeof(char),39U);Cyc_Cifc_fail_merge(0,_TF6,_TF7,_TF9,_TFA);if(0)goto _TLB1;else{goto _TLB3;}_TLB3: return;_TLB1: if(0)goto _TLAF;else{goto _TLB0;}_TLB0:;}goto _TLAE;_TLAD: goto _LLB;_TLAE:;case 8: _TFB= _T142.f1;_TFC= (int*)_TFB;_TFD= *_TFC;if(_TFD!=8)goto _TLB4;_TFE= _T142.f0;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_TFE;_T144= _T14C->f1;}_TFF= _T142.f1;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T14C=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_TFF;_T143= _T14C->f1;}{struct Cyc_Absyn_Typedefdecl*cd=_T144;struct Cyc_Absyn_Typedefdecl*ud=_T143;_T100= ud;_T101= _T100->defn;
# 486
if(_T101!=0)goto _TLB6;
_TLB8: _T102= loc;_T103= is_buildlib;_T104= cd;_T105= _T104->name;_T106= _tag_fat(": no user definition",sizeof(char),21U);Cyc_Cifc_fail_merge(0,_T102,_T103,_T105,_T106);if(0)goto _TLBA;else{goto _TLBC;}_TLBC: return;_TLBA: if(0)goto _TLB8;else{goto _TLB9;}_TLB9: goto _TLB7;_TLB6: _TLB7: _T107= cd;_T108= _T107->defn;
if(_T108!=0)goto _TLBD;
_TLBF: _T109= loc;_T10A= is_buildlib;_T10B= cd;_T10C= _T10B->name;_T10D= _tag_fat(": no definition for system version",sizeof(char),35U);Cyc_Cifc_fail_merge(1,_T109,_T10A,_T10C,_T10D);if(1)goto _TLC1;else{goto _TLC3;}_TLC3: return;_TLC1: if(0)goto _TLBF;else{goto _TLC0;}_TLC0: _T10E= c_decl;_T10F= user_decl;
_T10E->r= _T10F->r;
return;_TLBD: _T110= ctx;_T111= loc;_T112= te;_T113= ctxt;_T114= cd;_T115= _T114->defn;_T116= ud;_T117= _T116->defn;_T118= 
# 494
Cyc_Cifc_c_types_ok(_T110,_T111,_T112,_T113,_T115,_T117);if(_T118)goto _TLC4;else{goto _TLC6;}
_TLC6: _TLC7: _T119= loc;_T11A= is_buildlib;_T11B= cd;_T11C= _T11B->name;{struct Cyc_String_pa_PrintArg_struct _T14C;_T14C.tag= 0;_T11F= ud;_T120= _T11F->defn;({__typeof__(Cyc_Absynpp_typ2string(_T120))_T14D=Cyc_Absynpp_typ2string(_T120);_T14C.f1= _T14D;});_T11E= _T14C;}{struct Cyc_String_pa_PrintArg_struct _T14C=_T11E;{struct Cyc_String_pa_PrintArg_struct _T14D;_T14D.tag= 0;_T122= cd;_T123= _T122->defn;({__typeof__(Cyc_Absynpp_typ2string(_T123))_T14E=Cyc_Absynpp_typ2string(_T123);_T14D.f1= _T14E;});_T121= _T14D;}{struct Cyc_String_pa_PrintArg_struct _T14D=_T121;void*_T14E[2];_T14E[0]= & _T14C;_T14E[1]= & _T14D;_T124= _tag_fat(": type definition %s of user definition != %s",sizeof(char),46U);_T125= _tag_fat(_T14E,sizeof(void*),2);_T11D= Cyc_aprintf(_T124,_T125);}}Cyc_Cifc_fail_merge(0,_T119,_T11A,_T11C,_T11D);if(0)goto _TLC9;else{goto _TLCB;}_TLCB: return;_TLC9: if(0)goto _TLC7;else{goto _TLC8;}_TLC8: goto _TLC5;
# 500
_TLC4: _T126= cd;_T127= ud;_T126->tvs= _T127->tvs;_T128= cd;_T129= ud;
_T128->defn= _T129->defn;_T12A= cd;_T12B= ud;
_T12A->tq= _T12B->tq;_T12C= ud;_T12D= _T12C->atts;
if(_T12D==0)goto _TLCC;_T12E= cd;_T12F= cd;_T130= _T12F->atts;_T131= ud;_T132= _T131->atts;
({__typeof__(Cyc_Atts_merge_attributes(_T130,_T132))_T14C=Cyc_Atts_merge_attributes(_T130,_T132);_T12E->atts= _T14C;});goto _TLCD;_TLCC: _TLCD: _TLC5: goto _LL0;}_TLB4: goto _LLB;default: _LLB: _T133= is_buildlib;
# 510
if(!_T133)goto _TLCE;{struct Cyc_String_pa_PrintArg_struct _T14C;_T14C.tag= 0;{void*_T14D[1];_T136= user_decl;_T14D[0]= (void*)_T136;_T137= _tag_fat(_T14D,sizeof(void*),1);_T135= Cyc_List_list(_T137);}
# 512
({__typeof__(Cyc_Absynpp_decllist2string(_T135))_T14D=Cyc_Absynpp_decllist2string(_T135);_T14C.f1= _T14D;});_T134= _T14C;}{struct Cyc_String_pa_PrintArg_struct _T14C=_T134;void*_T14D[1];_T14D[0]= & _T14C;_T138= Cyc_stderr;_T139= 
# 511
_tag_fat("Error in .cys file: bad (or unsupported) user-defined type %s\n",sizeof(char),63U);_T13A= _tag_fat(_T14D,sizeof(void*),1);Cyc_fprintf(_T138,_T139,_T13A);}goto _TLCF;
# 514
_TLCE:{struct Cyc_Warn_String_Warn_Warg_struct _T14C;_T14C.tag= 0;({__typeof__(_tag_fat("bad (or unsupported) user-defined type %s",sizeof(char),42U))_T14D=_tag_fat("bad (or unsupported) user-defined type %s",sizeof(char),42U);_T14C.f1= _T14D;});_T13B= _T14C;}{struct Cyc_Warn_String_Warn_Warg_struct _T14C=_T13B;{struct Cyc_Warn_String_Warn_Warg_struct _T14D;_T14D.tag= 0;{void*_T14E[1];_T13E= user_decl;_T14E[0]= (void*)_T13E;_T13F= _tag_fat(_T14E,sizeof(void*),1);_T13D= Cyc_List_list(_T13F);}
({__typeof__(Cyc_Absynpp_decllist2string(_T13D))_T14E=Cyc_Absynpp_decllist2string(_T13D);_T14D.f1= _T14E;});_T13C= _T14D;}{struct Cyc_Warn_String_Warn_Warg_struct _T14D=_T13C;void*_T14E[2];_T14E[0]= & _T14C;_T14E[1]= & _T14D;_T140= loc;_T141= _tag_fat(_T14E,sizeof(void*),2);Cyc_Warn_err2(_T140,_T141);}}_TLCF:
 return;}_LL0:;}}
# 520
static long Cyc_Cifc_contains_type_vars(struct Cyc_Absyn_Decl*ud){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_List_List*_T4;int _T5;_T0= ud;{
void*_T6=_T0->r;struct Cyc_Absyn_Aggrdecl*_T7;_T1= (int*)_T6;_T2= *_T1;if(_T2!=5)goto _TLD0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T6;_T7= _T8->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T7;_T3= ad;_T4= _T3->tvs;_T5= _T4!=0;
# 523
return _T5;}_TLD0: goto _LL0;_LL0:;}
# 527
return 0;}
# 530
static struct Cyc_Absyn_Decl*Cyc_Cifc_make_abstract_decl(struct Cyc_Absyn_Decl*ud){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Absyn_Aggrdecl*_T3;struct Cyc_Absyn_Aggrdecl*_T4;struct Cyc_Absyn_Aggrdecl*_T5;struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T6;void*_T7;struct Cyc_Absyn_Decl*_T8;unsigned _T9;struct Cyc_Absyn_Decl*_TA;struct _fat_ptr _TB;struct _fat_ptr _TC;_T0= ud;{
void*_TD=_T0->r;struct Cyc_Absyn_Aggrdecl*_TE;_T1= (int*)_TD;_T2= *_T1;if(_T2!=5)goto _TLD2;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TF=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TD;_TE= _TF->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_TE;
# 533
struct Cyc_Absyn_Aggrdecl*absad;absad= _cycalloc(sizeof(struct Cyc_Absyn_Aggrdecl));_T3= absad;_T4= ad;*_T3= *_T4;_T5= absad;
_T5->impl= 0;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_TF=_cycalloc(sizeof(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct));_TF->tag= 5;
_TF->f1= absad;_T6= (struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_TF;}_T7= (void*)_T6;_T8= ud;_T9= _T8->loc;{struct Cyc_Absyn_Decl*nd=Cyc_Absyn_new_decl(_T7,_T9);_TA= nd;
return _TA;}}_TLD2: _TB= 
# 538
_tag_fat("Only aggrdecls",sizeof(char),15U);_TC= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_TB,_TC);;}}
# 543
static long Cyc_Cifc_kindbound_subsumed(void*kb1,void*kb2){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;int*_T5;int _T6;void*_T7;long _T8;void*_T9;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_TA;struct Cyc_Core_Opt*_TB;void*_TC;struct Cyc_Core_Opt*_TD;void*_TE;void*_TF;int*_T10;int _T11;void*_T12;struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T13;struct Cyc_Core_Opt*_T14;void*_T15;struct Cyc_Core_Opt*_T16;void*_T17;long _T18;void*_T19;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1A;struct Cyc_Core_Opt*_T1B;void*_T1C;struct Cyc_Core_Opt*_T1D;void*_T1E;void*_T1F;int*_T20;int _T21;void*_T22;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T23;struct Cyc_Core_Opt*_T24;void*_T25;struct Cyc_Core_Opt*_T26;void*_T27;int _T28;long _T29;void*_T2A;void*_T2B;int*_T2C;int _T2D;void*_T2E;struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T2F;struct Cyc_Core_Opt*_T30;void*_T31;long _T32;struct Cyc_Absyn_Kind*_T33;void*_T34;_T0= kb1;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= kb1;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T3;_T34= _T35->f1;}{struct Cyc_Absyn_Kind*k1=_T34;struct Cyc_Absyn_Kind*_T35;_T4= kb2;_T5= (int*)_T4;_T6= *_T5;if(_T6!=0)goto _TLD5;_T7= kb2;{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T36=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T7;_T35= _T36->f1;}{struct Cyc_Absyn_Kind*k2=_T35;_T8= 
# 548
Cyc_Kinds_kind_eq(k1,k2);return _T8;}_TLD5:
# 550
 return 0;;}case 1: _T9= kb1;_TA= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T9;_TB= _TA->f1;if(_TB==0)goto _TLD7;_TC= kb1;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_TC;_TD= _T35->f1;{struct Cyc_Core_Opt _T36=*_TD;_TE= _T36.v;_T34= (void*)_TE;}}{void*kbb1=_T34;void*_T35;_TF= kb2;_T10= (int*)_TF;_T11= *_T10;if(_T11!=1)goto _TLD9;_T12= kb2;_T13= (struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T12;_T14= _T13->f1;if(_T14==0)goto _TLDB;_T15= kb2;{struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*_T36=(struct Cyc_Absyn_Unknown_kb_Absyn_KindBound_struct*)_T15;_T16= _T36->f1;{struct Cyc_Core_Opt _T37=*_T16;_T17= _T37.v;_T35= (void*)_T17;}}{void*kbb2=_T35;_T18= 
# 555
Cyc_Cifc_kindbound_subsumed(kbb1,kbb2);return _T18;}_TLDB: goto _LL13;_TLD9: _LL13:
# 557
 return 1;;}goto _TLD8;_TLD7:
# 560
 return 1;_TLD8:;default: _T19= kb1;_T1A= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T19;_T1B= _T1A->f1;if(_T1B==0)goto _TLDD;_T1C= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T1C;_T1D= _T35->f1;{struct Cyc_Core_Opt _T36=*_T1D;_T1E= _T36.v;_T34= (void*)_T1E;}_T33= _T35->f2;}{void*kbb1=_T34;struct Cyc_Absyn_Kind*k1=_T33;struct Cyc_Absyn_Kind*_T35;void*_T36;_T1F= kb2;_T20= (int*)_T1F;_T21= *_T20;if(_T21!=2)goto _TLDF;_T22= kb2;_T23= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T22;_T24= _T23->f1;if(_T24==0)goto _TLE1;_T25= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T37=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T25;_T26= _T37->f1;{struct Cyc_Core_Opt _T38=*_T26;_T27= _T38.v;_T36= (void*)_T27;}_T35= _T37->f2;}{void*kbb2=_T36;struct Cyc_Absyn_Kind*k2=_T35;_T29= 
# 564
Cyc_Kinds_kind_eq(k1,k2);if(!_T29)goto _TLE3;_T28= Cyc_Cifc_kindbound_subsumed(kbb1,kbb2);goto _TLE4;_TLE3: _T28= 0;_TLE4: return _T28;}_TLE1: goto _LL18;_TLDF: _LL18:
# 566
 return 0;;}goto _TLDE;_TLDD: _T2A= kb1;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T35=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2A;_T33= _T35->f2;}{struct Cyc_Absyn_Kind*k1=_T33;struct Cyc_Absyn_Kind*_T35;_T2B= kb2;_T2C= (int*)_T2B;_T2D= *_T2C;if(_T2D!=2)goto _TLE5;_T2E= kb2;_T2F= (struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T2E;_T30= _T2F->f1;if(_T30!=0)goto _TLE7;_T31= kb2;{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T36=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T31;_T35= _T36->f2;}{struct Cyc_Absyn_Kind*k2=_T35;_T32= 
# 571
Cyc_Kinds_kind_eq(k1,k2);return _T32;}_TLE7: goto _LL1D;_TLE5: _LL1D:
# 573
 return 0;;}_TLDE:;};}
# 578
static long Cyc_Cifc_find_and_remove(struct Cyc_List_List**lst,void*kind){struct Cyc_List_List**_T0;struct Cyc_List_List*_T1;unsigned long long _T2;struct Cyc_List_List*_T3;void*_T4;int*_T5;int _T6;void*_T7;struct Cyc_Absyn_Tvar*_T8;void*_T9;void*_TA;long _TB;struct Cyc_List_List*_TC;unsigned long long _TD;struct Cyc_List_List*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List**_T10;struct Cyc_List_List*_T11;struct Cyc_List_List*_T12;struct Cyc_String_pa_PrintArg_struct _T13;struct Cyc_String_pa_PrintArg_struct _T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc_List_List*_T17;_T0= lst;{
struct Cyc_List_List*cur=*_T0;
# 581
struct Cyc_List_List*prev=0;
_TLE9: _T1= cur;_T2= (unsigned long long)_T1;if(_T2)goto _TLEA;else{goto _TLEB;}
_TLEA: _T3= cur;{void*t=_T3->hd;{struct Cyc_Absyn_Tvar*_T18;_T4= t;_T5= (int*)_T4;_T6= *_T5;if(_T6!=2)goto _TLEC;_T7= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T19=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T7;_T18= _T19->f1;}{struct Cyc_Absyn_Tvar*tv=_T18;_T8= tv;_T9= _T8->kind;_TA= kind;_TB= 
# 586
Cyc_Cifc_kindbound_subsumed(_T9,_TA);if(!_TB)goto _TLEE;_TC= prev;_TD= (unsigned long long)_TC;
if(!_TD)goto _TLF0;_TE= prev;_TF= cur;
_TE->tl= _TF->tl;goto _TLF1;
# 590
_TLF0: _T10= lst;_T11= cur;*_T10= _T11->tl;_TLF1: _T12= cur;
_T12->tl= 0;
return 1;_TLEE: goto _LL0;}_TLEC:{struct Cyc_String_pa_PrintArg_struct _T19;_T19.tag= 0;
# 596
({__typeof__(Cyc_Absynpp_typ2string(t))_T1A=Cyc_Absynpp_typ2string(t);_T19.f1= _T1A;});_T13= _T19;}{struct Cyc_String_pa_PrintArg_struct _T19=_T13;{struct Cyc_String_pa_PrintArg_struct _T1A;_T1A.tag= 0;
({__typeof__(Cyc_Cifc_get_type_kind(t))_T1B=Cyc_Cifc_get_type_kind(t);_T1A.f1= _T1B;});_T14= _T1A;}{struct Cyc_String_pa_PrintArg_struct _T1A=_T14;void*_T1B[2];_T1B[0]= & _T19;_T1B[1]= & _T1A;_T15= 
# 596
_tag_fat("expects a VarType list only -- got %s(%s)",sizeof(char),42U);_T16= _tag_fat(_T1B,sizeof(void*),2);Cyc_Warn_impos(_T15,_T16);}}_LL0:;}
# 599
prev= cur;_T17= cur;
cur= _T17->tl;}goto _TLE9;_TLEB:
# 602
 return 0;}}
# 605
static struct Cyc_List_List*Cyc_Cifc_get_tvar_difference(struct Cyc_List_List*tvs,struct Cyc_List_List*remove){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_List_List**_T4;struct Cyc_Absyn_Tvar*_T5;void*_T6;long _T7;struct Cyc_List_List*_T8;struct Cyc_List_List*_T9;struct Cyc_List_List*_TA;
struct Cyc_List_List*ret=0;
_TLF2: _T0= tvs;_T1= (unsigned long long)_T0;if(_T1)goto _TLF3;else{goto _TLF4;}
_TLF3: _T2= tvs;_T3= _T2->hd;{struct Cyc_Absyn_Tvar*can=(struct Cyc_Absyn_Tvar*)_T3;_T4= & remove;_T5= can;_T6= _T5->kind;_T7= 
Cyc_Cifc_find_and_remove(_T4,_T6);if(_T7)goto _TLF5;else{goto _TLF7;}
_TLF7:{struct Cyc_List_List*_TB=_cycalloc(sizeof(struct Cyc_List_List));_TB->hd= can;_TB->tl= ret;_T8= (struct Cyc_List_List*)_TB;}ret= _T8;goto _TLF6;_TLF5: _TLF6: _T9= tvs;
tvs= _T9->tl;}goto _TLF2;_TLF4: _TA= ret;
# 613
return _TA;}static char Cyc_Cifc_Contains_nontvar[17U]="Contains_nontvar";struct Cyc_Cifc_Contains_nontvar_exn_struct{char*tag;};
# 617
static struct Cyc_Cifc_Contains_nontvar_exn_struct Cyc_Cifc_Contains_nontvar_val={Cyc_Cifc_Contains_nontvar};
# 619
static struct Cyc_List_List*Cyc_Cifc_extract_tvars(struct Cyc_List_List*ts){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;int*_T4;int _T5;void*_T6;struct Cyc_List_List*_T7;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T8;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T9;struct Cyc_List_List*_TA;struct Cyc_List_List*_TB;
struct Cyc_List_List*res=0;
_TLF8: _T0= ts;_T1= (unsigned long long)_T0;if(_T1)goto _TLF9;else{goto _TLFA;}
_TLF9: _T2= ts;{void*t=_T2->hd;{struct Cyc_Absyn_Tvar*_TC;_T3= t;_T4= (int*)_T3;_T5= *_T4;if(_T5!=2)goto _TLFB;_T6= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_TD=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T6;_TC= _TD->f1;}{struct Cyc_Absyn_Tvar*tv=_TC;{struct Cyc_List_List*_TD=_cycalloc(sizeof(struct Cyc_List_List));
# 625
_TD->hd= tv;_TD->tl= res;_T7= (struct Cyc_List_List*)_TD;}res= _T7;goto _LL0;}_TLFB: _T8= & Cyc_Cifc_Contains_nontvar_val;_T9= (struct Cyc_Cifc_Contains_nontvar_exn_struct*)_T8;_rethrow(_T9);_LL0:;}_TA= ts;
# 630
ts= _TA->tl;}goto _TLF8;_TLFA: _TB= res;
# 632
return _TB;}
# 635
static void*Cyc_Cifc_instantiate_tvar(unsigned loc,struct Cyc_Absyn_Tvar*tv){struct Cyc_Absyn_Tvar*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Kind*_T3;enum Cyc_Absyn_KindQual _T4;int _T5;struct Cyc_Absyn_Kind*_T6;enum Cyc_Absyn_KindQual _T7;int _T8;void*_T9;struct Cyc_Absyn_Tqual _TA;void*_TB;struct Cyc_Absyn_Kind*_TC;enum Cyc_Absyn_KindQual _TD;int _TE;void*_TF;void*_T10;struct Cyc_Absyn_Tqual _T11;void*_T12;struct Cyc_Warn_String_Warn_Warg_struct _T13;struct Cyc_Warn_String_Warn_Warg_struct _T14;unsigned _T15;struct _fat_ptr _T16;void*_T17;_T0= tv;{
void*_T18=_T0->kind;struct Cyc_Absyn_Kind*_T19;_T1= (int*)_T18;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*_T1A=(struct Cyc_Absyn_Eq_kb_Absyn_KindBound_struct*)_T18;_T19= _T1A->f1;}{struct Cyc_Absyn_Kind*k=_T19;_T19= k;goto _LL4;}case 2:{struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*_T1A=(struct Cyc_Absyn_Less_kb_Absyn_KindBound_struct*)_T18;_T19= _T1A->f2;}_LL4: {struct Cyc_Absyn_Kind*k=_T19;_T3= k;_T4= _T3->kind;_T5= (int)_T4;
# 640
if(_T5==2)goto _TL100;else{goto _TL101;}_TL101: _T6= k;_T7= _T6->kind;_T8= (int)_T7;if(_T8==0)goto _TL100;else{goto _TLFE;}
_TL100: _T9= Cyc_Absyn_void_type;_TA= Cyc_Absyn_empty_tqual(loc);_TB= Cyc_Absyn_cstar_type(_T9,_TA);return _TB;
_TLFE: _TC= k;_TD= _TC->kind;_TE= (int)_TD;if(_TE!=3)goto _TL102;_TF= Cyc_Absyn_heap_rgn_type;
return _TF;_TL102: goto _LL0;}default: _T10= Cyc_Absyn_void_type;_T11= 
# 646
Cyc_Absyn_empty_tqual(loc);_T12= Cyc_Absyn_cstar_type(_T10,_T11);return _T12;}_LL0:;}{struct Cyc_Warn_String_Warn_Warg_struct _T18;_T18.tag= 0;
# 648
({__typeof__(_tag_fat("Unable to instantiate tvar ",sizeof(char),28U))_T19=_tag_fat("Unable to instantiate tvar ",sizeof(char),28U);_T18.f1= _T19;});_T13= _T18;}{struct Cyc_Warn_String_Warn_Warg_struct _T18=_T13;{struct Cyc_Warn_String_Warn_Warg_struct _T19;_T19.tag= 0;({__typeof__(Cyc_Absynpp_tvar2string(tv))_T1A=Cyc_Absynpp_tvar2string(tv);_T19.f1= _T1A;});_T14= _T19;}{struct Cyc_Warn_String_Warn_Warg_struct _T19=_T14;void*_T1A[2];_T1A[0]= & _T18;_T1A[1]= & _T19;_T15= loc;_T16= _tag_fat(_T1A,sizeof(void*),2);Cyc_Warn_err2(_T15,_T16);}}_T17= Cyc_Absyn_void_type;
return _T17;}struct _tuple15{struct Cyc_List_List*f0;struct Cyc_List_List*f1;};
# 660
static struct _tuple15*Cyc_Cifc_update_tvars(struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tv_ovrs,void*t,struct Cyc_Absyn_Decl*enclosing_decl,long instantiate){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;void*_T5;struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6;struct Cyc_List_List**_T7;void*_T8;int*_T9;int _TA;void*_TB;union Cyc_Absyn_AggrInfo _TC;struct _union_AggrInfo_KnownAggr _TD;unsigned _TE;union Cyc_Absyn_AggrInfo _TF;struct _union_AggrInfo_KnownAggr _T10;struct Cyc_Absyn_Aggrdecl**_T11;struct Cyc_Absyn_Aggrdecl*_T12;struct Cyc_Absyn_Decl*_T13;unsigned long long _T14;struct Cyc_Absyn_Decl*_T15;int*_T16;int _T17;struct _handler_cons*_T18;int _T19;struct Cyc_List_List**_T1A;struct Cyc_List_List*_T1B;void*_T1C;struct Cyc_Cifc_Contains_nontvar_exn_struct*_T1D;char*_T1E;char*_T1F;struct Cyc_List_List**_T20;struct Cyc_Absyn_Aggrdecl*_T21;struct Cyc_List_List*_T22;unsigned long long _T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_List_List**_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T28;struct Cyc_List_List**_T29;long _T2A;long _T2B;struct Cyc_List_List**_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Decl*_T2E;unsigned _T2F;struct Cyc_Absyn_Tvar*_T30;struct Cyc_List_List**_T31;struct Cyc_Absyn_Tvar*_T32;struct Cyc_Absyn_Tvar*_T33;struct _fat_ptr*_T34;struct _fat_ptr _T35;struct Cyc_Int_pa_PrintArg_struct _T36;int _T37;struct _fat_ptr _T38;struct _fat_ptr _T39;struct Cyc_Absyn_Tvar*_T3A;struct Cyc_List_List*_T3B;struct Cyc_List_List**_T3C;struct Cyc_List_List*_T3D;struct Cyc_Absyn_VarType_Absyn_Type_struct*_T3E;struct Cyc_List_List**_T3F;struct Cyc_List_List*_T40;struct Cyc_List_List**_T41;struct Cyc_List_List**_T42;struct Cyc_List_List*_T43;struct _tuple15*_T44;long _T45;long _T46;struct _tuple15*_T47;struct _fat_ptr _T48;struct _fat_ptr _T49;union Cyc_Absyn_AggrInfo _T4A;struct _union_AggrInfo_UnknownAggr _T4B;void*_T4C;void*_T4D;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T4E;struct Cyc_Absyn_PtrInfo*_T4F;struct Cyc_Tcenv_Tenv*_T50;struct Cyc_List_List*_T51;struct Cyc_Absyn_PtrInfo*_T52;void*_T53;struct Cyc_Absyn_Decl*_T54;long _T55;struct _tuple15*_T56;void*_T57;long _T58;struct Cyc_Tcenv_Tenv*_T59;struct Cyc_List_List*_T5A;struct Cyc_Absyn_FnInfo _T5B;void*_T5C;struct Cyc_Absyn_Decl*_T5D;long _T5E;struct Cyc_Absyn_FnInfo _T5F;struct Cyc_List_List*_T60;unsigned long long _T61;struct Cyc_List_List*_T62;void*_T63;struct _tuple15*_T64;unsigned long long _T65;struct _tuple15*_T66;struct _tuple15 _T67;struct Cyc_List_List*_T68;unsigned long long _T69;struct _tuple15*_T6A;struct _tuple15 _T6B;struct Cyc_List_List*_T6C;struct Cyc_List_List*_T6D;struct _tuple15*_T6E;struct _tuple15 _T6F;struct Cyc_List_List*_T70;unsigned long long _T71;struct _tuple15*_T72;struct _tuple15 _T73;struct Cyc_List_List*_T74;struct Cyc_List_List*_T75;struct Cyc_List_List*_T76;struct Cyc_List_List*_T77;unsigned long long _T78;struct Cyc_List_List*_T79;unsigned long long _T7A;struct _tuple15*_T7B;void*_T7C;void*_T7D;struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T7E;struct Cyc_Absyn_ArrayInfo*_T7F;struct Cyc_Tcenv_Tenv*_T80;struct Cyc_List_List*_T81;struct Cyc_Absyn_ArrayInfo*_T82;void*_T83;struct Cyc_Absyn_Decl*_T84;long _T85;struct _tuple15*_T86;{struct Cyc_Absyn_FnInfo _T87;void*_T88;void*_T89;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T8A->f1;_T89= (void*)_T4;_T5= t;_T6= (struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T7= & _T6->f2;_T88= (struct Cyc_List_List**)_T7;}{void*tc=_T89;struct Cyc_List_List**ts=(struct Cyc_List_List**)_T88;{union Cyc_Absyn_AggrInfo _T8A;_T8= tc;_T9= (int*)_T8;_TA= *_T9;if(_TA!=24)goto _TL105;_TB= tc;{struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*_T8B=(struct Cyc_Absyn_AggrCon_Absyn_TyCon_struct*)_TB;_T8A= _T8B->f1;}{union Cyc_Absyn_AggrInfo ai=_T8A;struct _tuple2 _T8B;struct Cyc_Absyn_Aggrdecl*_T8C;_TC= ai;_TD= _TC.KnownAggr;_TE= _TD.tag;if(_TE!=2)goto _TL107;_TF= ai;_T10= _TF.KnownAggr;_T11= _T10.val;{struct Cyc_Absyn_Aggrdecl*_T8D=*_T11;_T8C= _T8D;}{struct Cyc_Absyn_Aggrdecl*ad=_T8C;_T12= ad;{
# 671
struct _tuple0*_T8D=_T12->name;struct _fat_ptr*_T8E;union Cyc_Absyn_Nmspace _T8F;{struct _tuple0 _T90=*_T8D;_T8F= _T90.f0;_T8E= _T90.f1;}{union Cyc_Absyn_Nmspace ns=_T8F;struct _fat_ptr*name=_T8E;
# 676
struct Cyc_Absyn_Decl*ovd=Cyc_Absyn_lookup_decl(tv_ovrs,name);_T13= ovd;_T14= (unsigned long long)_T13;
if(!_T14)goto _TL109;_T15= ovd;{
# 683
void*_T90=_T15->r;struct Cyc_Absyn_Aggrdecl*_T91;_T16= (int*)_T90;_T17= *_T16;if(_T17!=5)goto _TL10B;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T92=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T90;_T91= _T92->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T91;
# 685
struct Cyc_List_List*volatile removed_tvars=0;{struct _handler_cons _T92;_T18= & _T92;_push_handler(_T18);{int _T93=0;_T19= setjmp(_T92.handler);if(!_T19)goto _TL10D;_T93= 1;goto _TL10E;_TL10D: _TL10E: if(_T93)goto _TL10F;else{goto _TL111;}_TL111: _T1A= ts;_T1B= *_T1A;
# 688
removed_tvars= Cyc_Cifc_extract_tvars(_T1B);_pop_handler();goto _TL110;_TL10F: _T1C= Cyc_Core_get_exn_thrown();{void*_T94=(void*)_T1C;void*_T95;_T1D= (struct Cyc_Cifc_Contains_nontvar_exn_struct*)_T94;_T1E= _T1D->tag;_T1F= Cyc_Cifc_Contains_nontvar;if(_T1E!=_T1F)goto _TL112;
# 693
return 0;_TL112: _T95= _T94;{void*exn=_T95;_rethrow(exn);};}_TL110:;}}_T20= ts;
# 695
*_T20= 0;{
struct Cyc_List_List*added_tvars=0;_T21= ad;{
struct Cyc_List_List*tvs=_T21->tvs;
_TL114: _T22= tvs;_T23= (unsigned long long)_T22;if(_T23)goto _TL115;else{goto _TL116;}
_TL115: _T24= tvs;_T25= _T24->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T25;
if(enclosing_decl!=ovd)goto _TL117;_T26= ts;{struct Cyc_List_List*_T92=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T93=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T93->tag= 2;
# 702
_T93->f1= tv;_T28= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T93;}_T92->hd= (void*)_T28;_T29= ts;_T92->tl= *_T29;_T27= (struct Cyc_List_List*)_T92;}*_T26= _T27;goto _TL118;
# 704
_TL117: _T2A= instantiate;if(_T2A)goto _TL11B;else{goto _TL11C;}_TL11C: _T2B= Cyc_Cifc_opt_inst_tvar;if(_T2B)goto _TL11B;else{goto _TL119;}
# 707
_TL11B: _T2C= ts;{struct Cyc_List_List*_T92=_cycalloc(sizeof(struct Cyc_List_List));_T2E= enclosing_decl;_T2F= _T2E->loc;_T30= tv;({__typeof__(Cyc_Cifc_instantiate_tvar(_T2F,_T30))_T93=Cyc_Cifc_instantiate_tvar(_T2F,_T30);_T92->hd= _T93;});_T31= ts;_T92->tl= *_T31;_T2D= (struct Cyc_List_List*)_T92;}*_T2C= _T2D;goto _TL11A;
# 710
_TL119:{struct Cyc_Absyn_Tvar*tvcpy;tvcpy= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T32= tvcpy;_T33= tv;*_T32= *_T33;{
struct _fat_ptr*tvn;tvn= _cycalloc(sizeof(struct _fat_ptr));_T34= tvn;{struct Cyc_Int_pa_PrintArg_struct _T92;_T92.tag= 1;Cyc_Cifc_glob_tvar_id= Cyc_Cifc_glob_tvar_id + 1;_T37= Cyc_Cifc_glob_tvar_id;_T92.f1= (unsigned long)_T37;_T36= _T92;}{struct Cyc_Int_pa_PrintArg_struct _T92=_T36;void*_T93[1];_T93[0]= & _T92;_T38= _tag_fat("`ovr_%d",sizeof(char),8U);_T39= _tag_fat(_T93,sizeof(void*),1);_T35= Cyc_aprintf(_T38,_T39);}*_T34= _T35;_T3A= tvcpy;
_T3A->name= tvn;{struct Cyc_List_List*_T92=_cycalloc(sizeof(struct Cyc_List_List));
_T92->hd= tvcpy;_T92->tl= added_tvars;_T3B= (struct Cyc_List_List*)_T92;}added_tvars= _T3B;_T3C= ts;{struct Cyc_List_List*_T92=_cycalloc(sizeof(struct Cyc_List_List));{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T93=_cycalloc(sizeof(struct Cyc_Absyn_VarType_Absyn_Type_struct));_T93->tag= 2;
_T93->f1= tvcpy;_T3E= (struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T93;}_T92->hd= (void*)_T3E;_T3F= ts;_T92->tl= *_T3F;_T3D= (struct Cyc_List_List*)_T92;}*_T3C= _T3D;}}_TL11A: _TL118: _T40= tvs;
# 717
tvs= _T40->tl;}goto _TL114;_TL116: _T41= ts;_T42= ts;_T43= *_T42;
# 719
({__typeof__(Cyc_List_imp_rev(_T43))_T92=Cyc_List_imp_rev(_T43);*_T41= _T92;});
# 721
if(enclosing_decl==ovd)goto _TL11F;else{goto _TL121;}_TL121: _T45= Cyc_Cifc_opt_inst_tvar;if(_T45)goto _TL11F;else{goto _TL120;}_TL120: _T46= instantiate;if(_T46)goto _TL11F;else{goto _TL11D;}_TL11F: _T44= 0;goto _TL11E;_TL11D:{struct _tuple15*_T92=_cycalloc(sizeof(struct _tuple15));
# 723
_T92->f0= added_tvars;_T92->f1= removed_tvars;_T47= (struct _tuple15*)_T92;}_T44= _T47;_TL11E:
# 721
 return _T44;}}}_TL10B: _T48= 
# 725
_tag_fat("ovd must be an aggr type",sizeof(char),25U);_T49= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T48,_T49);;}goto _TL10A;
# 728
_TL109: return 0;_TL10A:;}}}goto _TL108;_TL107: _T4A= ai;_T4B= _T4A.UnknownAggr;_T8B= _T4B.val;{struct _tuple2 ua=_T8B;
# 730
return 0;}_TL108:;}goto _TL106;_TL105: goto _LLB;_TL106: _LLB:;}
# 735
return 0;}case 4: _T4C= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4C;_T4D= t;_T4E= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T4D;_T4F= & _T4E->f1;_T89= (struct Cyc_Absyn_PtrInfo*)_T4F;}{struct Cyc_Absyn_PtrInfo*pi=_T89;_T50= te;_T51= tv_ovrs;_T52= pi;_T53= _T52->elt_type;_T54= enclosing_decl;_T55= instantiate;_T56= 
# 737
Cyc_Cifc_update_tvars(_T50,_T51,_T53,_T54,_T55);return _T56;}case 6: _T57= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T57;_T87= _T8A->f1;}{struct Cyc_Absyn_FnInfo fi=_T87;
# 740
struct Cyc_List_List*added_tvars=0;
struct Cyc_List_List*removed_tvars=0;_T58= Cyc_Cifc_opt_inst_tvar;
# 743
if(!_T58)goto _TL122;_T59= te;_T5A= tv_ovrs;_T5B= fi;_T5C= _T5B.ret_type;_T5D= enclosing_decl;_T5E= instantiate;
Cyc_Cifc_update_tvars(_T59,_T5A,_T5C,_T5D,_T5E);goto _TL123;_TL122: _TL123: _T5F= fi;{
struct Cyc_List_List*argit=_T5F.args;
_TL124: _T60= argit;_T61= (unsigned long long)_T60;if(_T61)goto _TL125;else{goto _TL126;}
_TL125: _T62= argit;_T63= _T62->hd;{struct _tuple8*_T8A=(struct _tuple8*)_T63;void*_T8B;{struct _tuple8 _T8C=*_T8A;_T8B= _T8C.f2;}{void*at=_T8B;
struct _tuple15*ar_tup=Cyc_Cifc_update_tvars(te,tv_ovrs,at,enclosing_decl,instantiate);_T64= ar_tup;_T65= (unsigned long long)_T64;
if(!_T65)goto _TL127;_T66= ar_tup;_T67= *_T66;_T68= _T67.f0;_T69= (unsigned long long)_T68;
if(!_T69)goto _TL129;_T6A= ar_tup;_T6B= *_T6A;_T6C= _T6B.f0;_T6D= added_tvars;
added_tvars= Cyc_List_append(_T6C,_T6D);goto _TL12A;_TL129: _TL12A: _T6E= ar_tup;_T6F= *_T6E;_T70= _T6F.f1;_T71= (unsigned long long)_T70;
if(!_T71)goto _TL12B;_T72= ar_tup;_T73= *_T72;_T74= _T73.f1;_T75= removed_tvars;
removed_tvars= Cyc_List_append(_T74,_T75);goto _TL12C;_TL12B: _TL12C: goto _TL128;_TL127: _TL128: _T76= argit;
# 755
argit= _T76->tl;}}goto _TL124;_TL126: _T77= added_tvars;_T78= (unsigned long long)_T77;
# 757
if(_T78)goto _TL12F;else{goto _TL130;}_TL130: _T79= removed_tvars;_T7A= (unsigned long long)_T79;if(_T7A)goto _TL12F;else{goto _TL12D;}
_TL12F:{struct _tuple15*_T8A=_cycalloc(sizeof(struct _tuple15));_T8A->f0= added_tvars;_T8A->f1= removed_tvars;_T7B= (struct _tuple15*)_T8A;}return _T7B;_TL12D:
 return 0;}}case 5: _T7C= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8A=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T7C;_T7D= t;_T7E= (struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T7D;_T7F= & _T7E->f1;_T89= (struct Cyc_Absyn_ArrayInfo*)_T7F;}{struct Cyc_Absyn_ArrayInfo*ai=(struct Cyc_Absyn_ArrayInfo*)_T89;_T80= te;_T81= tv_ovrs;_T82= ai;_T83= _T82->elt_type;_T84= enclosing_decl;_T85= instantiate;_T86= 
# 761
Cyc_Cifc_update_tvars(_T80,_T81,_T83,_T84,_T85);return _T86;}default:
# 763
 return 0;};}
# 765
return 0;}
# 768
static long Cyc_Cifc_update_fninfo_usage(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*tv_ovrs,struct Cyc_Absyn_FnInfo*fi,struct Cyc_Absyn_Decl*enclosing_decl){struct Cyc_Tcenv_Tenv*_T0;struct Cyc_List_List*_T1;struct Cyc_Absyn_FnInfo*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;struct Cyc_Absyn_FnInfo*_T5;struct Cyc_List_List*_T6;struct _tuple15*_T7;unsigned long long _T8;struct _tuple15*_T9;struct _tuple15 _TA;struct Cyc_List_List*_TB;struct _tuple15*_TC;unsigned long long _TD;struct _tuple15*_TE;struct _tuple15 _TF;struct Cyc_List_List*_T10;unsigned long long _T11;struct Cyc_List_List*_T12;void*_T13;void**_T14;struct Cyc_Tcenv_Tenv*_T15;struct Cyc_List_List*_T16;void**_T17;void*_T18;struct Cyc_Absyn_Decl*_T19;struct _tuple15*_T1A;unsigned long long _T1B;struct _tuple15*_T1C;struct _tuple15 _T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct _tuple15*_T20;struct _tuple15 _T21;struct Cyc_List_List*_T22;struct Cyc_List_List*_T23;struct Cyc_List_List*_T24;struct Cyc_List_List*_T25;unsigned long long _T26;struct Cyc_List_List*_T27;void*_T28;struct _handler_cons*_T29;int _T2A;struct Cyc_Absyn_FnInfo*_T2B;struct Cyc_Absyn_FnInfo*_T2C;struct Cyc_List_List*_T2D;struct Cyc_Absyn_Tvar*_T2E;void*_T2F;void*_T30;struct Cyc_Core_Not_found_exn_struct*_T31;char*_T32;char*_T33;struct Cyc_String_pa_PrintArg_struct _T34;unsigned _T35;struct _fat_ptr _T36;struct _fat_ptr _T37;struct Cyc_List_List*_T38;struct Cyc_List_List*_T39;unsigned long long _T3A;struct Cyc_Absyn_FnInfo*_T3B;struct Cyc_List_List*_T3C;struct Cyc_Absyn_FnInfo*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_FnInfo*_T3F;long _T40;_T0= te;_T1= tv_ovrs;_T2= 
# 770
_check_null(fi);_T3= _T2->ret_type;_T4= enclosing_decl;{struct _tuple15*ad=Cyc_Cifc_update_tvars(_T0,_T1,_T3,_T4,0);_T5= fi;{
# 772
struct Cyc_List_List*argit=_T5->args;_T7= ad;_T8= (unsigned long long)_T7;
# 774
if(!_T8)goto _TL131;_T9= ad;_TA= *_T9;_T6= _TA.f0;goto _TL132;_TL131: _T6= 0;_TL132: {struct Cyc_List_List*added_tvars=_T6;_TC= ad;_TD= (unsigned long long)_TC;
if(!_TD)goto _TL133;_TE= ad;_TF= *_TE;_TB= _TF.f1;goto _TL134;_TL133: _TB= 0;_TL134: {struct Cyc_List_List*removed_tvars=_TB;
long change=0;
_TL135: _T10= argit;_T11= (unsigned long long)_T10;if(_T11)goto _TL136;else{goto _TL137;}
_TL136: _T12= argit;_T13= _T12->hd;{struct _tuple8*_T41=(struct _tuple8*)_T13;void*_T42;{struct _tuple8 _T43=*_T41;_T14= & _T41->f2;_T42= (void**)_T14;}{void**at=(void**)_T42;_T15= te;_T16= tv_ovrs;_T17= at;_T18= *_T17;_T19= enclosing_decl;{
struct _tuple15*ad=Cyc_Cifc_update_tvars(_T15,_T16,_T18,_T19,0);_T1A= ad;_T1B= (unsigned long long)_T1A;
if(!_T1B)goto _TL138;_T1C= ad;_T1D= *_T1C;_T1E= _T1D.f0;_T1F= added_tvars;
added_tvars= Cyc_List_append(_T1E,_T1F);_T20= ad;_T21= *_T20;_T22= _T21.f1;_T23= removed_tvars;
removed_tvars= Cyc_List_append(_T22,_T23);goto _TL139;_TL138: _TL139: _T24= argit;
# 784
argit= _T24->tl;}}}goto _TL135;_TL137:
# 786
 _TL13A: _T25= removed_tvars;_T26= (unsigned long long)_T25;if(_T26)goto _TL13B;else{goto _TL13C;}
_TL13B: change= 1;_T27= removed_tvars;_T28= _T27->hd;{
struct Cyc_Absyn_Tvar*rtv=(struct Cyc_Absyn_Tvar*)_T28;{struct _handler_cons _T41;_T29= & _T41;_push_handler(_T29);{int _T42=0;_T2A= setjmp(_T41.handler);if(!_T2A)goto _TL13D;_T42= 1;goto _TL13E;_TL13D: _TL13E: if(_T42)goto _TL13F;else{goto _TL141;}_TL141: _T2B= fi;_T2C= fi;_T2D= _T2C->tvars;_T2E= rtv;_T2F= (void*)_T2E;
# 790
({__typeof__(Cyc_List_delete(_T2D,_T2F))_T43=Cyc_List_delete(_T2D,_T2F);_T2B->tvars= _T43;});_pop_handler();goto _TL140;_TL13F: _T30= Cyc_Core_get_exn_thrown();{void*_T43=(void*)_T30;void*_T44;_T31= (struct Cyc_Core_Not_found_exn_struct*)_T43;_T32= _T31->tag;_T33= Cyc_Core_Not_found;if(_T32!=_T33)goto _TL142;{struct Cyc_String_pa_PrintArg_struct _T45;_T45.tag= 0;
# 793
({__typeof__(Cyc_Absynpp_tvar2string(rtv))_T46=Cyc_Absynpp_tvar2string(rtv);_T45.f1= _T46;});_T34= _T45;}{struct Cyc_String_pa_PrintArg_struct _T45=_T34;void*_T46[1];_T46[0]= & _T45;_T35= loc;_T36= _tag_fat("Removed tvar %s not found",sizeof(char),26U);_T37= _tag_fat(_T46,sizeof(void*),1);Cyc_Warn_warn(_T35,_T36,_T37);}goto _LL3;_TL142: _T44= _T43;{void*exn=_T44;_rethrow(exn);}_LL3:;}_TL140:;}}_T38= removed_tvars;
# 796
removed_tvars= _T38->tl;}goto _TL13A;_TL13C: _T39= added_tvars;_T3A= (unsigned long long)_T39;
# 798
if(!_T3A)goto _TL144;
change= 1;_T3B= fi;_T3C= added_tvars;_T3D= fi;_T3E= _T3D->tvars;
({__typeof__(Cyc_List_append(_T3C,_T3E))_T41=Cyc_List_append(_T3C,_T3E);_T3B->tvars= _T41;});goto _TL145;_TL144: _TL145: _T3F= fi;
# 803
_T3F->effect= 0;_T40= change;
return _T40;}}}}}
# 807
static struct Cyc_List_List*Cyc_Cifc_remove_cur(struct Cyc_List_List*head,struct Cyc_List_List*cur,struct Cyc_List_List*prev){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;struct Cyc_List_List*_T3;struct Cyc_List_List*_T4;struct Cyc_List_List*_T5;_T0= prev;_T1= (unsigned long long)_T0;
# 809
if(!_T1)goto _TL146;_T2= prev;_T3= 
_check_null(cur);_T2->tl= _T3->tl;goto _TL147;
# 812
_TL146: _T4= _check_null(cur);head= _T4->tl;_TL147: _T5= head;
# 816
return _T5;}
# 819
static int Cyc_Cifc_decl_name_cmp(struct Cyc_Absyn_Decl*a,struct Cyc_Absyn_Decl*b){int _T0;int _T1;struct _fat_ptr*_T2;unsigned long long _T3;struct _fat_ptr*_T4;struct _fat_ptr _T5;struct _fat_ptr*_T6;struct _fat_ptr _T7;int _T8;
struct _fat_ptr*na=Cyc_Absyn_decl_name(a);
struct _fat_ptr*nb=Cyc_Absyn_decl_name(b);_T0= na==0;_T1= nb==0;
# 823
if(!(_T0 ^ _T1))goto _TL148;
return 1;_TL148: _T2= na;_T3= (unsigned long long)_T2;
if(!_T3)goto _TL14A;_T4= na;_T5= *_T4;_T6= 
_check_null(nb);_T7= *_T6;_T8= Cyc_strcmp(_T5,_T7);return _T8;_TL14A:
 return 1;}
# 830
static void Cyc_Cifc_deconstruct_type(void*t){struct Cyc_String_pa_PrintArg_struct _T0;struct Cyc___cycFILE*_T1;struct _fat_ptr _T2;struct _fat_ptr _T3;void*_T4;int*_T5;unsigned _T6;void*_T7;void*_T8;struct Cyc___cycFILE*_T9;struct _fat_ptr _TA;struct _fat_ptr _TB;struct Cyc_List_List*_TC;unsigned long long _TD;struct Cyc_List_List*_TE;void*_TF;struct Cyc_List_List*_T10;struct Cyc___cycFILE*_T11;struct _fat_ptr _T12;struct _fat_ptr _T13;struct Cyc___cycFILE*_T14;struct _fat_ptr _T15;struct _fat_ptr _T16;struct Cyc___cycFILE*_T17;struct _fat_ptr _T18;struct _fat_ptr _T19;void*_T1A;struct Cyc_String_pa_PrintArg_struct _T1B;struct Cyc_Absyn_Tvar*_T1C;void*_T1D;struct Cyc___cycFILE*_T1E;struct _fat_ptr _T1F;struct _fat_ptr _T20;void*_T21;void*_T22;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T23;struct Cyc_Absyn_PtrInfo*_T24;struct Cyc___cycFILE*_T25;struct _fat_ptr _T26;struct _fat_ptr _T27;struct Cyc_Absyn_PtrInfo*_T28;void*_T29;struct Cyc___cycFILE*_T2A;struct _fat_ptr _T2B;struct _fat_ptr _T2C;void*_T2D;void*_T2E;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T2F;struct Cyc_Absyn_FnInfo*_T30;struct Cyc___cycFILE*_T31;struct _fat_ptr _T32;struct _fat_ptr _T33;struct Cyc_Absyn_FnInfo*_T34;struct Cyc_List_List*_T35;unsigned long long _T36;struct Cyc_String_pa_PrintArg_struct _T37;struct Cyc_List_List*_T38;void*_T39;struct Cyc_Absyn_Tvar*_T3A;struct Cyc___cycFILE*_T3B;struct _fat_ptr _T3C;struct _fat_ptr _T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_FnInfo*_T3F;struct Cyc_List_List*_T40;unsigned long long _T41;struct Cyc_List_List*_T42;void*_T43;struct Cyc___cycFILE*_T44;struct _fat_ptr _T45;struct _fat_ptr _T46;struct Cyc_List_List*_T47;struct Cyc___cycFILE*_T48;struct _fat_ptr _T49;struct _fat_ptr _T4A;void*_T4B;void*_T4C;struct Cyc___cycFILE*_T4D;struct _fat_ptr _T4E;struct _fat_ptr _T4F;struct Cyc_List_List*_T50;unsigned long long _T51;struct Cyc_String_pa_PrintArg_struct _T52;struct Cyc_List_List*_T53;void*_T54;struct Cyc___cycFILE*_T55;struct _fat_ptr _T56;struct _fat_ptr _T57;struct Cyc_List_List*_T58;void*_T59;unsigned long long _T5A;struct Cyc_String_pa_PrintArg_struct _T5B;struct Cyc___cycFILE*_T5C;struct _fat_ptr _T5D;struct _fat_ptr _T5E;struct Cyc___cycFILE*_T5F;struct _fat_ptr _T60;struct _fat_ptr _T61;struct Cyc___cycFILE*_T62;struct _fat_ptr _T63;struct _fat_ptr _T64;struct Cyc___cycFILE*_T65;struct _fat_ptr _T66;struct _fat_ptr _T67;struct Cyc___cycFILE*_T68;struct _fat_ptr _T69;struct _fat_ptr _T6A;{struct Cyc_String_pa_PrintArg_struct _T6B;_T6B.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(t))_T6C=Cyc_Absynpp_typ2string(t);_T6B.f1= _T6C;});_T0= _T6B;}{struct Cyc_String_pa_PrintArg_struct _T6B=_T0;void*_T6C[1];_T6C[0]= & _T6B;_T1= Cyc_stderr;_T2= _tag_fat("Type is %s\n",sizeof(char),12U);_T3= _tag_fat(_T6C,sizeof(void*),1);Cyc_fprintf(_T1,_T2,_T3);}{struct Cyc_Absyn_Typedefdecl*_T6B;struct _tuple0*_T6C;struct Cyc_List_List*_T6D;void*_T6E;_T4= t;_T5= (int*)_T4;_T6= *_T5;switch(_T6){case 0: _T7= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T7;_T8= _T6F->f1;_T6E= (void*)_T8;_T6D= _T6F->f2;}{void*tc=_T6E;struct Cyc_List_List*ts=_T6D;_T9= Cyc_stderr;_TA= 
# 834
_tag_fat("Got AppType ... <\n",sizeof(char),19U);_TB= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T9,_TA,_TB);
# 836
_TL14D: _TC= ts;_TD= (unsigned long long)_TC;if(_TD)goto _TL14E;else{goto _TL14F;}
_TL14E: _TE= ts;_TF= _TE->hd;Cyc_Cifc_deconstruct_type(_TF);_T10= ts;
ts= _T10->tl;goto _TL14D;_TL14F: _T11= Cyc_stderr;_T12= 
# 840
_tag_fat(">\n",sizeof(char),3U);_T13= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T11,_T12,_T13);goto _LL0;}case 3: _T14= Cyc_stderr;_T15= 
# 843
_tag_fat("Got Cvar\n",sizeof(char),10U);_T16= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T14,_T15,_T16);goto _LL0;case 1: _T17= Cyc_stderr;_T18= 
# 846
_tag_fat("Got Evar\n",sizeof(char),10U);_T19= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T17,_T18,_T19);goto _LL0;case 2: _T1A= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T1A;_T6E= _T6F->f1;}{struct Cyc_Absyn_Tvar*tv=_T6E;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T1C= tv;_T1D= _T1C->kind;
# 849
({__typeof__(Cyc_Absynpp_kindbound2string(_T1D))_T70=Cyc_Absynpp_kindbound2string(_T1D);_T6F.f1= _T70;});_T1B= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T1B;void*_T70[1];_T70[0]= & _T6F;_T1E= Cyc_stderr;_T1F= _tag_fat("Got VarType -- kindbnd is %s\n",sizeof(char),30U);_T20= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T1E,_T1F,_T20);}goto _LL0;}case 4: _T21= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T21;_T22= t;_T23= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T22;_T24= & _T23->f1;_T6E= (struct Cyc_Absyn_PtrInfo*)_T24;}{struct Cyc_Absyn_PtrInfo*pi=_T6E;_T25= Cyc_stderr;_T26= 
# 852
_tag_fat("Got PointerType\n",sizeof(char),17U);_T27= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T25,_T26,_T27);_T28= pi;_T29= _T28->elt_type;
Cyc_Cifc_deconstruct_type(_T29);goto _LL0;}case 5: _T2A= Cyc_stderr;_T2B= 
# 856
_tag_fat("Got ArrayType\n",sizeof(char),15U);_T2C= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T2A,_T2B,_T2C);goto _LL0;case 6: _T2D= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2D;_T2E= t;_T2F= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T2E;_T30= & _T2F->f1;_T6E= (struct Cyc_Absyn_FnInfo*)_T30;}{struct Cyc_Absyn_FnInfo*fi=_T6E;_T31= Cyc_stderr;_T32= 
# 859
_tag_fat("Got FnType\n",sizeof(char),12U);_T33= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T31,_T32,_T33);_T34= fi;{
struct Cyc_List_List*tvit=_T34->tvars;
_TL150: _T35= tvit;_T36= (unsigned long long)_T35;if(_T36)goto _TL151;else{goto _TL152;}
_TL151:{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T38= tvit;_T39= _T38->hd;_T3A= (struct Cyc_Absyn_Tvar*)_T39;({__typeof__(Cyc_Absynpp_tvar2string(_T3A))_T70=Cyc_Absynpp_tvar2string(_T3A);_T6F.f1= _T70;});_T37= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T37;void*_T70[1];_T70[0]= & _T6F;_T3B= Cyc_stderr;_T3C= _tag_fat("tvar(%s), ",sizeof(char),11U);_T3D= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T3B,_T3C,_T3D);}_T3E= tvit;
tvit= _T3E->tl;goto _TL150;_TL152: _T3F= fi;{
# 865
struct Cyc_List_List*argit=_T3F->args;
_TL153: _T40= argit;_T41= (unsigned long long)_T40;if(_T41)goto _TL154;else{goto _TL155;}
_TL154: _T42= argit;_T43= _T42->hd;{struct _tuple8*_T6F=(struct _tuple8*)_T43;void*_T70;{struct _tuple8 _T71=*_T6F;_T70= _T71.f2;}{void*t=_T70;_T44= Cyc_stderr;_T45= 
_tag_fat("Arg::",sizeof(char),6U);_T46= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T44,_T45,_T46);
Cyc_Cifc_deconstruct_type(t);_T47= argit;
argit= _T47->tl;}}goto _TL153;_TL155: goto _LL0;}}}case 7: _T48= Cyc_stderr;_T49= 
# 874
_tag_fat("Got AnonAggrType\n",sizeof(char),18U);_T4A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T48,_T49,_T4A);goto _LL0;case 8: _T4B= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T6F=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T4B;_T6C= _T6F->f1;_T6D= _T6F->f2;_T6B= _T6F->f3;_T4C= _T6F->f4;_T6E= (void*)_T4C;}{struct _tuple0*n=_T6C;struct Cyc_List_List*ts=_T6D;struct Cyc_Absyn_Typedefdecl*d=_T6B;void*topt=_T6E;_T4D= Cyc_stderr;_T4E= 
# 877
_tag_fat("Got TypedefType\n",sizeof(char),17U);_T4F= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T4D,_T4E,_T4F);
_TL156: _T50= ts;_T51= (unsigned long long)_T50;if(_T51)goto _TL157;else{goto _TL158;}
_TL157:{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;_T53= ts;_T54= _T53->hd;({__typeof__(Cyc_Absynpp_typ2string(_T54))_T70=Cyc_Absynpp_typ2string(_T54);_T6F.f1= _T70;});_T52= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T52;void*_T70[1];_T70[0]= & _T6F;_T55= Cyc_stderr;_T56= _tag_fat("Types(i) = %s\n",sizeof(char),15U);_T57= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T55,_T56,_T57);}_T58= ts;
ts= _T58->tl;goto _TL156;_TL158: _T59= topt;_T5A= (unsigned long long)_T59;
# 882
if(!_T5A)goto _TL159;{struct Cyc_String_pa_PrintArg_struct _T6F;_T6F.tag= 0;
({__typeof__(Cyc_Absynpp_typ2string(topt))_T70=Cyc_Absynpp_typ2string(topt);_T6F.f1= _T70;});_T5B= _T6F;}{struct Cyc_String_pa_PrintArg_struct _T6F=_T5B;void*_T70[1];_T70[0]= & _T6F;_T5C= Cyc_stderr;_T5D= _tag_fat("topt = %s\n",sizeof(char),11U);_T5E= _tag_fat(_T70,sizeof(void*),1);Cyc_fprintf(_T5C,_T5D,_T5E);}goto _TL15A;_TL159: _TL15A: goto _LL0;}case 9: _T5F= Cyc_stderr;_T60= 
# 886
_tag_fat("Got ValueofType\n",sizeof(char),17U);_T61= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T5F,_T60,_T61);goto _LL0;case 10: _T62= Cyc_stderr;_T63= 
# 889
_tag_fat("Got TypeDeclType\n",sizeof(char),18U);_T64= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T62,_T63,_T64);goto _LL0;case 11: _T65= Cyc_stderr;_T66= 
# 892
_tag_fat("Got TypeofType\n",sizeof(char),16U);_T67= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T65,_T66,_T67);goto _LL0;default: _T68= Cyc_stderr;_T69= 
# 895
_tag_fat("Got SubsetType\n",sizeof(char),16U);_T6A= _tag_fat(0U,sizeof(void*),0);Cyc_fprintf(_T68,_T69,_T6A);goto _LL0;}_LL0:;}}
# 900
static struct _tuple15*Cyc_Cifc_add_tvars_to_type(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Decl*encloser,void*t,struct Cyc_List_List*tv_ovrs){void*_T0;int*_T1;unsigned _T2;void*_T3;void*_T4;struct _tuple15*_T5;void*_T6;void*_T7;struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8;struct Cyc_Absyn_PtrInfo*_T9;struct Cyc_Tcenv_Tenv*_TA;struct Cyc_Absyn_Decl*_TB;struct Cyc_Absyn_PtrInfo*_TC;void*_TD;struct Cyc_List_List*_TE;struct _tuple15*_TF;void*_T10;void*_T11;struct Cyc_Absyn_FnType_Absyn_Type_struct*_T12;struct Cyc_Absyn_FnInfo*_T13;struct Cyc_Absyn_FnInfo*_T14;struct Cyc_List_List*_T15;struct Cyc_Absyn_Decl*_T16;unsigned _T17;struct Cyc_Tcenv_Tenv*_T18;struct Cyc_List_List*_T19;struct Cyc_Absyn_FnInfo*_T1A;struct Cyc_Absyn_Decl*_T1B;long _T1C;struct _tuple15*_T1D;struct Cyc_Absyn_FnInfo*_T1E;void*_T1F;void*_T20;void*_T21;{struct Cyc_Absyn_Typedefdecl*_T22;struct _tuple0*_T23;long _T24;enum Cyc_Absyn_AggrKind _T25;struct Cyc_List_List*_T26;void*_T27;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 0: _T3= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T3;_T4= _T28->f1;_T27= (void*)_T4;_T26= _T28->f2;}{void*tc=_T27;struct Cyc_List_List*ts=_T26;_T5= 
# 904
Cyc_Cifc_update_tvars(te,tv_ovrs,t,encloser,0);return _T5;}case 4: _T6= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T6;_T7= t;_T8= (struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T7;_T9= & _T8->f1;_T27= (struct Cyc_Absyn_PtrInfo*)_T9;}{struct Cyc_Absyn_PtrInfo*pi=_T27;_TA= te;_TB= encloser;_TC= pi;_TD= _TC->elt_type;_TE= tv_ovrs;_TF= 
# 906
Cyc_Cifc_add_tvars_to_type(_TA,_TB,_TD,_TE);return _TF;}case 5: goto _LL0;case 6: _T10= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T10;_T11= t;_T12= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T11;_T13= & _T12->f1;_T27= (struct Cyc_Absyn_FnInfo*)_T13;}{struct Cyc_Absyn_FnInfo*fi=_T27;_T14= fi;_T15= _T14->tvars;{
# 910
struct Cyc_List_List*old_tvars=Cyc_List_copy(_T15);_T16= encloser;_T17= _T16->loc;_T18= te;_T19= tv_ovrs;_T1A= fi;_T1B= encloser;{
long changed=Cyc_Cifc_update_fninfo_usage(_T17,_T18,_T19,_T1A,_T1B);_T1C= changed;
if(!_T1C)goto _TL15C;{struct _tuple15*_T28=_cycalloc(sizeof(struct _tuple15));_T1E= fi;
_T28->f0= _T1E->tvars;_T28->f1= old_tvars;_T1D= (struct _tuple15*)_T28;}return _T1D;_TL15C: goto _LL0;}}}case 7: _T1F= t;{struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_AnonAggrType_Absyn_Type_struct*)_T1F;_T25= _T28->f1;_T24= _T28->f2;_T26= _T28->f3;}{enum Cyc_Absyn_AggrKind knd=_T25;long is_tuple=_T24;struct Cyc_List_List*flst=_T26;goto _LL0;}case 8: _T20= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T28=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T20;_T23= _T28->f1;_T26= _T28->f2;_T22= _T28->f3;_T21= _T28->f4;_T27= (void*)_T21;}{struct _tuple0*n=_T23;struct Cyc_List_List*ts=_T26;struct Cyc_Absyn_Typedefdecl*d=_T22;void*topt=_T27;goto _LL0;}case 10: goto _LL0;default:
# 933 "cyclone/library/compiler/cifc.cyc"
 return 0;}_LL0:;}
# 935
return 0;}extern int Cyc_Absyn_tvar_cmp(struct Cyc_Absyn_Tvar*,struct Cyc_Absyn_Tvar*);void* __attribute__((weak )) Cyc_Absyn_tvar_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Absyn_tvar_cmp((struct Cyc_Absyn_Tvar*)a0,(struct Cyc_Absyn_Tvar*)a1));}const struct _CycFn Cyc_Absyn_tvar_cmp__fn  __attribute__((weak )) ={(void(*)(void))Cyc_Absyn_tvar_cmp__entry,(void(*)(void))Cyc_Absyn_tvar_cmp};
# 938
static long Cyc_Cifc_update_typedef_decl(struct Cyc_Tcenv_Tenv*te,struct Cyc_Absyn_Decl*encloser,struct Cyc_List_List*tv_ovrs){struct Cyc_Absyn_Decl*_T0;int*_T1;int _T2;struct Cyc_Tcenv_Tenv*_T3;struct Cyc_Absyn_Decl*_T4;struct Cyc_Absyn_Typedefdecl*_T5;void*_T6;void*_T7;struct Cyc_List_List*_T8;struct _tuple15*_T9;struct Cyc_List_List*_TA;unsigned long long _TB;struct Cyc_Absyn_Typedefdecl*_TC;const struct _CycFn*_TD;struct Cyc_Absyn_Typedefdecl*_TE;struct Cyc_List_List*_TF;struct Cyc_List_List*_T10;void*_T11;struct Cyc_Absyn_Tvar*_T12;void*_T13;struct Cyc_List_List*_T14;struct Cyc_Absyn_Typedefdecl*_T15;struct Cyc_Absyn_Typedefdecl*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;struct _fat_ptr _T19;struct _fat_ptr _T1A;long _T1B;
long opt_inst_tvar_sav=Cyc_Cifc_opt_inst_tvar;
# 941
Cyc_Cifc_opt_inst_tvar= 0;{
long changed=0;_T0= encloser;{
void*_T1C=_T0->r;struct Cyc_Absyn_Typedefdecl*_T1D;_T1= (int*)_T1C;_T2= *_T1;if(_T2!=8)goto _TL15E;{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T1E=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T1C;_T1D= _T1E->f1;}{struct Cyc_Absyn_Typedefdecl*td_decl=_T1D;_T3= te;_T4= encloser;_T5= td_decl;_T6= _T5->defn;_T7= 
# 945
_check_null(_T6);_T8= tv_ovrs;{struct _tuple15*new_old_tvars=Cyc_Cifc_add_tvars_to_type(_T3,_T4,_T7,_T8);{struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;if(new_old_tvars==0)goto _TL160;_T9= new_old_tvars;{struct _tuple15 _T20=*_T9;_T1F= _T20.f0;_T1E= _T20.f1;}{struct Cyc_List_List*nt=_T1F;struct Cyc_List_List*ot=_T1E;
# 948
_TL162: _TA= ot;_TB= (unsigned long long)_TA;if(_TB)goto _TL163;else{goto _TL164;}
_TL163: _TC= td_decl;_TD= & Cyc_Absyn_tvar_cmp__fn;_TE= td_decl;_TF= _TE->tvs;_T10= ot;_T11= _T10->hd;_T12= (struct Cyc_Absyn_Tvar*)_T11;_T13= (void*)_T12;({__typeof__(Cyc_List_delete_cmp(_TD,_TF,_T13))_T20=Cyc_List_delete_cmp(_TD,_TF,_T13);_TC->tvs= _T20;});_T14= ot;
ot= _T14->tl;goto _TL162;_TL164: _T15= td_decl;_T16= td_decl;_T17= _T16->tvs;_T18= nt;
# 952
({__typeof__(Cyc_List_append(_T17,_T18))_T20=Cyc_List_append(_T17,_T18);_T15->tvs= _T20;});
changed= 1;goto _LL5;}_TL160: goto _LL5;_LL5:;}goto _LL0;}}_TL15E: _T19= 
# 960
_tag_fat("expect only a typedef_d",sizeof(char),24U);_T1A= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T19,_T1A);_LL0:;}
# 962
Cyc_Cifc_opt_inst_tvar= opt_inst_tvar_sav;_T1B= changed;
return _T1B;}}static int Cyc_Cifc_decl_name_cmp(struct Cyc_Absyn_Decl*,struct Cyc_Absyn_Decl*);static void*Cyc_Cifc_decl_name_cmp__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Cifc_decl_name_cmp((struct Cyc_Absyn_Decl*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Cifc_decl_name_cmp__fn={(void(*)(void))Cyc_Cifc_decl_name_cmp__entry,(void(*)(void))Cyc_Cifc_decl_name_cmp};
# 971
static struct Cyc_List_List*Cyc_Cifc_update_usages(unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List*in_tv_ovrs,struct Cyc_List_List*dsmm){struct Cyc_List_List*_T0;unsigned long long _T1;struct Cyc_List_List*_T2;void*_T3;struct Cyc_Absyn_Decl*_T4;int*_T5;unsigned _T6;struct Cyc_Absyn_Vardecl*_T7;int*_T8;unsigned _T9;struct Cyc_Absyn_FnType_Absyn_Type_struct*_TA;struct Cyc_Absyn_FnInfo*_TB;void*_TC;struct Cyc_Tcenv_Tenv*_TD;struct Cyc_List_List*_TE;struct Cyc_Absyn_Vardecl*_TF;void*_T10;struct Cyc_Absyn_Decl*_T11;struct _tuple15*_T12;struct Cyc_Absyn_PtrInfo _T13;struct Cyc_Absyn_ArrayInfo _T14;struct _tuple15*_T15;unsigned _T16;struct Cyc_Tcenv_Tenv*_T17;struct Cyc_List_List*_T18;struct Cyc_Absyn_Fndecl*_T19;struct Cyc_Absyn_FnInfo*_T1A;struct Cyc_Absyn_FnInfo*_T1B;struct Cyc_Absyn_Decl*_T1C;struct Cyc_Absyn_Aggrdecl*_T1D;struct Cyc_Absyn_AggrdeclImpl*_T1E;unsigned long long _T1F;struct Cyc_Absyn_Aggrdecl*_T20;struct Cyc_Absyn_AggrdeclImpl*_T21;struct Cyc_List_List*_T22;unsigned long long _T23;struct Cyc_List_List*_T24;void*_T25;struct Cyc_Tcenv_Tenv*_T26;struct Cyc_List_List*_T27;struct Cyc_Absyn_Aggrfield*_T28;void*_T29;struct Cyc_Absyn_Decl*_T2A;struct _tuple15*_T2B;unsigned long long _T2C;struct _tuple15*_T2D;struct _tuple15 _T2E;struct Cyc_List_List*_T2F;unsigned long long _T30;struct _tuple15*_T31;struct _tuple15 _T32;struct Cyc_List_List*_T33;unsigned long long _T34;struct Cyc_List_List*_T35;struct Cyc_List_List*_T36;unsigned long long _T37;struct Cyc_List_List*_T38;void*_T39;struct _handler_cons*_T3A;int _T3B;struct Cyc_Absyn_Aggrdecl*_T3C;struct Cyc_Absyn_Aggrdecl*_T3D;struct Cyc_List_List*_T3E;struct Cyc_Absyn_Tvar*_T3F;void*_T40;void*_T41;struct Cyc_Core_Not_found_exn_struct*_T42;char*_T43;char*_T44;struct Cyc_String_pa_PrintArg_struct _T45;unsigned _T46;struct _fat_ptr _T47;struct _fat_ptr _T48;struct Cyc_List_List*_T49;struct Cyc_List_List*_T4A;unsigned long long _T4B;struct Cyc_Absyn_Aggrdecl*_T4C;struct Cyc_List_List*_T4D;struct Cyc_Absyn_Aggrdecl*_T4E;struct Cyc_List_List*_T4F;struct _handler_cons*_T50;int _T51;const struct _CycFn*_T52;struct Cyc_List_List*_T53;struct Cyc_Absyn_Decl*_T54;void*_T55;void*_T56;struct Cyc_Core_Not_found_exn_struct*_T57;char*_T58;char*_T59;struct Cyc_List_List*_T5A;long _T5B;struct Cyc_List_List*_T5C;struct Cyc_Absyn_Aggrdecl*_T5D;struct Cyc_Absyn_Decl*_T5E;unsigned long long _T5F;struct Cyc_Absyn_Decl*_T60;int*_T61;int _T62;struct Cyc_Absyn_Aggrdecl*_T63;struct Cyc_List_List*_T64;unsigned long long _T65;struct Cyc_List_List*_T66;void*_T67;struct Cyc_Absyn_Tvar*_T68;struct Cyc_Absyn_Tvar*_T69;struct _fat_ptr*_T6A;struct _fat_ptr _T6B;struct Cyc_Int_pa_PrintArg_struct _T6C;int _T6D;struct _fat_ptr _T6E;struct _fat_ptr _T6F;struct Cyc_Absyn_Tvar*_T70;struct Cyc_Absyn_Aggrdecl*_T71;struct Cyc_List_List*_T72;struct Cyc_Absyn_Aggrdecl*_T73;struct Cyc_List_List*_T74;struct Cyc_Absyn_Aggrdecl*_T75;struct Cyc_Absyn_Aggrdecl*_T76;struct Cyc_List_List*_T77;struct _fat_ptr _T78;struct _fat_ptr _T79;struct Cyc_List_List*_T7A;long _T7B;long _T7C;unsigned _T7D;struct Cyc_String_pa_PrintArg_struct _T7E;struct Cyc___cycFILE*_T7F;struct _fat_ptr _T80;struct _fat_ptr _T81;struct Cyc_Warn_String_Warn_Warg_struct _T82;unsigned _T83;struct _fat_ptr _T84;struct Cyc_List_List*_T85;
# 973
unsigned niter=0U;
# 975
struct Cyc_List_List*volatile abs_decls=0;
long some_change=0;
struct Cyc_List_List*tv_ovrs=in_tv_ovrs;
struct Cyc_List_List*dsm=Cyc_List_copy(dsmm);
struct Cyc_List_List*changed_decls=0;
# 981
_TL165: changed_decls= 0;{
struct Cyc_List_List*ds=dsm;
struct Cyc_List_List*prev=0;
some_change= 0;
_TL167: _T0= ds;_T1= (unsigned long long)_T0;if(_T1)goto _TL168;else{goto _TL169;}
_TL168:{long changed=0;_T2= ds;_T3= _T2->hd;{
struct Cyc_Absyn_Decl*d=(struct Cyc_Absyn_Decl*)_T3;
struct _fat_ptr*dname=Cyc_Absyn_decl_name(d);_T4= d;{
# 993
void*_T86=_T4->r;struct Cyc_Absyn_Typedefdecl*_T87;struct Cyc_Absyn_Aggrdecl*_T88;struct Cyc_Absyn_Fndecl*_T89;struct Cyc_Absyn_Vardecl*_T8A;_T5= (int*)_T86;_T6= *_T5;switch(_T6){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T8B=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T86;_T8A= _T8B->f1;}{struct Cyc_Absyn_Vardecl*vd=_T8A;_T7= vd;{
# 995
void*_T8B=_T7->type;struct Cyc_List_List*_T8C;void*_T8D;_T8= (int*)_T8B;_T9= *_T8;switch(_T9){case 6:{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T8E=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8B;_TA= (struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T8B;_TB= & _TA->f1;_T8D= (struct Cyc_Absyn_FnInfo*)_TB;}{struct Cyc_Absyn_FnInfo*fi=_T8D;
# 997
changed= Cyc_Cifc_update_fninfo_usage(loc,te,tv_ovrs,fi,d);goto _LLB;}case 0:{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T8E=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T8B;_TC= _T8E->f1;_T8D= (void*)_TC;_T8C= _T8E->f2;}{void*tc=_T8D;struct Cyc_List_List*ts=_T8C;_TD= te;_TE= tv_ovrs;_TF= vd;_T10= _TF->type;_T11= d;_T12= 
# 1009 "cyclone/library/compiler/cifc.cyc"
Cyc_Cifc_update_tvars(_TD,_TE,_T10,_T11,1);changed= _T12!=0;goto _LLB;}case 4:{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T8E=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_T8B;_T13= _T8E->f1;_T8D= _T13.elt_type;}{void*et=_T8D;_T8D= et;goto _LL13;}case 5:{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T8E=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_T8B;_T14= _T8E->f1;_T8D= _T14.elt_type;}_LL13: {void*et=_T8D;_T15= 
# 1014
Cyc_Cifc_update_tvars(te,tv_ovrs,et,d,1);changed= _T15!=0;goto _LLB;}default: goto _LLB;}_LLB:;}goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T8B=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T86;_T89= _T8B->f1;}{struct Cyc_Absyn_Fndecl*fd=_T89;_T16= loc;_T17= te;_T18= tv_ovrs;_T19= fd;_T1A= & _T19->i;_T1B= (struct Cyc_Absyn_FnInfo*)_T1A;_T1C= d;
# 1021
changed= Cyc_Cifc_update_fninfo_usage(_T16,_T17,_T18,_T1B,_T1C);goto _LL0;}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8B=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T86;_T88= _T8B->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T88;_T1D= ad;_T1E= _T1D->impl;_T1F= (unsigned long long)_T1E;
# 1029
if(!_T1F)goto _TL16C;_T20= ad;_T21= _T20->impl;{
struct Cyc_List_List*fit=_T21->fields;
struct Cyc_List_List*added_tvars=0;
struct Cyc_List_List*removed_tvars=0;
_TL16E: _T22= fit;_T23= (unsigned long long)_T22;if(_T23)goto _TL16F;else{goto _TL170;}
_TL16F: _T24= fit;_T25= _T24->hd;{struct Cyc_Absyn_Aggrfield*fld=(struct Cyc_Absyn_Aggrfield*)_T25;_T26= te;_T27= tv_ovrs;_T28= fld;_T29= _T28->type;_T2A= d;{
struct _tuple15*tvtup=Cyc_Cifc_update_tvars(_T26,_T27,_T29,_T2A,0);_T2B= tvtup;_T2C= (unsigned long long)_T2B;
if(!_T2C)goto _TL171;
changed= 1;_T2D= tvtup;_T2E= *_T2D;{
struct Cyc_List_List*ad=_T2E.f0;_T2F= ad;_T30= (unsigned long long)_T2F;
if(!_T30)goto _TL173;
added_tvars= Cyc_List_append(ad,added_tvars);goto _TL174;_TL173: _TL174: _T31= tvtup;_T32= *_T31;{
struct Cyc_List_List*rm=_T32.f1;_T33= rm;_T34= (unsigned long long)_T33;
if(!_T34)goto _TL175;
removed_tvars= Cyc_List_append(rm,removed_tvars);goto _TL176;_TL175: _TL176:;}}goto _TL172;_TL171: _TL172: _T35= fit;
# 1045
fit= _T35->tl;}}goto _TL16E;_TL170:
# 1047
 _TL177: _T36= removed_tvars;_T37= (unsigned long long)_T36;if(_T37)goto _TL178;else{goto _TL179;}
_TL178: _T38= removed_tvars;_T39= _T38->hd;{struct Cyc_Absyn_Tvar*rtv=(struct Cyc_Absyn_Tvar*)_T39;{struct _handler_cons _T8B;_T3A= & _T8B;_push_handler(_T3A);{int _T8C=0;_T3B= setjmp(_T8B.handler);if(!_T3B)goto _TL17A;_T8C= 1;goto _TL17B;_TL17A: _TL17B: if(_T8C)goto _TL17C;else{goto _TL17E;}_TL17E: _T3C= ad;_T3D= ad;_T3E= _T3D->tvs;_T3F= rtv;_T40= (void*)_T3F;
# 1050
({__typeof__(Cyc_List_delete(_T3E,_T40))_T8D=Cyc_List_delete(_T3E,_T40);_T3C->tvs= _T8D;});_pop_handler();goto _TL17D;_TL17C: _T41= Cyc_Core_get_exn_thrown();{void*_T8D=(void*)_T41;void*_T8E;_T42= (struct Cyc_Core_Not_found_exn_struct*)_T8D;_T43= _T42->tag;_T44= Cyc_Core_Not_found;if(_T43!=_T44)goto _TL17F;{struct Cyc_String_pa_PrintArg_struct _T8F;_T8F.tag= 0;
# 1053
({__typeof__(Cyc_Absynpp_tvar2string(rtv))_T90=Cyc_Absynpp_tvar2string(rtv);_T8F.f1= _T90;});_T45= _T8F;}{struct Cyc_String_pa_PrintArg_struct _T8F=_T45;void*_T90[1];_T90[0]= & _T8F;_T46= loc;_T47= _tag_fat("Removed tvar %s not found",sizeof(char),26U);_T48= _tag_fat(_T90,sizeof(void*),1);Cyc_Warn_warn(_T46,_T47,_T48);}goto _LL16;_TL17F: _T8E= _T8D;{void*exn=_T8E;_rethrow(exn);}_LL16:;}_TL17D:;}}_T49= removed_tvars;
# 1056
removed_tvars= _T49->tl;}goto _TL177;_TL179: _T4A= added_tvars;_T4B= (unsigned long long)_T4A;
# 1058
if(!_T4B)goto _TL181;_T4C= ad;_T4D= added_tvars;_T4E= ad;_T4F= _T4E->tvs;
({__typeof__(Cyc_List_append(_T4D,_T4F))_T8B=Cyc_List_append(_T4D,_T4F);_T4C->tvs= _T8B;});{
struct Cyc_Absyn_Decl*absdecl=Cyc_Cifc_make_abstract_decl(d);{struct _handler_cons _T8B;_T50= & _T8B;_push_handler(_T50);{int _T8C=0;_T51= setjmp(_T8B.handler);if(!_T51)goto _TL183;_T8C= 1;goto _TL184;_TL183: _TL184: if(_T8C)goto _TL185;else{goto _TL187;}_TL187: _T52= & Cyc_Cifc_decl_name_cmp__fn;_T53= abs_decls;_T54= absdecl;_T55= (void*)_T54;
# 1062
abs_decls= Cyc_List_delete_cmp(_T52,_T53,_T55);_pop_handler();goto _TL186;_TL185: _T56= Cyc_Core_get_exn_thrown();{void*_T8D=(void*)_T56;void*_T8E;_T57= (struct Cyc_Core_Not_found_exn_struct*)_T8D;_T58= _T57->tag;_T59= Cyc_Core_Not_found;if(_T58!=_T59)goto _TL188;goto _LL1B;_TL188: _T8E= _T8D;{void*exn=_T8E;_rethrow(exn);}_LL1B:;}_TL186:;}}{struct Cyc_List_List*_T8B=_cycalloc(sizeof(struct Cyc_List_List));
# 1067
_T8B->hd= absdecl;_T8B->tl= abs_decls;_T5A= (struct Cyc_List_List*)_T8B;}abs_decls= _T5A;}goto _TL182;_TL181: _TL182: _T5B= changed;
# 1069
if(!_T5B)goto _TL18A;{struct Cyc_List_List*_T8B=_cycalloc(sizeof(struct Cyc_List_List));
_T8B->hd= d;_T8B->tl= changed_decls;_T5C= (struct Cyc_List_List*)_T8B;}changed_decls= _T5C;goto _TL18B;_TL18A: _TL18B:;}goto _TL16D;
# 1073
_TL16C: _T5D= ad;{struct _tuple0*_T8B=_T5D->name;struct _fat_ptr*_T8C;{struct _tuple0 _T8D=*_T8B;_T8C= _T8D.f1;}{struct _fat_ptr*name=_T8C;
struct Cyc_Absyn_Decl*ovd=Cyc_Absyn_lookup_decl(tv_ovrs,name);_T5E= ovd;_T5F= (unsigned long long)_T5E;
if(!_T5F)goto _TL18C;
changed= 1;_T60= ovd;{
void*_T8D=_T60->r;struct Cyc_Absyn_Aggrdecl*_T8E;_T61= (int*)_T8D;_T62= *_T61;if(_T62!=5)goto _TL18E;{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T8F=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T8D;_T8E= _T8F->f1;}{struct Cyc_Absyn_Aggrdecl*ovd_ad=_T8E;
# 1079
struct Cyc_List_List*added_tvars=0;_T63= ovd_ad;{
struct Cyc_List_List*tvs=_T63->tvs;
_TL190: _T64= tvs;_T65= (unsigned long long)_T64;if(_T65)goto _TL191;else{goto _TL192;}
_TL191: _T66= tvs;_T67= _T66->hd;{struct Cyc_Absyn_Tvar*tv=(struct Cyc_Absyn_Tvar*)_T67;
struct Cyc_Absyn_Tvar*tvcpy;tvcpy= _cycalloc(sizeof(struct Cyc_Absyn_Tvar));_T68= tvcpy;_T69= tv;*_T68= *_T69;{
struct _fat_ptr*tvn;tvn= _cycalloc(sizeof(struct _fat_ptr));_T6A= tvn;{struct Cyc_Int_pa_PrintArg_struct _T8F;_T8F.tag= 1;Cyc_Cifc_glob_tvar_id= Cyc_Cifc_glob_tvar_id + 1;_T6D= Cyc_Cifc_glob_tvar_id;_T8F.f1= (unsigned long)_T6D;_T6C= _T8F;}{struct Cyc_Int_pa_PrintArg_struct _T8F=_T6C;void*_T90[1];_T90[0]= & _T8F;_T6E= _tag_fat("`ovr_%d",sizeof(char),8U);_T6F= _tag_fat(_T90,sizeof(void*),1);_T6B= Cyc_aprintf(_T6E,_T6F);}*_T6A= _T6B;_T70= tvcpy;
_T70->name= tvn;_T71= ad;{struct Cyc_List_List*_T8F=_cycalloc(sizeof(struct Cyc_List_List));
_T8F->hd= tvcpy;_T73= ad;_T8F->tl= _T73->tvs;_T72= (struct Cyc_List_List*)_T8F;}_T71->tvs= _T72;_T74= tvs;
tvs= _T74->tl;}}goto _TL190;_TL192: _T75= ad;_T76= ad;_T77= _T76->tvs;
# 1089
({__typeof__(Cyc_List_imp_rev(_T77))_T8F=Cyc_List_imp_rev(_T77);_T75->tvs= _T8F;});goto _LL23;}}_TL18E: _T78= 
# 1092
_tag_fat("ovd must be an aggr type",sizeof(char),25U);_T79= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_impos(_T78,_T79);_LL23:;}goto _TL18D;_TL18C: _TL18D:;}}_TL16D: goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T8B=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T86;_T87= _T8B->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T87;
# 1113 "cyclone/library/compiler/cifc.cyc"
changed= Cyc_Cifc_update_typedef_decl(te,d,tv_ovrs);goto _LL0;}default: goto _LL0;}_LL0:;}
# 1119
prev= ds;_T7A= ds;
ds= _T7A->tl;_T7B= changed;
if(!_T7B)goto _TL193;
some_change= 1;goto _TL194;_TL193: _TL194:;}}goto _TL167;_TL169:
# 1124
 tv_ovrs= changed_decls;}_T7C= some_change;
# 980 "cyclone/library/compiler/cifc.cyc"
if(_T7C)goto _TL195;else{goto _TL166;}_TL195:
# 1125 "cyclone/library/compiler/cifc.cyc"
 niter= niter + 1;_T7D= niter;
# 980 "cyclone/library/compiler/cifc.cyc"
if(_T7D < 10U)goto _TL165;else{goto _TL166;}_TL166:
# 1127 "cyclone/library/compiler/cifc.cyc"
 if(niter < 10U)goto _TL196;{struct Cyc_String_pa_PrintArg_struct _T86;_T86.tag= 0;
# 1131
({__typeof__(Cyc_Absynpp_decllist2string(changed_decls))_T87=Cyc_Absynpp_decllist2string(changed_decls);_T86.f1= _T87;});_T7E= _T86;}{struct Cyc_String_pa_PrintArg_struct _T86=_T7E;void*_T87[1];_T87[0]= & _T86;_T7F= Cyc_stderr;_T80= 
# 1130
_tag_fat("Suspected mutually recursive structs involving the following decls\n %s",sizeof(char),71U);_T81= _tag_fat(_T87,sizeof(void*),1);Cyc_fprintf(_T7F,_T80,_T81);}{struct Cyc_Warn_String_Warn_Warg_struct _T86;_T86.tag= 0;
# 1132
({__typeof__(_tag_fat("Suspected mutually recursive structs -- abandoning cifc",sizeof(char),56U))_T87=_tag_fat("Suspected mutually recursive structs -- abandoning cifc",sizeof(char),56U);_T86.f1= _T87;});_T82= _T86;}{struct Cyc_Warn_String_Warn_Warg_struct _T86=_T82;void*_T87[1];_T87[0]= & _T86;_T83= loc;_T84= _tag_fat(_T87,sizeof(void*),1);Cyc_Warn_err2(_T83,_T84);}goto _TL197;_TL196: _TL197: _T85= abs_decls;
# 1135
return _T85;}
# 1138
static void Cyc_Cifc_i_clear_vartype_ids(void*t){void*_T0;int*_T1;unsigned _T2;void*_T3;struct Cyc_Absyn_Tvar*_T4;void*_T5;struct Cyc_List_List*_T6;unsigned long long _T7;struct Cyc_List_List*_T8;void*_T9;struct Cyc_List_List*_TA;void*_TB;struct Cyc_Absyn_PtrInfo _TC;void*_TD;void*_TE;struct Cyc_Absyn_ArrayInfo _TF;void*_T10;void*_T11;struct Cyc_Absyn_FnInfo _T12;void*_T13;struct Cyc_Absyn_FnInfo _T14;struct Cyc_List_List*_T15;unsigned long long _T16;struct Cyc_List_List*_T17;void*_T18;struct Cyc_List_List*_T19;void*_T1A;void*_T1B;struct Cyc_List_List*_T1C;unsigned long long _T1D;struct Cyc_List_List*_T1E;void*_T1F;struct Cyc_List_List*_T20;struct Cyc_Absyn_FnInfo _T21;struct Cyc_Absyn_ArrayInfo _T22;struct Cyc_Absyn_PtrInfo _T23;struct Cyc_List_List*_T24;void*_T25;_T0= t;_T1= (int*)_T0;_T2= *_T1;switch(_T2){case 2: _T3= t;{struct Cyc_Absyn_VarType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_VarType_Absyn_Type_struct*)_T3;_T25= _T26->f1;}{struct Cyc_Absyn_Tvar*tv=_T25;_T4= tv;
# 1141
_T4->identity= - 1;goto _LL0;}case 0: _T5= t;{struct Cyc_Absyn_AppType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_AppType_Absyn_Type_struct*)_T5;_T24= _T26->f2;}{struct Cyc_List_List*ts=_T24;
# 1144
_TL199: _T6= ts;_T7= (unsigned long long)_T6;if(_T7)goto _TL19A;else{goto _TL19B;}
_TL19A: _T8= ts;_T9= _T8->hd;Cyc_Cifc_i_clear_vartype_ids(_T9);_TA= ts;
ts= _TA->tl;goto _TL199;_TL19B: goto _LL0;}case 4: _TB= t;{struct Cyc_Absyn_PointerType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_PointerType_Absyn_Type_struct*)_TB;_T23= _T26->f1;}{struct Cyc_Absyn_PtrInfo pi=_T23;_TC= pi;_TD= _TC.elt_type;
# 1150
Cyc_Cifc_i_clear_vartype_ids(_TD);goto _LL0;}case 5: _TE= t;{struct Cyc_Absyn_ArrayType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_ArrayType_Absyn_Type_struct*)_TE;_T22= _T26->f1;}{struct Cyc_Absyn_ArrayInfo ai=_T22;_TF= ai;_T10= _TF.elt_type;
# 1153
Cyc_Cifc_i_clear_vartype_ids(_T10);goto _LL0;}case 6: _T11= t;{struct Cyc_Absyn_FnType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_FnType_Absyn_Type_struct*)_T11;_T21= _T26->f1;}{struct Cyc_Absyn_FnInfo fi=_T21;_T12= fi;_T13= _T12.ret_type;
# 1156
Cyc_Cifc_i_clear_vartype_ids(_T13);_T14= fi;{
struct Cyc_List_List*argit=_T14.args;
_TL19C: _T15= argit;_T16= (unsigned long long)_T15;if(_T16)goto _TL19D;else{goto _TL19E;}
_TL19D: _T17= argit;_T18= _T17->hd;{struct _tuple8*_T26=(struct _tuple8*)_T18;void*_T27;{struct _tuple8 _T28=*_T26;_T27= _T28.f2;}{void*at=_T27;
Cyc_Cifc_i_clear_vartype_ids(at);_T19= argit;
argit= _T19->tl;}}goto _TL19C;_TL19E: goto _LL0;}}case 8: _T1A= t;{struct Cyc_Absyn_TypedefType_Absyn_Type_struct*_T26=(struct Cyc_Absyn_TypedefType_Absyn_Type_struct*)_T1A;_T24= _T26->f2;_T1B= _T26->f4;_T25= (void*)_T1B;}{struct Cyc_List_List*ts=_T24;void*to=_T25;
# 1171
_TL19F: _T1C= ts;_T1D= (unsigned long long)_T1C;if(_T1D)goto _TL1A0;else{goto _TL1A1;}
_TL1A0: _T1E= ts;_T1F= _T1E->hd;Cyc_Cifc_i_clear_vartype_ids(_T1F);_T20= ts;
ts= _T20->tl;goto _TL19F;_TL1A1: goto _LL0;}default: goto _LL0;}_LL0:;}
# 1186
static void Cyc_Cifc_clear_vartype_ids(struct Cyc_Absyn_Decl*d){struct Cyc_Absyn_Decl*_T0;int*_T1;unsigned _T2;struct Cyc_Absyn_Vardecl*_T3;void*_T4;struct Cyc_Absyn_Fndecl*_T5;struct Cyc_Absyn_FnInfo _T6;void*_T7;struct Cyc_Absyn_Fndecl*_T8;struct Cyc_Absyn_FnInfo _T9;struct Cyc_List_List*_TA;unsigned long long _TB;struct Cyc_List_List*_TC;void*_TD;struct _tuple8*_TE;struct _tuple8 _TF;void*_T10;struct Cyc_Absyn_Fndecl*_T11;_T0= d;{
void*_T12=_T0->r;struct Cyc_Absyn_Typedefdecl*_T13;struct Cyc_Absyn_Aggrdecl*_T14;struct Cyc_Absyn_Fndecl*_T15;struct Cyc_Absyn_Vardecl*_T16;_T1= (int*)_T12;_T2= *_T1;switch(_T2){case 0:{struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Var_d_Absyn_Raw_decl_struct*)_T12;_T16= _T17->f1;}{struct Cyc_Absyn_Vardecl*vd=_T16;_T3= vd;_T4= _T3->type;
# 1189
Cyc_Cifc_i_clear_vartype_ids(_T4);goto _LL0;}case 1:{struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Fn_d_Absyn_Raw_decl_struct*)_T12;_T15= _T17->f1;}{struct Cyc_Absyn_Fndecl*fd=_T15;_T5= fd;_T6= _T5->i;_T7= _T6.ret_type;
# 1192
Cyc_Cifc_i_clear_vartype_ids(_T7);_T8= fd;_T9= _T8->i;{
struct Cyc_List_List*ai=_T9.args;
_TL1A3: _TA= ai;_TB= (unsigned long long)_TA;if(_TB)goto _TL1A4;else{goto _TL1A5;}
_TL1A4: _TC= ai;_TD= _TC->hd;_TE= (struct _tuple8*)_TD;_TF= *_TE;_T10= _TF.f2;Cyc_Cifc_i_clear_vartype_ids(_T10);goto _TL1A3;_TL1A5: _T11= fd;
_T11->i.tvars= 0;goto _LL0;}}case 5:{struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Aggr_d_Absyn_Raw_decl_struct*)_T12;_T14= _T17->f1;}{struct Cyc_Absyn_Aggrdecl*ad=_T14;goto _LL0;}case 8:{struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*_T17=(struct Cyc_Absyn_Typedef_d_Absyn_Raw_decl_struct*)_T12;_T13= _T17->f1;}{struct Cyc_Absyn_Typedefdecl*td=_T13;goto _LL0;}default: goto _LL0;}_LL0:;}}
# 1211
static long Cyc_Cifc_eq(void*a,void*b){int _T0;_T0= a==b;return _T0;}static long Cyc_Cifc_eq(void*,void*);static void*Cyc_Cifc_eq__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Cifc_eq(a0,a1));}static const struct _CycFn Cyc_Cifc_eq__fn={(void(*)(void))Cyc_Cifc_eq__entry,(void(*)(void))Cyc_Cifc_eq};
# 1213
static long Cyc_Cifc_decl_not_present(struct Cyc_List_List*l,struct Cyc_Absyn_Decl*a){const struct _CycFn*_T0;struct Cyc_Absyn_Decl*_T1;void*_T2;struct Cyc_List_List*_T3;long _T4;int _T5;_T0= & Cyc_Cifc_eq__fn;_T1= a;_T2= (void*)_T1;_T3= l;_T4= Cyc_List_exists_c(_T0,_T2,_T3);_T5= !_T4;return _T5;}static long Cyc_Cifc_decl_not_present(struct Cyc_List_List*,struct Cyc_Absyn_Decl*);static void*Cyc_Cifc_decl_not_present__entry(const struct _CycFn*self,void*a0,void*a1){return(void*)((long)Cyc_Cifc_decl_not_present((struct Cyc_List_List*)a0,(struct Cyc_Absyn_Decl*)a1));}static const struct _CycFn Cyc_Cifc_decl_not_present__fn={(void(*)(void))Cyc_Cifc_decl_not_present__entry,(void(*)(void))Cyc_Cifc_decl_not_present};
# 1215
void Cyc_Cifc_user_overrides(struct Cyc_Tc_TcContext*ctx,struct Cyc_Toc_TocContext*ctxt,unsigned loc,struct Cyc_Tcenv_Tenv*te,struct Cyc_List_List**ds,struct Cyc_List_List*ovrs){struct Cyc_List_List*_T0;void*_T1;struct _fat_ptr*_T2;unsigned long long _T3;struct Cyc_Absyn_Decl*_T4;unsigned _T5;struct _fat_ptr _T6;struct _fat_ptr _T7;struct Cyc_List_List**_T8;struct Cyc_List_List*_T9;struct _fat_ptr*_TA;struct Cyc_Absyn_Decl*_TB;unsigned long long _TC;struct Cyc_String_pa_PrintArg_struct _TD;struct _fat_ptr*_TE;struct Cyc_Absyn_Decl*_TF;unsigned _T10;struct _fat_ptr _T11;struct _fat_ptr _T12;struct Cyc_List_List*_T13;long _T14;long _T15;struct Cyc_List_List*_T16;struct Cyc_List_List*_T17;struct Cyc_List_List*_T18;const struct _CycFn*_T19;struct Cyc_List_List*_T1A;void*_T1B;struct Cyc_List_List**_T1C;struct Cyc_List_List*_T1D;struct Cyc_List_List*_T1E;struct Cyc_List_List*_T1F;struct Cyc_List_List*_T20;unsigned long long _T21;struct Cyc_List_List**_T22;struct Cyc_List_List*_T23;struct Cyc_List_List**_T24;struct Cyc_List_List*_T25;
struct Cyc_List_List*type_overrides=0;
struct Cyc_List_List*overriden_decls=0;
struct Cyc_List_List*abs_decls=0;{
struct Cyc_List_List*x=ovrs;_TL1A9: if(x!=0)goto _TL1A7;else{goto _TL1A8;}
_TL1A7: _T0= x;_T1= _T0->hd;{struct Cyc_Absyn_Decl*ud=(struct Cyc_Absyn_Decl*)_T1;
struct _fat_ptr*un=Cyc_Absyn_decl_name(ud);_T2= un;_T3= (unsigned long long)_T2;
if(_T3)goto _TL1AA;else{goto _TL1AC;}
_TL1AC: _T4= ud;_T5= _T4->loc;_T6= _tag_fat("Overriding decl without a name\n",sizeof(char),32U);_T7= _tag_fat(0U,sizeof(void*),0);Cyc_Warn_warn(_T5,_T6,_T7);goto _TL1AB;
# 1225
_TL1AA: _T8= _check_null(ds);_T9= *_T8;_TA= un;{struct Cyc_Absyn_Decl*d=Cyc_Cifc_lookup_concrete_decl(_T9,_TA);_TB= d;_TC= (unsigned long long)_TB;
if(_TC)goto _TL1AD;else{goto _TL1AF;}
_TL1AF:{struct Cyc_String_pa_PrintArg_struct _T26;_T26.tag= 0;_TE= un;_T26.f1= *_TE;_TD= _T26;}{struct Cyc_String_pa_PrintArg_struct _T26=_TD;void*_T27[1];_T27[0]= & _T26;_TF= ud;_T10= _TF->loc;_T11= _tag_fat("%s is overridden but not defined",sizeof(char),33U);_T12= _tag_fat(_T27,sizeof(void*),1);Cyc_Warn_warn(_T10,_T11,_T12);}goto _TL1AE;
# 1229
_TL1AD:{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));_T26->hd= d;_T26->tl= overriden_decls;_T13= (struct Cyc_List_List*)_T26;}overriden_decls= _T13;{
long pre_tvars_d=Cyc_Cifc_contains_type_vars(d);
Cyc_Cifc_merge_sys_user_decl(ctx,loc,te,ctxt,0,ud,d);
Cyc_Cifc_clear_vartype_ids(ud);_T14= 
Cyc_Cifc_contains_type_vars(ud);if(!_T14)goto _TL1B0;_T15= pre_tvars_d;if(_T15)goto _TL1B0;else{goto _TL1B2;}
_TL1B2:{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));({__typeof__(Cyc_Cifc_make_abstract_decl(ud))_T27=Cyc_Cifc_make_abstract_decl(ud);_T26->hd= _T27;});_T26->tl= abs_decls;_T16= (struct Cyc_List_List*)_T26;}abs_decls= _T16;{struct Cyc_List_List*_T26=_cycalloc(sizeof(struct Cyc_List_List));
_T26->hd= d;_T26->tl= type_overrides;_T17= (struct Cyc_List_List*)_T26;}type_overrides= _T17;goto _TL1B1;_TL1B0: _TL1B1:;}_TL1AE:;}_TL1AB:;}_T18= x;
# 1219
x= _T18->tl;goto _TL1A9;_TL1A8:;}_T19= & Cyc_Cifc_decl_not_present__fn;_T1A= overriden_decls;_T1B= (void*)_T1A;_T1C= 
# 1243
_check_null(ds);_T1D= *_T1C;{struct Cyc_List_List*unoverriden_decls=Cyc_List_filter_c(_T19,_T1B,_T1D);_T1E= abs_decls;_T1F= 
Cyc_Cifc_update_usages(loc,te,type_overrides,unoverriden_decls);abs_decls= Cyc_List_append(_T1E,_T1F);_T20= abs_decls;_T21= (unsigned long long)_T20;
if(!_T21)goto _TL1B3;_T22= ds;_T23= abs_decls;_T24= ds;_T25= *_T24;
({__typeof__(Cyc_List_append(_T23,_T25))_T26=Cyc_List_append(_T23,_T25);*_T22= _T26;});goto _TL1B4;_TL1B3: _TL1B4:;}}
