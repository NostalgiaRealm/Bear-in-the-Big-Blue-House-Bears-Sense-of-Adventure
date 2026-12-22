/* Tibere.exe 00405020 FUN_00405020 | reconstructed */

void __thiscall FUN_00405020(void *this,int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  ushort *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a57fb;
  local_c = ExceptionList;
  if ((param_1 != 0) && (iVar2 = *(int *)((int)this + 4), param_2 < iVar2)) {
    if (param_1 < iVar2) {
      iVar2 = iVar2 - param_1;
      iVar4 = *(int *)((int)this + 8) >> 1;
      ExceptionList = &local_c;
      *(int *)((int)this + 4) = iVar2;
      if (iVar2 < iVar4) {
        puVar1 = *(undefined4 **)((int)this + 0xc);
        *(int *)((int)this + 8) = iVar4;
        puVar3 = FUN_0046f980(iVar4 * 0xc + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
        local_4 = 0;
        if (puVar3 == (ushort *)0x0) {
          puVar3 = (ushort *)0x0;
        }
        else {
          *(int *)puVar3 = iVar4;
          puVar3 = puVar3 + 2;
          FUN_004991e0(puVar3,0xc,iVar4,FUN_00476970);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar3;
        if (param_2 < 0) {
          iVar2 = 0;
          if (0 < *(int *)((int)this + 4)) {
            iVar4 = 0;
            do {
              FUN_00476b20((void *)(*(int *)((int)this + 0xc) + iVar4),iVar4 + (int)puVar1);
              iVar2 = iVar2 + 1;
              iVar4 = iVar4 + 0xc;
            } while (iVar2 < *(int *)((int)this + 4));
          }
        }
        else {
          if (0 < param_2) {
            iVar2 = 0;
            local_14 = param_2;
            do {
              FUN_00476b20((void *)(*(int *)((int)this + 0xc) + iVar2),iVar2 + (int)puVar1);
              iVar2 = iVar2 + 0xc;
              local_14 = local_14 + -1;
            } while (local_14 != 0);
          }
          if (param_2 < *(int *)((int)this + 4)) {
            iVar2 = param_2 * 0xc;
            puVar5 = puVar1 + (param_2 + param_1) * 3;
            do {
              FUN_00476b20((void *)(*(int *)((int)this + 0xc) + iVar2),(int)puVar5);
              param_2 = param_2 + 1;
              iVar2 = iVar2 + 0xc;
              puVar5 = puVar5 + 3;
            } while (param_2 < *(int *)((int)this + 4));
          }
        }
        if (puVar1 != (undefined4 *)0x0) {
          (**(code **)*puVar1)(3);
        }
      }
      else if ((-1 < param_2) && (param_2 < iVar2)) {
        iVar2 = param_2 * 0xc;
        iVar4 = (param_1 + param_2) * 0xc;
        do {
          FUN_00476b20((void *)(iVar2 + *(int *)((int)this + 0xc)),iVar4 + *(int *)((int)this + 0xc)
                      );
          param_2 = param_2 + 1;
          iVar2 = iVar2 + 0xc;
          iVar4 = iVar4 + 0xc;
        } while (param_2 < *(int *)((int)this + 4));
      }
    }
    else {
      if (*(undefined4 **)((int)this + 0xc) != (undefined4 *)0x0) {
        ExceptionList = &local_c;
        (**(code **)**(undefined4 **)((int)this + 0xc))(3);
        *(undefined4 *)((int)this + 0xc) = 0;
      }
      *(undefined4 *)((int)this + 8) = 0;
      *(undefined4 *)((int)this + 4) = 0;
    }
  }
  ExceptionList = local_c;
  return;
}

