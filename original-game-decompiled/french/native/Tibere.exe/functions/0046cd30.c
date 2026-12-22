/* Tibere.exe 0046cd30 FUN_0046cd30 | reconstructed */

void __thiscall FUN_0046cd30(void *this,undefined1 param_1,undefined4 param_2)

{
  void *pvVar1;
  SHORT SVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_20 [5];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004a88eb;
  local_c = ExceptionList;
  uVar8 = 0x46cd60;
  ExceptionList = &local_c;
  puVar3 = FUN_0046f980(0x48,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2a4,0);
  local_4 = 0;
  if (puVar3 == (ushort *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar10 = *(undefined4 *)((int)this + 0x1914);
    uVar9 = *(undefined4 *)((int)this + 0x1910);
    FUN_0040aa70(&stack0xffffffb4,(int)this + 0x1938);
    puVar4 = FUN_0046ec80(puVar3,in_stack_ffffffb4,in_stack_ffffffb8,uVar8,param_1,param_2,uVar9,
                          uVar10);
  }
  local_4 = 0xffffffff;
  SVar2 = GetAsyncKeyState(0x11);
  *(bool *)(puVar4 + 0x10) = (char)((ushort)SVar2 >> 8) != '\0';
  SVar2 = GetAsyncKeyState(0x10);
  *(bool *)((int)puVar4 + 0x42) = (char)((ushort)SVar2 >> 8) != '\0';
  SVar2 = GetAsyncKeyState(0x12);
  *(bool *)((int)puVar4 + 0x41) = (char)((ushort)SVar2 >> 8) != '\0';
  iVar5 = FUN_0046f950(local_20);
  puVar4[8] = *(undefined4 *)(iVar5 + 4);
  puVar4[9] = *(undefined4 *)(iVar5 + 8);
  puVar4[0xb] = *(undefined4 *)(iVar5 + 0x10);
  puVar4[10] = *(undefined4 *)(iVar5 + 0xc);
  iVar6 = *(int *)((int)this + 0x18d4) * 0x10;
  iVar5 = *(int *)(iVar6 + 0x18bc + (int)this);
  iVar7 = *(int *)((int)this + iVar6 + 0x18b8) + 1;
  if (iVar5 < iVar7) {
    if (iVar5 == 0) {
      pvVar1 = *(void **)((int)this + iVar6 + 0x18c0);
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
        *(undefined4 *)((int)this + iVar6 + 0x18c0) = 0;
      }
      *(undefined4 *)((int)this + iVar6 + 0x18b8) = 1;
      *(undefined4 *)((int)this + iVar6 + 0x18bc) = 1;
      puVar3 = FUN_0046f980(4,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      *(ushort **)((int)this + iVar6 + 0x18c0) = puVar3;
    }
    else {
      *(int *)((int)this + iVar6 + 0x18bc) = iVar5 * 2;
      if (iVar5 * 2 < iVar7) {
        *(int *)((int)this + iVar6 + 0x18bc) = iVar7;
      }
      pvVar1 = *(void **)((int)this + iVar6 + 0x18c0);
      puVar3 = FUN_0046f980(*(int *)((int)this + iVar6 + 0x18bc) << 2,
                            (uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2b3,0);
      iVar5 = *(int *)((int)this + iVar6 + 0x18b8);
      *(ushort **)((int)this + iVar6 + 0x18c0) = puVar3;
      if ((0 < iVar5) && (iVar7 = 0, 0 < iVar5)) {
        do {
          *(undefined4 *)(*(int *)((int)this + iVar6 + 0x18c0) + iVar7 * 4) =
               *(undefined4 *)((int)pvVar1 + iVar7 * 4);
          iVar7 = iVar7 + 1;
        } while (iVar7 < *(int *)((int)this + iVar6 + 0x18b8));
      }
      *(int *)((int)this + iVar6 + 0x18b8) = *(int *)((int)this + iVar6 + 0x18b8) + 1;
      if (pvVar1 != (void *)0x0) {
        FUN_00470210(pvVar1,(uint *)s_c__grizzly_storm_h_sapi_h_004c0310,0x2af);
      }
    }
  }
  else {
    *(int *)((int)this + iVar6 + 0x18b8) = iVar7;
  }
  *(undefined4 **)
   (*(int *)((int)this + iVar6 + 0x18c0) + -4 + *(int *)((int)this + iVar6 + 0x18b8) * 4) = puVar4;
  ExceptionList = local_c;
  return;
}

