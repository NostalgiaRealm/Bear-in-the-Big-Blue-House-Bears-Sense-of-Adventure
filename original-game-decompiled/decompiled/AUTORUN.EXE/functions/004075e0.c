/* AUTORUN.EXE 004075e0 FUN_004075e0 | reconstructed */

void __thiscall
FUN_004075e0(void *this,undefined4 param_1,undefined4 param_2,undefined4 param_3,char *param_4,
            undefined4 param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  HCURSOR pHVar4;
  HGDIOBJ pvVar5;
  LPSTR pCVar6;
  uint uVar7;
  char *pcVar8;
  
  *(undefined4 *)((int)this + 8) = param_3;
  *(undefined4 *)this = param_1;
  *(undefined4 *)((int)this + 4) = param_2;
  *(undefined4 *)((int)this + 0xc) = param_5;
  puVar2 = (undefined4 *)FUN_004076b0((int)this);
  *puVar2 = 0x30;
  iVar3 = FUN_004076b0((int)this);
  *(undefined4 *)(iVar3 + 0x14) = param_1;
  iVar3 = FUN_004076b0((int)this);
  *(undefined4 *)(iVar3 + 0xc) = 0;
  iVar3 = FUN_004076b0((int)this);
  *(undefined4 *)(iVar3 + 0x10) = 0;
  iVar3 = FUN_004076b0((int)this);
  *(undefined4 *)(iVar3 + 0x2c) = 0;
  iVar3 = FUN_004076b0((int)this);
  *(undefined4 *)(iVar3 + 0x24) = 0;
  pHVar4 = LoadCursorA((HINSTANCE)0x0,(LPCSTR)0x7f00);
  iVar3 = FUN_004076b0((int)this);
  *(HCURSOR *)(iVar3 + 0x1c) = pHVar4;
  pvVar5 = GetStockObject(0);
  iVar3 = FUN_004076b0((int)this);
  *(HGDIOBJ *)(iVar3 + 0x20) = pvVar5;
  uVar7 = 0xffffffff;
  pcVar8 = param_4;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  pCVar6 = operator_new(~uVar7);
  wsprintfA(pCVar6,&DAT_00412fa4,param_4);
  iVar3 = FUN_004076b0((int)this);
  *(LPSTR *)(iVar3 + 0x28) = pCVar6;
  return;
}

