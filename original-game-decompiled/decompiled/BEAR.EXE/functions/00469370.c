/* BEAR.EXE 00469370 FUN_00469370 | reconstructed */

void __thiscall FUN_00469370(void *this,int param_1)

{
  int iVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  void *pvVar5;
  uint *puVar6;
  uint *puVar7;
  undefined4 *unaff_FS_OFFSET;
  int iVar8;
  char *pcVar9;
  char local_4d;
  uint local_4c;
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
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aded8;
  *unaff_FS_OFFSET = &uStack_c;
  if ((*(char *)((int)this + 0x58) != '\0') || (*(char *)((int)this + 0x5a) != '\0')) {
    if ((*(char *)((int)this + 0x5a) != '\0') ||
       ((*(int **)((int)this + 0x40) != (int *)0x0 &&
        (cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004d1cd8), cVar2 == '\0'))))
    {
      local_4c = *(uint *)((int)this + 0x44);
      cVar2 = *(char *)((int)this + 0x59);
      iVar1 = *(int *)this;
      pcVar9 = &local_4d;
      iVar4 = *(int *)((int)this + 0x4c);
      puVar7 = &local_4c;
      iVar8 = *(int *)((int)this + 0x48);
      local_4d = '\0';
      uVar3 = (**(code **)(iVar1 + 0xf4))();
      FUN_004669b0((uint *)((int)this + 0x50),*(uint *)(param_1 + 8),*(uint *)(param_1 + 0xc),uVar3,
                   iVar8,iVar4,(int *)puVar7,pcVar9,cVar2);
      if (local_4c != *(uint *)((int)this + 0x44)) {
        (**(code **)(iVar1 + 0xf8))(local_4c);
      }
      *(bool *)((int)this + 0x58) = local_4d == '\0';
    }
    if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
       (cVar2 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(DAT_004d1cd8), cVar2 != '\0')) {
      cVar2 = FUN_00486690(*(void **)((int)this + 0x40),(undefined4 *)((int)this + 0x44),
                           *(byte *)((int)this + 0x5a));
      if (cVar2 == '\0') {
        *(undefined1 *)((int)this + 0x58) = 0;
      }
      ppuStack_48 = &PTR_FUN_004b1000;
      uStack_44 = *(undefined4 *)(*(int *)((int)this + 0x40) + 0x40);
      uStack_40 = *(undefined4 *)(*(int *)((int)this + 0x40) + 0x44);
      iVar1 = *(int *)this;
      uStack_4 = 0;
      iVar4 = (**(code **)(iVar1 + 0x70))(appuStack_18);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      pvVar5 = (void *)(**(code **)(iVar1 + 0x74))(auStack_28);
      uStack_4._0_1_ = 2;
      pvVar5 = (void *)FUN_004014c0(pvVar5,appuStack_30,iVar4);
      uStack_4._0_1_ = 3;
      FUN_004014c0(pvVar5,&ppuStack_3c,(int)&ppuStack_48);
      appuStack_30[0] = &PTR_FUN_004b11d0;
      ppuStack_24 = &PTR_FUN_004b11d0;
      appuStack_18[0] = &PTR_FUN_004b11d0;
      uStack_4 = CONCAT31(uStack_4._1_3_,5);
      ppuStack_48 = &PTR_FUN_004b11d0;
      FUN_0048a3c3(*(uint *)(*(int *)((int)this + 0x40) + 0x6c),iStack_38,iStack_34);
      local_4c = 0;
      FUN_0048a31d(*(uint *)(*(int *)((int)this + 0x40) + 0x6c),&local_4c,(undefined4 *)0x0);
      if (local_4c != 0) {
        puVar6 = (uint *)FUN_00473000(local_4c << 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,
                                      0);
        FUN_0048a31d(*(uint *)(*(int *)((int)this + 0x40) + 0x6c),&local_4c,puVar6);
        uVar3 = 0;
        puVar7 = puVar6;
        if (local_4c != 0) {
          do {
            FUN_00470d50(DAT_004cfa48,puVar7);
            uVar3 = uVar3 + 1;
            puVar7 = puVar7 + 4;
          } while (uVar3 < local_4c);
        }
        FUN_004891c4(*(uint *)(*(int *)((int)this + 0x40) + 0x6c));
        if (puVar6 != (uint *)0x0) {
          FUN_004738ac(puVar6,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        }
      }
      uStack_4 = 0xffffffff;
      ppuStack_3c = &PTR_FUN_004b11d0;
    }
  }
  FUN_004679c0(this,param_1);
  *unaff_FS_OFFSET = uStack_c;
  return;
}

