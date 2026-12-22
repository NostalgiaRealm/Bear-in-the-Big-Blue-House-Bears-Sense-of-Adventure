/* Tibere.exe 004900a0 FUN_004900a0 | reconstructed */

void __thiscall FUN_004900a0(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  
  puVar5 = FUN_0046f980(0x10,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
  *param_1 = puVar5;
  iVar1 = *(int *)((int)this + 0x40);
  iVar2 = *(int *)((int)this + 0x44);
  iVar3 = *(int *)((int)this + 0x28);
  iVar4 = *(int *)((int)this + 0x2c);
  *(int *)puVar5 = iVar1;
  *(int *)(puVar5 + 2) = iVar2;
  *(int *)(puVar5 + 4) = iVar3 + iVar1;
  *(int *)(puVar5 + 6) = iVar4 + iVar2;
  *param_2 = 1;
  return;
}

