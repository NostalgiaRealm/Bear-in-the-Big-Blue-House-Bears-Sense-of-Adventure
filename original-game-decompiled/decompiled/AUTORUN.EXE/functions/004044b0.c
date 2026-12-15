/* AUTORUN.EXE 004044b0 FUN_004044b0 | reconstructed */

void __thiscall
FUN_004044b0(void *this,LPCSTR param_1,LPSTR param_2,short param_3,LPCSTR param_4,LPCSTR param_5,
            LPCSTR param_6)

{
  LPCSTR lpDefault;
  CHAR local_1;
  
  lpDefault = &local_1;
  if (param_4 != (LPCSTR)0x0) {
    lpDefault = param_4;
  }
  if (param_6 == (LPCSTR)0x0) {
    param_6 = *(LPCSTR *)this;
  }
  GetPrivateProfileStringA(param_5,param_1,lpDefault,param_2,(int)param_3,param_6);
  return;
}

