/* BEAR.EXE 00477350 FUN_00477350 | reconstructed */

undefined4 * __thiscall FUN_00477350(void *this,int param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  int local_10;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af01b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  iVar3 = 0;
  *(undefined ***)this = &PTR_FUN_004b1238;
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 != 0) {
    *(int *)((int)this + 4) = iVar1;
    *(int *)((int)this + 8) = iVar1;
    if (0 < iVar1) {
      puVar2 = FUN_00473000(iVar1 * 0x14 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      local_4 = 0;
      if (puVar2 == (ushort *)0x0) {
        puVar4 = (ushort *)0x0;
      }
      else {
        puVar4 = puVar2 + 2;
        *(int *)puVar2 = iVar1;
        FUN_0049d440(puVar4,0x14,iVar1,FUN_00460ea0);
      }
      *(ushort **)((int)this + 0xc) = puVar4;
    }
  }
  local_4 = 0xffffffff;
  local_10 = 0;
  if (0 < *(int *)((int)this + 4)) {
    do {
      piVar5 = (int *)(*(int *)((int)this + 0xc) + iVar3);
      iVar1 = *piVar5;
      iVar6 = *(int *)(param_1 + 0xc) + iVar3;
      (**(code **)(iVar1 + 8))();
      (**(code **)(iVar1 + 0x10))(iVar6);
      piVar5[1] = *(int *)(iVar6 + 4);
      FUN_0047a310(piVar5 + 2,iVar6 + 8);
      local_10 = local_10 + 1;
      iVar3 = iVar3 + 0x14;
    } while (local_10 < *(int *)((int)this + 4));
  }
  *(undefined ***)this = &PTR_FUN_004b97a4;
  *unaff_FS_OFFSET = local_c;
  return this;
}

