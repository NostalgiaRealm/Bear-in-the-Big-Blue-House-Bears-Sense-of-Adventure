/* Tibere.exe 00496f40 FUN_00496f40 | reconstructed */

void __thiscall FUN_00496f40(void *this,char param_1,int param_2,char *param_3)

{
  uint uVar1;
  ushort *puVar2;
  
  uVar1 = FUN_00491cc0(*(int *)(param_2 + 4),*(int *)(param_2 + 8),param_3,(char *)0x0,param_1);
  *(uint *)((int)this + 0x20) = uVar1;
  puVar2 = FUN_0046f980(uVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  *(ushort **)((int)this + 0x14) = puVar2;
  FUN_00491cc0(*(int *)(param_2 + 4),*(int *)(param_2 + 8),param_3,(char *)puVar2,param_1);
  return;
}

