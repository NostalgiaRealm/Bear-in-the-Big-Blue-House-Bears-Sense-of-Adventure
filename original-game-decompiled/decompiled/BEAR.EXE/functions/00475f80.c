/* BEAR.EXE 00475f80 FUN_00475f80 | reconstructed */

void __fastcall FUN_00475f80(int param_1)

{
  ushort *this;
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  undefined4 local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004aedd3;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar3 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 100) == 0) {
    uStack_34 = 0x475fc2;
    this = FUN_00473000(0xc4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
    local_4._0_1_ = 1;
    if (this == (ushort *)0x0) {
      this = (ushort *)0x0;
    }
    else {
      FUN_00481610((undefined4 *)this);
      *(undefined ***)(this + 0x5a) = &PTR_FUN_004b9ad4;
      this[0x5e] = 0;
      this[0x5f] = 0;
      this[0x5c] = 0;
      this[0x5d] = 0;
      this[0x60] = 0;
      this[0x61] = 0;
      *(undefined ***)this = &PTR_FUN_004b99e8;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_00481a50(this,&PTR_FUN_004b1000,0x96,0x1c2);
    (**(code **)(*(int *)this + 0x78))();
    FUN_0047a190(auStack_38,s_Edit_Screen_004cad00);
    FUN_00487130(this);
    FUN_0047a190(auStack_38,s____________004ca920);
    FUN_00487130(this);
    if (0 < *(int *)(param_1 + 0x74)) {
      do {
        uStack_34 = 0x476087;
        iVar1 = FUN_004645b0((void *)(param_1 + 0x70),iVar3);
        pcVar2 = (char *)FUN_00463b80(iVar1 + 4);
        FUN_0047a190(auStack_38,pcVar2);
        FUN_00487130(this);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x74));
    }
    DAT_004d1cb0 = FUN_0046f410(DAT_004cfa48,0xffffff);
    (**(code **)(*DAT_004d1ad0 + 0xac))();
    *(undefined4 *)(param_1 + 100) = 1;
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

