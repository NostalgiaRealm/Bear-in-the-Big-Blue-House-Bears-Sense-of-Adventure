/* Tibere.exe 0045ff00 FUN_0045ff00 | reconstructed */

void __fastcall FUN_0045ff00(int param_1)

{
  ushort *this;
  char *pcVar1;
  int iVar2;
  undefined1 auStack_48 [4];
  undefined4 uStack_44;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  short sStack_14;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_004a79eb;
  local_c = ExceptionList;
  iVar2 = 0;
  local_4 = 0;
  if (*(int *)(param_1 + 0xcc) == 0) {
    uStack_44 = 0x45ff47;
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
    FUN_0047dda0(this,&PTR_FUN_004ab310,0x96,300);
    (**(code **)(*(int *)this + 0x78))();
    FUN_004769d0(auStack_48,s_Edit_Sprite_004c5928);
    FUN_00481fe0(this);
    FUN_004769d0(auStack_48,s_Add_Entry_004c591c);
    FUN_00481fe0(this);
    FUN_004769d0(auStack_48,s____________004c5910);
    FUN_00481fe0(this);
    FUN_00476970(&local_1c);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,2);
    if (0 < *(int *)(param_1 + 0xa8)) {
      iVar3 = 0;
      do {
        FUN_00476b20(&local_1c,iVar3 + 0x20 + *(int *)(param_1 + 0xb0));
        if (sStack_14 == 0) {
          FUN_00476b00(&local_1c,s____EMPTY____004c5904);
        }
        pcVar1 = (char *)FUN_004600f0((int)&local_1c);
        FUN_004769d0(auStack_48,pcVar1);
        FUN_00481fe0(this);
        iVar2 = iVar2 + 1;
        iVar3 = iVar3 + 0x44;
      } while (iVar2 < *(int *)(param_1 + 0xa8));
    }
    DAT_004ccd20 = FUN_0046af10(DAT_004caacc,0xffffff);
    (**(code **)(*DAT_004ccb48 + 0xac))();
    *(undefined4 *)(param_1 + 0xcc) = 2;
    local_4 = local_4 & 0xffffff00;
    FUN_00476a80(&local_18);
  }
  ExceptionList = local_c;
  return;
}

