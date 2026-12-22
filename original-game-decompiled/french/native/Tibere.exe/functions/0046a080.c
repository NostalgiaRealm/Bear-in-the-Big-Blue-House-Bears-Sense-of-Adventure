/* Tibere.exe 0046a080 FUN_0046a080 | reconstructed */

void __thiscall FUN_0046a080(void *this,int param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)this + 0x408);
  puVar2 = FUN_0046f980(0xc,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  if (puVar2 == (ushort *)0x0) {
    puVar2 = (ushort *)0x0;
  }
  else {
    uVar1 = *(undefined4 *)((int)this + 0x408);
    puVar2[2] = 0;
    puVar2[3] = 0;
    *(undefined ***)puVar2 = &PTR_FUN_004b47c4;
    *(int *)(puVar2 + 4) = param_1;
    *(undefined4 *)(param_1 + 4) = uVar1;
  }
  FUN_0046a020(this,*(int *)((int)this + 0x408) - 1,puVar2);
  *(int *)((int)this + 0x408) = *(int *)((int)this + 0x408) + 1;
  return;
}

