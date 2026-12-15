/* SMACKW32.DLL 100094c0 FUN_100094c0 | reconstructed */

void FUN_100094c0(int param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 local_28 [4];
  undefined2 local_24;
  ushort local_22;
  int local_20;
  int local_1c;
  short local_18;
  ushort local_16;
  int local_14 [5];
  
  local_24 = 1;
  local_22 = (ushort)(byte)((char)*(undefined4 *)(param_1 + 0x54) + 1);
  local_20 = *(int *)(param_1 + 0x48);
  local_16 = (-(ushort)(*(int *)(param_1 + 0x50) == 0) & 0xfff8) + 0x10;
  local_1c = (uint)local_22 * (uint)(local_16 >> 3) * local_20;
  local_18 = local_22 * (local_16 >> 3);
  local_14[3] = 0;
  local_14[1] = 1;
  local_14[2] = 0;
  local_14[0] = 0x14;
  local_14[4] = 0;
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148d4 != (code *)0x0) {
    (*DAT_100148d4)();
  }
  piVar2 = local_14;
  iVar1 = (**(code **)(*DAT_100148c4 + 0xc))(DAT_100148c4,piVar2,local_28);
  if (iVar1 == 0) {
    (**(code **)(iRam00000000 + 0x38))(0,&stack0xffffffcc);
    (**(code **)(*piVar2 + 0x30))(piVar2,0,0,1);
  }
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  if (DAT_100148d8 != (code *)0x0) {
    (*DAT_100148d8)();
  }
  return;
}

