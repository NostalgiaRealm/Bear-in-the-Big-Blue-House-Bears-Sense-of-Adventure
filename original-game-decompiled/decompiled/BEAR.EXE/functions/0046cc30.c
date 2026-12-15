/* BEAR.EXE 0046cc30 FUN_0046cc30 | reconstructed */

undefined4 __thiscall FUN_0046cc30(void *this,int *param_1)

{
  int iVar1;
  int *piVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 unaff_EBX;
  byte unaff_retaddr;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  piVar2 = param_1;
  uStack_9 = (undefined1)((uint)unaff_EBX >> 0x18);
  iVar1 = *param_1;
  iVar4 = (**(code **)(iVar1 + 0x38))();
  if (iVar4 == 2) {
    uVar5 = FUN_0046caf0(*(int *)((int)this + 4));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)uVar5);
    uVar5 = FUN_0046caf0(*(int *)((int)this + 8));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)param_1 * '\x04' + (char)uVar5);
    uVar5 = FUN_0046caf0(*(int *)((int)this + 0xc));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)param_1 * '\x04' + (char)uVar5);
    uVar5 = FUN_0046caf0(*(int *)((int)this + 0x10));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)param_1 * '\x04' + (char)uVar5);
    (**(code **)(iVar1 + 0xd4))(param_1);
    uVar6 = FUN_0046cb30(piVar2,*(undefined4 *)((int)this + 4),(char)unaff_EBX);
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_0046cb30(piVar2,*(undefined4 *)((int)this + 8),(char)((uint)unaff_EBX >> 8));
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_0046cb30(piVar2,*(undefined4 *)((int)this + 0xc),(char)((uint)unaff_EBX >> 0x10)
                            );
        if ((char)uVar6 != '\0') {
          uVar6 = FUN_0046cb30(piVar2,*(undefined4 *)((int)this + 0x10),uStack_9);
          if ((char)uVar6 != '\0') {
            return CONCAT31((int3)(uVar6 >> 8),1);
          }
        }
      }
    }
  }
  else {
    (**(code **)(iVar1 + 0x110))(&param_1);
    bVar3 = unaff_retaddr >> 2;
    uVar6 = FUN_0046cba0(piVar2,(undefined4 *)((int)this + 4),
                         CONCAT13(unaff_retaddr,
                                  CONCAT12(bVar3,CONCAT11(unaff_retaddr >> 4,unaff_retaddr >> 6))) &
                         0x30303ff);
    if ((char)uVar6 != '\0') {
      uVar6 = FUN_0046cba0(piVar2,(undefined4 *)((int)this + 8),
                           CONCAT13(uStack_8,CONCAT12(unaff_retaddr,
                                                      CONCAT11(bVar3,unaff_retaddr >> 4))) &
                           0xff030303);
      if ((char)uVar6 != '\0') {
        uVar6 = FUN_0046cba0(piVar2,(undefined4 *)((int)this + 0xc),
                             CONCAT13(uStack_7,CONCAT12(uStack_8,CONCAT11(unaff_retaddr,bVar3))) &
                             0xffff0303);
        if ((char)uVar6 != '\0') {
          uVar6 = FUN_0046cba0(piVar2,(undefined4 *)((int)this + 0x10),
                               CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(uStack_8,unaff_retaddr))
                                       ) & 0xffffff03);
          if ((char)uVar6 != '\0') {
            return CONCAT31((int3)(uVar6 >> 8),1);
          }
        }
      }
    }
  }
  return uVar6 & 0xffffff00;
}

