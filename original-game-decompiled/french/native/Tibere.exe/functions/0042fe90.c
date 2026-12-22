/* Tibere.exe 0042fe90 FUN_0042fe90 | reconstructed */

void __thiscall FUN_0042fe90(void *this,char param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined **local_24;
  undefined1 auStack_20 [4];
  void *pvStack_1c;
  void *pvStack_18;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a6e38;
  local_c = ExceptionList;
  iVar2 = *(int *)((int)this + 0xa4);
  if (iVar2 < 0xe3) {
    if (iVar2 == 0xe2) {
      ExceptionList = &local_c;
      (**(code **)(*(int *)((int)this + 0xe88) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0xe88) + 8))();
      *(undefined4 *)((int)this + 0xa4) = 0xe3;
      FUN_0042c930(this,0x37a,1);
      *(undefined1 *)((int)this + 0x8b) = 0;
      *(undefined1 *)((int)this + 0x8c) = 0;
      *(undefined1 *)((int)this + 0x8d) = 0;
      *(undefined1 *)((int)this + 0x8e) = 0;
      (**(code **)(**(int **)((int)this + 0xe10) + 0xa0))();
      if (*(int **)((int)this + 0xe50) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
      }
      if (*(int **)((int)this + 0xe54) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe54) + 0xa0))();
      }
      if (*(int **)((int)this + 0xe58) != (int *)0x0) {
        (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
      }
      iVar2 = (int)param_1;
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xec));
      }
      *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x158))
                  (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xec),*(undefined4 *)((int)this + 4),
                   iVar2 + 0x25);
        ExceptionList = pvStack_18;
        return;
      }
    }
    else {
      switch(iVar2) {
      case 0xd6:
        iVar2 = (int)param_1;
        ExceptionList = &local_c;
        *(undefined4 *)((int)this + 0xa4) = 0xd7;
        *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
        if (*(int **)((int)this + 0xe50) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
        }
        if (*(int **)((int)this + 0xe54) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe54) + 0xa0))();
        }
        if (*(int **)((int)this + 0xe58) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
        }
        *(undefined1 *)((int)this + 0x8d) = 0;
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf8));
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x9c))();
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x158))
                    (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf8),*(undefined4 *)((int)this + 4)
                     ,iVar2 + 0x25);
        }
        (**(code **)(*(int *)((int)this + 0xe88) + 0xe8))();
        (**(code **)(*(int *)((int)this + 0xe88) + 8))();
        uVar5 = *(undefined4 *)((int)this + 4);
        iVar2 = *(int *)((int)this + 0xe88);
        uVar4 = 3000;
