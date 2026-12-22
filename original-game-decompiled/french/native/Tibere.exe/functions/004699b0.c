/* Tibere.exe 004699b0 FUN_004699b0 | reconstructed */

undefined4 __thiscall FUN_004699b0(void *this,int *param_1)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 unaff_ESI;
  byte unaff_retaddr;
  undefined1 uStack_9;
  undefined1 uStack_8;
  undefined1 uStack_7;
  undefined1 uStack_6;
  
  piVar1 = param_1;
  uStack_9 = (undefined1)((uint)unaff_ESI >> 0x18);
  iVar3 = (**(code **)(*param_1 + 0x38))();
  if (iVar3 == 2) {
    uVar4 = FUN_00469870(*(int *)((int)this + 4));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)uVar4);
    uVar4 = FUN_00469870(*(int *)((int)this + 8));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)param_1 * '\x04' + (char)uVar4);
    uVar4 = FUN_00469870(*(int *)((int)this + 0xc));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)param_1 * '\x04' + (char)uVar4);
    uVar4 = FUN_00469870(*(int *)((int)this + 0x10));
    param_1 = (int *)CONCAT31(param_1._1_3_,(char)param_1 * '\x04' + (char)uVar4);
    (**(code **)(*piVar1 + 0xd4))(param_1);
    uVar5 = FUN_004698b0(piVar1,*(undefined4 *)((int)this + 4),(char)unaff_ESI);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_004698b0(piVar1,*(undefined4 *)((int)this + 8),(char)((uint)unaff_ESI >> 8));
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_004698b0(piVar1,*(undefined4 *)((int)this + 0xc),(char)((uint)unaff_ESI >> 0x10)
                            );
        if ((char)uVar5 != '\0') {
          uVar5 = FUN_004698b0(piVar1,*(undefined4 *)((int)this + 0x10),uStack_9);
          if ((char)uVar5 != '\0') {
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
        }
      }
    }
  }
  else {
    (**(code **)(*piVar1 + 0x110))(&param_1);
    bVar2 = unaff_retaddr >> 2;
    uVar5 = FUN_00469920(piVar1,(undefined4 *)((int)this + 4),
                         CONCAT13(unaff_retaddr,
                                  CONCAT12(bVar2,CONCAT11(unaff_retaddr >> 4,unaff_retaddr >> 6))) &
                         0x30303ff);
    if ((char)uVar5 != '\0') {
      uVar5 = FUN_00469920(piVar1,(undefined4 *)((int)this + 8),
                           CONCAT13(uStack_8,CONCAT12(unaff_retaddr,
                                                      CONCAT11(bVar2,unaff_retaddr >> 4))) &
                           0xff030303);
      if ((char)uVar5 != '\0') {
        uVar5 = FUN_00469920(piVar1,(undefined4 *)((int)this + 0xc),
                             CONCAT13(uStack_7,CONCAT12(uStack_8,CONCAT11(unaff_retaddr,bVar2))) &
                             0xffff0303);
        if ((char)uVar5 != '\0') {
          uVar5 = FUN_00469920(piVar1,(undefined4 *)((int)this + 0x10),
                               CONCAT13(uStack_6,CONCAT12(uStack_7,CONCAT11(uStack_8,unaff_retaddr))
                                       ) & 0xffffff03);
          if ((char)uVar5 != '\0') {
            return CONCAT31((int3)(uVar5 >> 8),1);
          }
        }
      }
    }
  }
  return uVar5 & 0xffffff00;
}

