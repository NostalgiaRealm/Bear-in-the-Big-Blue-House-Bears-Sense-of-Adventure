/* AUTORUN.EXE 00402ba0 FUN_00402ba0 | reconstructed */

uint __fastcall FUN_00402ba0(void *param_1)

{
  int iVar1;
  void *pvVar2;
  undefined4 uVar3;
  uint uVar4;
  
  if (*(char *)((int)param_1 + 0xe6) == '\x01') {
    iVar1 = FUN_00402550(param_1,s_Autorun_is_okay_00412390,s_no_class_name_004123a0);
    if (iVar1 != 0) {
      FUN_00404690(s_Buttons_Disabled_00412364,s_ARunAp__setButtonStates_00412378);
      uVar4 = 1;
      pvVar2 = (void *)FUN_00402770((int)param_1);
      uVar4 = FUN_004066c0(pvVar2,uVar4);
      return uVar4 & 0xffffff00;
    }
  }
  uVar4 = 1;
  pvVar2 = (void *)FUN_00402770((int)param_1);
  uVar3 = FUN_00406720(pvVar2,uVar4);
  return CONCAT31((int3)((uint)uVar3 >> 8),1);
}

