/* Tibere.exe 0048d194 FUN_0048d194 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_0048d194(int *param_1,int param_2,undefined4 *param_3,uint param_4,int *param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  BYTE *pBVar3;
  ushort *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  PALETTEENTRY local_404 [256];
  
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 == 0 || param_1 == (int *)0x0) {
    FUN_00491410(0x57);
  }
  else {
    iVar2 = FUN_0048c418((int)param_1);
    if ((((iVar2 != 0) && (param_1[0x16] != 0)) && (iVar2 = *(int *)(param_1[0x16] + 4), iVar2 != 0)
        ) && ((param_1[0x20] & 0x10000200U) == 0)) {
      if ((param_2 != 0) || (iVar2 = (**(code **)(DAT_004cdc68 + 0x30))(iVar2), iVar2 == 0)) {
        piVar1 = (int *)param_1[0x16];
        if ((*(int *)(piVar1[1] + 0x68) != 0) && ((*(byte *)((int)param_1 + 0x82) & 0x10) == 0)) {
          if (*piVar1 != 0) {
            (**(code **)(DAT_004cdc68 + 4))(*piVar1,piVar1[1] + 0x6c);
          }
          iVar2 = param_1[0x16];
          iVar5 = 0;
          iVar7 = 0x100;
          pBVar3 = &local_404[0].peGreen;
          do {
            iVar6 = iVar5 + 0x6d;
            ((PALETTEENTRY *)(pBVar3 + -1))->peRed = *(BYTE *)(*(int *)(iVar2 + 4) + iVar5 + 0x6c);
            iVar5 = iVar5 + 3;
            *pBVar3 = *(BYTE *)(*(int *)(iVar2 + 4) + iVar6);
            iVar7 = iVar7 + -1;
            pBVar3[1] = *(BYTE *)(*(int *)(iVar2 + 4) + 0x6b + iVar5);
            pBVar3 = pBVar3 + 4;
          } while (iVar7 != 0);
          if ((*(byte *)((int)param_1 + 0x82) & 0x20) != 0) {
            FUN_0048b768(0);
          }
          if ((param_1[0x20] & 0x201U) == 0x200) {
            FUN_0048ce96(local_404,_DAT_004b6558);
          }
          if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
            FUN_0048cb51();
          }
          if (&stack0x00000000 != (undefined1 *)0x404) {
            FUN_0048bedc(param_1[0x14],param_1[0x15],local_404 + param_1[0x14],1);
          }
        }
        iVar5 = FUN_0048d38d((int)param_1,param_4);
        iVar2 = *(int *)(*(int *)(param_1[0x16] + 4) + 0x30);
        if ((param_5 != (int *)0x0) && (iVar2 != 0)) {
          if (*param_5 == 0) {
            puVar4 = FUN_0046f980(iVar2 + 0x40,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0)
            ;
            *param_5 = (int)puVar4;
          }
          (**(code **)(DAT_004cdc68 + 0x38))(*(undefined4 *)(param_1[0x16] + 4),*param_5,0x80000);
        }
        if ((param_3 != (undefined4 *)0x0) && (iVar5 == 0)) {
          *param_3 = 1;
        }
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = *(undefined4 *)(*(int *)(param_1[0x16] + 4) + 0x374);
        }
        iVar2 = *(int *)(param_1[0x16] + 4);
        if ((*(uint *)(iVar2 + 0xc) <= *(int *)(iVar2 + 0x374) + 1U) &&
           ((*(byte *)((int)param_1 + 0x82) & 4) == 0)) {
          FUN_0048d05f(param_1);
          return 0;
        }
        (**(code **)(DAT_004cdc68 + 0x18))(iVar2);
      }
      return 1;
    }
  }
  return 0;
}

