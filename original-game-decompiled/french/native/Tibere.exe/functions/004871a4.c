/* Tibere.exe 004871a4 FUN_004871a4 | reconstructed */

ushort * __fastcall
FUN_004871a4(int param_1,uint param_2,int param_3,int param_4,undefined4 param_5,int param_6,
            undefined4 param_7,int param_8,undefined4 param_9,undefined4 param_10,
            undefined4 param_11,int param_12,int *param_13)

{
  int iVar1;
  ushort *puVar2;
  DWORD DVar3;
  bool bVar4;
  
  if ((param_3 == 0) && (param_4 == 0)) {
    iVar1 = 0;
  }
  else {
    iVar1 = -1;
  }
  if (iVar1 == 0) {
    FUN_00491410(0x57);
    puVar2 = (ushort *)0x0;
  }
  else {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    puVar2 = FUN_00488402(&DAT_004ccde0,2,0,0);
    *(undefined4 *)(puVar2 + 4) = param_10;
    *(int *)(puVar2 + 6) = param_1;
    *(uint *)(puVar2 + 8) = param_2;
    *(uint *)(puVar2 + 10) = **(int **)(param_1 + 0x114) + (param_2 >> 1);
    DVar3 = GetTickCount();
    *(undefined4 *)(puVar2 + 0x16) = param_7;
    *(DWORD *)(puVar2 + 0xc) = DVar3 + param_8;
    *(int *)(puVar2 + 0xe) = param_3;
    *(int *)(puVar2 + 0x10) = param_4;
    *(undefined4 *)(puVar2 + 0x12) = param_5;
    *(undefined4 *)(puVar2 + 0x18) = param_11;
    *(int *)(puVar2 + 0x14) = param_6;
    *(undefined4 *)(puVar2 + 0x1e) = param_9;
    do {
      DAT_004ccf30 = DAT_004ccf30 + 1;
      bVar4 = DAT_004ccf30 == 0;
      *(int *)(puVar2 + 0x1c) = DAT_004ccf30;
      iVar1 = DAT_004ccf30;
    } while (bVar4);
    if (param_1 != 0) {
      *(int *)(param_1 + 0x140) = *(int *)(param_1 + 0x140) + 1;
    }
    if (param_6 != 0) {
      *(int *)(param_6 + 0x3c) = *(int *)(param_6 + 0x3c) + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_004ccdb0);
    if (param_12 != 0) {
      SetEvent(DAT_004cce18);
    }
    if (param_13 != (int *)0x0) {
      *param_13 = iVar1;
    }
  }
  return puVar2;
}

