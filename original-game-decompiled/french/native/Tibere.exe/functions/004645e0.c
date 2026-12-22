/* Tibere.exe 004645e0 FUN_004645e0 | reconstructed */

undefined4 * __fastcall FUN_004645e0(int *param_1)

{
  int iVar1;
  undefined4 *unaff_retaddr;
  undefined **ppuStack_1c;
  int iStack_18;
  int iStack_14;
  undefined1 auStack_c [12];
  
  ppuStack_1c = (undefined **)0x0;
  iVar1 = (**(code **)(*param_1 + 0x6c))(auStack_c);
  iStack_18 = param_1[0xc];
  iStack_14 = param_1[0xd];
  ppuStack_1c = &PTR_FUN_004ab310;
  FUN_00401440(&ppuStack_1c,unaff_retaddr,iVar1);
  return unaff_retaddr;
}

