/* Tibere.exe 00435f40 FUN_00435f40 | reconstructed */

void __fastcall FUN_00435f40(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  
  FUN_00471460(param_1);
  uVar3 = FUN_0046dc70();
  uVar3 = __aullrem((uint)uVar3,(uint)((ulonglong)uVar3 >> 0x20),300,0);
  iVar2 = (int)uVar3;
  if (0 < iVar2) {
    do {
      FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  iVar2 = FUN_00478230((void *)(DAT_004caacc + 0x190c),0);
  *(char *)(param_1 + 0x8c) = (char)iVar2;
  switch((char)iVar2) {
  case '\0':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Cheddar_004c4fcc,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_CheddarB_004c4fc0);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\x01':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (&DAT_004c4fb8,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_BrieB_004c4fb0);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\x02':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Swiss_004c4fa8,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_SwissB_004c4fa0);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\x03':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Parmesan_004c4f94,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_ParmesanB_004c4f88);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\x04':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (&DAT_004c2ccc,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_BlueB_004c4f80);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\x05':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (&DAT_004c4f78,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_FetaB_004c4f70);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\x06':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Camembert_004c4f64,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_CamembertB_004c4f58);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\a':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Monterey_004c4f4c,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_MontereyB_004c4f40);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\b':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Gouda_004c4f38,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_GoudaB_004c4f30);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    break;
  case '\t':
    if (*(int **)(param_1 + 0x94) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x94) + 0x158))
                (s_Ricotta_004c4f20,*(undefined4 *)(param_1 + 4),2);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0x154))(s_RicottaB_004c4f14);
    }
    if (*(int **)(param_1 + 0x90) != (int *)0x0) {
      (**(code **)(**(int **)(param_1 + 0x90) + 0xfc))(s_cheese_004c4f28);
    }
    piVar1 = *(int **)(param_1 + 0x90);
    if (piVar1 == (int *)0x0) goto switchD_00435fa0_default;
    goto LAB_00436281;
  default:
    goto switchD_00435fa0_default;
  }
  if (piVar1 != (int *)0x0) {
    (**(code **)(*piVar1 + 0xfc))(s_cheese_004c4f28);
  }
  piVar1 = *(int **)(param_1 + 0x90);
  if (piVar1 != (int *)0x0) {
LAB_00436281:
    (**(code **)(*piVar1 + 0x160))(*(undefined4 *)(param_1 + 4),3,0);
  }
switchD_00435fa0_default:
  if (*(void **)(param_1 + 0x90) != (void *)0x0) {
    FUN_0045f100(*(void **)(param_1 + 0x90),*(undefined4 *)(param_1 + 4),1);
  }
  return;
}

