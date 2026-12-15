/* SMACKW32.DLL 1000e420 FUN_1000e420 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_1000e420(undefined4 param_1,uint *param_2)

{
  ushort uVar1;
  ushort uVar2;
  char cVar3;
  uint *puVar4;
  uint uVar5;
  int iVar6;
  int unaff_EDI;
  
  iVar6 = DAT_10014bb4;
  DAT_10014b68 = param_2;
  do {
    uVar2 = (short)iVar6 - 1;
    uVar5 = *DAT_10014b68;
    puVar4 = DAT_10014b68;
    cVar3 = DAT_10014bb0;
    while (((uVar5 & 0xffff) == 0 && (uVar5 = uVar5 >> 0xd & 0xffff8, cVar3 != '\0'))) {
      cVar3 = cVar3 + -1;
      uVar1 = uVar2 & 1;
      uVar2 = uVar2 >> 1;
      if (uVar1 == 0) {
        uVar5 = 4;
      }
      puVar4 = (uint *)((int)puVar4 + uVar5);
      uVar5 = *puVar4;
    }
    *(uint *)(unaff_EDI + -4 + iVar6 * 4) =
         CONCAT31((int3)puVar4 - (int3)_DAT_10014b94,-(cVar3 - DAT_10014bb0));
    iVar6 = iVar6 + -1;
  } while (iVar6 != 0);
  return;
}

