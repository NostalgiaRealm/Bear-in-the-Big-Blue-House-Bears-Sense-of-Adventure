/* BEAR.EXE 00469a40 FUN_00469a40 | reconstructed */

/* WARNING: Removing unreachable block (ram,0x00469a72) */
/* WARNING: Removing unreachable block (ram,0x00469a76) */
/* WARNING: Removing unreachable block (ram,0x00469a7d) */
/* WARNING: Removing unreachable block (ram,0x00469a94) */
/* WARNING: Removing unreachable block (ram,0x00469a98) */

void __thiscall FUN_00469a40(void *this,int param_1)

{
  int iVar1;
  code *pcVar2;
  char cVar3;
  
  iVar1 = *(int *)this;
  pcVar2 = *(code **)(iVar1 + 0xcc);
  (*pcVar2)(param_1,param_1 + 0x10);
  cVar3 = (*pcVar2)(param_1,param_1 + 0x38,1);
  if ((cVar3 == '\0') || (*(char *)((int)this + 0x65) == '\0')) {
    (**(code **)(iVar1 + 0x138))();
  }
  FUN_00468260(this,param_1);
  return;
}

