/* BEAR.EXE 0049b3e0 FUN_0049b3e0 | reconstructed */

undefined4 * __thiscall FUN_0049b3e0(void *this,char *param_1,byte *param_2)

{
  char cVar1;
  void *pvVar2;
  byte *pbVar3;
  int iVar4;
  ushort *puVar5;
  int iVar6;
  
  pbVar3 = param_2;
  *(undefined4 *)((int)this + 4) = 0;
  *(undefined4 *)((int)this + 0x10) = 0;
  *(undefined4 *)((int)this + 0xc) = 0;
  *(undefined1 *)((int)this + 8) = 0;
  *(undefined1 *)((int)this + 9) = 0;
  *(undefined4 *)((int)this + 0x1c) = 0;
  *(undefined4 *)((int)this + 0x18) = 0;
  *(undefined4 *)((int)this + 0x14) = 0;
  *(undefined ***)((int)this + 0x20) = &PTR_FUN_004bc88c;
  *(undefined4 *)((int)this + 0x28) = 0;
  *(undefined4 *)((int)this + 0x24) = 0;
  *(undefined4 *)((int)this + 0x2c) = 0;
  *(undefined ***)this = &PTR_FUN_004bd4f0;
  cVar1 = *param_1;
  while (cVar1 != '\0') {
    FUN_00494d1d(&param_1,(char *)pbVar3,(char *)0x40,&DAT_004cae58,(undefined4 *)0x0);
    if (*pbVar3 != 0) {
      param_2 = (byte *)FUN_0049d4e0(pbVar3);
      iVar6 = *(int *)((int)this + 0x28);
      iVar4 = *(int *)((int)this + 0x24) + 1;
      if (iVar6 < iVar4) {
        if (iVar6 == 0) {
          if (*(void **)((int)this + 0x2c) != (void *)0x0) {
            FUN_004738ac(*(void **)((int)this + 0x2c),(uint *)s_D__work_storm_h_sapi_h_004c5310,
                         0x2c2);
            *(undefined4 *)((int)this + 0x2c) = 0;
          }
          *(undefined4 *)((int)this + 0x24) = 1;
          *(undefined4 *)((int)this + 0x28) = 1;
          puVar5 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          *(ushort **)((int)this + 0x2c) = puVar5;
        }
        else {
          *(int *)((int)this + 0x28) = iVar6 * 2;
          if (iVar6 * 2 < iVar4) {
            *(int *)((int)this + 0x28) = iVar4;
          }
          pvVar2 = *(void **)((int)this + 0x2c);
          puVar5 = FUN_00473000(*(int *)((int)this + 0x28) << 2,
                                (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          *(ushort **)((int)this + 0x2c) = puVar5;
          if ((0 < *(int *)((int)this + 0x24)) && (iVar6 = 0, 0 < *(int *)((int)this + 0x24))) {
            do {
              *(undefined4 *)(*(int *)((int)this + 0x2c) + iVar6 * 4) =
                   *(undefined4 *)((int)pvVar2 + iVar6 * 4);
              iVar6 = iVar6 + 1;
            } while (iVar6 < *(int *)((int)this + 0x24));
          }
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
          if (pvVar2 != (void *)0x0) {
            FUN_004738ac(pvVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
      }
      else {
        *(int *)((int)this + 0x24) = iVar4;
      }
      *(byte **)(*(int *)((int)this + 0x2c) + -4 + *(int *)((int)this + 0x24) * 4) = param_2;
    }
    cVar1 = *param_1;
  }
  return this;
}

