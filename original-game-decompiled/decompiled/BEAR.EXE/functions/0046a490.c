/* BEAR.EXE 0046a490 FUN_0046a490 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x0046a4d3) */
/* WARNING: Removing unreachable block (ram,0x0046a4d7) */
/* WARNING: Removing unreachable block (ram,0x0046a4db) */

uint __thiscall FUN_0046a490(void *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  
  iVar1 = *(int *)this;
  pcVar2 = *(code **)(iVar1 + 0xcc);
  (*pcVar2)(param_1,param_1 + 0x10);
  uVar3 = (*pcVar2)(param_1,param_1 + 0x38,1);
  if (((*(char *)((int)this + 0x60) != '\0') &&
      (*(int *)((int)this + 0x68) == 0 && *(int *)((int)this + 0x6c) == 0)) && ((char)uVar3 == '\0')
     ) {
    uVar3 = (**(code **)(iVar1 + 0x13c))();
  }
  return uVar3 & 0xffffff00;
}

