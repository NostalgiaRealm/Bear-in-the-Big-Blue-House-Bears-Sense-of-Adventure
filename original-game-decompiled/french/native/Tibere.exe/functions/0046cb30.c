/* Tibere.exe 0046cb30 FUN_0046cb30 | reconstructed */

void __thiscall FUN_0046cb30(void *this,int param_1,char param_2)

{
  void *pvVar1;
  ushort *puVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 local_20 [5];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a88cb;
  local_c = ExceptionList;
  if (param_2 == '\0') {
    if ((*(byte *)(param_1 + 8) & 0xc) == 0) {
      param_2 = '\0';
    }
    else {
      param_2 = '\x01';
    }
  }
  pcVar9 = s_c__grizzly_storm_h_sapi_h_004c0310;
  uVar8 = 0x38;
  uVar7 = 0x46cb79;
  ExceptionList = &local_c;
  puVar2 = FUN_0046f980(0x38,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar2 == (ushort *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    uVar11 = *(undefined4 *)((int)this + 0x1914);
    uVar10 = *(undefined4 *)((int)this + 0x1910);
    FUN_0045f660(&stack0xffffffbc,(uint)*(ushort *)(param_1 + 0xc),*(uint *)(param_1 + 0xc) >> 0x10)
    ;
    puVar3 = FUN_0046ea80(puVar2,uVar7,uVar8,pcVar9,uVar10,uVar11);
  }
  local_4 = 0xffffffff;
  puVar3[0xc] = (-(uint)(param_2 != '\0') & 2) - 1;
  iVar4 = FUN_0046f950(local_20);
  puVar3[8] = *(undefined4 *)(iVar4 + 4);
  puVar3[9] = *(undefined4 *)(iVar4 + 8);
  puVar3[0xb] = *(undefined4 *)(iVar4 + 0x10);
  puVar3[10] = *(undefined4 *)(iVar4 + 0xc);
  iVar6 = *(int *)((int)this + 0x18f8) * 0x10;
  iVar5 = *(int *)(iVar6 + 0x18dc + (int)this) + 1;
  iVar4 = *(int *)((int)this + iVar6 + 0x18e0);
  if (iVar4 < iVar5) {
    if (iVar4 == 0) {
      pvVar1 = *(void **)((int)this + iVar6 + 0x18e4);
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        *(undefined4 *)((int)this + iVar6 + 0x18e4) = 0;
      }
      *(undefined4 *)((int)this + iVar6 + 0x18dc) = 1;
      *(undefined4 *)((int)this + iVar6 + 0x18e0) = 1;
      puVar2 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + iVar6 + 0x18e4) = puVar2;
    }
    else {
      *(int *)((int)this + iVar6 + 0x18e0) = iVar4 * 2;
      if (iVar4 * 2 < iVar5) {
        *(int *)((int)this + iVar6 + 0x18e0) = iVar5;
      }
      pvVar1 = *(void **)((int)this + iVar6 + 0x18e4);
      puVar2 = FUN_0046f980(*(int *)((int)this + iVar6 + 0x18e0) << 2,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      iVar4 = *(int *)((int)this + iVar6 + 0x18dc);
      *(ushort **)((int)this + iVar6 + 0x18e4) = puVar2;
      if ((0 < iVar4) && (iVar5 = 0, 0 < iVar4)) {
        do {
          *(undefined4 *)(*(int *)((int)this + iVar6 + 0x18e4) + iVar5 * 4) =
               *(undefined4 *)((int)pvVar1 + iVar5 * 4);
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)((int)this + iVar6 + 0x18dc));
      }
      *(int *)((int)this + iVar6 + 0x18dc) = *(int *)((int)this + iVar6 + 0x18dc) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + iVar6 + 0x18dc) = iVar5;
  }
  *(undefined4 **)
   (*(int *)((int)this + iVar6 + 0x18e4) + -4 + *(int *)((int)this + iVar6 + 0x18dc) * 4) = puVar3;
  ExceptionList = local_c;
  return;
}

