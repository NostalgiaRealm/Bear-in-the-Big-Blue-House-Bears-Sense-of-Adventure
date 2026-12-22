/* Tibere.exe 00473110 FUN_00473110 | reconstructed */

void FUN_00473110(int *param_1)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *extraout_ECX;
  void *this;
  void *extraout_ECX_00;
  void *extraout_ECX_01;
  int *unaff_EBX;
  short unaff_BP;
  int *this_00;
  char *unaff_ESI;
  int iVar6;
  undefined4 in_stack_fffffb04;
  undefined4 uVar7;
  undefined **ppuVar8;
  undefined1 *puVar9;
  ushort *puStack_4d4;
  int iStack_4d0;
  int *piStack_4cc;
  undefined4 uStack_4b8;
  short sStack_4b4;
  undefined **local_4b0;
  undefined4 local_4ac;
  int iStack_4a8;
  undefined4 uStack_4a4;
  undefined4 local_4a0;
  undefined **appuStack_49c [3];
  undefined4 auStack_490 [3];
  undefined4 uStack_484;
  undefined1 uStack_480;
  undefined1 uStack_47f;
  undefined **appuStack_47c [4];
  undefined **appuStack_46c [5];
  undefined **ppuStack_458;
  undefined4 auStack_44c [5];
  undefined **appuStack_438 [8];
  char acStack_418 [12];
  ushort local_40c [502];
  undefined1 uStack_20;
  int *piStack_18;
  uint uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9086;
  pvStack_c = ExceptionList;
  piStack_4cc = (int *)0x47313c;
  ExceptionList = &pvStack_c;
  FUN_00476970(&local_4ac);
  this_00 = (int *)0x0;
  local_4 = 0;
  piStack_4cc = (int *)0x47314e;
  FUN_00476970(&local_4a0);
  piStack_4cc = (int *)0xa;
  puStack_4d4 = local_40c;
  iStack_4d0 = 0x400;
  local_4 = CONCAT31(local_4._1_3_,1);
  iVar2 = (**(code **)(*param_1 + 0x13c))();
  this = extraout_ECX;
  do {
    if (iVar2 < 2) {
      uStack_10 = uStack_10 & 0xffffff00;
      FUN_00476a80(&local_4ac);
      uStack_10 = 0xffffffff;
      FUN_00476a80(&uStack_4b8);
      ExceptionList = piStack_18;
      return;
    }
    iVar6 = 0;
    if (0 < iVar2) {
      do {
        uVar3 = FUN_00499e04(this,(int)acStack_418[iVar6]);
        if (uVar3 == 0) break;
        iVar6 = iVar6 + 1;
        this = extraout_ECX_00;
      } while (iVar6 < iVar2);
    }
    (**(code **)(*unaff_EBX + 0x16c))();
    if ((this_00 == (int *)0x0) || (iVar6 < 1)) {
      this_00 = (int *)FUN_00471a60(unaff_EBX,unaff_ESI);
      if (((this_00 != (int *)0x0) && (cVar1 = (**(code **)(*this_00 + 0x1c))(), cVar1 == '\0')) ||
         (this_00 == (int *)0x0)) {
        puStack_4d4 = FUN_0046f980(0x110,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
        uStack_20 = 0x10;
        if (puStack_4d4 == (ushort *)0x0) {
          this_00 = (int *)0x0;
        }
        else {
          this_00 = FUN_0045de20((undefined4 *)puStack_4d4);
        }
        uStack_20 = 1;
        (**(code **)(*piStack_4cc + 0xac))();
        (**(code **)(*this_00 + 0xe4))();
        FUN_00476b20(this_00 + 0x20,(int)&puStack_4d4);
        if (this_00[1] == 0) {
          FUN_0046a080((void *)(DAT_004caacc + 0x1944),(int)this_00);
        }
        (**(code **)(*this_00 + 0xa8))();
        FUN_00471c70(DAT_004ccb48,(int)this_00,unaff_ESI);
      }
    }
    else if (unaff_BP != 0) {
      puStack_4d4 = (ushort *)&stack0xfffffb10;
      puVar9 = &stack0xfffffb38;
      uVar7 = 0x4731f8;
      FUN_00476a20(&stack0xfffffb10,(int)puVar9);
      puStack_4d4 = (ushort *)&stack0xfffffb04;
      FUN_0045f660(&stack0xfffffb04,0,0);
      puVar4 = FUN_00473520(appuStack_46c,iStack_4d0,in_stack_fffffb04,uVar7,puVar9);
      uStack_20 = 2;
      FUN_00473510(&local_4b0);
      local_4b0 = &PTR_FUN_004af5cc;
      local_4ac = puVar4[1];
      iStack_4a8 = puVar4[2];
      uStack_4a4 = puVar4[3];
      local_4a0 = puVar4[4];
      FUN_0040aa70(appuStack_49c,(int)(puVar4 + 5));
      uStack_20 = 4;
      FUN_00476a20(auStack_490,(int)(puVar4 + 8));
      uStack_484 = puVar4[0xb];
      uStack_480 = *(undefined1 *)(puVar4 + 0xc);
      uStack_47f = *(undefined1 *)((int)puVar4 + 0x31);
      uStack_20 = 5;
      FUN_004735e0(appuStack_47c,(int)(puVar4 + 0xd));
      local_4b0 = &PTR_FUN_004b37c0;
      uStack_20 = 10;
      appuStack_438[0] = &PTR_FUN_004b37f0;
      FUN_00463380((int)appuStack_438);
      uStack_20 = 9;
      FUN_00476a80(auStack_44c);
      ppuStack_458 = &PTR_FUN_004ab4e0;
      uStack_20 = 7;
      appuStack_46c[0] = &PTR_FUN_004ab4e0;
      piVar5 = FUN_00477c90((void *)(DAT_004caacc + 0x820),iStack_4d0,0);
      if ((piVar5 != (int *)0x0) && (cVar1 = (**(code **)(*piVar5 + 0x1c))(), cVar1 != '\0')) {
        local_4ac = 0;
        iStack_4a8 = iStack_4d0;
      }
      if (sStack_4b4 != 0) {
        puStack_4d4 = (ushort *)&stack0xfffffb08;
        uStack_20 = 0xb;
        FUN_00476970((undefined4 *)&stack0xfffffb10);
        uStack_20 = 0xc;
        ppuVar8 = &PTR_FUN_004b3794;
        FUN_00476b20(&stack0xfffffb10,(int)&stack0xfffffb44);
        uStack_20 = 7;
        in_stack_fffffb04 = 0x47338c;
        FUN_004627d0(appuStack_47c,(int)ppuVar8);
      }
      FUN_0045ee00(this_00,(int)&local_4b0);
      uStack_20 = 0xf;
      appuStack_47c[0] = &PTR_FUN_004b37f0;
      FUN_00463380((int)appuStack_47c);
      uStack_20 = 0xe;
      FUN_00476a80(auStack_490);
      appuStack_49c[0] = &PTR_FUN_004ab4e0;
      uStack_20 = 1;
      local_4b0 = &PTR_FUN_004ab4e0;
    }
    iVar2 = (**(code **)(*piStack_18 + 0x13c))();
    this = extraout_ECX_01;
  } while( true );
}

