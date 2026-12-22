/* Tibere.exe 00493a81 FUN_00493a81 | reconstructed */

undefined4 __fastcall
FUN_00493a81(ushort *param_1,int param_2,undefined4 *param_3,uint param_4,ushort *param_5,
            int *param_6,uint *param_7)

{
  HANDLE pvVar1;
  undefined1 *puVar2;
  ushort *puVar3;
  uint uVar4;
  undefined2 *puVar5;
  uint uVar6;
  undefined2 local_440;
  ushort local_40 [5];
  int local_36;
  ushort local_30 [2];
  int local_2c;
  int local_28;
  ushort local_22;
  ushort *local_1c;
  ushort *local_8;
  
  local_8 = param_1;
  pvVar1 = FUN_00487ede(param_1,local_40,(ushort *)0xe,(int *)0x0,0);
  if ((pvVar1 == (HANDLE)0x0) ||
     (pvVar1 = FUN_00487ede(param_1,local_30,(ushort *)0x28,(int *)0x0,0), pvVar1 == (HANDLE)0x0)) {
    return 0;
  }
  if (param_5 != (ushort *)0x0) {
    *(int *)param_5 = local_2c;
  }
  if (param_6 != (int *)0x0) {
    *param_6 = local_28;
  }
  if (param_7 != (uint *)0x0) {
    *param_7 = (uint)local_22;
  }
  if (8 < local_22) {
    param_2 = 0;
  }
  if (param_2 != 0) {
    pvVar1 = FUN_00487ede(param_1,&local_440,(ushort *)0x400,(int *)0x0,0);
    if (pvVar1 == (HANDLE)0x0) {
      return 0;
    }
    puVar5 = &local_440;
    puVar2 = (undefined1 *)(param_2 + 2);
    param_5 = (ushort *)0x100;
    do {
      puVar2[-2] = puVar2[(int)&local_440 - param_2];
      puVar2[-1] = *(undefined1 *)((int)puVar5 + 1);
      *puVar2 = *(undefined1 *)puVar5;
      puVar2[1] = 0;
      puVar5 = puVar5 + 2;
      puVar2 = puVar2 + 4;
      param_5 = (ushort *)((int)param_5 + -1);
    } while (param_5 != (ushort *)0x0);
  }
  if (param_3 != (undefined4 *)0x0) {
    FUN_004882c9(local_8,(local_36 - (-(uint)(param_2 != 0) & 0x400)) + -0x36,(int *)0x0,1);
    param_5 = (ushort *)0x0;
    puVar3 = FUN_0046f980((uint)local_1c,(uint *)"sbmp.cpp",0x54,0);
    FUN_00487ede(local_8,puVar3,local_1c,(int *)&param_5,0);
    uVar4 = (int)((uint)local_22 * local_2c) >> 3;
    uVar6 = uVar4;
    if ((uVar4 & 3) != 0) {
      uVar6 = (uVar4 - (uVar4 & 3)) + 4;
    }
    FUN_004937ea(param_3,(int)puVar3,param_4,uVar4,uVar6,local_28);
    FUN_00470210(puVar3,(uint *)"sbmp.cpp",0x60);
    if (param_5 < local_1c) {
      return 0;
    }
  }
  return 1;
}

