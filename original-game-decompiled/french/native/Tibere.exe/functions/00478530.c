/* Tibere.exe 00478530 FUN_00478530 | reconstructed */

void __thiscall FUN_00478530(void *this,void *param_1)

{
  void *this_00;
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  void *extraout_ECX;
  void *extraout_ECX_00;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  int local_438 [10];
  char acStack_40e [1026];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a957b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  DVar2 = GetLogicalDrives();
  uVar5 = DVar2 >> 2;
  FUN_004766f0((int)this);
  cVar4 = '\x02';
  do {
    if (uVar5 == 0) {
      ExceptionList = local_c;
      return;
    }
    if (((byte)uVar5 & 1) == 1) {
      s_C__HI_FND_004c5f0c[0] = cVar4 + 'A';
      iVar3 = FUN_004a5388(s_C__HI_FND_004c5f0c,4);
      if (iVar3 == 0) {
        FUN_004787b0(local_438);
        local_4 = 0;
        FUN_004789b0(local_438,s_C__HI_FND_004c5f0c,1);
        iVar3 = FUN_00478d90(local_438,acStack_40e + 2,0x400,'\n');
        while (1 < iVar3) {
          for (pcVar6 = acStack_40e + 2; pcVar6 <= acStack_40e + iVar3 + 2; pcVar6 = pcVar6 + 1) {
            if (*pcVar6 == '=') goto LAB_00478602;
          }
          if (*pcVar6 == '=') {
LAB_00478602:
            *pcVar6 = '\0';
            pcVar6 = pcVar6 + 1;
            if ((pcVar6 < acStack_40e + iVar3 + 2) &&
               (bVar1 = FUN_00476aa0(param_1,(byte *)(acStack_40e + 2)), bVar1)) {
              pcVar7 = acStack_40e + iVar3;
              uVar5 = FUN_00499e04((void *)(int)acStack_40e[iVar3],(int)acStack_40e[iVar3]);
              this_00 = extraout_ECX;
              while ((uVar5 != 0 && (pcVar6 < pcVar7))) {
                *pcVar7 = '\0';
                pcVar7 = pcVar7 + -1;
                uVar5 = FUN_00499e04(this_00,(int)*pcVar7);
                this_00 = extraout_ECX_00;
              }
              uVar5 = FUN_00499e04(this_00,(int)*pcVar6);
              for (; (uVar5 != 0 && (pcVar6 < pcVar7)); pcVar6 = pcVar6 + 1) {
                uVar5 = FUN_00499e04((void *)(int)pcVar6[1],(int)pcVar6[1]);
              }
              FUN_004766e0(this);
              FUN_004767a0(this,&DAT_004c5f08);
              FUN_004767a0(this,pcVar6);
              local_4 = 0xffffffff;
              FUN_00478890(local_438);
              ExceptionList = local_c;
              return;
            }
          }
          iVar3 = FUN_00478d90(local_438,acStack_40e + 2,0x400,'\n');
        }
        FUN_00478b00(local_438);
        local_4 = 0xffffffff;
        FUN_00478890(local_438);
      }
    }
    cVar4 = cVar4 + '\x01';
    uVar5 = uVar5 >> 1;
  } while( true );
}

