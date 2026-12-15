/* BEAR.EXE 00476e60 FUN_00476e60 | reconstructed */

void FUN_00476e60(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  ushort *puVar6;
  code *unaff_EBX;
  int *this;
  int unaff_EBP;
  short unaff_SI;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_fffffafc;
  undefined4 uVar8;
  undefined **ppuVar9;
  undefined4 uStack_4d0;
  char *pcStack_4cc;
  undefined4 auStack_4c0 [2];
  undefined4 local_4b8;
  undefined **local_4b4;
  undefined4 uStack_4b0;
  int iStack_4ac;
  code *local_4a8;
  undefined4 local_4a4;
  undefined **appuStack_4a0 [3];
  undefined4 auStack_494 [3];
  undefined4 uStack_488;
  undefined1 uStack_484;
  undefined1 uStack_483;
  undefined **appuStack_480 [4];
  undefined1 *puStack_470;
  undefined **appuStack_46c [5];
  undefined **ppuStack_458;
  undefined4 auStack_44c [5];
  undefined **appuStack_438 [8];
  char acStack_418 [1016];
  undefined1 uStack_20;
  undefined4 uStack_18;
  uint uStack_10;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aefb1;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  pcStack_4cc = (char *)0x476e8a;
  FUN_0047a110(&local_4b4);
  this = (int *)0x0;
  local_4 = 0;
  pcStack_4cc = (char *)0x476e9c;
  FUN_0047a110(&local_4a4);
  pcStack_4cc = (char *)0xa;
  uStack_4d0 = 0x400;
  local_4 = CONCAT31(local_4._1_3_,1);
  local_4a8 = *(code **)(*param_1 + 0x13c);
  iVar2 = (*local_4a8)();
  do {
    if (iVar2 < 2) {
      uStack_10 = uStack_10 & 0xffffff00;
      FUN_0047a240(&uStack_4b0);
      uStack_10 = 0xffffffff;
      FUN_0047a240(auStack_4c0);
      *unaff_FS_OFFSET = uStack_18;
      return;
    }
    iVar7 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_0049e310((int)acStack_418[iVar7]);
        if (uVar3 == 0) break;
        iVar7 = iVar7 + 1;
      } while (iVar7 < iVar2);
    }
    iVar2 = *(int *)unaff_EBX;
    (**(code **)(iVar2 + 0x16c))();
    if ((this == (int *)0x0) || (iVar7 < 1)) {
      this = (int *)FUN_00475520(unaff_EBX,pcStack_4cc);
      if ((this != (int *)0x0) && (cVar1 = (**(code **)(*this + 0x1c))(), cVar1 == '\0')) {
        this = (int *)0x0;
      }
      if (this == (int *)0x0) {
        puVar6 = FUN_00473000(0x110,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        uStack_20 = 0x11;
        if (puVar6 == (ushort *)0x0) {
          this = (int *)0x0;
        }
        else {
          this = FUN_00460fb0((undefined4 *)puVar6);
        }
        uStack_20 = 1;
        (**(code **)(iVar2 + 0xac))();
        iVar2 = *this;
        (**(code **)(iVar2 + 0xe4))();
        FUN_0047a310(this + 0x20,(int)&stack0xfffffb24);
        if (this[1] == 0) {
          FUN_0046d3a0((void *)(DAT_004cfa48 + 0x1944),(int)this);
        }
        (**(code **)(iVar2 + 0xa8))();
        FUN_00475730(DAT_004d1ad0,(int)this,pcStack_4cc);
      }
    }
    else if (unaff_SI != 0) {
      puStack_470 = &stack0xfffffb08;
      puVar4 = &uStack_4d0;
      uVar8 = 0x476f50;
      FUN_0047a1e0(&stack0xfffffb08,(int)puVar4);
      uStack_20 = 2;
      FUN_00463050(&stack0xfffffafc,0,0);
      uStack_20 = 1;
      puVar4 = FUN_00477290(appuStack_46c,unaff_EBP,in_stack_fffffafc,uVar8,puVar4);
      uStack_20 = 3;
      FUN_00477280(&local_4b4);
      local_4b4 = &PTR_FUN_004b5448;
      uStack_4b0 = puVar4[1];
      uStack_20 = 4;
      iStack_4ac = puVar4[2];
      local_4a8 = (code *)puVar4[3];
      local_4a4 = puVar4[4];
      FUN_0040b410(appuStack_4a0,(int)(puVar4 + 5));
      uStack_20 = 5;
      FUN_0047a1e0(auStack_494,(int)(puVar4 + 8));
      uStack_488 = puVar4[0xb];
      uStack_484 = *(undefined1 *)(puVar4 + 0xc);
      uStack_483 = *(undefined1 *)((int)puVar4 + 0x31);
      uStack_20 = 6;
      FUN_00477350(appuStack_480,(int)(puVar4 + 0xd));
      local_4b4 = &PTR_FUN_004b9778;
      uStack_20 = 0xb;
      appuStack_438[0] = &PTR_FUN_004b1238;
      FUN_00465540((int)appuStack_438);
      uStack_20 = 10;
      FUN_0047a240(auStack_44c);
      ppuStack_458 = &PTR_FUN_004b11d0;
      uStack_20 = 8;
      appuStack_46c[0] = &PTR_FUN_004b11d0;
      piVar5 = FUN_0047b520((void *)(DAT_004cfa48 + 0x820),unaff_EBP,0);
      if ((piVar5 != (int *)0x0) && (cVar1 = (**(code **)(*piVar5 + 0x1c))(), cVar1 != '\0')) {
        uStack_4b0 = 0;
        iStack_4ac = unaff_EBP;
      }
      if ((short)local_4b8 != 0) {
        uStack_20 = 0xc;
        FUN_0047a110((undefined4 *)&stack0xfffffb08);
        uStack_20 = 0xd;
        ppuVar9 = &PTR_FUN_004b9748;
        FUN_0047a310(&stack0xfffffb08,(int)auStack_4c0);
        uStack_20 = 8;
        in_stack_fffffafc = 0x477104;
        FUN_00465570(appuStack_480,ppuVar9);
      }
      FUN_00462040(this,(int)&local_4b4);
      uStack_20 = 0x10;
      appuStack_480[0] = &PTR_FUN_004b1238;
      FUN_00465540((int)appuStack_480);
      uStack_20 = 0xf;
      FUN_0047a240(auStack_494);
      appuStack_4a0[0] = &PTR_FUN_004b11d0;
      uStack_20 = 1;
      local_4b4 = &PTR_FUN_004b11d0;
    }
    iVar2 = (*unaff_EBX)();
  } while( true );
}

