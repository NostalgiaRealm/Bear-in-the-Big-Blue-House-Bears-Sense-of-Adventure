/* BEAR.EXE 00486710 FUN_00486710 | reconstructed */

void __thiscall FUN_00486710(void *this,char param_1,char param_2)

{
  ushort *puVar1;
  int iVar2;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  local_c = 0;
  local_18 = *(undefined4 *)((int)this + 0x28);
  local_14 = *(undefined4 *)((int)this + 0x2c);
  local_8 = local_18;
  local_4 = local_14;
  if (*(void **)((int)this + 0x60) != (void *)0x0) {
    FUN_004738ac(*(void **)((int)this + 0x60),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2a7);
    *(undefined4 *)((int)this + 0x60) = 0;
  }
  puVar1 = FUN_00473000(*(int *)((int)this + 0x28) * *(int *)((int)this + 0x2c),
                        (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
  iVar2 = *(int *)((int)this + 0x50) + -1;
  *(ushort **)((int)this + 0x60) = puVar1;
  FUN_004968cd(puVar1,*(int *)((int)this + 0x28) * *(int *)((int)this + 0x2c),
               (byte)iVar2 & (iVar2 < 1) - 1U);
  if (*(int *)((int)this + 0x6c) == 0) {
    FUN_00489abb((uint *)((int)this + 0x6c),0);
  }
  iVar2 = FUN_004919ca(*(PALETTEENTRY *)((int)this + 0x20),*(PALETTEENTRY *)((int)this + 0x60),
                       &local_10,&local_18,(int *)0x0,
                       (PALETTEENTRY)
                       ((-(uint)(param_2 != '\0') & 0xfff00000) + 0x100000 |
                        -(uint)(param_1 != '\0') & 0x40000 | 0x20000000),
                       (undefined4 *)((int)this + 0x5c));
  *(bool *)((int)this + 0x59) = iVar2 != 0;
  FUN_00486690(this,&local_1c,1);
  return;
}

