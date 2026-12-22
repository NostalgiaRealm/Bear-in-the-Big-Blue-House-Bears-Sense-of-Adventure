/* Tibere.exe 0045e780 FUN_0045e780 | reconstructed */

undefined4 __thiscall FUN_0045e780(int *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  void *pvVar4;
  undefined4 uVar5;
  undefined1 auStack_34 [4];
  undefined **ppuStack_30;
  undefined1 auStack_24 [8];
  undefined4 auStack_1c [4];
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004a7790;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  iVar2 = FUN_0045eba0(param_1,param_2,'\0');
  if (iVar2 < 0) {
    FUN_004780d0((byte *)s_Ubersprite___s__Missing_Entry____004c57ec);
  }
  else {
    if (((short)param_1[0x28] != 0) &&
       (iVar3 = FUN_0045eba0(param_1,(char *)param_1[0x27],'\0'), -1 < iVar3)) {
      pvVar4 = (void *)(**(code **)(*param_1 + 0x7c))(auStack_24);
      pcStack_8 = (code *)0x0;
      uVar5 = FUN_0040aa90(pvVar4,auStack_1c,param_1[0x2c] + 0x14 + iVar3 * 0x44);
      pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
      (**(code **)(*param_1 + 0x78))(uVar5);
      uStack_4 = 0xffffffff;
    }
    FUN_00476b00(param_1 + 0x26,param_2);
    iVar2 = iVar2 * 0x44;
    (**(code **)(*param_1 + 0xe4))(*(undefined4 *)(param_1[0x2c] + 4 + iVar2));
    *(undefined1 *)((int)param_1 + 0x59) = *(undefined1 *)(param_1[0x2c] + 0x30 + iVar2);
    param_1[0x35] = *(int *)(param_1[0x2c] + 0x2c + iVar2);
    pvVar4 = (void *)(**(code **)(*param_1 + 0x7c))(auStack_34);
    pvStack_c = (void *)0x2;
    uVar5 = FUN_00401440(pvVar4,(undefined4 *)&stack0xffffffbc,param_1[0x2c] + 0x14 + iVar2);
    pvStack_c = (void *)CONCAT31(pvStack_c._1_3_,3);
    (**(code **)(*param_1 + 0x78))(uVar5);
    uStack_4 = 0xffffffff;
    ppuStack_30 = &PTR_FUN_004ab4e0;
    param_1[0x37] = *(int *)(param_1[0x2c] + 8 + iVar2);
    param_1[0x18] = *(int *)(param_1[0x2c] + 0xc + iVar2);
    param_1[0x38] = *(int *)(param_1[0x2c] + 0x10 + iVar2);
    *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(param_1[0x2c] + 0x31 + iVar2);
    if ((*(int *)(param_1[0x2c] + 0x38 + iVar2) == 1) &&
       (cVar1 = (**(code **)(*param_1 + 0xfc))
                          (*(undefined4 *)(*(int *)(param_1[0x2c] + iVar2 + 0x40) + 0xc)),
       cVar1 != '\0')) {
      ExceptionList = pvStack_c;
      return 1;
    }
    if (((int *)param_1[0x10] != (int *)0x0) &&
       (cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004ccd38), cVar1 == '\0')) {
      iVar2 = *param_1;
      iVar3 = (**(code **)(iVar2 + 0xf0))();
      (**(code **)(iVar2 + 0x100))(0,iVar3 + -1);
    }
    (**(code **)(*param_1 + 0x17c))();
  }
  ExceptionList = pvStack_c;
  return 0;
}

