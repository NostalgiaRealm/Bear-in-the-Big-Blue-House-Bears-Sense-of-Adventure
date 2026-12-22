/* Tibere.exe 0045f4a0 FUN_0045f4a0 | reconstructed */

uint __thiscall FUN_0045f4a0(int *param_1,int param_2)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  void *this;
  undefined4 uStack_80;
  undefined1 auStack_60 [20];
  undefined4 auStack_4c [4];
  undefined **appuStack_3c [4];
  int iStack_2c;
  int *piStack_28;
  undefined1 uStack_24;
  undefined1 uStack_1c;
  undefined **ppuStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7918;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  if (DAT_004ca888 == '\0') {
    ExceptionList = &pvStack_c;
    if (param_1[0x2d] == 0) goto LAB_0045f635;
    uStack_80 = 0x45f503;
    ExceptionList = &pvStack_c;
    cVar1 = (**(code **)(*param_1 + 0xcc))();
    if (cVar1 != '\0') {
      FUN_0045f680(appuStack_3c);
      appuStack_3c[0] = &PTR_FUN_004abd5c;
      iStack_2c = 0;
      piStack_28 = (int *)0x0;
      uStack_24 = 0;
      uStack_4 = 0;
      FUN_00401ed0(&ppuStack_18);
      appuStack_3c[0] = &PTR_FUN_004b3a00;
      uStack_24 = 0;
      iStack_2c = param_1[0x30];
      uStack_14 = *(undefined4 *)(param_2 + 0x14);
      uStack_1c = *(int *)(param_2 + 0x30) == -1;
      uStack_10 = *(undefined4 *)(param_2 + 0x18);
      uStack_4 = 1;
      piStack_28 = param_1;
      FUN_0046daa0(DAT_004caacc,(int *)appuStack_3c,param_1[0x2d]);
      uStack_4 = 0xffffffff;
      ppuStack_18 = &PTR_FUN_004ab4e0;
      FUN_004032a0(appuStack_3c);
      ExceptionList = pvStack_c;
      return 1;
    }
    if (DAT_004ca888 == '\0') goto LAB_0045f635;
  }
  uStack_80 = 0x45f5c4;
  cVar1 = (**(code **)(*param_1 + 0xcc))();
  if ((cVar1 != '\0') && (*(int *)(param_2 + 0x30) == 1)) {
    uVar2 = FUN_00467680(param_1,param_2);
    if ((char)uVar2 == '\0') {
      iVar3 = FUN_0045f660(auStack_60,5,5);
      uStack_4 = 2;
      iVar4 = (**(code **)(*param_1 + 0x74))();
      uStack_80 = 0x45f60a;
      this = (void *)FUN_00401440((void *)(param_2 + 0x10),auStack_4c,iVar4);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,4);
      FUN_0040aa90(this,&uStack_80,iVar3);
      (**(code **)(*param_1 + 0x18c))();
    }
    ExceptionList = pvStack_c;
    return 1;
  }
LAB_0045f635:
  uVar2 = FUN_00467680(param_1,param_2);
  ExceptionList = pvStack_c;
  return uVar2;
}

