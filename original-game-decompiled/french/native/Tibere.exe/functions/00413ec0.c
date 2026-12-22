/* Tibere.exe 00413ec0 FUN_00413ec0 | reconstructed */

undefined4 __thiscall FUN_00413ec0(void *this,int param_1)

{
  char cVar1;
  int iVar2;
  uint in_EAX;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  
  if ((*(int *)(param_1 + 0x14) < 0) || (*(int *)(param_1 + 0x18) < 0)) {
    return in_EAX & 0xffffff00;
  }
  iVar3 = (**(code **)(*(int *)this + 0xdc))(param_1);
  if ((char)iVar3 != '\0') goto LAB_00414205;
  iVar2 = *(int *)(param_1 + 0x14);
  if (iVar2 < 0xd2) {
    iVar3 = iVar2;
    if (*(char *)((int)this + 0x232) != '\0') {
      *(undefined1 *)((int)this + 0x232) = 0;
      if (*(char *)((int)this + 0x235) != '\0') goto LAB_00413fe4;
      iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0xfc))(s_sniffleft_004c2144);
      if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
        iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                          (*(undefined4 *)((int)this + 4),0x17,0);
      }
      goto LAB_00413feb;
    }
  }
  else {
    cVar1 = *(char *)((int)this + 0x232);
    iVar3 = CONCAT31((int3)((uint)iVar2 >> 8),cVar1);
    if (iVar2 < 0x1af) {
      if (cVar1 != '\x01') {
        *(undefined1 *)((int)this + 0x232) = 1;
        if (*(char *)((int)this + 0x235) != '\0') goto LAB_00413fe4;
        iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0xfc))(s_sniffcenter_004c212c);
        if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
          iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                            (*(undefined4 *)((int)this + 4),0x16,0);
        }
        goto LAB_00413feb;
      }
    }
    else if (cVar1 != '\x02') {
      *(undefined1 *)((int)this + 0x232) = 2;
      if (*(char *)((int)this + 0x235) == '\0') {
        iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0xfc))(s_sniffright_004c2138);
        if (*(int **)((int)this + 0xfcc) != (int *)0x0) {
          iVar3 = (**(code **)(**(int **)((int)this + 0xfcc) + 0x160))
                            (*(undefined4 *)((int)this + 4),0x18,0);
        }
      }
      else {
LAB_00413fe4:
        iVar3 = FUN_00414ab0((int)this);
      }
LAB_00413feb:
      *(undefined1 *)((int)this + 0x23a) = 0;
    }
  }
  if (*(char *)((int)this + 0x244) != '\0') goto LAB_00414205;
  if ((*(int *)(param_1 + 0x14) < 0x46) && (*(int *)(param_1 + 0x18) < 0x3c)) {
    *(undefined1 *)((int)this + 0x241) = 1;
    *(undefined1 *)((int)this + 0x233) = 0xff;
    return CONCAT31((int3)((uint)iVar3 >> 8),1);
  }
  *(undefined1 *)((int)this + 0x241) = 0;
  iVar3 = *(int *)(param_1 + 0x18);
  *(undefined1 *)((int)this + 0x237) = 1;
  if (iVar3 < 0x12d) {
    iVar3 = *(int *)(param_1 + 0x14);
    if (iVar3 < 0xd2) {
      if (*(char *)((int)this + 0x233) == '\0') goto LAB_00414205;
      *(undefined1 *)((int)this + 0x233) = 0;
      uVar4 = FUN_00413740(this,'\0');
      iVar3 = CONCAT31((int3)(uVar4 >> 8),*(char *)((int)this + 0x23a));
      if (-1 < (char)uVar4) {
        if ((*(char *)((int)this + 0x23a) == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
          uVar5 = FUN_0046b080(DAT_004caacc,0x6ad49b);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_00414205;
      }
      goto LAB_00414149;
    }
    if (0x1ae < iVar3) {
      if (*(char *)((int)this + 0x233) == '\x02') goto LAB_00414205;
      *(undefined1 *)((int)this + 0x233) = 2;
      uVar4 = FUN_00413740(this,'\x02');
      iVar3 = CONCAT31((int3)(uVar4 >> 8),*(char *)((int)this + 0x23a));
      if (-1 < (char)uVar4) {
        if ((*(char *)((int)this + 0x23a) == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
          uVar5 = FUN_0046b080(DAT_004caacc,0x6ad49c);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_00414205;
      }
      goto LAB_00414149;
    }
    iVar3 = (int)*(char *)((int)this + 0x165);
    if (((*(int *)(*(int *)((int)this + iVar3 * 4 + 0xfe0) + 0x1c) != 0) ||
        (iVar3 = *(int *)(param_1 + 0x18), iVar3 < 0xa1)) || (0x13f < iVar3)) {
      if (*(char *)((int)this + 0x233) == '\x01') goto LAB_00414205;
      *(undefined1 *)((int)this + 0x233) = 1;
      uVar4 = FUN_00413740(this,'\x01');
      cVar1 = *(char *)((int)this + 0x23a);
      iVar3 = CONCAT31((int3)(uVar4 >> 8),cVar1);
      if (-1 < (char)uVar4) {
        if ((cVar1 == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
          uVar5 = FUN_0046b080(DAT_004caacc,0x6ad49a);
          return CONCAT31((int3)((uint)uVar5 >> 8),1);
        }
        goto LAB_00414205;
      }
      if (cVar1 != '\0') goto LAB_00414205;
      cVar1 = *(char *)((int)this + 0x241);
      goto joined_r0x004141f3;
    }
    if ((*(char *)((int)this + 0x23a) != '\0') ||
       (iVar3 = CONCAT31((int3)((uint)iVar3 >> 8),0xff), *(char *)((int)this + 0x233) == -1))
    goto LAB_00414205;
    *(undefined1 *)((int)this + 0x233) = 0xff;
  }
  else {
    iVar3 = 0;
    if (*(char *)((int)this + 0x233) == '\x04') goto LAB_00414205;
    *(undefined1 *)((int)this + 0x233) = 4;
    uVar4 = FUN_00413740(this,'\x04');
    iVar3 = CONCAT31((int3)(uVar4 >> 8),*(char *)((int)this + 0x23a));
    if (-1 < (char)uVar4) {
      if ((*(char *)((int)this + 0x23a) == '\0') && (*(char *)((int)this + 0x241) == '\0')) {
        uVar5 = FUN_0046b080(DAT_004caacc,0x6ad499);
        return CONCAT31((int3)((uint)uVar5 >> 8),1);
      }
      goto LAB_00414205;
    }
LAB_00414149:
    if ((char)iVar3 != '\0') goto LAB_00414205;
    cVar1 = *(char *)((int)this + 0x241);
joined_r0x004141f3:
    if (cVar1 != '\0') goto LAB_00414205;
  }
  iVar3 = FUN_0046b080(DAT_004caacc,0x6ad4a1);
LAB_00414205:
  return CONCAT31((int3)((uint)iVar3 >> 8),1);
}

