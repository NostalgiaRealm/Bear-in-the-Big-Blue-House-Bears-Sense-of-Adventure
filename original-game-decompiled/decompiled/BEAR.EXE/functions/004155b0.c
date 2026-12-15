/* BEAR.EXE 004155b0 FUN_004155b0 | reconstructed */

int __thiscall FUN_004155b0(void *this,int param_1)

{
  int *piVar1;
  void *pvVar2;
  int iVar3;
  uint3 uVar6;
  int iVar4;
  undefined4 uVar5;
  char cVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uVar8;
  undefined1 auStack_18 [12];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004abd88;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  cVar7 = '\0';
  local_4 = 0;
  iVar3 = *(int *)(param_1 + 0x10) + -7;
  uVar6 = (uint3)((uint)iVar3 >> 8);
  switch(*(int *)(param_1 + 0x10)) {
  case 7:
    if (*(char *)((int)this + 0x242) == '\0') {
      iVar3 = CONCAT31(uVar6,1);
      break;
    }
    if (*(char *)((int)this + 0x244) == '\0') {
      *(undefined1 *)((int)this + 0x244) = 1;
      *(undefined1 *)((int)this + 0x240) = 0;
      *(undefined1 *)((int)this + 0x242) = 0;
      FUN_00414a90((int)this);
      (**(code **)(**(int **)((int)this + 0xfc8) + 0x15c))(&DAT_004c7160);
      FUN_00415bf0((int)this);
      *(undefined1 *)((int)this + 0x236) = 1;
      *(undefined1 *)((int)this + 0x233) = 8;
      piVar1 = *(int **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x9c))();
      }
      *(undefined4 *)(*(int *)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0) + 0x60) =
           0x6ad49f;
      FUN_00415ce0(this,0xb,0x1e);
      FUN_0046fa70(DAT_004cfa48,0);
      uVar5 = FUN_0046f580(DAT_004cfa48,0x6ad4a1);
      iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      break;
    }
    goto switchD_00415601_caseD_16;
  case 8:
    *(undefined1 *)((int)this + 0x233) = 0xff;
    iVar3 = CONCAT31(uVar6,1);
    break;
  default:
    iVar3 = (uint)uVar6 << 8;
    break;
  case 0xc:
  case 0x6e:
    *(undefined1 *)((int)this + 0x236) = 0;
    *(undefined1 *)((int)this + 0x235) = 0;
    *(undefined1 *)((int)this + 0x23f) = 0;
    *(undefined1 *)((int)this + 0x240) = 1;
    FUN_00415bf0((int)this);
    iVar3 = *(int *)((int)this + 0x1028);
    if (*(char *)((int)this + 0x239) == '\0') {
      (**(code **)(iVar3 + 0xf0))(10000,0,*(undefined4 *)((int)this + 4),0xd);
    }
    else {
      (**(code **)(iVar3 + 0xf0))(5000,0,*(undefined4 *)((int)this + 4));
      *(undefined1 *)((int)this + 0x239) = 0;
    }
    *(undefined1 *)((int)this + 0x238) = 1;
    uVar5 = (**(code **)(iVar3 + 0xe4))();
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0xd:
    if (*(char *)((int)this + 0x23e) == '\0') {
      uVar5 = FUN_00415bf0((int)this);
      if (*(char *)((int)this + 0x230) == '\0') {
        *(undefined1 *)((int)this + 0x23f) = 0;
        if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
          uVar5 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                            (*(undefined4 *)((int)this + 4),0xc,0);
        }
      }
      else {
        uVar5 = FUN_00415ce0(this,0xf,0xc);
      }
      if (*(char *)((int)this + 0x230) != '\x03') {
        cVar7 = *(char *)((int)this + 0x230) + '\x01';
      }
      *(char *)((int)this + 0x230) = cVar7;
      *(undefined1 *)((int)this + 0x236) = 1;
      iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      break;
    }
    goto switchD_00415601_caseD_16;
  case 0x10:
    goto switchD_00415601_caseD_10;
  case 0x11:
    goto switchD_00415601_caseD_11;
  case 0x12:
    *(undefined1 *)((int)this + 0x236) = 0;
    FUN_00415bf0((int)this);
    uVar5 = *(undefined4 *)((int)this + 4);
    iVar3 = *(int *)((int)this + 0x1028);
    uVar8 = 0x11;
    goto LAB_00415882;
  case 0x13:
    *(undefined1 *)((int)this + 0x23c) = 0;
    iVar3 = CONCAT31(uVar6,1);
    break;
  case 0x15:
    *(undefined1 *)((int)this + 0x235) = 0;
    *(undefined1 *)((int)this + 0x23f) = 0;
    uVar5 = FUN_00415ce0(this,0xe,0xc);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x66:
  case 200:
    goto switchD_00415601_caseD_16;
  case 0x19:
    uVar5 = FUN_00414dd0((int)this);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x1a:
    uVar5 = FUN_00414e70((int)this);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x1b:
    uVar5 = FUN_00415cb0((int)this);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x1e:
    FUN_0046f580(DAT_004cfa48,0x6ad4a1);
    *(undefined1 *)((int)this + 0x23f) = 0;
    *(undefined1 *)((int)this + 0x235) = 0;
    FUN_00415bf0((int)this);
    FUN_00414a40((int)this);
    uVar5 = FUN_00414860(*(char *)((int)this + 0x165) + 1);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x23:
    if (*(int **)((int)this + 0xfdc) != (int *)0x0) {
      uVar5 = (**(code **)(**(int **)((int)this + 0xfdc) + 0x160))
                        (*(undefined4 *)((int)this + 4),0x23,0);
      iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      break;
    }
    goto switchD_00415601_caseD_16;
  case 0x28:
    uVar5 = FUN_00414ca0(this);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x29:
    *(undefined1 *)((int)this + 0x242) = 1;
    *(undefined1 *)((int)this + 0x23a) = 0;
    iVar3 = CONCAT31(uVar6,1);
    break;
  case 0x2a:
    *(undefined1 *)((int)this + 0x23f) = 0;
    *(undefined1 *)((int)this + 0x235) = 0;
    uVar5 = FUN_00414a40((int)this);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x32:
    FUN_0046f580(DAT_004cfa48,0x6ad4a1);
    pvVar2 = *(void **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (pvVar2 != (void *)0x0) {
      FUN_00462ac0(pvVar2,0,0);
    }
    FUN_00414900((int)this);
    FUN_00414710((int)this);
    pvVar2 = *(void **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (pvVar2 != (void *)0x0) {
      FUN_00462ac0(pvVar2,*(undefined4 *)((int)this + 4),7);
    }
    FUN_00414c60(this,0x29);
    uVar5 = FUN_00415ce0(this,0x10,0xc);
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 99:
    FUN_00415bf0((int)this);
    iVar3 = FUN_00474c80(s_OtterPondScreen_004c53a4);
    goto switchD_00415601_caseD_16;
  case 100:
    iVar3 = *(int *)((int)this + 0x1098);
    (**(code **)(iVar3 + 0xe8))();
    (**(code **)(iVar3 + 8))();
    iVar4 = (**(code **)(**(int **)((int)this + 0xfd8) + 0x7c))(auStack_18);
    iVar4 = *(int *)(iVar4 + 4);
    __ftol();
    if (iVar4 + -2 < -500) {
      uVar5 = (**(code **)(**(int **)((int)this + 0xfd8) + 0xa0))();
      iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      break;
    }
    (**(code **)(**(int **)((int)this + 0xfd8) + 0x78))(&stack0xffffffd8);
    uVar5 = *(undefined4 *)((int)this + 4);
    uVar8 = 100;
LAB_00415882:
    (**(code **)(iVar3 + 0xf0))(10,0,uVar5,uVar8);
    uVar5 = (**(code **)(iVar3 + 0xe4))();
    iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    break;
  case 0x65:
    if (*(int **)((int)this + 0xfd8) != (int *)0x0) {
      uVar5 = (**(code **)(**(int **)((int)this + 0xfd8) + 0x160))
                        (*(undefined4 *)((int)this + 4),0x65,0);
      iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
      break;
    }
switchD_00415601_caseD_16:
    iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),1);
    break;
  case 0x67:
    if (*(char *)(param_1 + 0x20) == '\0') {
      *(undefined1 *)((int)this + 0x241) = 0;
      iVar3 = CONCAT31(uVar6,1);
    }
    else {
      *(undefined1 *)((int)this + 0x241) = 1;
      uVar5 = FUN_0046f580(DAT_004cfa48,0x6ad4a1);
      *(undefined1 *)((int)this + 0x233) = 8;
      iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
    }
    break;
  case 0x6f:
    *(undefined1 *)((int)this + 0x242) = 0;
    goto switchD_00415601_caseD_10;
  }
LAB_00415a9a:
  *unaff_FS_OFFSET = local_c;
  return iVar3;
switchD_00415601_caseD_10:
  iVar3 = FUN_0047bae0((void *)((int)DAT_004cfa48 + 0x190c),0);
  *(char *)((int)this + 0x167) = (char)iVar3;
  *(undefined1 *)((int)this + 0x23d) = 1;
switchD_00415601_caseD_11:
  uVar5 = FUN_00415560(this);
  iVar3 = CONCAT31((int3)((uint)uVar5 >> 8),1);
  goto LAB_00415a9a;
}

