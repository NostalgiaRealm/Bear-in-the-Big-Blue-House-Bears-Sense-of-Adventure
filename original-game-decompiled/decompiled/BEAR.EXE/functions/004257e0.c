/* BEAR.EXE 004257e0 FUN_004257e0 | reconstructed */

void __fastcall FUN_004257e0(int *param_1)

{
  char cVar1;
  int *piVar2;
  int iVar3;
  
  if (*(char *)((int)param_1 + 0x20b) != '\0') {
    if (*(char *)((int)param_1 + 0x211) != '\0') {
      *(undefined1 *)((int)param_1 + 0x211) = 0;
      FUN_0046f580(DAT_004cfa48,0x6ad022);
      (**(code **)(*(int *)param_1[0x119] + 0x9c))();
      FUN_00468bf0(param_1);
      (**(code **)(*(int *)param_1[0x117] + 0x15c))(&DAT_004c7160);
    }
    iVar3 = 0;
    piVar2 = param_1 + 0x107;
    do {
      cVar1 = (**(code **)(*(int *)*piVar2 + 0x16c))();
      if (cVar1 != '\0') {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    iVar3 = 0;
    piVar2 = param_1 + 0x10a;
    do {
      cVar1 = (**(code **)(*(int *)*piVar2 + 0x16c))();
      if (cVar1 != '\0') {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 5);
    iVar3 = 0;
    piVar2 = param_1 + 0x10f;
    do {
      cVar1 = (**(code **)(*(int *)*piVar2 + 0x16c))();
      if (cVar1 != '\0') {
        return;
      }
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 1;
    } while (iVar3 < 3);
    if (((char)param_1[0x83] == '\0') && (*(char *)((int)param_1 + 0x20e) == '\0')) {
      (**(code **)(*(int *)param_1[0x117] + 0x15c))(&DAT_004c7160);
      FUN_0046fe00((int)DAT_004cfa48);
      FUN_00468bf0(param_1);
      *(undefined1 *)((int)param_1 + 0x20f) = 1;
      *(undefined1 *)((int)param_1 + 0x20e) = 1;
      FUN_00425e90((int)param_1);
      if ((int *)param_1[0x11b] != (int *)0x0) {
        (**(code **)(*(int *)param_1[0x11b] + 0x154))(s_PrintButtonDn_004c8384);
      }
      (**(code **)(*(int *)param_1[0x115] + 0xa0))();
      FUN_00472ae0((int)DAT_004cfa48);
      iVar3 = param_1[0x156];
      (**(code **)(iVar3 + 0xe8))();
      (**(code **)(iVar3 + 8))();
      (**(code **)(iVar3 + 0xf0))(1000,0,param_1[1],0x18);
      (**(code **)(iVar3 + 0xe4))();
    }
  }
  return;
}

