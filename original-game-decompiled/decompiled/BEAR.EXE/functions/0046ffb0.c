/* BEAR.EXE 0046ffb0 FUN_0046ffb0 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 __cdecl
FUN_0046ffb0(int *param_1,int *param_2,int *param_3,int *param_4,undefined4 param_5,int *param_6,
            int param_7,int param_8,int param_9)

{
  int iVar1;
  double dVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  iVar5 = (int)param_6 + param_8 + -1;
  iVar4 = *param_1;
  iVar1 = param_7 + -1 + param_9;
  if (iVar4 < (int)param_6) {
    dVar2 = ABS((double)((int)param_6 - iVar4) / (double)(*param_3 - iVar4));
    uVar3 = CONCAT22((short)((uint)*param_4 >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      lVar7 = __ftol();
      *param_1 = (int)lVar7 + iVar4;
      iVar4 = *param_2;
      lVar7 = __ftol();
      iVar4 = (int)lVar7 + iVar4;
      *param_2 = iVar4;
      uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar4 = *param_2;
  if (iVar4 < param_7) {
    dVar2 = ABS((double)(param_7 - iVar4) / (double)(*param_4 - iVar4));
    uVar3 = CONCAT22((short)((uint)(*param_4 - iVar4) >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      lVar7 = __ftol();
      *param_1 = (int)lVar7 + *param_1;
      lVar7 = __ftol();
      iVar4 = (int)lVar7 + *param_2;
      *param_2 = iVar4;
      uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar4 = *param_3;
  if (iVar4 < (int)param_6) {
    iVar6 = (int)param_6 - iVar4;
    param_6 = (int *)(iVar4 - *param_1);
    dVar2 = ABS((double)iVar6 / (double)(int)param_6);
    uVar3 = CONCAT22((short)((uint)*param_2 >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      lVar7 = __ftol();
      *param_3 = (int)lVar7 + iVar4;
      iVar4 = *param_4;
      lVar7 = __ftol();
      param_6 = (int *)((ulonglong)lVar7 >> 0x20);
      iVar4 = (int)lVar7 + iVar4;
      *param_4 = iVar4;
      uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar4 = *param_4;
  if (iVar4 < param_7) {
    dVar2 = ABS((double)(param_7 - iVar4) / (double)(iVar4 - *param_2));
    uVar3 = CONCAT22((short)((uint)(param_7 - iVar4) >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      iVar4 = *param_3;
      lVar7 = __ftol();
      *param_3 = (int)lVar7 + iVar4;
      lVar7 = __ftol();
      param_6 = (int *)((ulonglong)lVar7 >> 0x20);
      iVar4 = (int)lVar7 + *param_4;
      *param_4 = iVar4;
      uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar4 = *param_1;
  if (iVar5 < iVar4) {
    param_6 = (int *)(*param_3 - iVar4);
    dVar2 = ABS((double)(iVar4 - iVar5) / (double)(int)param_6);
    uVar3 = CONCAT22((short)((uint)*param_4 >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      lVar7 = __ftol();
      *param_1 = (int)lVar7 + iVar4;
      iVar4 = *param_2;
      lVar7 = __ftol();
      param_6 = (int *)((ulonglong)lVar7 >> 0x20);
      iVar4 = (int)lVar7 + iVar4;
      *param_2 = iVar4;
      uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar4 = *param_2;
  if (iVar1 < iVar4) {
    dVar2 = ABS((double)(iVar4 - iVar1) / (double)(*param_4 - iVar4));
    uVar3 = CONCAT22((short)((uint)iVar4 >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    param_6 = param_3;
    if (dVar2 < _DAT_004ba960) {
      lVar7 = __ftol();
      *param_1 = (int)lVar7 + *param_1;
      lVar7 = __ftol();
      iVar4 = (int)lVar7 + *param_2;
      *param_2 = iVar4;
      uVar3 = CONCAT31((int3)((uint)iVar4 >> 8),1);
      param_6 = (int *)((ulonglong)lVar7 >> 0x20);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar4 = *param_3;
  if (iVar5 < iVar4) {
    param_6 = (int *)*param_2;
    dVar2 = ABS((double)(iVar4 - iVar5) / (double)(iVar4 - *param_1));
    uVar3 = CONCAT22((short)((uint)(iVar4 - *param_1) >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      lVar7 = __ftol();
      *param_3 = (int)lVar7 + iVar4;
      iVar5 = *param_4;
      lVar7 = __ftol();
      param_6 = (int *)((ulonglong)lVar7 >> 0x20);
      iVar5 = (int)lVar7 + iVar5;
      *param_4 = iVar5;
      uVar3 = CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if ((char)uVar3 == '\0') {
      return CONCAT44(param_6,uVar3);
    }
  }
  iVar5 = *param_4;
  if (iVar1 < iVar5) {
    param_6 = (int *)(iVar5 - iVar1);
    dVar2 = ABS((double)(int)param_6 / (double)(iVar5 - *param_2));
    iVar5 = CONCAT22((short)((uint)(iVar5 - *param_2) >> 0x10),
                     (ushort)(dVar2 < _DAT_004ba960) << 8 |
                     (ushort)(NAN(dVar2) || NAN(_DAT_004ba960)) << 10 |
                     (ushort)(dVar2 == _DAT_004ba960) << 0xe);
    if (dVar2 < _DAT_004ba960) {
      iVar5 = *param_3;
      lVar7 = __ftol();
      *param_3 = (int)lVar7 + iVar5;
      iVar5 = *param_4;
      lVar7 = __ftol();
      param_6 = (int *)((ulonglong)lVar7 >> 0x20);
      iVar5 = (int)lVar7 + iVar5;
      *param_4 = iVar5;
      iVar5 = CONCAT31((int3)((uint)iVar5 >> 8),1);
    }
    if ((char)iVar5 == '\0') {
      return CONCAT44(param_6,iVar5);
    }
  }
  return CONCAT44(param_6,CONCAT31((int3)((uint)iVar5 >> 8),1));
}

