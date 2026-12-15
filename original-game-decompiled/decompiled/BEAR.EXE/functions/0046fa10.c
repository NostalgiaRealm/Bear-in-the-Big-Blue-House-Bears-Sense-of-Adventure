/* BEAR.EXE 0046fa10 FUN_0046fa10 | reconstructed */

void __thiscall FUN_0046fa10(void *this,uint param_1)

{
  ushort *puVar1;
  
  if ((*(uint *)((int)this + 4) != param_1) ||
     (*(int *)((int)this + 8) < (int)*(uint *)((int)this + 4))) {
    if (*(void **)((int)this + 0xc) != (void *)0x0) {
      FUN_004738ac(*(void **)((int)this + 0xc),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      *(undefined4 *)((int)this + 0xc) = 0;
    }
    *(uint *)((int)this + 4) = param_1;
    *(uint *)((int)this + 8) = param_1;
    if (0 < (int)param_1) {
      puVar1 = FUN_00473000(param_1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)((int)this + 0xc) = puVar1;
    }
  }
  return;
}

