/* BEAR.EXE 00497b80 FUN_00497b80 | reconstructed */

int __cdecl FUN_00497b80(int param_1,int param_2,char *param_3,char *param_4,char param_5)

{
  bool bVar1;
  char cVar2;
  bool bVar3;
  int iVar4;
  int local_c;
  char *local_8;
  
  local_c = 0;
  local_8 = param_3;
  do {
    if (param_2 == 0) {
      return local_c;
    }
    cVar2 = '\0';
    bVar3 = true;
    param_3 = (char *)0x0;
    iVar4 = param_1;
    while (iVar4 != 0) {
      bVar1 = false;
      if ((*local_8 != param_5) == bVar3) {
        if (bVar3 == false) {
LAB_00497c01:
          cVar2 = cVar2 + '\x01';
          iVar4 = iVar4 + -1;
          local_8 = local_8 + 1;
        }
        else {
          param_3 = (char *)(uint)(byte)((char)param_3 + 1);
          iVar4 = iVar4 + -1;
          local_8 = local_8 + 1;
        }
      }
      else {
        if (bVar3 != false) {
          bVar3 = false;
          goto LAB_00497c01;
        }
        bVar1 = true;
      }
      if ((((bVar1) || (iVar4 == 0)) || ((char)param_3 == -4)) || (cVar2 == -4)) {
        local_c = local_c + 2;
        if (param_4 != (char *)0x0) {
          *param_4 = (char)param_3;
          param_4[1] = cVar2;
          param_4 = param_4 + 2;
        }
        cVar2 = '\0';
        bVar3 = true;
        param_3 = (char *)0x0;
      }
    }
    local_c = local_c + 2;
    if (param_4 != (char *)0x0) {
      *param_4 = '\0';
      param_4[1] = '\0';
      param_4 = param_4 + 2;
    }
    param_2 = param_2 + -1;
  } while( true );
}

