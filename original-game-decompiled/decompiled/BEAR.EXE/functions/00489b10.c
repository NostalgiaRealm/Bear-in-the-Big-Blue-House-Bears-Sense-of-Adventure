/* BEAR.EXE 00489b10 FUN_00489b10 | reconstructed */

uint * __thiscall FUN_00489b10(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x24));
  *param_2 = 1;
  uVar1 = FUN_00489c42(this);
  puVar2 = *(uint **)((int)this + 0x18);
  if (((int)puVar2 < 1) ||
     (FUN_00489b86((void *)(*(int *)((int)this + 4) + (*(uint *)((int)this + 0x20) & uVar1) * 0xc),
                   (int)puVar2,2,0), puVar2 == (uint *)0x0)) {
    puVar2 = (uint *)FUN_00489bf6((void *)(*(int *)((int)this + 4) +
                                          (*(uint *)((int)this + 0x20) & uVar1) * 0xc),2,0,0);
  }
  *puVar2 = uVar1;
  *param_1 = uVar1;
  return puVar2;
}

