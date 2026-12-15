/* BEAR.EXE 0047ac70 FUN_0047ac70 | reconstructed */

void __fastcall FUN_0047ac70(int *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  ushort *puVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  
  FUN_0047af40(param_1);
  if (*param_1 != 0) {
    FUN_0048b168(*param_1);
    *param_1 = 0;
    puVar2 = DAT_004d1c64;
    iVar6 = 0;
    puVar3 = DAT_004d1c64;
    if (0 < DAT_004d1c5c) {
      do {
        if (*(int **)puVar3 == param_1) goto LAB_0047acb3;
        iVar6 = iVar6 + 1;
        puVar3 = puVar3 + 2;
      } while (iVar6 < DAT_004d1c5c);
    }
    iVar6 = -1;
LAB_0047acb3:
    if ((-1 < iVar6) && (iVar6 < DAT_004d1c5c)) {
      if (DAT_004d1c5c < 2) {
        FUN_00482590(0x4d1c58);
      }
      else {
        DAT_004d1c5c = DAT_004d1c5c + -1;
        iVar4 = DAT_004d1c60 >> 1;
        if (DAT_004d1c5c < iVar4) {
          DAT_004d1c60 = iVar4;
          DAT_004d1c64 = FUN_00473000(iVar4 << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
          iVar4 = 0;
          if (0 < iVar6) {
            do {
              *(undefined4 *)(DAT_004d1c64 + iVar4 * 2) = *(undefined4 *)(puVar2 + iVar4 * 2);
              iVar4 = iVar4 + 1;
            } while (iVar4 < iVar6);
          }
          if (iVar6 < DAT_004d1c5c) {
            puVar3 = puVar2 + iVar6 * 2 + 2;
            do {
              uVar1 = *(undefined4 *)puVar3;
              puVar3 = puVar3 + 2;
              *(undefined4 *)(DAT_004d1c64 + iVar6 * 2) = uVar1;
              iVar6 = iVar6 + 1;
            } while (iVar6 < DAT_004d1c5c);
          }
          if (puVar2 != (ushort *)0x0) {
            FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
        else if (iVar6 < DAT_004d1c5c) {
          do {
            *(undefined4 *)(DAT_004d1c64 + iVar6 * 2) =
                 *(undefined4 *)(DAT_004d1c64 + iVar6 * 2 + 2);
            iVar6 = iVar6 + 1;
          } while (iVar6 < DAT_004d1c5c);
        }
      }
    }
    iVar6 = 0;
    piVar5 = DAT_004d1c7c;
    if (0 < DAT_004d1c74) {
      do {
        if ((int *)*piVar5 == param_1) goto LAB_0047ada1;
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
      } while (iVar6 < DAT_004d1c74);
    }
    iVar6 = -1;
LAB_0047ada1:
    if (-1 < iVar6) {
      FUN_0040b2f0(&DAT_004d1c70,1,iVar6);
    }
  }
  return;
}

