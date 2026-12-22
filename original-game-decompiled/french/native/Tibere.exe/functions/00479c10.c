/* Tibere.exe 00479c10 FUN_00479c10 | reconstructed */

void __fastcall FUN_00479c10(int *param_1)

{
  char cVar1;
  char *pcVar2;
  int iVar3;
  bool bVar4;
  int iVar5;
  int iStack_8;
  
  iVar3 = *(int *)(DAT_004ccca8 + 4);
  cVar1 = (**(code **)(*param_1 + 0xe8))(iVar3);
  bVar4 = cVar1 != '\0';
  iVar5 = 0;
  if (0 < iVar3) {
    do {
      if ((bVar4) &&
         (cVar1 = (**(code **)(*param_1 + 0xe8))
                            (*(undefined4 *)(*(int *)(DAT_004ccca4 + 0xc) + iVar5 * 4)),
         cVar1 != '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      pcVar2 = (char *)(**(code **)(*(int *)(DAT_004ccca8 + 0xc) + iVar5 * 4))();
      iVar3 = FUN_004765e0(pcVar2);
      if (((bVar4) && (cVar1 = (**(code **)(*param_1 + 0xe8))(iVar3), cVar1 != '\0')) &&
         (cVar1 = (**(code **)(*param_1 + 0x140))(pcVar2,iVar3), cVar1 != '\0')) {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < iStack_8);
  }
  return;
}

