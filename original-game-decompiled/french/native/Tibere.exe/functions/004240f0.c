/* Tibere.exe 004240f0 FUN_004240f0 | reconstructed */

void __fastcall FUN_004240f0(void *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  undefined4 *puVar5;
  
  if (*(char *)((int)param_1 + 0x210) != '\0') {
    puVar5 = (undefined4 *)((int)param_1 + 0xa4);
    for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),3);
    *(int *)((int)param_1 + 0xa0) = iVar2;
    cVar4 = '\x01';
    do {
      do {
        uVar1 = FUN_004993ef();
        iVar2 = (int)(char)((int)uVar1 % *(int *)((int)param_1 + 0xa0));
      } while (*(int *)((int)param_1 + iVar2 * 4 + 0xa4) != 0);
      iVar3 = (int)cVar4;
      cVar4 = cVar4 + '\x01';
      *(int *)((int)param_1 + iVar2 * 4 + 0xa4) = iVar3;
    } while (cVar4 < '\x04');
    cVar4 = '\0';
    if (0 < *(int *)((int)param_1 + 0xa0)) {
      iVar2 = 0;
      do {
        iVar3 = *(int *)((int)param_1 + iVar2 * 4 + 0xa4);
        if (iVar3 == 0) {
          iVar3 = FUN_00478230((void *)(DAT_004caacc + 0x190c),1);
        }
        cVar4 = cVar4 + '\x01';
        *(int *)((int)param_1 + iVar2 * 4 + 0xa4) = iVar3;
        iVar2 = (int)cVar4;
      } while (iVar2 < *(int *)((int)param_1 + 0xa0));
    }
  }
  *(undefined4 *)((int)param_1 + 0xbc) = 0;
  *(undefined1 *)((int)param_1 + 0x210) = 0;
  FUN_004241c0(param_1);
  return;
}

