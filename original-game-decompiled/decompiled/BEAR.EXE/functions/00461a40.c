/* BEAR.EXE 00461a40 FUN_00461a40 | reconstructed */

undefined4 __thiscall FUN_00461a40(int *param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined1 auStack_1c [4];
  undefined **appuStack_18 [3];
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004ad540;
  *unaff_FS_OFFSET = &uStack_c;
  iVar3 = FUN_00461e50(param_1,param_2,'\0');
  if (iVar3 < 0) {
    FUN_0047b980(s_Ubersprite___s__Missing_Entry____004ca7fc);
  }
  else {
    if ((short)param_1[0x28] != 0) {
      iVar4 = FUN_00461e50(param_1,(char *)param_1[0x27],'\0');
      if (-1 < iVar4) {
        iVar1 = *param_1;
        pvVar5 = (void *)(**(code **)(iVar1 + 0x7c))(appuStack_18);
        pcStack_8 = (code *)0x0;
        uVar6 = FUN_0040b430(pvVar5,(undefined4 *)&stack0xffffffd8,
                             param_1[0x2c] + 0x14 + iVar4 * 0x44);
        pcStack_8 = (code *)CONCAT31(pcStack_8._1_3_,1);
        (**(code **)(iVar1 + 0x78))(uVar6);
        uStack_4 = 0xffffffff;
      }
    }
    FUN_0047a2f0(param_1 + 0x26,param_2);
    iVar4 = *param_1;
    iVar3 = iVar3 * 0x44;
    (**(code **)(iVar4 + 0xe4))(*(undefined4 *)(iVar3 + 4 + param_1[0x2c]));
    *(undefined1 *)((int)param_1 + 0x59) = *(undefined1 *)(iVar3 + 0x30 + param_1[0x2c]);
    param_1[0x35] = *(int *)(iVar3 + 0x2c + param_1[0x2c]);
    pvVar5 = (void *)(**(code **)(iVar4 + 0x7c))(auStack_1c);
    uStack_c = 2;
    uVar6 = FUN_004014c0(pvVar5,(undefined4 *)&stack0xffffffd4,iVar3 + 0x14 + param_1[0x2c]);
    uStack_c = CONCAT31(uStack_c._1_3_,3);
    (**(code **)(iVar4 + 0x78))(uVar6);
    appuStack_18[0] = &PTR_FUN_004b11d0;
    uStack_4 = 0xffffffff;
    param_1[0x37] = *(int *)(iVar3 + 8 + param_1[0x2c]);
    param_1[0x18] = *(int *)(iVar3 + 0xc + param_1[0x2c]);
    param_1[0x38] = *(int *)(iVar3 + 0x10 + param_1[0x2c]);
    *(undefined1 *)(param_1 + 0x43) = *(undefined1 *)(iVar3 + 0x31 + param_1[0x2c]);
    if (*(int *)(iVar3 + 0x38 + param_1[0x2c]) == 1) {
      cVar2 = (**(code **)(iVar4 + 0xfc))
                        (*(undefined4 *)(*(int *)(iVar3 + param_1[0x2c] + 0x40) + 0xc));
      if (cVar2 != '\0') {
        uVar6 = 1;
        goto LAB_00461c1f;
      }
    }
    if ((int *)param_1[0x10] != (int *)0x0) {
      cVar2 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004d1cd8);
      if (cVar2 == '\0') {
        iVar3 = (**(code **)(iVar4 + 0xf0))();
        (**(code **)(iVar4 + 0x100))(0,iVar3 + -1);
      }
    }
    (**(code **)(iVar4 + 0x17c))();
  }
  uVar6 = 0;
LAB_00461c1f:
  *unaff_FS_OFFSET = uStack_c;
  return uVar6;
}

