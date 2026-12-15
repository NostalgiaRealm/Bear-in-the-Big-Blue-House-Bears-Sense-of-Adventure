/* KADETECT.DLL 10002479 FUN_10002479 | reconstructed */

uint __thiscall FUN_10002479(void *this,uint param_1,char param_2)

{
  char cVar1;
  undefined1 *puVar2;
  uint in_EAX;
  char cVar3;
  
  if (0xfffffffd < param_1) {
    in_EAX = FUN_10001ffb();
  }
  puVar2 = *(undefined1 **)((int)this + 4);
  if (puVar2 == (undefined1 *)0x0) {
LAB_100024b4:
    if (param_1 != 0) {
      if (param_2 == '\0') {
        if (param_1 <= *(uint *)((int)this + 0xc)) goto LAB_100024f7;
      }
      else {
        in_EAX = *(uint *)((int)this + 0xc);
        if ((in_EAX < 0x20) && (param_1 <= in_EAX)) goto LAB_100024f7;
        FUN_10001bb0(this,'\x01');
      }
LAB_100024ef:
      in_EAX = FUN_10001c00(param_1);
LAB_100024f7:
      return CONCAT31((int3)(in_EAX >> 8),1);
    }
    if (param_2 == '\0') {
      if (puVar2 != (undefined1 *)0x0) {
        *(undefined4 *)((int)this + 8) = 0;
        *puVar2 = 0;
      }
      goto LAB_100024b0;
    }
    cVar3 = '\x01';
  }
  else {
    cVar1 = puVar2[-1];
    in_EAX = CONCAT31((int3)(in_EAX >> 8),cVar1);
    if ((cVar1 == '\0') || (cVar1 == -1)) goto LAB_100024b4;
    if (param_1 != 0) goto LAB_100024ef;
    cVar3 = '\0';
    puVar2[-1] = cVar1 + -1;
  }
  in_EAX = FUN_10001bb0(this,cVar3);
LAB_100024b0:
  return in_EAX & 0xffffff00;
}

