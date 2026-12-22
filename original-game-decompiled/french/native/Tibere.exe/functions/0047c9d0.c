/* Tibere.exe 0047c9d0 FUN_0047c9d0 | reconstructed */

uint __thiscall FUN_0047c9d0(void *this,int param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  void *this_00;
  uint uVar5;
  undefined4 uStack_80;
  undefined1 auStack_60 [20];
  undefined4 auStack_4c [4];
  undefined **appuStack_3c [4];
  undefined4 uStack_2c;
  void *pvStack_28;
  undefined1 uStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a99d0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_004ca888 == '\0') {
    ExceptionList = &pvStack_c;
    if (*(int *)((int)this + 0x84) == 0) goto LAB_0047cb32;
    uStack_80 = 0x47ca1c;
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(*(int *)this + 0xcc))();
    if (cVar1 != '\0') {
      FUN_0045f680(appuStack_3c);
      appuStack_3c[0] = &PTR_FUN_004abd5c;
      uStack_2c = 0;
      pvStack_28 = (void *)0x0;
      uStack_24 = 0;
      FUN_00401ed0(&ppuStack_18);
      appuStack_3c[0] = &PTR_FUN_004b3a00;
      uStack_24 = 0;
      uStack_2c = *(undefined4 *)((int)this + 0x8c);
      uStack_4 = 0;
      uStack_1c = *(int *)(param_1 + 0x30) == -1;
      uStack_14 = *(undefined4 *)(param_1 + 0x14);
      uStack_10 = *(undefined4 *)(param_1 + 0x18);
      pvStack_28 = this;
      FUN_0046daa0(DAT_004caacc,(int *)appuStack_3c,*(int *)((int)this + 0x84));
      uStack_4 = 0xffffffff;
      ppuStack_18 = &PTR_FUN_004ab4e0;
      uVar2 = FUN_004032a0(appuStack_3c);
      ExceptionList = pvStack_c;
      return CONCAT31((int3)((uint)uVar2 >> 8),1);
    }
    if (DAT_004ca888 == '\0') goto LAB_0047cb32;
  }
  uStack_80 = 0x47cad5;
  cVar1 = (**(code **)(*(int *)this + 0xcc))();
  if ((cVar1 != '\0') && (*(int *)(param_1 + 0x30) == 1)) {
    iVar3 = FUN_0045f660(auStack_60,5,5);
    uStack_4 = 1;
    iVar4 = (**(code **)(*(int *)this + 0x74))();
    uStack_80 = 0x47cb0a;
    this_00 = (void *)FUN_00401440((void *)(param_1 + 0x10),auStack_4c,iVar4);
    pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,3);
    FUN_0040aa90(this_00,&uStack_80,iVar3);
    uVar2 = (**(code **)(*(int *)this + 0x154))();
    ExceptionList = pvStack_c;
    return CONCAT31((int3)((uint)uVar2 >> 8),1);
  }
LAB_0047cb32:
  uVar5 = FUN_00464f30(this,param_1);
  ExceptionList = pvStack_c;
  return uVar5;
}

