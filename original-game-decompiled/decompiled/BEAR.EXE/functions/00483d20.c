/* BEAR.EXE 00483d20 FUN_00483d20 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00483e01) */
/* WARNING: Removing unreachable block (ram,0x00483e09) */

bool __thiscall FUN_00483d20(void *this,int param_1)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_18;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004afcb0;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  bVar2 = false;
  iVar1 = *(int *)this;
  cVar3 = (**(code **)(iVar1 + 0x30))();
  if (cVar3 != '\0') {
    if (*(int *)(param_1 + 0x3c) == 0xd) {
      if (*(int *)((int)this + 0x48) != 0) {
        FUN_00402250((undefined4 *)&stack0xffffffb0);
        FUN_00472920(DAT_004cfa48,(int *)&stack0xffffffb0,*(int *)((int)this + 0x48));
        FUN_00479bb0((undefined4 *)&stack0xffffffb0);
      }
      bVar2 = true;
    }
    if ((bVar2) || (cVar3 = (**(code **)(iVar1 + 0xe0))(param_1), bVar2 = false, cVar3 != '\0')) {
      bVar2 = true;
    }
  }
  *unaff_FS_OFFSET = uStack_18;
  return bVar2;
}

