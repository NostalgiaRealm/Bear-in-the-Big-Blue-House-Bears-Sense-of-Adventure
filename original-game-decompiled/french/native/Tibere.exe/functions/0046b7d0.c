/* Tibere.exe 0046b7d0 FUN_0046b7d0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __cdecl
FUN_0046b7d0(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,int param_6,
            int param_7,int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  double dVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  
  iVar5 = param_8 + -1 + param_6;
  iVar1 = param_9 + -1 + param_7;
  iVar2 = *param_1;
  if (iVar2 < param_6) {
    iVar6 = param_6 - iVar2;
    dVar3 = ABS((double)iVar6 / (double)(*param_3 - iVar2));
    uVar4 = CONCAT22((short)((uint)*param_4 >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    lVar8 = __ftol();
    *param_1 = (int)lVar8 + *param_1;
    lVar8 = __ftol();
    *param_2 = (int)lVar8 + *param_2;
  }
  iVar2 = *param_2;
  if (iVar2 < param_7) {
    iVar6 = *param_4 - iVar2;
    dVar3 = ABS((double)(param_7 - iVar2) / (double)iVar6);
    uVar4 = CONCAT22((short)((uint)(param_7 - iVar2) >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    lVar8 = __ftol();
    *param_1 = (int)lVar8 + *param_1;
    lVar8 = __ftol();
    *param_2 = (int)lVar8 + *param_2;
  }
  iVar6 = *param_3;
  if (iVar6 < param_6) {
    dVar3 = ABS((double)(param_6 - iVar6) / (double)(iVar6 - *param_1));
    uVar4 = CONCAT22((short)((uint)(iVar6 - *param_1) >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    lVar8 = __ftol();
    *param_3 = (int)lVar8 + *param_3;
    lVar8 = __ftol();
    iVar6 = (int)((ulonglong)lVar8 >> 0x20);
    *param_4 = (int)lVar8 + *param_4;
  }
  iVar2 = *param_4;
  if (iVar2 < param_7) {
    dVar3 = ABS((double)(param_7 - iVar2) / (double)(iVar2 - *param_2));
    uVar4 = CONCAT22((short)((uint)(param_7 - iVar2) >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    iVar2 = *param_3;
    lVar8 = __ftol();
    *param_3 = (int)lVar8 + iVar2;
    lVar8 = __ftol();
    *param_4 = (int)lVar8 + *param_4;
  }
  iVar2 = *param_1;
  if (iVar5 < iVar2) {
    iVar6 = *param_4;
    dVar3 = ABS((double)(iVar2 - iVar5) / (double)(*param_3 - iVar2));
    uVar4 = CONCAT22((short)((uint)iVar5 >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    lVar8 = __ftol();
    *param_1 = (int)lVar8 + iVar2;
    iVar2 = *param_2;
    lVar8 = __ftol();
    *param_2 = (int)lVar8 + iVar2;
  }
  iVar2 = *param_2;
  if (iVar1 < iVar2) {
    iVar6 = iVar2 - iVar1;
    dVar3 = ABS((double)iVar6 / (double)(*param_4 - iVar2));
    uVar4 = CONCAT22((short)((uint)iVar2 >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    lVar8 = __ftol();
    *param_1 = (int)lVar8 + *param_1;
    lVar8 = __ftol();
    *param_2 = (int)lVar8 + *param_2;
  }
  iVar2 = *param_3;
  piVar7 = param_3;
  if (iVar5 < iVar2) {
    iVar6 = iVar2 - *param_1;
    dVar3 = ABS((double)(iVar2 - iVar5) / (double)iVar6);
    uVar4 = CONCAT22((short)((uint)*param_2 >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) goto LAB_0046bc0b;
    lVar8 = __ftol();
    *param_3 = (int)lVar8 + iVar2;
    iVar5 = *param_4;
    lVar8 = __ftol();
    piVar7 = (int *)((ulonglong)lVar8 >> 0x20);
    *param_4 = (int)lVar8 + iVar5;
  }
  iVar5 = *param_4;
  if (iVar1 < iVar5) {
    iVar6 = iVar5 - iVar1;
    dVar3 = ABS((double)iVar6 / (double)(iVar5 - *param_2));
    uVar4 = CONCAT22((short)((uint)(iVar5 - *param_2) >> 0x10),
                     (ushort)(dVar3 < _DAT_004b48a0) << 8 |
                     (ushort)(NAN(dVar3) || NAN(_DAT_004b48a0)) << 10 |
                     (ushort)(dVar3 == _DAT_004b48a0) << 0xe);
    if (dVar3 >= _DAT_004b48a0) {
LAB_0046bc0b:
      return CONCAT44(iVar6,uVar4);
    }
    iVar5 = *param_3;
    lVar8 = __ftol();
    *param_3 = (int)lVar8 + iVar5;
    iVar5 = *param_4;
    lVar8 = __ftol();
    piVar7 = (int *)((ulonglong)lVar8 >> 0x20);
    iVar5 = (int)lVar8 + iVar5;
    *param_4 = iVar5;
  }
  return CONCAT44(piVar7,CONCAT31((int3)((uint)iVar5 >> 8),1));
}

