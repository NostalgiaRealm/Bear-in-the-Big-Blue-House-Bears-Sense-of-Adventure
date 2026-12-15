/* BEAR.EXE 0049cca0 FUN_0049cca0 | reconstructed */

char * __cdecl FUN_0049cca0(int param_1)

{
  uint uVar1;
  int *piVar2;
  int local_c0;
  char *local_bc [5];
  undefined4 local_a8;
  char *local_a4;
  undefined4 local_a0;
  char *local_9c;
  undefined4 local_98;
  char *local_94;
  undefined4 local_90;
  char *local_8c;
  undefined4 local_88;
  char *local_84;
  undefined4 local_80;
  char *local_7c;
  undefined4 local_78;
  char *local_74;
  undefined4 local_70;
  char *local_6c;
  undefined4 local_68;
  char *local_64;
  undefined4 local_60;
  char *local_5c;
  undefined4 local_58;
  char *local_54;
  undefined4 local_50;
  char *local_4c;
  undefined4 local_48;
  char *local_44;
  undefined4 local_40;
  char *local_3c;
  undefined4 local_38;
  char *local_34;
  undefined4 local_30;
  char *local_2c;
  undefined4 local_28;
  char *local_24;
  undefined4 local_20;
  char *local_1c;
  undefined4 local_18;
  char *local_14;
  undefined4 local_10;
  char *local_c;
  undefined4 local_8;
  char *local_4;
  
  piVar2 = &local_c0;
  local_c0 = 0x40010005;
  local_bc[0] = s_a_Control_C_004cc628;
  local_bc[1] = (char *)0x40010008;
  local_bc[2] = s_a_Control_Break_004cc618;
  local_bc[3] = (char *)0x80000002;
  local_bc[4] = s_a_Datatype_Misalignment_004cc600;
  local_a8 = 0x80000003;
  local_a4 = s_a_Breakpoint_004cc5f0;
  local_a0 = 0xc0000005;
  local_9c = s_an_Access_Violation_004cc5dc;
  local_98 = 0xc0000006;
  local_94 = s_an_In_Page_Error_004cc5c8;
  local_90 = 0xc0000017;
  local_8c = s_a_No_Memory_004cc5bc;
  local_88 = 0xc000001d;
  local_84 = s_an_Illegal_Instruction_004cc5a4;
  local_80 = 0xc0000025;
  local_7c = s_a_Noncontinuable_Exception_004cc588;
  local_78 = 0xc0000026;
  local_74 = s_an_Invalid_Disposition_004cc570;
  local_70 = 0xc000008c;
  local_6c = s_a_Array_Bounds_Exceeded_004cc558;
  local_68 = 0xc000008d;
  local_64 = s_a_Float_Denormal_Operand_004cc53c;
  local_60 = 0xc000008e;
  local_5c = s_a_Float_Divide_by_Zero_004cc524;
  local_58 = 0xc000008f;
  local_54 = s_a_Float_Inexact_Result_004cc50c;
  local_50 = 0xc0000090;
  local_4c = s_a_Float_Invalid_Operation_004cc4f0;
  local_48 = 0xc0000091;
  local_44 = s_a_Float_Overflow_004cc4dc;
  local_40 = 0xc0000092;
  local_3c = s_a_Float_Stack_Check_004cc4c8;
  local_38 = 0xc0000093;
  local_34 = s_a_Float_Underflow_004cc4b4;
  local_30 = 0xc0000094;
  local_2c = s_an_Integer_Divide_by_Zero_004cc498;
  local_28 = 0xc0000095;
  local_24 = s_an_Integer_Overflow_004cc484;
  local_20 = 0xc0000096;
  local_1c = s_a_Privileged_Instruction_004cc468;
  local_18 = 0xc00000fd;
  local_14 = s_a_Stack_Overflow_004cc454;
  local_10 = 0xc0000142;
  local_c = s_a_DLL_Initialization_Failed_004cc438;
  local_8 = 0xe06d7363;
  local_4 = s_a_Microsoft_C___Exception_004cc41c;
  uVar1 = 0;
  do {
    if (param_1 == *piVar2) {
      return local_bc[uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
    piVar2 = piVar2 + 2;
  } while (uVar1 < 0x18);
  return s_Unknown_exception_type_004cc404;
}

