/* SMACKW32.DLL 100033d0 _SmackBufferEndMultipleBlits@4 | reconstructed */

void _SmackBufferEndMultipleBlits_4(int *param_1)

{
  int *piVar1;
  
                    /* 0x33d0  16  _SmackBufferEndMultipleBlits@4 */
  param_1[0x129] = 1;
  piVar1 = (int *)param_1[0x12a];
  param_1[299] = (int)piVar1;
  _SmackBufferBlit_32(param_1,(HDC)param_1[0x12e],*piVar1,piVar1[1],0,0,0,0);
  param_1[0x129] = 0;
  return;
}

