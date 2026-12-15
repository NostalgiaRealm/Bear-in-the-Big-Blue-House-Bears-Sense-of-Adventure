/* BEAR.EXE 00438590 FUN_00438590 | reconstructed */

void __fastcall FUN_00438590(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_00474f70(param_1);
  uVar3 = FUN_00472af0();
  uVar3 = __aullrem((uint)uVar3,(uint)((ulonglong)uVar3 >> 0x20),300,0);
  iVar2 = (int)uVar3;
  if (0 < iVar2) {
    do {
      FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = FUN_0047bae0((void *)(DAT_004cfa48 + 0x190c),0);
  *(char *)(param_1 + 0x8c) = (char)iVar2;
  switch((char)iVar2) {
  case '\0':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Cheddar_004c9fc0,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) == (int *)0x0) break;
    (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_CheddarB_004c9fb4);
    piVar1 = *(int **)(param_1 + 0x90);
    goto joined_r0x004386cc;
  case '\x01':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (&DAT_004c9fac,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_BrieB_004c9fa4);
      piVar1 = *(int **)(param_1 + 0x90);
      goto joined_r0x004386cc;
    }
    break;
  case '\x02':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Swiss_004c9f9c,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_SwissB_004c9f94);
      piVar1 = *(int **)(param_1 + 0x90);
      goto joined_r0x004386cc;
    }
    break;
  case '\x03':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Parmesan_004c9f88,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_ParmesanB_004c9f7c);
      piVar1 = *(int **)(param_1 + 0x90);
      goto joined_r0x00438895;
    }
    break;
  case '\x04':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (&DAT_004c7cc0,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_BlueB_004c9f74);
      piVar1 = *(int **)(param_1 + 0x90);
      goto joined_r0x00438895;
    }
    break;
  case '\x05':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (&DAT_004c9f6c,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_FetaB_004c9f64);
      piVar1 = *(int **)(param_1 + 0x90);
      goto joined_r0x00438895;
    }
    break;
  case '\x06':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Camembert_004c9f58,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_CamembertB_004c9f4c);
    }
    break;
  case '\a':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Monterey_004c9f40,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) == (int *)0x0) goto LAB_0043888d;
    (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_MontereyB_004c9f34);
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0xfc))(s_cheese_004c9f2c);
      piVar1 = *(int **)(param_1 + 0x90);
      goto joined_r0x00438903;
    }
    goto LAB_004388a4;
  case '\b':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Gouda_004c9f24,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_GoudaB_004c9f1c);
    }
LAB_0043888d:
    piVar1 = *(int **)(param_1 + 0x90);
joined_r0x00438895:
    if (piVar1 == (int *)0x0) goto LAB_004388a4;
    goto LAB_00438897;
  case '\t':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Ricotta_004c9f14,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_RicottaB_004c9f08);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0xfc))(s_cheese_004c9f2c);
    }
    piVar1 = *(int **)(param_1 + 0x90);
joined_r0x00438903:
    if (piVar1 == (int *)0x0) goto switchD_004385ef_default;
    goto LAB_00438905;
  default:
    goto switchD_004385ef_default;
  }
  piVar1 = *(int **)(param_1 + 0x90);
joined_r0x004386cc:
  if (piVar1 != (int *)0x0) {
LAB_00438897:
    (**(code **)(*piVar1 + 0xfc))(s_cheese_004c9f2c);
  }
LAB_004388a4:
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
LAB_00438905:
    (**(code **)(*piVar1 + 0x160))(*(undefined4 *)(param_1 + 4),3,0);
  }
switchD_004385ef_default:
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    FUN_00462ac0(*(void **)(param_1 + 0x90),*(undefined4 *)(param_1 + 4),1);
  }
  return;
}

