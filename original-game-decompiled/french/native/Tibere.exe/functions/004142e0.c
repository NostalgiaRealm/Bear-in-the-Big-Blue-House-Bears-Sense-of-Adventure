/* Tibere.exe 004142e0 FUN_004142e0 | reconstructed */

int __thiscall FUN_004142e0(void *this,int param_1)

{
  int *piVar1;
  char cVar2;
  void **ppvVar3;
  void **ppvVar4;
  int iVar5;
  uint3 uVar7;
  undefined4 uVar6;
  char cVar8;
  void *pvVar9;
  undefined1 auStack_18 [8];
  void *pvStack_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004a6068;
  local_c = ExceptionList;
  cVar8 = '\0';
  local_4 = 0;
  iVar5 = *(int *)(param_1 + 0x10) + -7;
  uVar7 = (uint3)((uint)iVar5 >> 8);
  ppvVar3 = &local_c;
  ppvVar4 = &local_c;
  switch(*(int *)(param_1 + 0x10)) {
  case 7:
    break;
  case 8:
    *(undefined1 *)((int)this + 0x233) = 0xff;
    return CONCAT31(uVar7,1);
  default:
    return (uint)uVar7 << 8;
  case 0xc:
  case 0x6e:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x236) = 0;
    *(undefined1 *)((int)this + 0x235) = 0;
    *(undefined1 *)((int)this + 0x23f) = 0;
    *(undefined1 *)((int)this + 0x240) = 1;
    FUN_00414a90((int)this);
    piVar1 = (int *)((int)this + 0x1028);
    if (*(char *)((int)this + 0x239) == '\0') {
      (**(code **)(*piVar1 + 0xf0))(10000,0,*(undefined4 *)((int)this + 4),0xd);
    }
    else {
      (**(code **)(*piVar1 + 0xf0))(5000,0,*(undefined4 *)((int)this + 4),0xd);
      *(undefined1 *)((int)this + 0x239) = 0;
    }
    *(undefined1 *)((int)this + 0x238) = 1;
    uVar6 = (**(code **)(*piVar1 + 0xe4))();
    ExceptionList = (void *)0x0;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0xd:
    if (*(char *)((int)this + 0x23e) == '\0') {
      ExceptionList = &local_c;
      uVar6 = FUN_00414a90((int)this);
      if (*(char *)((int)this + 0x230) == '\0') {
        *(undefined1 *)((int)this + 0x23f) = 0;
        if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
          uVar6 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                            (*(undefined4 *)((int)this + 4),0xc,0);
        }
      }
      else {
        uVar6 = FUN_00414b80(this,0xf,0xc);
      }
      cVar2 = *(char *)((int)this + 0x230);
      iVar5 = CONCAT31((int3)((uint)uVar6 >> 8),cVar2);
      if (cVar2 != '\x03') {
        cVar8 = cVar2 + '\x01';
      }
      *(char *)((int)this + 0x230) = cVar8;
      *(undefined1 *)((int)this + 0x236) = 1;
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  case 0x12:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x236) = 0;
    FUN_00414a90((int)this);
    (**(code **)(*(int *)((int)this + 0x1028) + 0xf0))(10,0,*(undefined4 *)((int)this + 4),0x11);
    uVar6 = (**(code **)(*(int *)((int)this + 0x1028) + 0xe4))();
    ExceptionList = (void *)0x0;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x13:
    *(undefined1 *)((int)this + 0x23c) = 0;
    return CONCAT31(uVar7,1);
  case 0x15:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x235) = 0;
    *(undefined1 *)((int)this + 0x23f) = 0;
    uVar6 = FUN_00414b80(this,0xe,0xc);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x19:
    ExceptionList = &local_c;
    uVar6 = FUN_00413af0((int)this);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x1a:
    ExceptionList = &local_c;
    uVar6 = FUN_00413ba0((int)this);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x1b:
    ExceptionList = &local_c;
    uVar6 = FUN_00414b50((int)this);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x1e:
    ExceptionList = &local_c;
    FUN_0046b080(DAT_004caacc,0x6ad4a1);
    *(undefined1 *)((int)this + 0x23f) = 0;
    *(undefined1 *)((int)this + 0x235) = 0;
    FUN_00414a90((int)this);
    FUN_00413780((int)this);
    uVar6 = FUN_004135c0(*(char *)((int)this + 0x165) + 1);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x23:
    if (*(int **)((int)this + 0xfdc) != (int *)0x0) {
      ExceptionList = &local_c;
      iVar5 = (**(code **)(**(int **)((int)this + 0xfdc) + 0x160))
                        (*(undefined4 *)((int)this + 4),0x23,0);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  case 0x28:
    ExceptionList = &local_c;
    uVar6 = FUN_004139c0(this);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x29:
    *(undefined1 *)((int)this + 0x242) = 1;
    *(undefined1 *)((int)this + 0x23a) = 0;
    return CONCAT31(uVar7,1);
  case 0x2a:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x23f) = 0;
    *(undefined1 *)((int)this + 0x235) = 0;
    uVar6 = FUN_00413780((int)this);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x32:
    ExceptionList = &local_c;
    FUN_0046b080(DAT_004caacc,0x6ad4a1);
    pvVar9 = *(void **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (pvVar9 != (void *)0x0) {
      FUN_0045f100(pvVar9,0,0);
    }
    FUN_00413650((int)this);
    FUN_00413470((int)this);
    pvVar9 = *(void **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (pvVar9 != (void *)0x0) {
      FUN_0045f100(pvVar9,*(undefined4 *)((int)this + 4),7);
    }
    FUN_00413980(this,0x29);
    uVar6 = FUN_00414b80(this,0x10,0xc);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 99:
    ExceptionList = &local_c;
    FUN_00414a90((int)this);
    iVar5 = FUN_00471170(s_OtterPondScreen_004c03a4);
  case 0x16:
  case 0x17:
  case 0x18:
  case 0x66:
  case 200:
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  case 100:
    piVar1 = (int *)((int)this + 0x1098);
    ExceptionList = &local_c;
    (**(code **)(*(int *)((int)this + 0x1098) + 0xe8))();
    (**(code **)(*piVar1 + 8))();
    iVar5 = (**(code **)(**(int **)((int)this + 0xfd8) + 0x7c))(auStack_18);
    pvVar9 = (void *)(*(int *)(iVar5 + 4) + -2);
    __ftol();
    if ((int)pvVar9 < -500) {
      uVar6 = (**(code **)(**(int **)((int)this + 0xfd8) + 0xa0))();
      ExceptionList = pvStack_10;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    (**(code **)(**(int **)((int)this + 0xfd8) + 0x78))(&stack0xffffffd8);
    (**(code **)(*piVar1 + 0xf0))(10,0,*(undefined4 *)((int)this + 4),100);
    uVar6 = (**(code **)(*piVar1 + 0xe4))();
    ExceptionList = pvVar9;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  case 0x65:
    if (*(int **)((int)this + 0xfd8) != (int *)0x0) {
      ExceptionList = &local_c;
      iVar5 = (**(code **)(**(int **)((int)this + 0xfd8) + 0x160))
                        (*(undefined4 *)((int)this + 4),0x65,0);
    }
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)iVar5 >> 8),1);
  case 0x67:
    if (*(char *)(param_1 + 0x20) != '\0') {
      ExceptionList = &local_c;
      *(undefined1 *)((int)this + 0x241) = 1;
      uVar6 = FUN_0046b080(DAT_004caacc,0x6ad4a1);
      *(undefined1 *)((int)this + 0x233) = 8;
      ExceptionList = local_c;
      return CONCAT31((int3)((uint)uVar6 >> 8),1);
    }
    *(undefined1 *)((int)this + 0x241) = 0;
    return CONCAT31(uVar7,1);
  case 0x6f:
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x242) = 0;
    ppvVar3 = ExceptionList;
  case 0x10:
    ExceptionList = ppvVar3;
    iVar5 = FUN_00478230((void *)((int)DAT_004caacc + 0x190c),0);
    *(char *)((int)this + 0x167) = (char)iVar5;
    *(undefined1 *)((int)this + 0x23d) = 1;
    ppvVar4 = ExceptionList;
  case 0x11:
    ExceptionList = ppvVar4;
    uVar6 = FUN_00414290(this);
    ExceptionList = local_c;
    return CONCAT31((int3)((uint)uVar6 >> 8),1);
  }
  if (*(char *)((int)this + 0x242) == '\0') {
    return CONCAT31(uVar7,1);
  }
  if (*(char *)((int)this + 0x244) == '\0') {
    ExceptionList = &local_c;
    *(undefined1 *)((int)this + 0x244) = 1;
    *(undefined1 *)((int)this + 0x240) = 0;
    *(undefined1 *)((int)this + 0x242) = 0;
    FUN_004137d0((int)this);
    (**(code **)(**(int **)((int)this + 0xfc8) + 0x15c))(&DAT_004c2150);
    FUN_00414a90((int)this);
    *(undefined1 *)((int)this + 0x236) = 1;
    *(undefined1 *)((int)this + 0x233) = 8;
    piVar1 = *(int **)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0x9c))();
    }
    *(undefined4 *)(*(int *)((int)this + *(char *)((int)this + 0x165) * 4 + 0xfe0) + 0x60) =
         0x6ad49f;
    FUN_00414b80(this,0xb,0x1e);
    FUN_0046b3d0(DAT_004caacc,0);
    iVar5 = FUN_0046b080(DAT_004caacc,0x6ad4a1);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

