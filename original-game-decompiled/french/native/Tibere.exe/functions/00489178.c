/* Tibere.exe 00489178 FUN_00489178 | reconstructed */

int __thiscall FUN_00489178(void *this,char param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  for (iVar1 = *(int *)((int)this + 0x14); 0 < iVar1; iVar1 = *(int *)(iVar1 + 4)) {
    if (((((*(char *)(iVar1 + 8) == param_1) && (*(char *)(iVar1 + 10) == '\0')) &&
         (*(char *)(iVar1 + 0xb) != '\0')) ||
        (((*(char *)(iVar1 + 0xc) == param_1 && (*(char *)(iVar1 + 0xe) == '\0')) &&
         (*(char *)(iVar1 + 0xf) != '\0')))) && (iVar2 < *(int *)(iVar1 + 0x14))) {
      iVar2 = *(int *)(iVar1 + 0x14);
    }
  }
  return iVar2;
}

