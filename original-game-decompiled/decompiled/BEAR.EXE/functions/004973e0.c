/* BEAR.EXE 004973e0 FUN_004973e0 | reconstructed */

void __thiscall FUN_004973e0(void *this,char param_1,int param_2,char *param_3)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = FUN_00497c90(*(int *)(param_2 + 4),*(int *)(param_2 + 8),param_3,(char *)0x0,param_1);
  *(uint *)((int)this + 0x1c) = uVar1;
  puVar2 = FUN_00473000(uVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  *(ushort **)((int)this + 0x10) = puVar2;
  FUN_00497c90(*(int *)(param_2 + 4),*(int *)(param_2 + 8),param_3,(char *)puVar2,param_1);
  return;
}

