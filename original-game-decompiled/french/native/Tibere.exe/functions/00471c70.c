/* Tibere.exe 00471c70 FUN_00471c70 | reconstructed */

void __thiscall FUN_00471c70(void *this,int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  int iVar5;
  ushort *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_40;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a8deb;
  local_c = ExceptionList;
  if (param_1 != 0) {
    ExceptionList = &local_c;
    iVar2 = FUN_00471a30(this,param_1);
    if ((-1 < iVar2) && (iVar2 < *(int *)((int)this + 0x74))) {
      iVar3 = *(int *)((int)this + 0x74);
      if (iVar2 < iVar3) {
        if (iVar3 < 2) {
          FUN_00463380((int)this + 0x70);
        }
        else {
          iVar3 = iVar3 + -1;
          iVar5 = *(int *)((int)this + 0x78) >> 1;
          *(int *)((int)this + 0x74) = iVar3;
          if (iVar3 < iVar5) {
            puVar1 = *(undefined4 **)((int)this + 0x7c);
            puVar6 = (ushort *)0x0;
            *(int *)((int)this + 0x78) = iVar5;
            puVar4 = FUN_0046f980(iVar5 * 0x14 + 4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                                  0x2b3,0);
            local_4 = 0;
            if (puVar4 != (ushort *)0x0) {
              puVar6 = puVar4 + 2;
              *(int *)puVar4 = iVar5;
              uStack_40 = 0x471d32;
              FUN_004991e0(puVar6,0x14,iVar5,FUN_00471e20);
            }
            local_4 = 0xffffffff;
            *(ushort **)((int)this + 0x7c) = puVar6;
            if (0 < iVar2) {
              iVar5 = 0;
              iVar3 = iVar2;
              do {
                FUN_00475000((void *)(*(int *)((int)this + 0x7c) + iVar5),iVar5 + (int)puVar1);
                iVar5 = iVar5 + 0x14;
                iVar3 = iVar3 + -1;
              } while (iVar3 != 0);
            }
            if (iVar2 < *(int *)((int)this + 0x74)) {
              iVar3 = iVar2 * 0x14;
              puVar7 = puVar1 + iVar2 * 5 + 5;
              do {
                FUN_00475000((void *)(*(int *)((int)this + 0x7c) + iVar3),(int)puVar7);
                iVar2 = iVar2 + 1;
                iVar3 = iVar3 + 0x14;
                puVar7 = puVar7 + 5;
              } while (iVar2 < *(int *)((int)this + 0x74));
            }
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)();
            }
          }
          else if (iVar2 < iVar3) {
            iVar3 = iVar2 * 0x14;
            do {
              FUN_00475000((void *)(iVar3 + *(int *)((int)this + 0x7c)),
                           iVar3 + 0x14 + *(int *)((int)this + 0x7c));
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + 0x14;
            } while (iVar2 < *(int *)((int)this + 0x74));
          }
        }
      }
    }
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      FUN_00471880(this,param_2,'\x01');
      FUN_00471e80(&uStack_40,param_2,*(undefined4 *)(param_1 + 4));
      FUN_00474b80((void *)((int)this + 0x70));
    }
  }
  ExceptionList = local_c;
  return;
}

