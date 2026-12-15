/* BEAR.EXE 0047adc0 FUN_0047adc0 | reconstructed */

void __thiscall FUN_0047adc0(void *this,int param_1,char param_2)

{
  undefined4 uVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  int *piVar6;
  
  *(int *)((int)this + 8) = param_1;
  *(char *)((int)this + 6) = param_2;
  if (*(ushort **)this != (ushort *)0x0) {
    *(undefined1 *)((int)this + 4) = 0;
    iVar3 = FUN_0048b258(*(ushort **)this,0x10000,-(uint)(param_2 != '\0') & 0x40000,0,param_1,
                         0x7fffffff);
    if (iVar3 == 0) {
      *(undefined4 *)this = 0;
      *(undefined1 *)((int)this + 4) = 1;
      puVar2 = DAT_004d1c64;
      iVar3 = 0;
      puVar4 = DAT_004d1c64;
      if (0 < DAT_004d1c5c) {
        do {
          if (*(void **)puVar4 == this) goto LAB_0047ae31;
          iVar3 = iVar3 + 1;
          puVar4 = puVar4 + 2;
        } while (iVar3 < DAT_004d1c5c);
      }
      iVar3 = -1;
LAB_0047ae31:
      if ((-1 < iVar3) && (iVar3 < DAT_004d1c5c)) {
        if (DAT_004d1c5c < 2) {
          FUN_00482590(0x4d1c58);
        }
        else {
          DAT_004d1c5c = DAT_004d1c5c + -1;
          iVar5 = DAT_004d1c60 >> 1;
          if (DAT_004d1c5c < iVar5) {
            DAT_004d1c60 = iVar5;
            DAT_004d1c64 = FUN_00473000(iVar5 << 2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0
                                       );
            iVar5 = 0;
            if (0 < iVar3) {
              do {
                *(undefined4 *)(DAT_004d1c64 + iVar5 * 2) = *(undefined4 *)(puVar2 + iVar5 * 2);
                iVar5 = iVar5 + 1;
              } while (iVar5 < iVar3);
            }
            if (iVar3 < DAT_004d1c5c) {
              puVar4 = puVar2 + iVar3 * 2 + 2;
              do {
                uVar1 = *(undefined4 *)puVar4;
                puVar4 = puVar4 + 2;
                *(undefined4 *)(DAT_004d1c64 + iVar3 * 2) = uVar1;
                iVar3 = iVar3 + 1;
              } while (iVar3 < DAT_004d1c5c);
            }
            if (puVar2 != (ushort *)0x0) {
              FUN_004738ac(puVar2,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
            }
          }
          else if (iVar3 < DAT_004d1c5c) {
            do {
              *(undefined4 *)(DAT_004d1c64 + iVar3 * 2) =
                   *(undefined4 *)(DAT_004d1c64 + iVar3 * 2 + 2);
              iVar3 = iVar3 + 1;
            } while (iVar3 < DAT_004d1c5c);
          }
        }
      }
      iVar3 = 0;
      piVar6 = DAT_004d1c7c;
      if (0 < DAT_004d1c74) {
        do {
          if ((void *)*piVar6 == this) goto LAB_0047af1f;
          iVar3 = iVar3 + 1;
          piVar6 = piVar6 + 1;
        } while (iVar3 < DAT_004d1c74);
      }
      iVar3 = -1;
LAB_0047af1f:
      if (-1 < iVar3) {
        FUN_0040b2f0(&DAT_004d1c70,1,iVar3);
      }
    }
  }
  return;
}

