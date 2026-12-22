/* Tibere.exe 00493bdf FUN_00493bdf | reconstructed */

undefined4 __fastcall
FUN_00493bdf(ushort *param_1,int param_2,byte *param_3,uint param_4,int *param_5,int *param_6,
            uint *param_7)

{
  bool bVar1;
  HANDLE pvVar2;
  DWORD DVar3;
  DWORD DVar4;
  ushort *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  ushort *puVar9;
  int iVar10;
  undefined2 local_38c;
  ushort local_8c;
  byte local_89;
  ushort local_88;
  ushort local_86;
  ushort local_84;
  ushort local_82;
  int local_c;
  ushort *local_8;
  
  local_c = param_2;
  local_8 = param_1;
  pvVar2 = FUN_00487ede(param_1,&local_8c,(ushort *)0x80,(int *)0x0,0);
  uVar7 = 0;
  if (pvVar2 != (HANDLE)0x0) {
    if (param_5 != (int *)0x0) {
      *param_5 = ((uint)local_84 - (uint)local_88) + 1;
    }
    if (param_6 != (int *)0x0) {
      *param_6 = ((uint)local_82 - (uint)local_86) + 1;
    }
    if (param_7 != (uint *)0x0) {
      *param_7 = (uint)local_89;
    }
    if ((local_c == 0) || (bVar1 = true, local_89 != 8)) {
      bVar1 = false;
    }
    DVar3 = FUN_004882c9(local_8,0,(int *)0x0,1);
    DVar4 = FUN_00487509(local_8,(LPDWORD)0x0);
    puVar9 = (ushort *)(DVar4 - DVar3);
    if (bVar1) {
      puVar9 = puVar9 + -0x180;
    }
    if (param_3 == (byte *)0x0) {
      FUN_004882c9(local_8,(int)puVar9,(int *)0x0,1);
    }
    else {
      puVar5 = FUN_0046f980((uint)puVar9,(uint *)"sbmp.cpp",0x2a2,0);
      FUN_00487ede(local_8,puVar5,puVar9,(int *)0x0,0);
      FUN_0049392a(param_3,(byte *)puVar5,param_4,(int)puVar9);
      FUN_00470210(puVar5,(uint *)"sbmp.cpp",0x2a8);
    }
    if (bVar1) {
      FUN_00487ede(local_8,&local_38c,(ushort *)0x300,(int *)0x0,0);
      puVar8 = (undefined1 *)((int)&local_38c + 1);
      puVar6 = (undefined1 *)(local_c + 2);
      iVar10 = 0x100;
      do {
        puVar6[-2] = puVar8[-1];
        puVar6[-1] = *puVar8;
        *puVar6 = puVar8[1];
        puVar6[1] = 0;
        puVar8 = puVar8 + 3;
        puVar6 = puVar6 + 4;
        iVar10 = iVar10 + -1;
      } while (iVar10 != 0);
    }
    uVar7 = 1;
  }
  return uVar7;
}

