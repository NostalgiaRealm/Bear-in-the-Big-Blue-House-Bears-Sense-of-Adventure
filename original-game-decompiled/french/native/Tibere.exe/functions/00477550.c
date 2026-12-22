/* Tibere.exe 00477550 FUN_00477550 | reconstructed */

void __thiscall FUN_00477550(void *this,int param_1,char param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  int iVar4;
  ushort *puVar5;
  int *piVar6;
  
  *(int *)((int)this + 8) = param_1;
  *(char *)((int)this + 6) = param_2;
  if (*(ushort **)this != (ushort *)0x0) {
    *(undefined1 *)((int)this + 4) = 0;
    iVar3 = FUN_0048613a(*(ushort **)this,0x10000,-(uint)(param_2 != '\0') & 0x40000,0,param_1,
                         0x7fffffff);
    if (iVar3 == 0) {
      *(undefined4 *)this = 0;
      *(undefined1 *)((int)this + 4) = 1;
      puVar2 = DAT_004cccd4;
      iVar3 = 0;
      puVar5 = DAT_004cccd4;
      if (0 < DAT_004ccccc) {
        do {
          if (*(void **)puVar5 == this) {
            if ((-1 < iVar3) && (iVar3 < DAT_004ccccc)) {
              if (DAT_004ccccc < 2) {
                FUN_00404b40(0x4cccc8);
              }
              else {
                DAT_004ccccc = DAT_004ccccc + -1;
                iVar4 = DAT_004cccd0 >> 1;
                if (DAT_004ccccc < iVar4) {
                  DAT_004cccd0 = iVar4;
                  DAT_004cccd4 = FUN_0046f980(iVar4 << 2,
                                              (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
                  iVar4 = 0;
                  if (0 < iVar3) {
                    do {
                      *(undefined4 *)(DAT_004cccd4 + iVar4 * 2) =
                           *(undefined4 *)(puVar2 + iVar4 * 2);
                      iVar4 = iVar4 + 1;
                    } while (iVar4 < iVar3);
                  }
                  if (iVar3 < DAT_004ccccc) {
                    puVar5 = puVar2 + iVar3 * 2 + 2;
                    do {
                      uVar1 = *(undefined4 *)puVar5;
                      puVar5 = puVar5 + 2;
                      *(undefined4 *)(DAT_004cccd4 + iVar3 * 2) = uVar1;
                      iVar3 = iVar3 + 1;
                    } while (iVar3 < DAT_004ccccc);
                  }
                  if (puVar2 != (ushort *)0x0) {
                    FUN_00470210(puVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
                  }
                }
                else if (iVar3 < DAT_004ccccc) {
                  do {
                    *(undefined4 *)(DAT_004cccd4 + iVar3 * 2) =
                         *(undefined4 *)(DAT_004cccd4 + iVar3 * 2 + 2);
                    iVar3 = iVar3 + 1;
                  } while (iVar3 < DAT_004ccccc);
                }
              }
            }
            break;
          }
          iVar3 = iVar3 + 1;
          puVar5 = puVar5 + 2;
        } while (iVar3 < DAT_004ccccc);
      }
      iVar3 = 0;
      piVar6 = DAT_004cccec;
      if (0 < DAT_004ccce4) {
        while ((void *)*piVar6 != this) {
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
          if (DAT_004ccce4 <= iVar3) {
            return;
          }
        }
        if (-1 < iVar3) {
          FUN_00463740(&DAT_004ccce0,1,iVar3);
        }
      }
    }
  }
  return;
}

