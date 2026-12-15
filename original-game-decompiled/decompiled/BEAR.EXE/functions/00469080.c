/* BEAR.EXE 00469080 FUN_00469080 | reconstructed */

undefined4 __fastcall FUN_00469080(int *param_1)

{
  char cVar1;
  undefined4 unaff_retaddr;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined4 auStack_8 [2];
  
  if ((int *)param_1[0x10] != (int *)0x0) {
    cVar1 = (**(code **)(*(int *)param_1[0x10] + 0x1c))(DAT_004d1ce4);
    if (cVar1 != '\0') {
      puVar3 = &stack0xfffffff4;
      puVar2 = auStack_8;
      auStack_8[0] = 0;
      (**(code **)(*(int *)param_1[0x10] + 0x6c))(unaff_retaddr,puVar2,puVar3);
      (**(code **)(*param_1 + 0x100))(puVar3,puVar2);
      return 1;
    }
  }
  return 0;
}

