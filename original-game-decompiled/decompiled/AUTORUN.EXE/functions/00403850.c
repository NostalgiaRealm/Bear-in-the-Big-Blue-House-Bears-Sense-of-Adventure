/* AUTORUN.EXE 00403850 FUN_00403850 | reconstructed */

undefined4 FUN_00403850(undefined4 param_1,char *param_2,int param_3)

{
  int iVar1;
  CHAR local_200 [512];
  
  if ((*param_2 != 'B') && (param_2[1] != 'M')) {
    wsprintfA(local_200,s_The_file___s__is_not_a_valid_bit_00412418,param_1);
    iVar1 = MessageBoxA((HWND)0x0,local_200,s_DIB_ERR_00412444,0);
    return CONCAT22((short)((uint)iVar1 >> 0x10),0xfffe);
  }
  if (*(short *)(param_3 + 0xe) != 8) {
    wsprintfA(local_200,s_The_file___s__is_not_a_256_color_0041244c,param_1);
    iVar1 = MessageBoxA((HWND)0x0,local_200,s_DIB_ERR_00412474,0);
    return CONCAT22((short)((uint)iVar1 >> 0x10),0xfffd);
  }
  if (*(int *)(param_3 + 0x10) != 0) {
    wsprintfA(local_200,s_The_file___s__is_a_compressed_bi_0041247c,param_1);
    iVar1 = MessageBoxA((HWND)0x0,local_200,s_DIB_ERR_004124a4,0);
    return CONCAT22((short)((uint)iVar1 >> 0x10),0xfffd);
  }
  return param_3 & 0xffff0000;
}

