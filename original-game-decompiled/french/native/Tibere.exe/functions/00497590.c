/* Tibere.exe 00497590 FUN_00497590 | reconstructed */

char __thiscall FUN_00497590(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  ushort *puVar3;
  char cVar4;
  
  cVar1 = (**(code **)(*(int *)((int)this + 4) + 0x28))(param_1);
  if (cVar1 == '\0') {
LAB_004975ea:
    cVar4 = '\0';
  }
  else {
    cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x28);
    if (cVar1 == '\0') goto LAB_004975ea;
    cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x1c);
    if (cVar1 == '\0') goto LAB_004975ea;
    cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x20);
    if (cVar1 == '\0') goto LAB_004975ea;
    cVar1 = (**(code **)(*param_1 + 0x74))((int)this + 0x24);
    cVar4 = '\x01';
    if (cVar1 == '\0') goto LAB_004975ea;
  }
  iVar2 = (**(code **)(*param_1 + 0x38))();
  if (iVar2 == 1) {
    if (*(void **)((int)this + 0x10) != (void *)0x0) {
      FUN_00470210(*(void **)((int)this + 0x10),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)((int)this + 0x10) = 0;
    }
    if (*(void **)((int)this + 0x14) != (void *)0x0) {
      FUN_00470210(*(void **)((int)this + 0x14),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)((int)this + 0x14) = 0;
    }
    if (*(void **)((int)this + 0x18) != (void *)0x0) {
      FUN_00470210(*(void **)((int)this + 0x18),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      *(undefined4 *)((int)this + 0x18) = 0;
    }
    if (*(uint *)((int)this + 0x1c) != 0) {
      puVar3 = FUN_0046f980(*(uint *)((int)this + 0x1c),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310
                            ,0x2b3,0);
      *(ushort **)((int)this + 0x10) = puVar3;
    }
    if (*(uint *)((int)this + 0x20) != 0) {
      puVar3 = FUN_0046f980(*(uint *)((int)this + 0x20),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310
                            ,0x2b3,0);
      *(ushort **)((int)this + 0x14) = puVar3;
    }
    if (*(uint *)((int)this + 0x24) != 0) {
      puVar3 = FUN_0046f980(*(uint *)((int)this + 0x24),(uint *)s_c__grizzly_storm_h_sapi_h_004c0310
                            ,0x2b3,0);
      *(ushort **)((int)this + 0x18) = puVar3;
    }
  }
  if (*(int *)((int)this + 0x1c) != 0) {
    if (cVar4 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x148))
                        (*(undefined4 *)((int)this + 0x10),*(int *)((int)this + 0x1c));
      cVar4 = '\x01';
      if (cVar1 != '\0') goto LAB_004976c9;
    }
    cVar4 = '\0';
  }
LAB_004976c9:
  if (*(int *)((int)this + 0x20) != 0) {
    if (cVar4 != '\0') {
      cVar1 = (**(code **)(*param_1 + 0x148))
                        (*(undefined4 *)((int)this + 0x14),*(int *)((int)this + 0x20));
      cVar4 = '\x01';
      if (cVar1 != '\0') goto LAB_004976f2;
    }
    cVar4 = '\0';
  }
LAB_004976f2:
  if (*(int *)((int)this + 0x24) == 0) {
    return cVar4;
  }
  if (cVar4 != '\0') {
    cVar1 = (**(code **)(*param_1 + 0x148))
                      (*(undefined4 *)((int)this + 0x18),*(int *)((int)this + 0x24));
    if (cVar1 != '\0') {
      return '\x01';
    }
  }
  return '\0';
}

