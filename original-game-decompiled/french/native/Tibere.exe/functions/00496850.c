/* Tibere.exe 00496850 FUN_00496850 | reconstructed */

undefined4 * __thiscall FUN_00496850(void *this,char *param_1,byte *param_2)

{
  void *pvVar1;
  byte *pbVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  void *this_00;
  
  pbVar2 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_004b6874;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined ***)this = &PTR_FUN_004b7488;
  if (*param_1 == '\0') {
    return this;
  }
  do {
    FUN_0048f5c9(&param_1,(char *)pbVar2,(char *)0x40,&DAT_004c5e58,(undefined4 *)0x0);
    if (*pbVar2 != 0) {
      param_2 = (byte *)FUN_00499262(this_00,pbVar2);
      iVar5 = *(int *)((int)this + 0x28);
      iVar3 = *(int *)((int)this + 0x24) + 1;
      if (iVar5 < iVar3) {
        if (iVar5 == 0) {
          if (*(void **)((int)this + 0x2c) != (void *)0x0) {
            FUN_00470210(*(void **)((int)this + 0x2c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                         0x2af);
            *(undefined4 *)((int)this + 0x2c) = 0;
          }
          *(undefined4 *)((int)this + 0x24) = 1;
          *(undefined4 *)((int)this + 0x28) = 1;
          puVar4 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          *(ushort **)((int)this + 0x2c) = puVar4;
        }
        else {
          *(int *)((int)this + 0x28) = iVar5 * 2;
          if (iVar5 * 2 < iVar3) {
            *(int *)((int)this + 0x28) = iVar3;
          }
          pvVar1 = *(void **)((int)this + 0x2c);
          puVar4 = FUN_0046f980(*(int *)((int)this + 0x28) << 2,
                                (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
          *(ushort **)((int)this + 0x2c) = puVar4;
          if ((0 < *(int *)((int)this + 0x24)) && (iVar5 = 0, 0 < *(int *)((int)this + 0x24))) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x2c) + iVar5 * 4) =
                   *(undefined4 *)((int)pvVar1 + iVar5 * 4);
              iVar5 = iVar5 + 1;
            } while (iVar5 < *(int *)((int)this + 0x24));
          }
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
          if (pvVar1 != (void *)0x0) {
            FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
          }
        }
      }
      else {
        *(int *)((int)this + 0x24) = iVar3;
      }
      *(byte **)(*(int *)((int)this + 0x2c) + -4 + *(int *)((int)this + 0x24) * 4) = param_2;
    }
  } while (*param_1 != '\0');
  return this;
}

