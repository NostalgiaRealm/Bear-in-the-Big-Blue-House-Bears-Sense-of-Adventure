/* BEAR.EXE 0041c6e0 FUN_0041c6e0 | reconstructed */

undefined4 __fastcall FUN_0041c6e0(int *param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = param_1[0x4b3];
  if (*(short *)(iVar2 + 0xbc) != 0) {
    do {
      iVar2 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
      cVar1 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),iVar2 + -1);
      if (cVar1 == ' ') {
        iVar2 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
        FUN_0047a020((void *)(param_1[0x4b3] + 0xb4),iVar2 + -1);
        (**(code **)(*(int *)param_1[0x4b3] + 0xa8))();
      }
      iVar2 = FUN_00484d50(*(short **)(param_1[0x4b3] + 0x44));
      cVar1 = FUN_0047a390((void *)(param_1[0x4b3] + 0xb4),iVar2 + -1);
    } while (cVar1 == ' ');
    iVar2 = param_1[0x2a];
    if (iVar2 == 1) {
      iVar2 = 0;
      if ((char)param_1[0x2b] == '\0') {
        iVar2 = FUN_0041c090((int)param_1);
        if (iVar2 < 0) {
          FUN_004077d0(DAT_004cf694);
          FUN_0041bb40(param_1);
          if ((int *)param_1[0x4a2] != (int *)0x0) {
            (**(code **)(*(int *)param_1[0x4a2] + 0x158))(s_VOage_004c7a10,param_1[1],0xb);
          }
          uVar3 = FUN_0041b980(param_1,3);
          return CONCAT31((int3)((uint)uVar3 >> 8),1);
        }
        if (param_1[0x26] < 7) {
          switch(iVar2) {
          case 0:
            iVar2 = param_1[0x4b4];
            break;
          case 1:
            iVar2 = param_1[0x4b5];
            break;
          case 2:
            iVar2 = param_1[0x4b6];
            break;
          case 3:
            iVar2 = param_1[0x4b7];
            break;
          case 4:
            iVar2 = param_1[0x4b8];
            break;
          case 5:
            iVar2 = param_1[0x4b9];
            break;
          default:
            goto switchD_0041c804_default;
          }
          FUN_0041bbd0(param_1,iVar2);
        }
        else {
          param_1[0x27] = iVar2;
          FUN_0041d410(param_1);
          FUN_0041bbd0(param_1,param_1[0x4b4]);
          iVar2 = param_1[0x27];
          while (param_1[0x26] + -6 <= iVar2) {
            iVar2 = param_1[0x27] + -1;
            param_1[0x27] = iVar2;
          }
          FUN_0041d410(param_1);
        }
switchD_0041c804_default:
        *(undefined1 *)(param_1 + 0x2b) = 1;
        uVar3 = FUN_0041b980(param_1,5);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if ((char)param_1[0x2b] == '\x01') {
        uVar3 = FUN_0041b980(param_1,5);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
    }
    else {
      if (iVar2 == 3) {
        uVar3 = FUN_0041b980(param_1,4);
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (iVar2 == 4) {
        if ((int *)param_1[0x4a2] != (int *)0x0) {
          (**(code **)(*(int *)param_1[0x4a2] + 0x158))(s_VOclick_004c7a08,param_1[1],0xc);
        }
        uVar3 = FUN_0041b980(param_1,5);
        *(undefined1 *)(param_1 + 0x2b) = 1;
        return CONCAT31((int3)((uint)uVar3 >> 8),1);
      }
      if (iVar2 == 5) {
        *(undefined1 *)((int)param_1 + 0xa5) = 1;
        *(undefined1 *)((int)param_1 + 0xa1) = 0;
        iVar2 = (**(code **)(*(int *)param_1[0x4a2] + 0x110))();
        if ((int *)param_1[0x4a3] != (int *)0x0) {
          iVar2 = (**(code **)(*(int *)param_1[0x4a3] + 0x158))
                            (s_EnterPress_004c79fc,param_1[1],0xe);
        }
      }
    }
  }
  return CONCAT31((int3)((uint)iVar2 >> 8),1);
}

