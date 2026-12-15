/* BEAR.EXE 00481960 FUN_00481960 | reconstructed */

void __thiscall FUN_00481960(void *this,byte *param_1,char param_2)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  
  iVar1 = *(int *)this;
  (**(code **)(iVar1 + 8))();
  iVar2 = FUN_00479d90((char *)param_1);
  iVar2 = FUN_00497000(param_1,iVar2);
  if (0 < iVar2) {
    puVar3 = FUN_00473000((iVar2 + 1) * 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
    if (puVar3 == (ushort *)0x0) {
      puVar3 = (ushort *)0x0;
    }
    else if (-1 < iVar2) {
      puVar5 = puVar3;
      for (uVar4 = iVar2 + 1U >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        puVar5[0] = 0;
        puVar5[1] = 0;
        puVar5 = puVar5 + 2;
      }
      for (uVar4 = (uint)((iVar2 + 1U & 1) != 0); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
    }
    *(ushort **)((int)this + 0x44) = puVar3;
    FUN_00496e40(puVar3,(char *)param_1,iVar2 + 1);
    *(undefined2 *)(*(int *)((int)this + 0x44) + iVar2 * 2) = 0;
  }
  *(bool *)((int)this + 0x91) = param_2 == '\0';
  FUN_00482a10((int)this);
  FUN_00481d50(this);
  (**(code **)(iVar1 + 0xa8))();
  return;
}

