/* BEAR.EXE 00467a40 FUN_00467a40 | reconstructed */

uint __thiscall FUN_00467a40(void *this,int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined **ppuStack_20;
  int iStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  local_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004adcf8;
  *unaff_FS_OFFSET = &local_c;
  uVar1 = *(uint *)(param_1 + 0x28);
  if (uVar1 != *(uint *)((int)this + 4)) {
    uVar1 = FUN_004676f0((void *)((int)this + 0x2c),&PTR_FUN_004b11f8,*(int *)(param_1 + 0x14),
                         *(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c),*(int *)(param_1 + 0x20))
    ;
    if ((char)uVar1 != '\0') {
      iVar2 = *(int *)this;
      (**(code **)(iVar2 + 0xa8))();
      uStack_10 = *(undefined4 *)((int)this + 0x3c);
      uStack_14 = *(undefined4 *)((int)this + 0x38);
      ppuStack_20 = &PTR_FUN_004b11f8;
      iStack_1c = *(int *)((int)this + 0x30) + *(int *)(param_1 + 0x30);
      iStack_18 = *(int *)((int)this + 0x34) + *(int *)(param_1 + 0x34);
      uStack_4 = 0;
      iVar2 = (**(code **)(iVar2 + 0x74))();
      iStack_1c = iStack_1c + *(int *)(iVar2 + 4);
      iStack_18 = iStack_18 + *(int *)(iVar2 + 8);
      uVar1 = FUN_00470e00(DAT_004cfa48,(int)&ppuStack_20);
    }
  }
  *unaff_FS_OFFSET = local_c;
  return uVar1 & 0xffffff00;
}