LAB_0042ffc7:
        (**(code **)(iVar2 + 0xf0))(uVar4,0,uVar5,0);
        (**(code **)(*(int *)((int)this + 0xe88) + 0xe4))();
        ExceptionList = pvStack_1c;
        return;
      case 0xd7:
        ExceptionList = &local_c;
        *(undefined4 *)((int)this + 0xa4) = 0xd8;
        FUN_00430640(this);
        FUN_0042c930(this,0x349,0);
        iVar2 = (int)param_1;
        *(undefined4 *)((int)this + 0x9c) = 0;
        *(undefined1 *)((int)this + 0x91) = 0;
        *(undefined1 *)((int)this + 0x90) = 0;
        *(undefined1 *)((int)this + 0x92) = 0;
        *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
        if (*(int **)((int)this + 0xe50) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe50) + 0xa0))();
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe28);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xa0))();
        }
        if (*(int **)((int)this + 0xe58) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe58) + 0xa0))();
        }
        *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xe4));
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x9c))();
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xfc))(s_path_1_004c4aa0);
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x25,0);
          ExceptionList = pvStack_18;
          return;
        }
        break;
      case 0xd8:
        ExceptionList = &local_c;
        *(undefined4 *)((int)this + 0xa4) = 0xd9;
        FUN_0042c930(this,0x34c,0);
        *(undefined1 *)((int)this + 0x91) = 0;
        *(undefined1 *)((int)this + 0x90) = 0;
        *(undefined1 *)((int)this + 0x92) = 0;
        *(undefined1 *)(param_1 + 0x90 + (int)this) = 1;
        ExceptionList = local_c;
        return;
      case 0xd9:
        ExceptionList = &local_c;
        *(undefined4 *)((int)this + 0xa4) = 0xda;
        FUN_0042c930(this,0x370,1);
        ExceptionList = local_c;
        return;
      case 0xde:
      case 0xdf:
      case 0xe0:
        ExceptionList = &local_c;
        FUN_0042dba0(this,'\x01');
        FUN_0042dbe0(this,'\x01');
        iVar2 = (int)param_1;
        *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
        *(undefined4 *)((int)this + 0x9c) = 0;
        *(undefined1 *)((int)this + 0x93) = 0;
        if (*(int **)((int)this + 0xe5c) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe5c) + 0xa0))();
        }
        if (*(int **)((int)this + 0xe60) != (int *)0x0) {
          (**(code **)(**(int **)((int)this + 0xe60) + 0xa0))();
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xe8));
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0xfc))(s_path_1_004c4aa0);
        }
        piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
        if (piVar1 != (int *)0x0) {
          (**(code **)(*piVar1 + 0x160))(*(undefined4 *)((int)this + 4),iVar2 + 0x25,0);
        }
        FUN_00430640(this);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else if (iVar2 < 0xeb) {
    if (iVar2 == 0xea) {
      ExceptionList = &local_c;
      FUN_00430640(this);
      iVar2 = (int)param_1;
      *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf4));
      }
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x158))
                  (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf4),*(undefined4 *)((int)this + 4),
                   iVar2 + 0x25);
        ExceptionList = pvStack_18;
        return;
      }
    }
    else if ((0xe6 < iVar2) && (iVar2 < 0xea)) {
      ExceptionList = &local_c;
      FUN_0042dba0(this,'\x01');
      FUN_0042dbe0(this,'\x01');
      FUN_00430640(this);
      iVar2 = (int)param_1;
      *(undefined1 *)(iVar2 + 0x90 + (int)this) = 1;
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x154))(*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf0));
      }
      piVar1 = *(int **)((int)this + iVar2 * 4 + 0xe34);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 0x158))
                  (*(undefined4 *)((int)this + iVar2 * 0x54 + 0xf0),*(undefined4 *)((int)this + 4),
                   iVar2 + 0x25);
        ExceptionList = pvStack_18;
        return;
      }
    }
  }
  else if (iVar2 == 999) {
    iVar3 = (int)param_1;
    local_4 = 0;
    ExceptionList = &local_c;
    iVar2 = (**(code **)(**(int **)((int)this + iVar3 * 4 + 0xe28) + 0x7c))(&local_24);
    if (*(int *)(iVar2 + 8) < 0x1e0) {
      (**(code **)(**(int **)((int)this + iVar3 * 4 + 0xe28) + 0x78))(&stack0xffffffcc);
      (**(code **)(**(int **)((int)this + iVar3 * 4 + 0xe34) + 0x7c))(auStack_20);
      local_24 = &PTR_FUN_004ab4e0;
      (**(code **)(**(int **)((int)this + iVar3 * 4 + 0xe34) + 0x78))(&stack0xffffffc4);
      (**(code **)(*(int *)((int)this + 0xe88) + 0xe8))();
      (**(code **)(*(int *)((int)this + 0xe88) + 8))();
      uVar5 = *(undefined4 *)((int)this + 4);
      iVar2 = *(int *)((int)this + 0xe88);
      *(int *)((int)this + 0x9c) = *(int *)((int)this + 0x9c) + 1;
      uVar4 = 1;
      goto LAB_0042ffc7;
    }
    *(undefined4 *)((int)this + 0xa4) = 1000;
    FUN_0042c930(this,0x385,1);
    if (*(int **)((int)this + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe10) + 0x154))(s_MiniGlobe_004c4aa8);
    }
    if (*(int **)((int)this + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe10) + 0x9c))();
    }
    (**(code **)(**(int **)((int)this + 0xe80) + 0x130))(1);
    *(undefined1 *)((int)this + 0x8e) = 1;
    if (*(int **)((int)this + 0xe10) != (int *)0x0) {
      (**(code **)(**(int **)((int)this + 0xe10) + 0x158))
                (s_MiniGlobe_004c4aa8,*(undefined4 *)((int)this + 4),0x24);
    }
    if (*(void **)((int)this + 0xe10) != (void *)0x0) {
      FUN_0045f100(*(void **)((int)this + 0xe10),*(undefined4 *)((int)this + 4),0x50);
    }
  }
  ExceptionList = local_c;
  return;
}

