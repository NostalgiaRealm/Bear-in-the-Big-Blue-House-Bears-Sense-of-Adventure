/* BEAR.EXE 004986d3 FUN_004986d3 | reconstructed */

undefined4 __fastcall
FUN_004986d3(ushort *param_1,int param_2,byte *param_3,uint param_4,int *param_5,int *param_6,
            uint *param_7)

{
  bool bVar1;
  undefined3 extraout_var;
  DWORD DVar2;
  DWORD DVar3;
  ushort *puVar4;
  undefined1 *puVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  ushort *puVar8;
  int iVar9;
  undefined2 local_38c;
  ushort local_8c;
  byte local_89;
  ushort local_88;
  ushort local_86;
  ushort local_84;
  ushort local_82;
  ushort *local_c;
  int local_8;
  
  local_c = param_1;
  local_8 = param_2;
  bVar1 = FUN_0048d0eb(param_1,&local_8c,(ushort *)0x80,(int *)0x0,0);
  uVar6 = 0;
  if (CONCAT31(extraout_var,bVar1) != 0) {
    if (param_5 != (int *)0x0) {
      *param_5 = ((uint)local_84 - (uint)local_88) + 1;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = ((uint)local_82 - (uint)local_86) + 1;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)local_89;
    }
    if ((local_8 == 0) || (bVar1 = true, local_89 != 8)) {
      bVar1 = false;
    }
    DVar2 = FUN_0048d4d7(param_1,0,(int *)0x0,1);
    DVar3 = FUN_0048c6be(param_1,(LPDWORD)0x0);
    puVar8 = (ushort *)(DVar3 - DVar2);
    if (bVar1) {
      puVar8 = puVar8 + -0x180;
    }
    if (param_3 == (byte *)0x0) {
      FUN_0048d4d7(param_1,(int)puVar8,(int *)0x0,1);
    }
    else {
      puVar4 = FUN_00473000((uint)puVar8,(uint *)"sbmp.cpp",0x2a2,0);
      FUN_0048d0eb(local_c,puVar4,puVar8,(int *)0x0,0);
      FUN_0049841c(param_3,(byte *)puVar4,param_4,(int)puVar8);
      FUN_004738ac(puVar4,(uint *)"sbmp.cpp",0x2a8);
    }
    if (bVar1) {
      FUN_0048d0eb(local_c,&local_38c,(ushort *)0x300,(int *)0x0,0);
      puVar7 = (undefined1 *)((int)&local_38c + 1);
      puVar5 = (undefined1 *)(local_8 + 2);
      iVar9 = 0x100;
      do {
        puVar5[-2] = puVar7[-1];
        puVar5[-1] = *puVar7;
        *puVar5 = puVar7[1];
        puVar5[1] = 0;
        puVar7 = puVar7 + 3;
        puVar5 = puVar5 + 4;
        iVar9 = iVar9 + -1;
      } while (iVar9 != 0);
    }
    uVar6 = 1;
  }
  return uVar6;
}

