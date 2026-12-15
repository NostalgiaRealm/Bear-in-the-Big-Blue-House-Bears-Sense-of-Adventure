/* BEAR.EXE 00494050 FUN_00494050 | reconstructed */

void __fastcall FUN_00494050(void *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_004b0456;
  local_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_c;
  local_4 = 1;
  FUN_00494160(param_1,(int *)0x0);
  if (*(void **)((int)param_1 + 0x14) != (void *)0x0) {
    FUN_004738ac(*(void **)((int)param_1 + 0x14),(uint *)s_D__work_stucco_code_Interface_Cu_004cb344
                 ,0x16);
    *(undefined4 *)((int)param_1 + 0x14) = 0;
  }
  *(undefined ***)((int)param_1 + 0x48) = &PTR_FUN_004b11d0;
  *(undefined ***)((int)param_1 + 0x3c) = &PTR_FUN_004b11d0;
  *unaff_FS_OFFSET = local_c;
  return;
}

