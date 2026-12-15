/* BEAR.EXE 004924e8 FUN_004924e8 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004924e8(int *param_1,int param_2,undefined4 *param_3,uint param_4,int *param_5,
            undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 local_404 [1024];
  
  puVar6 = (undefined1 *)0x0;
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = 0;
  }
  if (param_4 == 0 || param_1 == (int *)0x0) {
    FUN_00496897(0x57);
  }
  else {
    iVar2 = FUN_00491694((int)param_1);
    if ((((iVar2 != 0) && (param_1[0x16] != 0)) && (*(int *)(param_1[0x16] + 4) != 0)) &&
       ((param_1[0x20] & 0x10000200U) == 0)) {
      if ((param_2 != 0) || (iVar2 = (**(code **)(DAT_004d2c08 + 0x30))(), iVar2 == 0)) {
        piVar1 = (int *)param_1[0x16];
        if ((*(int *)(piVar1[1] + 0x68) != 0) && ((*(byte *)((int)param_1 + 0x82) & 0x10) == 0)) {
          if (*piVar1 != 0) {
            (**(code **)(DAT_004d2c08 + 4))(*piVar1,piVar1[1] + 0x6c);
          }
          iVar2 = param_1[0x16];
          iVar5 = 0x100;
          puVar6 = local_404 + 1;
          iVar3 = 0;
          do {
            puVar6[-1] = *(undefined1 *)(iVar3 + 0x6c + *(int *)(iVar2 + 4));
            *puVar6 = *(undefined1 *)(iVar3 + 0x6d + *(int *)(iVar2 + 4));
            iVar5 = iVar5 + -1;
            puVar6[1] = *(undefined1 *)(iVar3 + 0x6e + *(int *)(iVar2 + 4));
            puVar6 = puVar6 + 4;
            iVar3 = iVar3 + 3;
          } while (iVar5 != 0);
          puVar6 = local_404;
          if ((*(byte *)((int)param_1 + 0x82) & 0x20) != 0) {
            FUN_004909c3(0);
          }
          if ((param_1[0x20] & 0x201U) == 0x200) {
            FUN_00492181(local_404,_DAT_004bc380);
          }
          if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
            FUN_00491e3e();
          }
        }
        if (puVar6 != (undefined1 *)0x0) {
          FUN_00491137(param_1[0x14],param_1[0x15],(PALETTEENTRY *)(puVar6 + param_1[0x14] * 4),1);
        }
        iVar3 = FUN_004926df((int)param_1,param_4);
        iVar2 = *(int *)(*(int *)(param_1[0x16] + 4) + 0x30);
        if ((param_5 != (int *)0x0) && (iVar2 != 0)) {
          if (*param_5 == 0) {
            puVar4 = FUN_00473000(iVar2 + 0x40,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
            *param_5 = (int)puVar4;
          }
          (**(code **)(DAT_004d2c08 + 0x38))(*(undefined4 *)(param_1[0x16] + 4),*param_5);
        }
        if ((param_3 != (undefined4 *)0x0) && (iVar3 == 0)) {
          *param_3 = 1;
        }
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = *(undefined4 *)(*(int *)(param_1[0x16] + 4) + 0x374);
        }
        if ((*(uint *)(*(int *)(param_1[0x16] + 4) + 0xc) <=
             *(int *)(*(int *)(param_1[0x16] + 4) + 0x374) + 1U) &&
           ((*(byte *)((int)param_1 + 0x82) & 4) == 0)) {
          FUN_0049234e(param_1);
          return 0;
        }
        (**(code **)(DAT_004d2c08 + 0x18))();
      }
      return 1;
    }
  }
  return 0;
}

