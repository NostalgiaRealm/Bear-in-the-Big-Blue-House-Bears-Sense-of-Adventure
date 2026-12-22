/* Tibere.exe 00486740 FUN_00486740 | reconstructed */

uint __fastcall FUN_00486740(int param_1,uint param_2,ushort *param_3,uint param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  uint local_20;
  DWORD local_1c;
  DWORD local_18;
  uint local_14;
  int *local_10;
  uint local_c;
  ushort *local_8;
  
  iVar2 = *(int *)(param_1 + 0x110);
  local_c = param_2;
  if ((param_2 & *(int *)(iVar2 + 0x120) - 1U) == 0) {
    if (param_4 != 0) {
      if ((*(char *)((int)*(int **)(param_1 + 0x114) + 0xd) != '\0') &&
         (*(int *)(param_1 + 300) == 0)) {
        local_1c = 0;
        iVar2 = FUN_00486cdc(**(int **)(param_1 + 0x114),(int *)(iVar2 + 0x13c),
                             *(HANDLE *)(iVar2 + 0x10c),*(LPVOID *)(param_1 + 0x128),
                             *(int *)(param_1 + 0x124) * 4 + 4,&local_1c,(uint *)(iVar2 + 8));
        if (iVar2 == 0) {
          return 0;
        }
        if ((*(byte *)(*(int *)(param_1 + 0x114) + 0xe) & 1) != 0) {
          FUN_00486bf3(*(uint **)(param_1 + 0x128),local_1c,*(int *)(param_1 + 0x118) - 1);
        }
        uVar5 = 0;
        if (*(uint *)(param_1 + 0x124) != 0) {
          puVar4 = *(uint **)(param_1 + 0x128);
          do {
            if (puVar4[1] < *puVar4) {
              return 0;
            }
            uVar5 = uVar5 + 1;
            puVar4 = puVar4 + 1;
          } while (uVar5 < *(uint *)(param_1 + 0x124));
        }
        *(undefined4 *)(param_1 + 300) = 1;
      }
      uVar6 = *(uint *)(*(int *)(param_1 + 0x114) + 0xc) & 0xff00;
      uVar5 = param_4;
      local_14 = local_c;
      if (uVar6 != 0) {
        uVar5 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
        local_14 = *(uint *)(*(int *)(param_1 + 0x128) + (local_c / uVar5) * 4);
        uVar5 = *(int *)(*(int *)(param_1 + 0x128) + ((local_c + param_4) / uVar5) * 4) - local_14;
      }
      local_8 = param_3;
      if (uVar6 != 0) {
        local_8 = FUN_0046f980(uVar5 + 4,(uint *)"sfile.cpp",0x1a9,0);
      }
      iVar2 = *(int *)(param_1 + 0x110);
      local_18 = 0;
      FUN_00486cdc(**(int **)(param_1 + 0x114) + local_14,(int *)(iVar2 + 0x13c),
                   *(HANDLE *)(iVar2 + 0x10c),local_8,uVar5,&local_18,(uint *)(iVar2 + 8));
      if (local_18 < uVar5) {
        if (*(char *)(*(int *)(param_1 + 0x114) + 0xd) == '\0') {
          param_4 = local_18;
        }
        else {
          param_4 = 0;
          uVar5 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
          uVar6 = local_c / uVar5 + 1;
          if (uVar6 <= *(uint *)(param_1 + 0x124)) {
            local_10 = (int *)(*(int *)(param_1 + 0x128) + uVar6 * 4);
            do {
              if (local_18 < *local_10 - local_14) break;
              local_10 = local_10 + 1;
              param_4 = param_4 + uVar5;
              uVar6 = uVar6 + 1;
            } while (uVar6 <= *(uint *)(param_1 + 0x124));
          }
        }
      }
      if ((*(byte *)(*(int *)(param_1 + 0x114) + 0xe) & 1) != 0) {
        local_14 = 0;
        uVar5 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
        uVar6 = local_c / uVar5;
        local_10 = (int *)(((uVar5 - 1) + param_4) / uVar5);
        while ((uVar6 < *(uint *)(param_1 + 0x124) &&
               (piVar1 = (int *)((int)local_10 + -1), bVar7 = local_10 != (int *)0x0,
               local_10 = piVar1, bVar7))) {
          if (*(char *)(*(int *)(param_1 + 0x114) + 0xd) == '\0') {
            uVar5 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
            uVar3 = param_4 - local_14;
            if (uVar5 < param_4 - local_14) {
              uVar3 = uVar5;
            }
            if (((uVar6 == *(uint *)(param_1 + 0x124) - 1) &&
                (uVar5 = *(uint *)(*(int *)(param_1 + 0x114) + 8) & uVar5 - 1, uVar5 != 0)) &&
               (uVar5 <= uVar3)) {
              uVar3 = uVar5;
            }
          }
          else {
            uVar3 = *(int *)(*(int *)(param_1 + 0x128) + 4 + uVar6 * 4) -
                    *(int *)(*(int *)(param_1 + 0x128) + uVar6 * 4);
          }
          FUN_00486bf3((uint *)((int)local_8 + local_14),uVar3 & 0xfffffffc,
                       *(int *)(param_1 + 0x118) + uVar6);
          uVar6 = uVar6 + 1;
          local_14 = local_14 + uVar3;
        }
      }
      if (*(char *)(*(int *)(param_1 + 0x114) + 0xd) != '\0') {
        local_10 = (int *)0x0;
        local_14 = 0;
        uVar5 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
        local_c = local_c / uVar5;
        local_1c = ((uVar5 - 1) + param_4) / uVar5;
        while ((local_c < *(uint *)(param_1 + 0x124) &&
               (uVar5 = local_1c - 1, bVar7 = local_1c != 0, local_1c = uVar5, bVar7))) {
          uVar5 = *(int *)(*(int *)(param_1 + 0x128) + 4 + local_c * 4) -
                  *(int *)(*(int *)(param_1 + 0x128) + local_c * 4);
          if (local_c == *(uint *)(param_1 + 0x124) - 1) {
            uVar3 = *(uint *)(*(int *)(param_1 + 0x114) + 8);
            if ((uVar3 == 0) ||
               (uVar6 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120), (uVar3 & uVar6 - 1) != 0)) {
              uVar6 = *(int *)(*(int *)(param_1 + 0x110) + 0x120) - 1U & uVar3;
            }
          }
          else {
            uVar6 = *(uint *)(*(int *)(param_1 + 0x110) + 0x120);
          }
          if (uVar5 < uVar6) {
            uVar3 = *(uint *)(*(int *)(param_1 + 0x114) + 0xc) & 0xff00;
            if (uVar3 == 0x100) {
              FUN_00486b3d((int)param_3 + (int)local_10,local_14 + (int)local_8,uVar5);
            }
            else if ((uVar3 == 0x200) &&
                    (local_20 = uVar6,
                    iVar2 = FUN_0049540e((ushort *)((int)local_10 + (int)param_3),&local_20,
                                         (ushort *)(local_14 + (int)local_8),uVar5), iVar2 == 0)) {
              FUN_00490e30(0x85100083,(uint *)(*(int *)(param_1 + 0x110) + 8),0xfffffffc,(char *)0x0
                           ,0,1);
            }
          }
          else if (local_8 != param_3) {
            FUN_0049142f((undefined4 *)((int)local_10 + (int)param_3),
                         (undefined4 *)(local_14 + (int)local_8),uVar6);
          }
          local_10 = (int *)((int)local_10 + uVar6);
          local_14 = local_14 + uVar5;
          local_c = local_c + 1;
        }
      }
      if (local_8 != param_3) {
        FUN_00470210(local_8,(uint *)"sfile.cpp",0x20f);
        return param_4;
      }
      return param_4;
    }
  }
  else {
    FUN_00491410(0x57);
  }
  return 0;
}

