/* Tibere.exe 0047dcc0 FUN_0047dcc0 | reconstructed */

void __thiscall FUN_0047dcc0(void *this,byte *param_1,char param_2)

{
  int iVar1;
  ushort *puVar2;
  uint uVar3;
  ushort *puVar4;
  
  (**(code **)(*(int *)this + 8))();
  iVar1 = FUN_004765e0((char *)param_1);
  iVar1 = FUN_00491ba0(param_1,iVar1);
  if (0 < iVar1) {
    puVar2 = FUN_0046f980((iVar1 + 1) * 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
    if (puVar2 == (ushort *)0x0) {
      puVar2 = (ushort *)0x0;
    }
    else if (-1 < iVar1) {
      puVar4 = puVar2;
      for (uVar3 = iVar1 + 1U >> 1; uVar3 != 0; uVar3 = uVar3 - 1) {
        puVar4[0] = 0;
        puVar4[1] = 0;
        puVar4 = puVar4 + 2;
      }
      for (uVar3 = (uint)((iVar1 + 1U & 1) != 0); uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
    }
    *(ushort **)((int)this + 0x4c) = puVar2;
    FUN_004919e0(puVar2,(char *)param_1,iVar1 + 1);
    *(undefined2 *)(*(int *)((int)this + 0x4c) + iVar1 * 2) = 0;
  }
  *(bool *)((int)this + 0x99) = param_2 == '\0';
  FUN_0047ec10((int)this);
  FUN_0047e0d0(this);
  (**(code **)(*(int *)this + 0xa8))();
  return;
}

