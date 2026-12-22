/* Tibere.exe 004820a0 FUN_004820a0 | reconstructed */

void __fastcall FUN_004820a0(void *param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  char local_24 [12];
  undefined4 local_18;
  byte *local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a9fc8;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_004769d0(&local_18,&DAT_004ca7c4);
  iVar1 = *(int *)((int)param_1 + 0xc0);
  iVar4 = 0;
  uVar2 = 0;
  local_4 = 0;
  if (0 < iVar1) {
    do {
      uVar2 = uVar2 + 1;
      pcVar3 = FUN_0049b915(uVar2,local_24,10);
      FUN_00476b60(&local_18,&DAT_004c6098);
      FUN_00476b60(&local_18,pcVar3);
      FUN_00476b60(&local_18,&DAT_004c6094);
      FUN_00476b40(&local_18,*(int *)((int)param_1 + 200) + iVar4);
      FUN_00476b60(&local_18,s_<_><p>_004c608c);
      iVar4 = iVar4 + 0x14;
    } while ((int)uVar2 < iVar1);
  }
  FUN_0047dcc0(param_1,local_14,'\x01');
  local_4 = 0xffffffff;
  FUN_00476a80(&local_18);
  ExceptionList = local_c;
  return;
}

