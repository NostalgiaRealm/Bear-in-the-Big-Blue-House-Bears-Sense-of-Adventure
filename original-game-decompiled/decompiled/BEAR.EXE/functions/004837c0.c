/* BEAR.EXE 004837c0 FUN_004837c0 | reconstructed */

undefined4 __thiscall FUN_004837c0(void *this,int param_1)

{
  char extraout_AL;
  char extraout_AL_00;
  char cVar1;
  undefined3 extraout_var;
  undefined3 extraout_var_00;
  undefined3 extraout_var_01;
  undefined3 extraout_var_02;
  undefined3 uVar2;
  undefined3 extraout_var_03;
  undefined3 extraout_var_04;
  undefined3 extraout_var_05;
  undefined3 extraout_var_06;
  undefined3 extraout_var_07;
  int iVar3;
  undefined4 *unaff_FS_OFFSET;
  char cVar4;
  undefined4 uStack_1c;
  char *pcStack_18;
  uint uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004afc08;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar3 = *(int *)this;
  (**(code **)(iVar3 + 0xe0))();
  cVar4 = extraout_AL;
  uVar2 = extraout_var;
  if (extraout_AL == '\0') {
    if (*(char *)((int)this + 0xd0) == '\0') {
      (**(code **)(iVar3 + 0x30))();
      uVar2 = extraout_var_00;
      if (extraout_AL_00 == '\0') goto LAB_0048393e;
    }
    iVar3 = *(int *)(param_1 + 0x3c);
    if (iVar3 == 8) {
      FUN_00483700(this,-1);
      cVar4 = '\x01';
      uVar2 = extraout_var_01;
    }
    else if (iVar3 == 0x2e) {
      FUN_00483700(this,1);
      cVar4 = '\x01';
      uVar2 = extraout_var_02;
    }
    else {
      cVar1 = *(char *)(param_1 + 0x38);
      uVar2 = (undefined3)((uint)iVar3 >> 8);
      if ((cVar1 == '\x03') || (cVar1 == '\x18')) {
        FUN_004729f0((int)this + 0xb4);
        uVar2 = extraout_var_06;
        if (*(char *)(param_1 + 0x38) == '\x18') {
          FUN_00479ea0((int)this + 0xb4);
          *(undefined4 *)((int)this + 0xcc) = 0;
          FUN_00481960(this,*(byte **)((int)this + 0xb8),'\0');
          uVar2 = extraout_var_07;
        }
      }
      else if ((cVar1 == '\x16') && (*(char *)(param_1 + 0x40) != '\0')) {
        FUN_0047a110(&uStack_1c);
        pcStack_8 = (code *)0x0;
        FUN_00483660(this,pcStack_18);
        FUN_00472a90(&uStack_1c);
        iVar3 = 0;
        if ((short)uStack_14 != 0) {
          do {
            cVar1 = FUN_0047a390(&uStack_1c,iVar3);
            FUN_004836a0(this,cVar1);
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)(uStack_14 & 0xffff));
        }
        pcStack_8 = (code *)0xffffffff;
        FUN_0047a240(&uStack_1c);
        uVar2 = extraout_var_03;
      }
      else if (cVar1 != '\0') {
        cVar1 = FUN_00483760(this,cVar1);
        uVar2 = extraout_var_04;
        if (cVar1 != '\0') {
          FUN_004836a0(this,*(char *)(param_1 + 0x38));
          cVar4 = '\x01';
          uVar2 = extraout_var_05;
        }
      }
    }
  }
LAB_0048393e:
  *unaff_FS_OFFSET = uStack_10;
  return CONCAT31(uVar2,cVar4);
}

