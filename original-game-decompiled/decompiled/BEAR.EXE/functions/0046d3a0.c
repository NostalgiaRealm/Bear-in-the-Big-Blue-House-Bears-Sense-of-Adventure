/* BEAR.EXE 0046d3a0 FUN_0046d3a0 | reconstructed */

void __thiscall FUN_0046d3a0(void *this,int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 0x408);
  puVar2 = FUN_00473000(0xc,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  if (puVar2 == (ushort *)0x0) {
    puVar2 = (ushort *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x408);
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined ***)puVar2 = &PTR_FUN_004ba790;
    *(int *)(puVar2 + 4) = param_1;
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  FUN_0046d340(this,*(int *)((int)this + 0x408) - 1,puVar2);
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  return;
}

