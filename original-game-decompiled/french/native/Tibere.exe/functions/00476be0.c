/* Tibere.exe 00476be0 FUN_00476be0 | reconstructed */

undefined4 __thiscall FUN_00476be0(void *param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  short unaff_BX;
  uint uStack_4;
  
  uStack_4 = (uint)*(ushort *)((int)param_1 + 8);
  cVar1 = (**(code **)(*param_2 + 0x74))(&uStack_4);
  iVar2 = (**(code **)(*param_2 + 0x38))();
  if (iVar2 == 1) {
    FUN_004766f0((int)param_1);
    FUN_00476720(param_1,unaff_BX);
  }
  if (cVar1 != '\0') {
    cVar1 = (**(code **)(*param_2 + 0x148))
                      (*(undefined4 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 8));
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}

