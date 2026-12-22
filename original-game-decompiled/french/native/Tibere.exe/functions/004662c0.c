/* Tibere.exe 004662c0 FUN_004662c0 | reconstructed */

void __thiscall FUN_004662c0(void *this,int param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  void *pvVar4;
  uint *puVar5;
  uint *puVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  char local_51;
  uint uStack_50;
  int local_4c;
  undefined **ppuStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined **ppuStack_3c;
  int iStack_38;
  int iStack_34;
  undefined **appuStack_30 [2];
  undefined1 auStack_28 [4];
  undefined **ppuStack_24;
  undefined **appuStack_18 [3];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a8158;
  pvStack_c = ExceptionList;
  if ((*(char *)((int)this + 0x58) != '\0') ||
     (ExceptionList = &pvStack_c, *(char *)((int)this + 0x5a) != '\0')) {
    ExceptionList = &pvStack_c;
    if ((*(char *)((int)this + 0x5a) != '\0') ||
       ((ExceptionList = &pvStack_c, *(int **)((int)this + 0x40) != (int *)0x0 &&
        (ExceptionList = &pvStack_c,
        cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd38), cVar1 == '\0'))))
    {
      local_4c = *(int *)((int)this + 0x44);
      cVar1 = *(char *)((int)this + 0x59);
      pcVar9 = &local_51;
      iVar3 = *(int *)((int)this + 0x4c);
      piVar8 = &local_4c;
      iVar7 = *(int *)((int)this + 0x48);
      local_51 = '\0';
      uVar2 = (**(code **)(*(int *)this + 0xf4))();
      FUN_00463aa0((uint *)((int)this + 0x50),*(uint *)(param_1 + 8),*(uint *)(param_1 + 0xc),uVar2,
                   iVar7,iVar3,piVar8,pcVar9,cVar1);
      if (local_4c != *(int *)((int)this + 0x44)) {
        (**(code **)(*(int *)this + 0xf8))(local_4c);
      }
      *(bool *)((int)this + 0x58) = local_51 == '\0';
    }
    uVar2 = 0;
    if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
       (cVar1 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004ccd38), cVar1 != '\0')) {
      cVar1 = FUN_00481510(*(void **)((int)this + 0x40),(undefined4 *)((int)this + 0x44),
                           *(byte *)((int)this + 0x5a));
      if (cVar1 == '\0') {
        *(undefined1 *)((int)this + 0x58) = 0;
      }
      ppuStack_48 = &PTR_FUN_004ab310;
      uStack_44 = *(undefined4 *)(*(int *)((int)this + 0x40) + 0x40);
      uStack_40 = *(undefined4 *)(*(int *)((int)this + 0x40) + 0x44);
      uStack_4 = 0;
      iVar3 = (**(code **)(*(int *)this + 0x70))(appuStack_18);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      pvVar4 = (void *)(**(code **)(*(int *)this + 0x74))(auStack_28);
      pvVar4 = (void *)FUN_00401440(pvVar4,appuStack_30,iVar3);
      FUN_00401440(pvVar4,&ppuStack_3c,(int)&ppuStack_48);
      appuStack_30[0] = &PTR_FUN_004ab4e0;
      ppuStack_24 = &PTR_FUN_004ab4e0;
      appuStack_18[0] = &PTR_FUN_004ab4e0;
      uStack_4 = CONCAT31(uStack_4._1_3_,3);
      ppuStack_48 = &PTR_FUN_004ab4e0;
      FUN_00484952(*(uint *)(*(int *)((int)this + 0x40) + 0x6c),iStack_38,iStack_34);
      uStack_50 = 0;
      FUN_004848b2(*(uint *)(*(int *)((int)this + 0x40) + 0x6c),&uStack_50,(undefined4 *)0x0);
      if (uStack_50 != 0) {
        puVar5 = (uint *)FUN_0046f980(uStack_50 << 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                                      0x2b3,0);
        FUN_004848b2(*(uint *)(*(int *)((int)this + 0x40) + 0x6c),&uStack_50,puVar5);
        puVar6 = puVar5;
        if (uStack_50 != 0) {
          do {
            FUN_0046c3c0(DAT_004caacc,puVar6);
            uVar2 = uVar2 + 1;
            puVar6 = puVar6 + 4;
          } while (uVar2 < uStack_50);
        }
        FUN_00483dfa(*(uint *)(*(int *)((int)this + 0x40) + 0x6c));
        if (puVar5 != (uint *)0x0) {
          FUN_00470210(puVar5,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        }
      }
      ppuStack_3c = &PTR_FUN_004ab4e0;
      uStack_4 = 0xffffffff;
    }
  }
  FUN_004649f0(this,param_1);
  ExceptionList = pvStack_c;
  return;
}

