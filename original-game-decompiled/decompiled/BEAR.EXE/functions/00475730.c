/* BEAR.EXE 00475730 FUN_00475730 | reconstructed */

void __thiscall FUN_00475730(void *this,int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  ushort *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_44;
  int local_18;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004aeccb;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  if (param_1 != 0) {
    iVar2 = FUN_004754f0(this,param_1);
    if ((-1 < iVar2) && (iVar2 < *(int *)((int)this + 0x74))) {
      iVar3 = *(int *)((int)this + 0x74);
      if (iVar2 < iVar3) {
        if (iVar3 < 2) {
          FUN_00465540((int)this + 0x70);
        }
        else {
          iVar3 = iVar3 + -1;
          iVar6 = *(int *)((int)this + 0x78) >> 1;
          *(int *)((int)this + 0x74) = iVar3;
          if (iVar3 < iVar6) {
            puVar1 = *(undefined4 **)((int)this + 0x7c);
            *(int *)((int)this + 0x78) = iVar6;
            puVar4 = FUN_00473000(iVar6 * 0x14 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0
                                 );
            local_4 = 0;
            if (puVar4 == (ushort *)0x0) {
              puVar4 = (ushort *)0x0;
            }
            else {
              *(int *)puVar4 = iVar6;
              puVar4 = puVar4 + 2;
              uStack_44 = 0x4757f9;
              FUN_0049d440(puVar4,0x14,iVar6,FUN_004758f0);
            }
            local_4 = 0xffffffff;
            *(ushort **)((int)this + 0x7c) = puVar4;
            if (0 < iVar2) {
              iVar3 = 0;
              local_18 = iVar2;
              do {
                FUN_00475bb0((void *)(iVar3 + *(int *)((int)this + 0x7c)),(int)puVar1 + iVar3);
                iVar3 = iVar3 + 0x14;
                local_18 = local_18 + -1;
              } while (local_18 != 0);
            }
            if (iVar2 < *(int *)((int)this + 0x74)) {
              iVar3 = iVar2 * 0x14;
              puVar5 = puVar1 + (iVar2 + 1) * 5;
              do {
                FUN_00475bb0((void *)(iVar3 + *(int *)((int)this + 0x7c)),(int)puVar5);
                iVar2 = iVar2 + 1;
                iVar3 = iVar3 + 0x14;
                puVar5 = puVar5 + 5;
              } while (iVar2 < *(int *)((int)this + 0x74));
            }
            if (puVar1 != (undefined4 *)0x0) {
              (**(code **)*puVar1)();
            }
          }
          else if (iVar2 < iVar3) {
            iVar3 = iVar2 * 0x14;
            do {
              FUN_00475bb0((void *)(iVar3 + *(int *)((int)this + 0x7c)),
                           iVar3 + 0x14 + *(int *)((int)this + 0x7c));
              iVar2 = iVar2 + 1;
              iVar3 = iVar3 + 0x14;
            } while (iVar2 < *(int *)((int)this + 0x74));
          }
        }
      }
    }
    if ((param_2 != (char *)0x0) && (*param_2 != '\0')) {
      FUN_00475390(this,param_2,'\x01');
      FUN_00475950(&uStack_44,param_2,*(undefined4 *)(param_1 + 4));
      FUN_004759c0((void *)((int)this + 0x70));
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

