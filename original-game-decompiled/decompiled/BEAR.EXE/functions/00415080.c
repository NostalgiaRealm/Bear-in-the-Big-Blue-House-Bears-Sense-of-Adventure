/* BEAR.EXE 00415080 FUN_00415080 | reconstructed */

undefined4 __fastcall FUN_00415080(void *param_1)

{
  int *piVar1;
  int iVar2;
  char cVar3;
  uint uVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004abd48;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  local_4 = 0;
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x154))(s_Overlay_004c7134);
  }
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0x9c))();
  }
  *(undefined4 *)(*(int *)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0) + 0x60) =
       0x6ad49f;
  cVar3 = *(char *)((int)param_1 + 0x167) + '\x01';
  *(char *)((int)param_1 + 0x167) = cVar3;
  uVar4 = (int)cVar3 >> 0x1f;
  iVar2 = (((int)cVar3 ^ uVar4) - uVar4 & 1 ^ uVar4) - uVar4;
  if (iVar2 == 0) {
    uVar5 = 9;
  }
  else {
    iVar2 = iVar2 + -1;
    if (iVar2 != 0) goto LAB_0041513f;
    uVar5 = 10;
  }
  iVar2 = FUN_00415ce0(param_1,uVar5,0xc);
LAB_0041513f:
  piVar1 = *(int **)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x9c))();
  }
  *(undefined4 *)(*(int *)((int)param_1 + *(char *)((int)param_1 + 0x165) * 4 + 0xfe0) + 0x60) =
       0x6ad49f;
  *(undefined1 *)((int)param_1 + 0x236) = 1;
  *unaff_FS_OFFSET = uStack_c;
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

