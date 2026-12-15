/* BEAR.EXE 004750e0 FUN_004750e0 | reconstructed */

void __fastcall FUN_004750e0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 in_stack_ffffff70;
  undefined4 in_stack_ffffff74;
  undefined4 in_stack_ffffff78;
  undefined4 auStack_54 [4];
  undefined **ppuStack_44;
  undefined **ppuStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined **ppuStack_1c;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_c = *unaff_FS_OFFSET;
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004aec50;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = param_1[0x1a];
  param_1[0x1a] = iVar1 + -1;
  if (iVar1 + -1 == 0) {
    *(undefined1 *)(param_1 + 0x1b) = 0;
    uVar3 = FUN_00472af0();
    uVar6 = 0xffff8001;
    uVar5 = 0xffff8001;
    uVar4 = 0x47512e;
    FUN_00463050(&stack0xffffff70,0xffff8001,0xffff8001);
    uStack_4 = 0;
    FUN_0040b410(&stack0xffffff64,DAT_004cfa48 + 0x1938);
    uStack_4 = 0xffffffff;
    FUN_00470c50(auStack_54,uVar4,uVar5,uVar6,in_stack_ffffff70,in_stack_ffffff74,in_stack_ffffff78,
                 (int)uVar3,(int)((ulonglong)uVar3 >> 0x20));
    iVar1 = *param_1;
    uStack_4 = 1;
    iVar2 = (**(code **)(iVar1 + 0x88))();
    ppuStack_38 = *(undefined ***)(iVar2 + 4);
    uStack_34 = *(undefined4 *)(iVar2 + 8);
    uStack_2c = *(undefined4 *)(iVar2 + 0x10);
    uStack_30 = *(undefined4 *)(iVar2 + 0xc);
    (**(code **)(iVar1 + 0x50))();
    uStack_4 = 0xffffffff;
    ppuStack_1c = &PTR_FUN_004b11d0;
    ppuStack_38 = &PTR_FUN_004b11d0;
    ppuStack_44 = &PTR_FUN_004b11d0;
    FUN_00479bb0(auStack_54);
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

