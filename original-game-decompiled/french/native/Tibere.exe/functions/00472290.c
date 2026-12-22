/* Tibere.exe 00472290 FUN_00472290 | reconstructed */

void __fastcall FUN_00472290(int param_1)

{
  ushort *this;
  int iVar1;
  char *pcVar2;
  int iVar3;
  undefined1 auStack_38 [4];
  undefined4 uStack_34;
  void *local_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_004a8ec3;
  local_c = ExceptionList;
  iVar3 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 100) == 0) {
    uStack_34 = 0x4722d2;
    ExceptionList = &local_c;
    this = FUN_0046f980(0xcc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
    local_4._0_1_ = 1;
    if (this == (ushort *)0x0) {
      this = (ushort *)0x0;
    }
    else {
      FUN_0047db20((undefined4 *)this);
      *(undefined ***)(this + 0x5e) = &PTR_FUN_004b3b1c;
      this[0x62] = 0;
      this[99] = 0;
      this[0x60] = 0;
      this[0x61] = 0;
      this[100] = 0;
      this[0x65] = 0;
      *(undefined ***)this = &PTR_FUN_004b3a30;
    }
    local_4 = (uint)local_4._1_3_ << 8;
    FUN_0047dda0(this,&PTR_FUN_004ab310,0x96,0x1c2);
    (**(code **)(*(int *)this + 0x78))();
    FUN_004769d0(auStack_38,s_Edit_Screen_004c5d00);
    FUN_00481fe0(this);
    FUN_004769d0(auStack_38,s____________004c5910);
    FUN_00481fe0(this);
    if (0 < *(int *)(param_1 + 0x74)) {
      do {
        uStack_34 = 0x472395;
        iVar1 = FUN_004627c0((void *)(param_1 + 0x70),iVar3);
        pcVar2 = (char *)FUN_004600f0(iVar1 + 4);
        FUN_004769d0(auStack_38,pcVar2);
        FUN_00481fe0(this);
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(param_1 + 0x74));
    }
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)(param_1 + 100) = 1;
  }
  ExceptionList = local_c;
  return;
}

