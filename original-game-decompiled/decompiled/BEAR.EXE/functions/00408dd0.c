/* BEAR.EXE 00408dd0 FUN_00408dd0 | reconstructed */

undefined4 __thiscall FUN_00408dd0(void *this,int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004ab718;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 0;
  switch(param_1[4] + -1) {
  case 0:
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_WrongPanCookieSheet_004c5e90,0,0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 1:
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_WrongPanMuffinTin_004c5e7c,0,0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 2:
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_WrongPanCakePan_004c5e6c,0,0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 3:
    uVar3 = (**(code **)(**(int **)((int)this + 0x98) + 0x158))();
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 4:
    (**(code **)(**(int **)((int)this + 0xa0) + 0x134))();
    (**(code **)(**(int **)((int)this + 0x9c) + 0x134))();
    (**(code **)(**(int **)((int)this + 0xa4) + 0x134))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))(s_Right_004c5e50,0,0);
    (**(code **)(**(int **)((int)this + 0x98) + 0x158))(s_RightPan_004c5e44,0,0);
    (**(code **)(**(int **)((int)this + 0x90) + 0x154))(s_OnCounter_004c5e38);
    uVar3 = FUN_00462ac0(*(void **)((int)this + 0x94),*(undefined4 *)((int)this + 4),6);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 5:
    (**(code **)(**(int **)((int)this + 0x94) + 0x154))();
    (**(code **)(**(int **)((int)this + 0x94) + 0x134))();
    iVar2 = *(int *)this;
    FUN_00462a90(*(void **)((int)this + 0xac),s_OnCursor_004c5e18);
    (**(code **)(iVar2 + 0x150))();
    iVar2 = **(int **)((int)this + 0xb0);
    *(undefined1 *)((int)this + 0xed) = 1;
    (**(code **)(iVar2 + 0x158))(s_Cursor_004c5e10,0,0);
    FUN_00462ac0(*(void **)((int)this + 0x90),*(undefined4 *)((int)this + 4),7);
    uVar3 = (**(code **)(**(int **)((int)this + 0x90) + 0x130))(1);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 6:
    iVar2 = CONCAT31((int3)((uint)(param_1[4] + -1) >> 8),*(char *)((int)this + 0xed));
    if ((*(char *)((int)this + 0xed) != '\0') &&
       (iVar2 = (**(code **)(*param_1 + 0x1c))(), (char)iVar2 != '\0')) {
      iVar2 = *(int *)((int)this + 0xe4);
      param_1 = (int *)0x0;
      if (0 < iVar2) {
        puVar4 = (undefined4 *)((int)this + 0xcc);
        do {
          if ((*(int *)(puVar4[-6] + 0x1c) < 0) &&
             (cVar1 = (**(code **)(*(int *)*puVar4 + 0x30))(), cVar1 != '\0')) {
            uVar3 = FUN_00408d20(this,*(int **)((int)this + (int)param_1 * 4 + 0xb4));
            uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
            goto LAB_0040918a;
          }
          param_1 = (int *)((int)param_1 + 1);
          puVar4 = puVar4 + 1;
        } while ((int)param_1 < *(int *)((int)this + 0xe4));
        uVar3 = CONCAT31((int3)((uint)param_1 >> 8),1);
        break;
      }
    }
    goto LAB_0040917e;
  case 7:
    uVar3 = FUN_00474c80(s_OvenScreen_004c5db0);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  default:
    uVar3 = FUN_00476b50(this,param_1);
    break;
  case 9:
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = FUN_00462ac0(*(void **)((int)this + 0x98),*(undefined4 *)((int)this + 4),0xb);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 10:
    (**(code **)(*(int *)this + 0x144))();
    (**(code **)(**(int **)((int)this + 0x98) + 0xa0))();
    uVar3 = FUN_00407350(DAT_004cf694,*(byte **)((int)this + 0x88),*(undefined4 *)((int)this + 4),
                         0xc);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 0xb:
    (**(code **)(**(int **)((int)this + 0xa8) + 0x9c))();
    (**(code **)(**(int **)((int)this + 0xb0) + 0x158))();
    uVar3 = (**(code **)(**(int **)((int)this + 0xa8) + 0x158))
                      (s_Thanks_004c5df8,*(undefined4 *)((int)this + 4),0xd);
    uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
    break;
  case 0xc:
    (**(code **)(**(int **)((int)this + 0xa8) + 0xa0))();
    iVar2 = FUN_00403f50(DAT_004cf698);
    if (iVar2 == 3) {
      uVar3 = FUN_00474c80(s_KitchenMidScreen_004c555c);
      uVar3 = CONCAT31((int3)((uint)uVar3 >> 8),1);
      break;
    }
    iVar2 = FUN_00474c80(s_KitchenScreen_004c53c8);
LAB_0040917e:
    uVar3 = CONCAT31((int3)((uint)iVar2 >> 8),1);
  }
LAB_0040918a:
  *unaff_FS_OFFSET = local_c;
  return uVar3;
}

