/* BEAR.EXE 00484f40 FUN_00484f40 | reconstructed */

void __thiscall FUN_00484f40(void *this,int param_1)

{
  int iVar1;
  int iVar2;
  ushort *puVar3;
  undefined2 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  ushort *puVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004afda6;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  puVar7 = (ushort *)0x0;
  if (param_1 != 0) {
    iVar1 = *(int *)((int)this + 4);
    iVar2 = *(int *)((int)this + 8);
    iVar6 = param_1 + iVar1;
    if (iVar2 < iVar6) {
      if (iVar2 == 0) {
        if ((iVar1 != param_1) || (0 < iVar1)) {
          if (*(void **)((int)this + 0xc) != (void *)0x0) {
            FUN_00460820(*(void **)((int)this + 0xc),3);
            *(undefined4 *)((int)this + 0xc) = 0;
          }
          *(int *)((int)this + 4) = param_1;
          *(int *)((int)this + 8) = param_1;
          if (0 < param_1) {
            puVar7 = FUN_00473000(param_1 * 0x18 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca
                                  ,0);
            local_4 = 0;
            if (puVar7 == (ushort *)0x0) {
              *(undefined4 *)((int)this + 0xc) = 0;
            }
            else {
              *(int *)puVar7 = param_1;
              FUN_0049d440(puVar7 + 2,0x18,param_1,FUN_00484e50);
              *(ushort **)((int)this + 0xc) = puVar7 + 2;
            }
          }
        }
      }
      else {
        *(int *)((int)this + 8) = iVar2 * 2;
        if (iVar2 * 2 < iVar6) {
          *(int *)((int)this + 8) = iVar6;
        }
        iVar6 = *(int *)((int)this + 8);
        iVar1 = *(int *)((int)this + 0xc);
        puVar3 = FUN_00473000(iVar6 * 0x18 + 4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
        local_4 = 1;
        if (puVar3 != (ushort *)0x0) {
          puVar7 = puVar3 + 2;
          *(int *)puVar3 = iVar6;
          FUN_0049d440(puVar7,0x18,iVar6,FUN_00484e50);
        }
        local_4 = 0xffffffff;
        *(ushort **)((int)this + 0xc) = puVar7;
        if ((0 < *(int *)((int)this + 4)) && (iVar6 = 0, 0 < *(int *)((int)this + 4))) {
          puVar5 = (undefined4 *)(iVar1 + 0xc);
          do {
            puVar4 = (undefined2 *)((int)puVar5 + *(int *)((int)this + 0xc) + (-0xc - iVar1));
            iVar6 = iVar6 + 1;
            *puVar4 = *(undefined2 *)(puVar5 + -3);
            puVar4[1] = *(undefined2 *)((int)puVar5 + -10);
            *(undefined4 *)(puVar4 + 4) = puVar5[-1];
            *(undefined4 *)(puVar4 + 6) = *puVar5;
            *(undefined4 *)(puVar4 + 10) = puVar5[2];
            *(undefined4 *)(puVar4 + 8) = puVar5[1];
            puVar5 = puVar5 + 6;
          } while (iVar6 < *(int *)((int)this + 4));
        }
        *(int *)((int)this + 4) = *(int *)((int)this + 4) + param_1;
        if (iVar1 != 0) {
          FUN_0049d300(iVar1,0x18,*(int *)(iVar1 + -4),FUN_00460890);
          if ((void *)(iVar1 + -4) != (void *)0x0) {
            FUN_004738ac((void *)(iVar1 + -4),(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
          }
        }
      }
    }
    else {
      *(int *)((int)this + 4) = iVar6;
    }
  }
  *unaff_FS_OFFSET = local_c;
  return;
}

