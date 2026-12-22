/* Tibere.exe 00496320 FUN_00496320 | reconstructed */

void __fastcall FUN_00496320(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 8) != '\0') && (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0)) {
    if (*(int *)(param_1 + 0x50) == 0) {
      FUN_00470210((void *)**(undefined4 **)(param_1 + 100),
                   (uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0xaa);
    }
    else {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x58)) {
        do {
          pvVar1 = *(void **)(*(int *)(param_1 + 100) + iVar2 * 4);
          if (pvVar1 != (void *)0x0) {
            FUN_00485bfe(pvVar1);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x58));
      }
    }
    FUN_00470210(*(void **)(param_1 + 100),(uint *)s_C__bear1_code_grizzly_stucco_cod_004c6c20,0xac)
    ;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}

