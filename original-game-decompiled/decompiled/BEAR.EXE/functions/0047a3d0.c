/* BEAR.EXE 0047a3d0 FUN_0047a3d0 | reconstructed */

undefined4 __thiscall FUN_0047a3d0(void *param_1,int *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  short unaff_BX;
  uint uStack_4;
  
  uStack_4 = (uint)*(ushort *)((int)param_1 + 8);
  iVar1 = *param_2;
  cVar2 = (**(code **)(iVar1 + 0x74))(&uStack_4);
  iVar3 = (**(code **)(iVar1 + 0x38))();
  if (iVar3 == 1) {
    FUN_00479ea0((int)param_1);
    FUN_00479ed0(param_1,unaff_BX);
  }
  if (cVar2 != '\0') {
    cVar2 = (**(code **)(iVar1 + 0x148))
                      (*(undefined4 *)((int)param_1 + 4),*(undefined2 *)((int)param_1 + 8));
    if (cVar2 != '\0') {
      return 1;
    }
  }
  return 0;
}

