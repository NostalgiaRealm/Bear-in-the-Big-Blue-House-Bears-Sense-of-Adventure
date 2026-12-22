/* Tibere.exe 00490180 FUN_00490180 | reconstructed */

int __fastcall FUN_00490180(int param_1)

{
  int *piVar1;
  byte *pbVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  
  if (*(char *)(param_1 + 8) == '\0') {
    puVar3 = FUN_0046f980(*(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x2c),
                          (uint *)s_C__bear1_code_grizzly_stucco_cod_004c63ec,0xca,0);
    piVar1 = (int *)(param_1 + 0x54);
    *piVar1 = (int)puVar3;
    iVar4 = FUN_004939a3(*(uint **)(param_1 + 0x20),0,(byte *)puVar3,
                         *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x2c),(ushort *)0x0,
                         (int *)0x0,(uint *)0x0);
    if (iVar4 != 0) {
      if (*(int *)(param_1 + 0x50) != 0) {
        pbVar2 = (byte *)*piVar1;
        if (*(int *)(param_1 + 0x50) < 0) {
          uVar5 = (uint)*pbVar2;
        }
        else {
          uVar5 = (uint)(ushort)(*(short *)(param_1 + 0x50) - 1);
        }
        iVar4 = FUN_00485888((int)pbVar2,*(int *)(param_1 + 0x28),*(char **)(param_1 + 0x2c),8,
                             (ushort *)0x0,uVar5 | 0x1000000,piVar1);
        if (iVar4 == 0) {
          FUN_00478120(1,(byte *)s_unable_to_make_transparency_of___004c6424);
          FUN_00470210(pbVar2,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c63ec,0xd7);
          *piVar1 = 0;
          return 0;
        }
        FUN_00470210(pbVar2,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c63ec,0xdb);
      }
      *(undefined1 *)(param_1 + 8) = 1;
      return *(int *)(param_1 + 0x28) * *(int *)(param_1 + 0x2c);
    }
    FUN_00478120(1,(byte *)s_unable_to_load_image___s_004c6448);
    FUN_00470210((void *)*piVar1,(uint *)s_C__bear1_code_grizzly_stucco_cod_004c63ec,0xcd);
    *piVar1 = 0;
  }
  return 0;
}

