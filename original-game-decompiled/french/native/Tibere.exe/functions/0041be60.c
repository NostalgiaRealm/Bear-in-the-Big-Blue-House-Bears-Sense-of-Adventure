/* Tibere.exe 0041be60 FUN_0041be60 | reconstructed */

undefined4 __fastcall FUN_0041be60(int param_1)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 auStack_4c [4];
  undefined4 uStack_48;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  undefined4 local_18 [3];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a64c0;
  local_c = ExceptionList;
  iVar5 = *(int *)(param_1 + 0x8c);
  ExceptionList = &local_c;
  *(int *)(param_1 + 0x98) = iVar5;
  if (1 < iVar5) {
    iVar3 = iVar5 + -1;
    do {
      if (0 < iVar3) {
        iVar6 = 0;
        iVar5 = 0;
        do {
          iVar1 = iVar5 + 1;
          uStack_3c = 0x41beb3;
          iVar4 = FUN_0047d8d0((void *)(param_1 + 0x88),iVar1);
          uStack_48 = 0x41bec2;
          FUN_00476a20(auStack_40,iVar4);
          local_4 = 0;
          uStack_48 = 0x41bed6;
          iVar5 = FUN_0047d8d0((void *)(param_1 + 0x88),iVar5);
          FUN_00476a20(auStack_4c,iVar5);
          local_4 = 0xffffffff;
          iVar5 = FUN_0041bc10();
          if (iVar5 == -1) {
            uStack_3c = 0x41bf0d;
            FUN_00476a20(local_18,iVar6 + *(int *)(param_1 + 0x94));
            local_4 = 1;
            uStack_3c = 0x41bf2a;
            FUN_00476b20((void *)(*(int *)(param_1 + 0x94) + iVar6),
                         iVar6 + 0xc + *(int *)(param_1 + 0x94));
            uStack_3c = 0x41bf3e;
            FUN_00476b20((void *)(iVar6 + 0xc + *(int *)(param_1 + 0x94)),(int)local_18);
            local_4 = 0xffffffff;
            FUN_00476a80(local_18);
          }
          iVar6 = iVar6 + 0xc;
          iVar5 = iVar1;
        } while (iVar1 < iVar3);
      }
      iVar5 = iVar3 + -1;
      bVar2 = 1 < iVar3;
      iVar3 = iVar5;
    } while (bVar2);
  }
  ExceptionList = local_c;
  return CONCAT31((int3)((uint)iVar5 >> 8),1);
}

