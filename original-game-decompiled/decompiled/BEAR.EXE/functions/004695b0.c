/* BEAR.EXE 004695b0 FUN_004695b0 | reconstructed */

undefined1 __thiscall FUN_004695b0(void *this,int *param_1)

{
  code *pcVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined1 uVar6;
  undefined4 local_8;
  code *local_4;
  
  cVar3 = FUN_00468640(this,param_1);
  iVar5 = *(int *)((int)this + 0x40);
  local_8 = 0;
  if ((iVar5 != 0) && (*(char *)(iVar5 + 9) == '\0')) {
    local_8 = *(undefined4 *)(iVar5 + 4);
  }
  if (cVar3 == '\0') {
LAB_004695fc:
    bVar2 = false;
  }
  else {
    cVar3 = (**(code **)(*param_1 + 0x54))(&local_8);
    bVar2 = true;
    if (cVar3 == '\0') goto LAB_004695fc;
  }
  iVar5 = *param_1;
  local_4 = *(code **)(iVar5 + 0x38);
  iVar4 = (*local_4)();
  if (iVar4 == 1) {
    (**(code **)(*(int *)this + 0xe4))(local_8);
    iVar4 = *(int *)((int)this + 0x40);
    if (iVar4 != 0) {
      *(int *)((int)this + 0x30) = *(int *)((int)this + 0x30) + *(int *)(iVar4 + 0x34);
      *(int *)((int)this + 0x34) = *(int *)((int)this + 0x34) + *(int *)(iVar4 + 0x38);
    }
    *(undefined4 *)((int)this + 0x50) = 0;
    *(undefined4 *)((int)this + 0x54) = 0;
  }
  if (bVar2) {
    pcVar1 = *(code **)(iVar5 + 0x74);
    cVar3 = (*pcVar1)((int)this + 0x44);
    if (cVar3 != '\0') {
      cVar3 = (*pcVar1)((int)this + 0x48);
      if (cVar3 != '\0') {
        cVar3 = (*pcVar1)((int)this + 0x4c);
        if (cVar3 != '\0') {
          pcVar1 = *(code **)(iVar5 + 0x80);
          cVar3 = (*pcVar1)((int)this + 0x58);
          if (cVar3 != '\0') {
            cVar3 = (*pcVar1)((int)this + 0x59);
            if (cVar3 != '\0') {
              uVar6 = 1;
              goto LAB_00469693;
            }
          }
        }
      }
    }
  }
  uVar6 = 0;
LAB_00469693:
  iVar5 = (*local_4)();
  if (iVar5 == 1) {
    *(undefined1 *)((int)this + 0x58) = 0;
  }
  return uVar6;
}

