/* Tibere.exe 0041e8b0 FUN_0041e8b0 | reconstructed */

void __fastcall FUN_0041e8b0(void *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  
  iVar2 = 3;
  puVar4 = (undefined4 *)((int)param_1 + 0x98);
  puVar3 = puVar4;
  do {
    if (puVar3[4] == 0) {
      puVar5 = &DAT_004c2cd4;
      iVar1 = *(int *)*puVar3;
LAB_0041e8f2:
      (**(code **)(iVar1 + 0x15c))(puVar5);
    }
    else {
      if (puVar3[4] != 1) {
        iVar1 = *(int *)*puVar3;
        puVar5 = &DAT_004c2ccc;
        goto LAB_0041e8f2;
      }
      (**(code **)(*(int *)*puVar3 + 0x15c))(s_Green_004c07e4);
    }
    puVar3 = puVar3 + 1;
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      if (((*(int *)((int)param_1 + 0xb4) == *(int *)((int)param_1 + 0xa8)) &&
          (*(int *)((int)param_1 + 0xb8) == *(int *)((int)param_1 + 0xac))) &&
         (*(int *)((int)param_1 + 0xbc) == *(int *)((int)param_1 + 0xb0))) {
        iVar2 = 3;
        do {
          (**(code **)(*(int *)*puVar4 + 0xa0))();
          puVar4 = puVar4 + 1;
          iVar2 = iVar2 + -1;
        } while (iVar2 != 0);
        (**(code **)(*(int *)((int)param_1 + 200) + 8))();
        *(undefined1 *)((int)param_1 + 0x13c) = 1;
        (**(code **)(**(int **)((int)param_1 + 0x94) + 0x158))
                  (*(undefined4 *)((int)param_1 + 0xc0),*(undefined4 *)((int)param_1 + 4),7);
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x110))();
        return;
      }
      if (*(int *)((int)param_1 + 0x138) < 3) {
        FUN_00426150(param_1,5,1);
      }
      return;
    }
  } while( true );
}

