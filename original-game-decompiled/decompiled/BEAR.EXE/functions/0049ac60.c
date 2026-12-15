/* BEAR.EXE 0049ac60 FUN_0049ac60 | reconstructed */

int __fastcall FUN_0049ac60(int *param_1)

{
  int iVar1;
  ushort *puVar2;
  int iVar3;
  ushort *puVar4;
  uint uVar5;
  int iVar6;
  int iStack_418;
  ushort *puStack_414;
  ushort auStack_410 [2];
  int iStack_40c;
  int iStack_408;
  int iStack_404;
  undefined1 auStack_400 [1024];
  
  if ((char)param_1[2] != '\0') {
    return 0;
  }
  puVar2 = FUN_00473000(param_1[0x16] * param_1[0xb] * param_1[10],
                        (uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0x74,0);
  puStack_414 = puVar2;
  iVar3 = FUN_00498495((uint *)param_1[8],(int)auStack_400,(byte *)puVar2,
                       param_1[0x16] * param_1[0xb] * param_1[10],(ushort *)0x0,(int *)0x0,
                       (uint *)0x0);
  if (iVar3 == 0) {
    FUN_0047b9d0(1,s_unable_to_load_image___s_004cb3e8);
    FUN_004738ac(puVar2,(uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0x78);
    param_1[0x19] = 0;
    return 0;
  }
  puVar4 = FUN_00473000(param_1[0x16] << 2,(uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0x7e,
                        8);
  param_1[0x19] = (int)puVar4;
  if (param_1[0x14] == 0) {
    iVar3 = 0;
    if (0 < param_1[0x16]) {
      do {
        *(ushort **)(param_1[0x19] + iVar3 * 4) =
             (ushort *)(iVar3 * param_1[0xb] * param_1[10] + (int)puVar2);
        iVar3 = iVar3 + 1;
      } while (iVar3 < param_1[0x16]);
    }
  }
  else {
    puVar4 = puVar2;
    iVar3 = 0;
    if (0 < param_1[0x16]) {
      do {
        puVar2 = puStack_414;
        iVar6 = param_1[0xb];
        iStack_40c = iVar3 * iVar6;
        iVar1 = iVar3 + 1;
        iStack_408 = param_1[10];
        iStack_404 = iVar1 * iVar6;
        auStack_410[0] = 0;
        auStack_410[1] = 0;
        if (param_1[0x14] < 0) {
          uVar5 = (uint)(byte)*puVar4;
        }
        else {
          uVar5 = (uint)(ushort)((short)param_1[0x14] - 1);
        }
        iVar6 = FUN_0048a8e2((int)puStack_414,iStack_408,iVar6,8,auStack_410,uVar5 | 0x1000000,
                             &iStack_418);
        if (iVar6 == 0) {
          (**(code **)(*param_1 + 0x38))();
          FUN_004738ac(puVar2,(uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0x88);
          return 0;
        }
        *(int *)(param_1[0x19] + iVar3 * 4) = iStack_418;
        puVar4 = puVar2;
        iVar3 = iVar1;
      } while (iVar1 < param_1[0x16]);
    }
    FUN_004738ac(puVar2,(uint *)s_D__work_stucco_code_Resource_ani_004cbbc0,0x8d);
  }
  *(undefined1 *)(param_1 + 2) = 1;
  iVar3 = param_1[0x16] * param_1[0xb] * param_1[10];
  param_1[4] = iVar3;
  return iVar3;
}

