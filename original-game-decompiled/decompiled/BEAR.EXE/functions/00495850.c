/* BEAR.EXE 00495850 FUN_00495850 | reconstructed */

void __thiscall FUN_00495850(void *this,undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  
  puVar5 = FUN_00473000(0x10,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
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

