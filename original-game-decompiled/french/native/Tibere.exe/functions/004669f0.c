/* Tibere.exe 004669f0 FUN_004669f0 | reconstructed */

undefined4 __thiscall FUN_004669f0(int *param_1,undefined4 param_2,int param_3)

{
  char cVar1;
  uint uVar2;
  int unaff_ESI;
  char unaff_retaddr;
  
  if (((param_1[7] == 0) && ((char)param_1[0x19] != '\0')) &&
     (cVar1 = (**(code **)(*param_1 + 0x34))(), cVar1 != '\0')) {
    if ((unaff_retaddr != '\0') && (cVar1 = (**(code **)(*param_1 + 0x30))(), cVar1 == '\0')) {
      return 0;
    }
    uVar2 = FUN_004617c0((void *)(unaff_ESI + 0x1c),&PTR_FUN_004ab310,*(int *)(param_3 + 4),
                         *(int *)(param_3 + 8));
    if ((char)uVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

