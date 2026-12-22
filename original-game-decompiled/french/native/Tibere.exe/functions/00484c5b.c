/* Tibere.exe 00484c5b FUN_00484c5b | reconstructed */

uint * __thiscall FUN_00484c5b(void *this,uint *param_1,undefined4 *param_2)

{
  uint uVar1;
  uint *puVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)((int)this + 0x24));
  *param_2 = 1;
  uVar1 = FUN_00484f0d(this);
  puVar2 = *(uint **)((int)this + 0x18);
  if ((int)puVar2 < 1) {
    puVar2 = (uint *)FUN_004850f6((void *)(*(int *)((int)this + 4) +
                                          (*(uint *)((int)this + 0x20) & uVar1) * 0xc),2,0,0);
  }
  else {
    FUN_00485083((void *)(*(int *)((int)this + 4) + (*(uint *)((int)this + 0x20) & uVar1) * 0xc),
                 (int)puVar2,2,0);
  }
  *puVar2 = uVar1;
  *param_1 = uVar1;
  return puVar2;
}

