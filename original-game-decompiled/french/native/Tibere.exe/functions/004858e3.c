/* Tibere.exe 004858e3 FUN_004858e3 | reconstructed */

undefined4 __fastcall
FUN_004858e3(int param_1,int param_2,char *param_3,uint param_4,ushort *param_5,uint param_6,
            int param_7,int *param_8)

{
  ushort *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int local_20 [4];
  uint local_10;
  int local_c;
  int local_8;
  
  if (param_4 == 8) {
    local_c = param_1;
    local_8 = param_2;
    uVar3 = FUN_00485ba9(param_6);
    puVar1 = param_5;
    param_6 = CONCAT31(param_6._1_3_,(char)uVar3);
    param_4 = 0;
    local_10 = 0;
    FUN_004859d1(local_c,local_8,param_3,8,(int *)param_5,local_20,(char)uVar3,param_7,(char *)0x0,
                 &param_4,&local_10);
    param_5 = FUN_0046f980(param_4,(uint *)"strans.cpp",0x111,0);
    FUN_004859d1(local_c,local_8,param_3,8,(int *)puVar1,local_20,(char)param_6,param_7,
                 (char *)param_5,(uint *)0x0,(uint *)0x0);
    iVar4 = FUN_00485bbb(0);
    FUN_0049142f((undefined4 *)(iVar4 + 0x20),local_20,0x10);
    *(ushort **)(iVar4 + 8) = param_5;
    *(uint *)(iVar4 + 0xc) = param_4;
    *(uint *)(iVar4 + 0x10) = param_4;
    *(uint *)(iVar4 + 0x14) = local_10;
    if (puVar1 != (ushort *)0x0) {
      local_8 = *(int *)(puVar1 + 4) - *(int *)puVar1;
    }
    *(int *)(iVar4 + 0x18) = local_8;
    if (puVar1 != (ushort *)0x0) {
      param_3 = (char *)(*(int *)(puVar1 + 6) - *(int *)(puVar1 + 2));
    }
    *(char **)(iVar4 + 0x1c) = param_3;
    *param_8 = iVar4;
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}

