/* Tibere.exe 0046f100 FUN_0046f100 | reconstructed */

void __thiscall FUN_0046f100(void *this,int *param_1)

{
  undefined4 *puVar1;
  bool bVar2;
  int iVar3;
  
  if (*(char *)((int)this + 0xc) != '\0') {
    *(undefined1 *)((int)this + 0xc) = 0;
    bVar2 = true;
    iVar3 = *(int *)(*(int *)this + 4);
    if (iVar3 != 0) {
      do {
        if (!bVar2) goto LAB_0046f171;
        if ((this != *(void **)(iVar3 + 8)) &&
           (*(int *)((int)*(void **)(iVar3 + 8) + 4) == *(int *)((int)this + 4))) {
          bVar2 = false;
        }
        iVar3 = *(int *)(iVar3 + 4);
      } while (iVar3 != 0);
      if (!bVar2) goto LAB_0046f171;
    }
    puVar1 = *(undefined4 **)((int)this + 4);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = &PTR_FUN_004b48e8;
      if ((void *)puVar1[1] != (void *)0x0) {
        FUN_0046f6d0((void *)puVar1[1],1);
        puVar1[1] = 0;
      }
      puVar1[1] = 0;
      FUN_00470210(puVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a0);
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
LAB_0046f171:
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined1 *)((int)this + 0xc) = 0;
  *(int **)this = param_1;
  if (param_1 == (int *)0x0) {
    iVar3 = 0;
  }
  else {
    iVar3 = *param_1;
  }
  *(int *)((int)this + 4) = iVar3;
  if (iVar3 != 0) {
    *(undefined4 *)((int)this + 8) = *(undefined4 *)(iVar3 + 4);
    return;
  }
  *(undefined4 *)((int)this + 8) = 0;
  return;
}

