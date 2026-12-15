/* SMACKW32.DLL 10003380 _SmackBufferStartMultipleBlits@4 | reconstructed */

void _SmackBufferStartMultipleBlits_4(int param_1)

{
  int iVar1;
  
                    /* 0x3380  22  _SmackBufferStartMultipleBlits@4 */
  iVar1 = *(int *)(param_1 + 0x4a8);
  if (iVar1 == 0) {
    iVar1 = radmalloc(*(int *)(param_1 + 0x4b0) * 0x18);
    *(int *)(param_1 + 0x4a8) = iVar1;
    iVar1 = *(int *)(param_1 + 0x4a8);
    if (iVar1 == 0) {
      return;
    }
  }
  *(undefined4 *)(param_1 + 0x4a4) = 2;
  *(undefined4 *)(param_1 + 0x4b4) = 0;
  *(int *)(param_1 + 0x4ac) = iVar1;
  return;
}

