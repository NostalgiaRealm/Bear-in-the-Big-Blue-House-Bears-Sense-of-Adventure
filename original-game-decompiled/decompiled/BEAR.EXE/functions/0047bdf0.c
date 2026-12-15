/* BEAR.EXE 0047bdf0 FUN_0047bdf0 | reconstructed */

void __thiscall FUN_0047bdf0(void *this,void *param_1)

{
  bool bVar1;
  DWORD DVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  int local_438 [10];
  char acStack_40e [1026];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004af44b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  DVar2 = GetLogicalDrives();
  uVar5 = DVar2 >> 2;
  FUN_00479ea0((int)this);
  cVar4 = '\x02';
  do {
    if (uVar5 == 0) {
LAB_0047bfbe:
      *unaff_FS_OFFSET = local_c;
      return;
    }
    if (((byte)uVar5 & 1) == 1) {
      s_C__HI_FND_004caefc[0] = cVar4 + 'A';
      iVar3 = FUN_004ab030(s_C__HI_FND_004caefc,4);
      if (iVar3 == 0) {
        FUN_0047c070(local_438);
        local_4 = 0;
        FUN_0047c3c0(local_438,s_C__HI_FND_004caefc,1);
        iVar3 = FUN_0047c7a0(local_438,acStack_40e + 2,0x400,'\n');
        while (1 < iVar3) {
          for (pcVar6 = acStack_40e + 2; pcVar6 <= acStack_40e + iVar3 + 2; pcVar6 = pcVar6 + 1) {
            if (*pcVar6 == '=') goto LAB_0047bec4;
          }
          if (*pcVar6 == '=') {
LAB_0047bec4:
            *pcVar6 = '\0';
            pcVar6 = pcVar6 + 1;
            if ((pcVar6 < acStack_40e + iVar3 + 2) &&
               (bVar1 = FUN_0047a290(param_1,(byte *)(acStack_40e + 2)), bVar1)) {
              pcVar7 = acStack_40e + iVar3;
              uVar5 = FUN_0049e310((int)acStack_40e[iVar3]);
              while ((uVar5 != 0 && (pcVar6 < pcVar7))) {
                *pcVar7 = '\0';
                pcVar7 = pcVar7 + -1;
                uVar5 = FUN_0049e310((int)*pcVar7);
              }
              uVar5 = FUN_0049e310((int)*pcVar6);
              for (; (uVar5 != 0 && (pcVar6 < pcVar7)); pcVar6 = pcVar6 + 1) {
                uVar5 = FUN_0049e310((int)pcVar6[1]);
              }
              FUN_00479e90(this);
              FUN_00479f50(this,&DAT_004caef8);
              FUN_00479f50(this,pcVar6);
              local_4 = 0xffffffff;
              FUN_0047c2a0(local_438);
              goto LAB_0047bfbe;
            }
          }
          iVar3 = FUN_0047c7a0(local_438,acStack_40e + 2,0x400,'\n');
        }
        FUN_0047c510(local_438);
        local_4 = 0xffffffff;
        FUN_0047c2a0(local_438);
      }
    }
    cVar4 = cVar4 + '\x01';
    uVar5 = uVar5 >> 1;
  } while( true );
}

