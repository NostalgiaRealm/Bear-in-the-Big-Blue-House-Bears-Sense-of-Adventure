/* BEAR.EXE 00484e70 FUN_00484e70 | reconstructed */

undefined1 __thiscall FUN_00484e70(void *this,int *param_1)

{
  code *pcVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  int unaff_EBX;
  int iVar5;
  undefined1 uVar6;
  
  iVar3 = *param_1;
  pcVar1 = *(code **)(iVar3 + 0x74);
  cVar2 = (*pcVar1)((int)this + 4);
  if (cVar2 != '\0') {
    cVar2 = (*pcVar1)(&stack0xfffffff8);
    uVar6 = 1;
    if (cVar2 != '\0') goto LAB_00484eaa;
  }
  uVar6 = 0;
LAB_00484eaa:
  iVar3 = (**(code **)(iVar3 + 0x38))();
  if (iVar3 == 1) {
    iVar3 = *(int *)((int)this + 0x14);
    if (iVar3 != 0) {
      FUN_0049d300(iVar3,0x18,*(int *)(iVar3 + -4),FUN_00460890);
      if ((void *)(iVar3 + -4) != (void *)0x0) {
        FUN_004738ac((void *)(iVar3 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    *(undefined4 *)((int)this + 0x10) = 0;
    *(undefined4 *)((int)this + 0xc) = 0;
    FUN_00484f40((void *)((int)this + 8),unaff_EBX);
  }
  iVar3 = 0;
  if (0 < unaff_EBX) {
    iVar5 = 0;
    do {
      uVar4 = FUN_00484df0((void *)(*(int *)((int)this + 0x14) + iVar5),param_1);
      uVar6 = (undefined1)uVar4;
      iVar3 = iVar3 + 1;
      iVar5 = iVar5 + 0x18;
    } while (iVar3 < unaff_EBX);
  }
  return uVar6;
}

