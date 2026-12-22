/* Tibere.exe 00477400 FUN_00477400 | reconstructed */

void __fastcall FUN_00477400(int *param_1)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int *piVar5;
  int iVar6;
  
  FUN_004776d0(param_1);
  if (*param_1 != 0) {
    FUN_0048604d(*param_1);
    *param_1 = 0;
    puVar2 = DAT_004cccd4;
    iVar6 = 0;
    puVar4 = DAT_004cccd4;
    if (0 < DAT_004ccccc) {
      do {
        if (*(int **)puVar4 == param_1) {
          if ((-1 < iVar6) && (iVar6 < DAT_004ccccc)) {
            if (DAT_004ccccc < 2) {
              FUN_00404b40(0x4cccc8);
            }
            else {
              DAT_004ccccc = DAT_004ccccc + -1;
              iVar3 = DAT_004cccd0 >> 1;
              if (DAT_004ccccc < iVar3) {
                DAT_004cccd0 = iVar3;
                DAT_004cccd4 = FUN_0046f980(iVar3 << 2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                                            0x2b3,0);
                iVar3 = 0;
                if (0 < iVar6) {
                  do {
                    *(undefined4 *)(DAT_004cccd4 + iVar3 * 2) = *(undefined4 *)(puVar2 + iVar3 * 2);
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < iVar6);
                }
                if (iVar6 < DAT_004ccccc) {
                  puVar4 = puVar2 + iVar6 * 2 + 2;
                  do {
                    uVar1 = *(undefined4 *)puVar4;
                    puVar4 = puVar4 + 2;
                    *(undefined4 *)(DAT_004cccd4 + iVar6 * 2) = uVar1;
                    iVar6 = iVar6 + 1;
                  } while (iVar6 < DAT_004ccccc);
                }
                if (puVar2 != (ushort *)0x0) {
                  FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
                }
              }
              else if (iVar6 < DAT_004ccccc) {
                do {
                  *(undefined4 *)(DAT_004cccd4 + iVar6 * 2) =
                       *(undefined4 *)(DAT_004cccd4 + iVar6 * 2 + 2);
                  iVar6 = iVar6 + 1;
                } while (iVar6 < DAT_004ccccc);
              }
            }
          }
          break;
        }
        iVar6 = iVar6 + 1;
        puVar4 = puVar4 + 2;
      } while (iVar6 < DAT_004ccccc);
    }
    iVar6 = 0;
    piVar5 = DAT_004cccec;
    if (0 < DAT_004ccce4) {
      while ((int *)*piVar5 != param_1) {
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 1;
        if (DAT_004ccce4 <= iVar6) {
          return;
        }
      }
      if (-1 < iVar6) {
        FUN_00463740(&DAT_004ccce0,1,iVar6);
      }
    }
  }
  return;
}

