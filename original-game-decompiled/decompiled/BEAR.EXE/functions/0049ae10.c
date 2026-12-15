/* BEAR.EXE 0049ae10 FUN_0049ae10 | reconstructed */

void __fastcall FUN_0049ae10(int param_1)

{
  void *pvVar1;
  int iVar2;
  
  if ((*(char *)(param_1 + 8) != '\0') && (*(undefined4 **)(param_1 + 100) != (undefined4 *)0x0)) {
    if (*(int *)(param_1 + 0x50) == 0) {
      FUN_004738ac((void *)**(undefined4 **)(param_1 + 100),
                   (uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0xaa);
    }
    else {
      iVar2 = 0;
      if (0 < *(int *)(param_1 + 0x58)) {
        do {
          pvVar1 = *(void **)(*(int *)(param_1 + 100) + iVar2 * 4);
          if (pvVar1 != (void *)0x0) {
            FUN_0048ad05(pvVar1);
          }
          iVar2 = iVar2 + 1;
        } while (iVar2 < *(int *)(param_1 + 0x58));
      }
    }
    FUN_004738ac(*(void **)(param_1 + 100),(uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0xac)
    ;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 8) = 0;
  }
  return;
}

