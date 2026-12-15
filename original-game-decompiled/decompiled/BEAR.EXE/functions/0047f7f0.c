/* BEAR.EXE 0047f7f0 FUN_0047f7f0 | reconstructed */

void __thiscall FUN_0047f7f0(void *this,int *param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_004af74b;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 0xa8))();
  iVar6 = *(int *)((int)this + 0x10);
  while ((iVar6 = iVar6 + -1, -1 < iVar6 &&
         (piVar5 = *(int **)(*(int *)((int)this + 0x18) + iVar6 * 4), piVar5 != (int *)0x0))) {
    cVar3 = (**(code **)(*piVar5 + 0x1c))();
    if (cVar3 != '\0') {
      (**(code **)(iVar1 + 0xb4))();
    }
  }
  FUN_00468a00(this,param_1);
  if ((*(int **)((int)this + 0x40) != (int *)0x0) &&
     (cVar3 = (**(code **)(**(int **)((int)this + 0x40) + 0x1c))(), cVar3 != '\0')) {
    iVar6 = *(int *)(*(int *)((int)this + 0x40) + 0x5c) + -1;
    if (-2 < iVar6) {
      pcVar2 = *(code **)(iVar1 + 0xac);
      do {
        piVar5 = (int *)0x0;
        puVar4 = FUN_00473000(0x88,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
        uStack_4 = 0;
        if (puVar4 != (ushort *)0x0) {
          piVar5 = FUN_00480f10((undefined4 *)puVar4);
        }
        uStack_4 = 0xffffffff;
        if (iVar6 < 0) {
          (**(code **)(*piVar5 + 0xe4))();
        }
        piVar5[0x20] = iVar6;
        (*pcVar2)();
        iVar6 = iVar6 + -1;
      } while (-2 < iVar6);
    }
    (**(code **)(iVar1 + 0x148))(0xfffffffe);
  }
  *unaff_FS_OFFSET = uStack_c;
  return;
}

