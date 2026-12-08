#include <cyc_include.h>

# 60 "cyclone/library/compiler/flags.h"
 enum Cyc_Flags_C_Compilers{Cyc_Flags_Gcc_c =0U,Cyc_Flags_Vc_c =1U};
# 74
enum Cyc_Flags_Cyclone_Passes{Cyc_Flags_Cpp =0U,Cyc_Flags_Parsing =1U,Cyc_Flags_Binding =2U,Cyc_Flags_CurrentRegion =3U,Cyc_Flags_TypeChecking =4U,Cyc_Flags_Jumps =5U,Cyc_Flags_FlowAnalysis =6U,Cyc_Flags_VCGen =7U,Cyc_Flags_CheckInsertion =8U,Cyc_Flags_Toc =9U,Cyc_Flags_AggregateRemoval =10U,Cyc_Flags_LabelRemoval =11U,Cyc_Flags_TempRename =12U,Cyc_Flags_CastRemoval =13U,Cyc_Flags_EvalOrder =14U,Cyc_Flags_AllPasses =15U};
# 92
extern enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass;
# 26 "cyclone/library/compiler/flags.cyc"
_Bool Cyc_Flags_verbose=(_Bool)0;
enum Cyc_Flags_C_Compilers Cyc_Flags_c_compiler=Cyc_Flags_Gcc_c;
_Bool Cyc_Flags_porting_c_code=(_Bool)0;
_Bool Cyc_Flags_no_regions=(_Bool)0;
_Bool Cyc_Flags_no_reaps=(_Bool)0;
_Bool Cyc_Flags_interproc=(_Bool)0;
_Bool Cyc_Flags_no_register=(_Bool)0;
_Bool Cyc_Flags_noexpand_r=(_Bool)0;
enum Cyc_Flags_Cyclone_Passes Cyc_Flags_stop_after_pass=Cyc_Flags_AllPasses;
_Bool Cyc_Flags_print_parser_state_and_token=(_Bool)0;
_Bool Cyc_Flags_allpaths=(_Bool)1;
_Bool Cyc_Flags_debug_assn=(_Bool)0;
_Bool Cyc_Flags_print_unprovable=(_Bool)0;
unsigned Cyc_Flags_max_vc_summary=500U;
unsigned Cyc_Flags_max_vc_paths=33U;
unsigned Cyc_Flags_max_vc_term_size=100000U;
_Bool Cyc_Flags_better_widen=(_Bool)0;
# 44
void Cyc_Flags_set_parseonly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;if(_T2 >= 1)goto _TL0;_T0= Cyc_Flags_stop_after_pass;goto _TL1;_TL0: _T0= 1U;_TL1: Cyc_Flags_stop_after_pass= _T0;}
void Cyc_Flags_set_crgnonly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 3)goto _TL2;_T0= Cyc_Flags_stop_after_pass;goto _TL3;_TL2: _T0= 3U;_TL3: Cyc_Flags_stop_after_pass= _T0;}
# 48
void Cyc_Flags_set_tconly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 4)goto _TL4;_T0= Cyc_Flags_stop_after_pass;goto _TL5;_TL4: _T0= 4U;_TL5: Cyc_Flags_stop_after_pass= _T0;}
# 51
void Cyc_Flags_set_cfonly (void){enum Cyc_Flags_Cyclone_Passes _T0;enum Cyc_Flags_Cyclone_Passes _T1;int _T2;_T1= Cyc_Flags_stop_after_pass;_T2= (int)_T1;
if(_T2 >= 6)goto _TL6;_T0= Cyc_Flags_stop_after_pass;goto _TL7;_TL6: _T0= 6U;_TL7: Cyc_Flags_stop_after_pass= _T0;}
