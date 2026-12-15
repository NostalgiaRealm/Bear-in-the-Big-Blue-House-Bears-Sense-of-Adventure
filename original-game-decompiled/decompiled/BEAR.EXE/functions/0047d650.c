/* BEAR.EXE 0047d650 FUN_0047d650 | reconstructed */

void __fastcall FUN_0047d650(int *param_1)

{
  code *pcVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  code *pcVar5;
  bool bVar6;
  int iVar7;
  code *pcStack_c;
  
  iVar4 = *(int *)(DAT_004d1c34 + 4);
  pcVar1 = *(code **)(*param_1 + 0xe8);
  cVar2 = (*pcVar1)(iVar4);
  bVar6 = cVar2 != '\0';
  iVar7 = 0;
  pcVar5 = pcVar1;
  if (0 < iVar4) {
    do {
      if ((bVar6) &&
         (cVar2 = (*pcVar5)(*(undefined4 *)(*(int *)(DAT_004d1c30 + 0xc) + iVar7 * 4)),
         cVar2 != '\0')) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      pcVar3 = (char *)(**(code **)(*(int *)(DAT_004d1c34 + 0xc) + iVar7 * 4))();
      iVar4 = FUN_00479d90(pcVar3);
      if (((bVar6) && (cVar2 = (*pcStack_c)(iVar4), cVar2 != '\0')) &&
         (cVar2 = (**(code **)(*param_1 + 0x140))(pcVar3,iVar4), cVar2 != '\0')) {
        bVar6 = true;
      }
      else {
        bVar6 = false;
      }
      iVar7 = iVar7 + 1;
      pcVar5 = pcStack_c;
    } while (iVar7 < (int)pcVar1);
  }
  return;
}

