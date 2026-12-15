/* BEAR.EXE 00415190 FUN_00415190 | reconstructed */

undefined4 __thiscall FUN_00415190(void *this,int param_1)

{
  char cVar1;
  uint in_EAX;
  int iVar2;
  int iVar3;
  undefined3 uVar6;
  uint uVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_1 + 0x14) < 0) || (*(int *)(param_1 + 0x18) < 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar2 = (**(code **)(*(int *)this + 0xdc))(param_1);
  if ((char)iVar2 != '\0') goto LAB_004154d9;
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < 0xd2) {
    iVar3 = iVar2;
    if (*(char *)((int)this + 0x232) != '\0') {
      *(undefined1 *)((int)this + 0x232) = 0;
      if (*(char *)((int)this + 0x235) != '\0') goto LAB_004152b4;
      iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0xfc))(s_sniffleft_004c7154);
      if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                          (*(undefined4 *)((int)this + 4),0x17,0);
      }
      goto LAB_004152bb;
    }
  }
  else {
    cVar1 = *(char *)((int)this + 0x232);
    iVar3 = CONCAT31((int3)((uint)iVar2 >> 8),cVar1);
    if (iVar2 < 0x1af) {
      if (cVar1 != '\x01') {
        *(undefined1 *)((int)this + 0x232) = 1;
        if (*(char *)((int)this + 0x235) != '\0') goto LAB_004152b4;
        iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0xfc))(s_sniffcenter_004c713c);
        if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
          iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                            (*(undefined4 *)((int)this + 4),0x16,0);
        }
        goto LAB_004152bb;
      }
    }
    else if (cVar1 != '\x02') {
      *(undefined1 *)((int)this + 0x232) = 2;
      if (*(char *)((int)this + 0x235) == '\0') {
        iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0xfc))(s_sniffright_004c7148);
        if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
          iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                            (*(undefined4 *)((int)this + 4),0x18,0);
        }
      }
      else {
LAB_004152b4:
        iVar3 = FUN_00415c10((int)this);
      }
LAB_004152bb:
      *(undefined1 *)((int)this + 0x23a) = 0;
    }
  }
  uVar6 = (undefined3)((uint)iVar3 >> 8);
  if (*(char *)((int)this + 0x244) != '\0') {
    return CONCAT31(uVar6,1);
  }
  if ((*(int *)(param_1 + 0x14) < 0x46) && (*(int *)(param_1 + 0x18) < 0x3c)) {
    *(undefined1 *)((int)this + 0x241) = 1;
    *(undefined1 *)((int)this + 0x233) = 0xff;
    return CONCAT31(uVar6,1);
  }
  *(undefined1 *)((int)this + 0x241) = 0;
  iVar2 = *(int *)(param_1 + 0x18);
  *(undefined1 *)((int)this + 0x237) = 1;
  if (iVar2 < 0x12d) {
    iVar2 = *(int *)(param_1 + 0x14);
    if (iVar2 < 0xd2) {
      if (*(char *)((int)this + 0x233) == '\0') goto LAB_004154d9;
      *(undefined1 *)((int)this + 0x233) = 0;
      uVar4 = FUN_00414a00(this,'\0');
      iVar2 = CONCAT31((int3)(uVar4 >> 8),*(char *)((int)this + 0x23a));
      if (-1 < (char)uVar4) {
        if ((*(char *)((int)this + 0x23a) == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
          uVar5 = FUN_0046f580(DAT_004cfa48,0x6ad49b);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_004154d9;
      }
      goto LAB_0041541d;
    }
    if (0x1ae < iVar2) {
      if (*(char *)((int)this + 0x233) == '\x02') goto LAB_004154d9;
      *(undefined1 *)((int)this + 0x233) = 2;
      uVar4 = FUN_00414a00(this,'\x02');
      iVar2 = CONCAT31((int3)(uVar4 >> 8),*(char *)((int)this + 0x23a));
      if (-1 < (char)uVar4) {
        if ((*(char *)((int)this + 0x23a) == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
          uVar5 = FUN_0046f580(DAT_004cfa48,0x6ad49c);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_004154d9;
      }
      goto LAB_0041541d;
    }
    iVar2 = (int)*(char *)((int)this + 0x165);
    if (((*(int *)(*(int *)((int)this + iVar2 * 4 + 0xfe0) + 0x1c) != 0) ||
        (iVar2 = *(int *)(param_1 + 0x18), iVar2 < 0xa1)) || (0x13f < iVar2)) {
      if (*(char *)((int)this + 0x233) == '\x01') goto LAB_004154d9;
      *(undefined1 *)((int)this + 0x233) = 1;
      uVar4 = FUN_00414a00(this,'\x01');
      cVar1 = *(char *)((int)this + 0x23a);
      iVar2 = CONCAT31((int3)(uVar4 >> 8),cVar1);
      if (-1 < (char)uVar4) {
        if ((cVar1 == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
          uVar5 = FUN_0046f580(DAT_004cfa48,0x6ad49a);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_004154d9;
      }
      if (cVar1 != '\0') goto LAB_004154d9;
      cVar1 = *(char *)((int)this + 0x241);
      goto joined_r0x004154c7;
    }
    if ((*(char *)((int)this + 0x23a) != '\0') ||
       (iVar2 = CONCAT31((int3)((uint)iVar2 >> 8),0xff), *(char *)((int)this + 0x233) == -1))
    goto LAB_004154d9;
    *(undefined1 *)((int)this + 0x233) = 0xff;
  }
  else {
    iVar2 = 0;
    if (*(char *)((int)this + 0x233) == '\x04') goto LAB_004154d9;
    *(undefined1 *)((int)this + 0x233) = 4;
    uVar4 = FUN_00414a00(this,'\x04');
    iVar2 = CONCAT31((int3)(uVar4 >> 8),*(char *)((int)this + 0x23a));
    if (-1 < (char)uVar4) {
      if ((*(char *)((int)this + 0x23a) == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
        uVar5 = FUN_0046f580(DAT_004cfa48,0x6ad499);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      goto LAB_004154d9;
    }
LAB_0041541d:
    if ((char)iVar2 != '\0') goto LAB_004154d9;
    cVar1 = *(char *)((int)this + 0x241);
joined_r0x004154c7:
    if (cVar1 != '\0') goto LAB_004154d9;
  }
  iVar2 = FUN_0046f580(DAT_004cfa48,0x6ad4a1);
LAB_004154d9:
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

