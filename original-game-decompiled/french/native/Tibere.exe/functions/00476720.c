/* Tibere.exe 00476720 FUN_00476720 | reconstructed */

void __thiscall FUN_00476720(void *this,short param_1)

{
  char cVar1;
  char *pcVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  *(short *)((int)this + 8) = *(short *)((int)this + 8) + param_1;
  pcVar2 = *(char **)((int)this + 4);
  puVar3 = FUN_0046f980(*(ushort *)((int)this + 8) + 1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,
                        0x2b3,0);
  *(ushort **)((int)this + 4) = puVar3;
  if (pcVar2 != (char *)0x0) {
    uVar4 = 0xffffffff;
    pcVar6 = pcVar2;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)puVar3 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      puVar3 = puVar3 + 2;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *(char *)puVar3 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      puVar3 = (ushort *)((int)puVar3 + 1);
    }
    FUN_00470210(pcVar2,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
  }
  *(undefined1 *)((uint)*(ushort *)((int)this + 8) + *(int *)((int)this + 4)) = 0;
  return;
}

