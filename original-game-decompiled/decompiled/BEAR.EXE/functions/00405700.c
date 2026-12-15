/* BEAR.EXE 00405700 FUN_00405700 | reconstructed */

void __thiscall FUN_00405700(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *unaff_FS_OFFSET;
  int local_14;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_c = *unaff_FS_OFFSET;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ab4eb;
  *unaff_FS_OFFSET = &local_c;
  if ((param_1 != 0) && (iVar2 = *(int *)((int)this + 4), param_2 < iVar2)) {
    if (param_1 < iVar2) {
      iVar2 = iVar2 - param_1;
      iVar5 = *(int *)((int)this + 8) >> 1;
      *(int *)((int)this + 4) = iVar2;
      if (iVar2 < iVar5) {
        puVar1 = *(undefined4 **)((int)this + 0xc);
        *(int *)((int)this + 8) = iVar5;
        puVar3 = FUN_00473000(iVar5 * 0xc + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        local_4 = 0;
        if (puVar3 == (ushort *)0x0) {
          puVar3 = (ushort *)0x0;
        }
        else {
          *(int *)puVar3 = iVar5;
          puVar3 = puVar3 + 2;
          FUN_0049d440(puVar3,0xc,iVar5,FUN_0047a110);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar3;
        if (param_2 < 0) {
          iVar2 = 0;
          if (0 < *(int *)((int)this + 4)) {
            iVar5 = 0;
            do {
              FUN_0047a310((void *)(*(int *)((int)this + 0xc) + iVar5),(int)puVar1 + iVar5);
              iVar2 = iVar2 + 1;
              iVar5 = iVar5 + 0xc;
            } while (iVar2 < *(int *)((int)this + 4));
          }
        }
        else {
          if (0 < param_2) {
            iVar2 = 0;
            local_14 = param_2;
            do {
              FUN_0047a310((void *)(*(int *)((int)this + 0xc) + iVar2),(int)puVar1 + iVar2);
              iVar2 = iVar2 + 0xc;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          if (param_2 < *(int *)((int)this + 4)) {
            iVar2 = param_2 * 0xc;
            puVar4 = puVar1 + (param_2 + param_1) * 3;
            do {
              FUN_0047a310((void *)(*(int *)((int)this + 0xc) + iVar2),(int)puVar4);
              param_2 = param_2 + 1;
              iVar2 = iVar2 + 0xc;
              puVar4 = puVar4 + 3;
            } while (param_2 < *(int *)((int)this + 4));
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < param_2) && (param_2 < iVar2)) {
        iVar5 = param_2 * 0xc;
        iVar2 = (param_1 + param_2) * 0xc;
        do {
          FUN_0047a310((void *)(iVar5 + *(int *)((int)this + 0xc)),iVar2 + *(int *)((int)this + 0xc)
                      );
          param_2 = param_2 + 1;
          iVar5 = iVar5 + 0xc;
          iVar2 = iVar2 + 0xc;
        } while (param_2 < *(int *)((int)this + 4));
      }
    }
    else {
      if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0xc))(3);
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

