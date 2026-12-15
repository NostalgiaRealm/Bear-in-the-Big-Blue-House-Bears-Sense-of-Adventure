/* BEAR.EXE 00471860 FUN_00471860 | reconstructed */

void __thiscall FUN_00471860(void *this,undefined1 param_1,undefined4 param_2)

{
  void *pvVar1;
  ushort uVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *unaff_FS_OFFSET;
  undefined4 in_stack_ffffffb4;
  undefined4 in_stack_ffffffb8;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 local_20 [5];
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_004ae89b;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  uVar8 = 0x471890;
  puVar3 = FUN_00473000(0x48,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2af,0);
  local_4 = 0;
  if (puVar3 == (ushort *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    uVar10 = *(undefined4 *)((int)this + 0x1914);
    uVar9 = *(undefined4 *)((int)this + 0x1910);
    FUN_0040b410(&stack0xffffffb4,(int)this + 0x1938);
    puVar4 = FUN_00471a40(puVar3,in_stack_ffffffb4,in_stack_ffffffb8,uVar8,param_1,param_2,uVar9,
                          uVar10);
  }
  local_4 = 0xffffffff;
  uVar2 = GetAsyncKeyState(0x11);
  *(bool *)(puVar4 + 0x10) = (uVar2 & 0xff00) != 0;
  uVar2 = GetAsyncKeyState(0x10);
  *(bool *)((int)puVar4 + 0x42) = (uVar2 & 0xff00) != 0;
  uVar2 = GetAsyncKeyState(0x12);
  *(bool *)((int)puVar4 + 0x41) = (uVar2 & 0xff00) != 0;
  iVar5 = FUN_0046ff80(local_20);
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
        FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
        *(undefined4 *)((int)this + iVar6 + 0x18c0) = 0;
      }
      *(undefined4 *)((int)this + iVar6 + 0x18b8) = 1;
      *(undefined4 *)((int)this + iVar6 + 0x18bc) = 1;
      puVar3 = FUN_00473000(4,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
      *(ushort **)((int)this + iVar6 + 0x18c0) = puVar3;
    }
    else {
      *(int *)((int)this + iVar6 + 0x18bc) = iVar5 * 2;
      if (iVar5 * 2 < iVar7) {
        *(int *)((int)this + iVar6 + 0x18bc) = iVar7;
      }
      pvVar1 = *(void **)((int)this + iVar6 + 0x18c0);
      puVar3 = FUN_00473000(*(int *)((int)this + iVar6 + 0x18bc) << 2,
                            (uint *)s_D__work_storm_h_sapi_h_004c5310,0x2ca,0);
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
        FUN_004738ac(pvVar1,(uint *)s_D__work_storm_h_sapi_h_004c5310,0x2c2);
      }
    }
  }
  else {
    *(int *)((int)this + iVar6 + 0x18b8) = iVar7;
  }
  *(undefined4 **)
   (*(int *)((int)this + iVar6 + 0x18c0) + -4 + *(int *)((int)this + iVar6 + 0x18b8) * 4) = puVar4;
  *unaff_FS_OFFSET = local_c;
  return;
}

