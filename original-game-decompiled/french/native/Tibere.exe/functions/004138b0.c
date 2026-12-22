/* Tibere.exe 004138b0 FUN_004138b0 | reconstructed */

undefined4 __fastcall FUN_004138b0(void *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  
  *(undefined1 *)((int)param_1 + 0x238) = 0;
  uVar2 = FUN_00413740(param_1,*(char *)((int)param_1 + 0x233));
  if (-1 < (char)uVar2) {
    *(undefined1 *)((int)param_1 + 0x242) = 0;
    FUN_00414a90((int)param_1);
    *(undefined1 *)((int)param_1 + 0x242) = 0;
    FUN_004137d0((int)param_1);
    cVar1 = *(char *)((int)param_1 + 0x233);
    *(undefined1 *)((int)param_1 + 0x23b) = 1;
    *(undefined1 *)((int)param_1 + 0x236) = 1;
    *(undefined1 *)((int)param_1 + 0x240) = 0;
    *(char *)((int)param_1 + 0x234) = cVar1;
    if (cVar1 == '\x04') {
      FUN_00414b80(param_1,5,0x2a);
      (**(code **)(*(int *)((int)param_1 + 0x1028) + 0xf0))
                (5,0,*(undefined4 *)((int)param_1 + 4),0x19);
      uVar4 = (**(code **)(*(int *)((int)param_1 + 0x1028) + 0xe4))();
      return CONCAT31((int3)((uint)uVar4 >> 8),1);
    }
    iVar3 = (int)cVar1;
    if (iVar3 == 0) {
      uVar2 = FUN_00414b80(param_1,4,0x2a);
    }
    else {
      if (iVar3 == 1) {
        uVar4 = FUN_00414b80(param_1,3,0x2a);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
      uVar2 = iVar3 - 2;
      if (uVar2 == 0) {
        uVar4 = FUN_00414b80(param_1,2,0x2a);
        return CONCAT31((int3)((uint)uVar4 >> 8),1);
      }
    }
  }
  return CONCAT31((int3)(uVar2 >> 8),1);
}

