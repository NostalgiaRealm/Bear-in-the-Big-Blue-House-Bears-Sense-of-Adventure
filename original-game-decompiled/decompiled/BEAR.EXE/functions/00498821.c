/* BEAR.EXE 00498821 FUN_00498821 | reconstructed */

undefined4
FUN_00498821(char *param_1,DWORD param_2,byte *param_3,ushort *param_4,DWORD param_5,int param_6)

{
  HANDLE hObject;
  char *_Str1;
  int iVar1;
  undefined4 uVar2;
  
  if ((((int)param_5 < 1) - 1 &
      -(uint)(((*param_1 != '\0' && param_1 != (char *)0x0) && param_2 != 0) &&
             param_3 != (byte *)0x0) & ((int)param_4 < 1) - 1) == 0) {
    FUN_00496897(0x57);
    return 0;
  }
  if (param_6 != 8) {
    return 0;
  }
  hObject = CreateFileA(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x80,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    return 0;
  }
  _Str1 = FUN_00499093(param_1);
  if (_Str1 != (char *)0x0) {
    iVar1 = __strcmpi(_Str1,".pcx");
    if (iVar1 == 0) {
      uVar2 = FUN_00498efd(hObject,param_2,(DWORD)param_3,(int)param_4,param_5);
      goto LAB_00498903;
    }
    if ((_Str1 != (char *)0x0) && (iVar1 = __strcmpi(_Str1,".gif"), iVar1 == 0)) {
      uVar2 = FUN_00498a77(hObject,param_2,param_3,param_4,param_5);
      goto LAB_00498903;
    }
  }
  uVar2 = FUN_00498915(hObject,param_2,(int)param_3,(uint)param_4,param_5);
LAB_00498903:
  CloseHandle(hObject);
  return uVar2;
}

