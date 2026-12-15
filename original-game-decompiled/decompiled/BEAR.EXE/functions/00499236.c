/* BEAR.EXE 00499236 FUN_00499236 | reconstructed */

void __thiscall FUN_00499236(void *this,uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  uint local_8;
  
  while( true ) {
    iVar7 = 0;
    if ((int)*(int **)((int)this + 0x3064) < 1) break;
    FUN_0048ac9f((void *)((int)this + 0x3050),*(int **)((int)this + 0x3064),1,(int *)0x0);
  }
  puVar8 = (undefined4 *)((int)this + 0x306c);
  FUN_004968e6(puVar8,0x408);
  local_8 = 0;
  do {
    uVar5 = local_8;
    if ((&DAT_004bc8f0)[iVar7 + (param_1 & 0xff) * 0x102] != '\0') {
      piVar4 = FUN_004991ef(this,2);
      *puVar8 = piVar4;
      piVar4[2] = iVar7;
      uVar5 = (uint)(byte)(&DAT_004bc8f0)[iVar7 + (param_1 & 0xff) * 0x102];
      piVar4[3] = uVar5;
      if (uVar5 < local_8) {
        for (piVar6 = *(int **)((int)this + 0x3064); 0 < (int)piVar6; piVar6 = (int *)piVar6[1]) {
          if (uVar5 <= (uint)piVar6[3]) goto LAB_004992ce;
        }
        piVar6 = (int *)0x0;
LAB_004992ce:
        FUN_0048ac9f((void *)((int)this + 0x305c),piVar4,2,piVar6);
        uVar5 = local_8;
      }
    }
    local_8 = uVar5;
    iVar7 = iVar7 + 1;
    puVar8 = puVar8 + 1;
  } while (iVar7 < 0x100);
  if (iVar7 < 0x102) {
    puVar8 = (undefined4 *)((int)this + iVar7 * 4 + 0x306c);
    do {
      piVar4 = FUN_004991ef(this,1);
      *puVar8 = piVar4;
      piVar4[2] = iVar7;
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
      piVar4[3] = 1;
    } while (iVar7 < 0x102);
  }
  iVar7 = *(int *)((int)this + 0x3064);
  if (0 < iVar7) goto LAB_00499329;
  do {
    iVar7 = 0;
    do {
      if (iVar7 == 0) {
LAB_0049938f:
        *(undefined4 *)((int)this + 4) = 1;
        return;
      }
LAB_00499329:
      iVar1 = *(int *)(iVar7 + 4);
      if (iVar1 < 1) goto LAB_0049938f;
      piVar4 = FUN_004991ef(this,2);
      iVar2 = *(int *)(iVar1 + 0xc);
      iVar3 = *(int *)(iVar7 + 0xc);
      piVar4[5] = iVar7;
      piVar4[3] = iVar2 + iVar3;
      *(int **)(iVar7 + 0x10) = piVar4;
      *(int **)(iVar1 + 0x10) = piVar4;
      uVar5 = piVar4[3];
      if (uVar5 < local_8) {
        for (piVar6 = *(int **)(iVar1 + 4); 0 < (int)piVar6; piVar6 = (int *)piVar6[1]) {
          if (uVar5 <= (uint)piVar6[3]) goto LAB_00499375;
        }
        piVar6 = (int *)0x0;
LAB_00499375:
        FUN_0048ac9f((void *)((int)this + 0x305c),piVar4,2,piVar6);
        uVar5 = local_8;
      }
      local_8 = uVar5;
      iVar7 = *(int *)(iVar1 + 4);
    } while (0 < iVar7);
  } while( true );
}

