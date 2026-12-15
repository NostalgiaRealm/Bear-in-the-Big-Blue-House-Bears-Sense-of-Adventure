/* BEAR.EXE 00420160 FUN_00420160 | reconstructed */

void __fastcall FUN_00420160(void *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined1 *puVar5;
  
  puVar3 = (undefined4 *)((int)param_1 + 0x98);
  iVar4 = 3;
  puVar2 = puVar3;
  do {
    if (puVar2[4] == 0) {
      puVar5 = &DAT_004c7cc8;
      iVar1 = *(int *)*puVar2;
LAB_004201a2:
      (**(code **)(iVar1 + 0x15c))(puVar5);
    }
    else {
      if (puVar2[4] != 1) {
        iVar1 = *(int *)*puVar2;
        puVar5 = &DAT_004c7cc0;
        goto LAB_004201a2;
      }
      (**(code **)(*(int *)*puVar2 + 0x15c))(s_Green_004c57ec);
    }
    puVar2 = puVar2 + 1;
    iVar4 = iVar4 + -1;
    if (iVar4 == 0) {
      if (((*(int *)((int)param_1 + 0xb4) == *(int *)((int)param_1 + 0xa8)) &&
          (*(int *)((int)param_1 + 0xb8) == *(int *)((int)param_1 + 0xac))) &&
         (*(int *)((int)param_1 + 0xbc) == *(int *)((int)param_1 + 0xb0))) {
        iVar4 = 3;
        do {
          (**(code **)(*(int *)*puVar3 + 0xa0))();
          puVar3 = puVar3 + 1;
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
        (**(code **)(*(int *)((int)param_1 + 200) + 8))();
        iVar4 = **(int **)((int)param_1 + 0x94);
        *(undefined1 *)((int)param_1 + 0x13c) = 1;
        (**(code **)(iVar4 + 0x158))
                  (*(undefined4 *)((int)param_1 + 0xc0),*(undefined4 *)((int)param_1 + 4),7);
        (**(code **)(**(int **)((int)param_1 + 0x8c) + 0x110))();
        return;
      }
      if (*(int *)((int)param_1 + 0x138) < 3) {
        FUN_00427fc0(param_1,5,1);
      }
      return;
    }
  } while( true );
}

