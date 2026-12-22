/* Tibere.exe 0046d9f0 FUN_0046d9f0 | reconstructed */

int * __thiscall FUN_0046d9f0(void *this,byte param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  int *piVar4;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    *(undefined1 *)((int)this + 0xc) = 0;
    bVar2 = true;
    iVar3 = *(int *)(*(int *)this + 4);
    if (iVar3 != 0) {
      do {
        if (!bVar2) goto LAB_0046da53;
        if ((this != *(void **)(iVar3 + 8)) &&
           (*(int *)((int)*(void **)(iVar3 + 8) + 4) == *(int *)((int)this + 4))) {
          bVar2 = false;
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != 0);
      if (!bVar2) goto LAB_0046da53;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    if (puVar1 != (undefined4 *)0x0) {
      FUN_0046df30(puVar1);
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
LAB_0046da53:
  iVar3 = *(int *)this;
  if (iVar3 != 0) {
    piVar4 = (int *)(**(code **)(**(int **)(iVar3 + 4) + 4))(this);
    if (*(int *)(iVar3 + 4) != 0) {
      (**(code **)(*piVar4 + 0x14))((int *)(iVar3 + 4),1);
    }
  }
  if (((param_1 & 1) != 0) && (this != (void *)0x0)) {
    FUN_00470210(this,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
  }
  return this;
}

