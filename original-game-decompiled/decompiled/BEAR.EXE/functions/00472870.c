/* BEAR.EXE 00472870 FUN_00472870 | reconstructed */

int * __thiscall FUN_00472870(void *this,byte param_1)

{
  int iVar1;
  undefined4 *puVar2;
  bool bVar3;
  int *piVar4;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    *(undefined1 *)((int)this + 0xc) = 0;
    bVar3 = true;
    for (iVar1 = *(int *)(*(int *)this + 4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 4)) {
      if (!bVar3) goto LAB_004728d3;
      if ((this != *(void **)(iVar1 + 8)) &&
         (*(int *)((int)*(void **)(iVar1 + 8) + 4) == *(int *)((int)this + 4))) {
        bVar3 = false;
      }
    }
    if ((bVar3) && (puVar2 = *(undefined4 **)((int)this + 4), puVar2 != (undefined4 *)0x0)) {
      FUN_0046ef40(puVar2);
      FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
LAB_004728d3:
  iVar1 = *(int *)this;
  if (iVar1 != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(iVar1 + 4) + 4))(this);
    if (*(int *)(iVar1 + 4) != 0) {
      (**(code **)(*piVar4 + 0x14))((int *)(iVar1 + 4),1);
    }
  }
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_004738ac(this,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
  }
  return this;
}

