/* SMACKW32.DLL 100043b0 _SmackOpen@12 | reconstructed */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * _SmackOpen_12(int *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  UINT UVar3;
  int *piVar4;
  DWORD DVar5;
  int iVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  int *piVar10;
  uint uVar11;
  int *local_2c;
  int *local_28;
  uint local_24;
  uint local_20;
  int *local_1c;
  int *local_18;
  DWORD local_14;
  int *local_10 [4];
  
                    /* 0x43b0  39  _SmackOpen@12 */
  uVar11 = 0;
  local_24 = 0;
  if (param_1 == (int *)0x0) {
    return (int *)0x0;
  }
  if (_DAT_100142b8 == 0) {
    UVar3 = GetProfileIntA(s_Smacker_10014328,s_Debug_10014320,0);
    _DAT_100142b8 = UVar3 | 0x1000;
  }
  local_14 = timeGetTime();
  if ((param_2 & 0x1000) == 0) {
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_SmackOpen___file__10014350);
      OutputDebugStringA((LPCSTR)param_1);
      OutputDebugStringA(&DAT_10014364);
    }
    piVar10 = CreateFileA((LPCSTR)param_1,0x80000000,1,(LPSECURITY_ATTRIBUTES)0x0,3,0x8000080,
                          (HANDLE)0x0);
    local_2c = (int *)0x0;
  }
  else {
    piVar10 = param_1;
    if ((param_2 & 0x2000000) != 0) {
      piVar10 = (int *)*param_1;
    }
    if (piVar10 == (int *)0xffffffff) goto LAB_100044b8;
    if (DAT_100142b8 == '\x01') {
      __itoa((int)piVar10,(char *)local_10,10);
      OutputDebugStringA(s_SmackOpen___file_handle__10014330);
      OutputDebugStringA((LPCSTR)local_10);
      OutputDebugStringA(&DAT_1001434c);
    }
    local_2c = (int *)SetFilePointer(piVar10,0,(PLONG)0x0,1);
  }
  if (piVar10 == (int *)0xffffffff) {
LAB_100044b8:
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_open_the_Smacker_file_10014368);
    }
    return (int *)0x0;
  }
  if (((param_2 & 0x2000000) == 0) && (param_1 = (int *)radmalloc(0x618), param_1 == (int *)0x0)) {
    if (DAT_100142b8 == '\x01') {
      OutputDebugStringA(s_Couldn_t_allocate_Smack_structur_1001438c);
    }
    goto LAB_10004952;
  }
  piVar4 = param_1;
  for (iVar6 = 0x186; iVar6 != 0; iVar6 = iVar6 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  param_1[0x120] = 0x618;
  param_1[0xec] = (int)piVar10;
  param_1[0xf3] = (int)local_2c;
  if ((param_2 & 0x800) != 0) {
    param_1[0x131] = DAT_100142a0;
  }
  local_2c = (int *)0x0;
  *param_1 = 0;
  FUN_10004df0((int)param_1,param_1,0x68);
  if (*param_1 == 0x324b4d53) {
    if ((param_2 & 0x80) != 0) {
      param_1[4] = DAT_100142a4;
    }
    iVar6 = param_1[4];
    if (iVar6 < 0) {
      param_1[0x109] = -iVar6;
    }
    else {
      param_1[0x109] = iVar6 * 100;
    }
    if (param_1[0x109] == 0) {
      local_28 = (int *)0x186a0;
    }
    else {
      local_28 = (int *)(100000 / (ulonglong)(uint)param_1[0x109]);
    }
    if (local_28 == (int *)0x0) {
      local_28 = (int *)0x1;
    }
    local_2c = (int *)((param_1[5] & 1U) + param_1[3]);
    iVar6 = FUN_10004c90((int)param_1,(int)local_2c * 5 + 4);
    param_1[0xf8] = iVar6;
    if (iVar6 == 0) {
      if (DAT_100142b8 == '\x01') {
        OutputDebugStringA(s_Couldn_t_allocate_track_table_100143c8);
      }
    }
    else {
      param_1[0xf7] = iVar6 + (int)local_2c;
      FUN_10004df0((int)param_1,(undefined4 *)(iVar6 + (int)local_2c),(int)local_2c << 2);
      FUN_10004df0((int)param_1,(undefined4 *)param_1[0xf8],(uint)local_2c);
      param_1[0xf3] = param_1[0xf3] + (int)local_2c * 5;
      iVar6 = FUN_1000e520();
      iVar6 = FUN_10004c90((int)param_1,
                           param_1[0xe] + param_1[0xf] + param_1[0x10] + param_1[0x11] + iVar6);
      param_1[0xee] = iVar6;
      if (iVar6 != 0) {
        piVar10 = (int *)(param_1[0xd] + 0x1003U & 0xfffffffc);
        piVar4 = piVar10;
        if (piVar10 < (int *)0x2001) {
          piVar4 = (int *)0x2000;
        }
        piVar4 = (int *)FUN_10004c90((int)param_1,(int)piVar4);
        if (piVar4 == (int *)0x0) {
          if (DAT_100142b8 == '\x01') {
            OutputDebugStringA(s_Couldn_t_allocate_input_buffer_100143e8);
          }
        }
        else {
          FUN_10004df0((int)param_1,piVar4 + 0x400,param_1[0xd]);
          FUN_1000e530((void *)param_1[0xe],piVar4,(undefined4 *)param_1[0xee],(void *)param_1[0xe],
                       param_1[0xf],param_1[0x10],param_1[0x11]);
          radfree((int)piVar4);
          param_1[0x120] = param_1[0x120] - (param_1[0xd] + 0x1000);
          param_1[0xf3] = param_1[0xf3] + param_1[0xd] + 0x68;
          piVar10 = (int *)((param_1[5] & 1U) + param_1[3]);
          local_2c = (int *)((int)piVar10 + -1);
          local_20 = 0;
          puVar7 = (uint *)param_1[0xf7];
          if (local_2c < local_28) {
            local_1c = (int *)0x0;
            piVar4 = piVar10;
            do {
              uVar9 = *puVar7;
              local_20 = local_20 + uVar9;
              if (local_24 < uVar9) {
                local_24 = uVar9;
              }
              uVar11 = uVar11 + uVar9;
              puVar7 = puVar7 + 1;
              piVar4 = (int *)((int)piVar4 + -1);
            } while (piVar4 != (int *)0x0);
          }
          else {
            uVar9 = 0;
            puVar8 = puVar7;
            for (piVar10 = local_28; piVar10 != (int *)0x0; piVar10 = (int *)((int)piVar10 + -1)) {
              uVar1 = *puVar8;
              puVar8 = puVar8 + 1;
              uVar9 = uVar9 + uVar1;
            }
            local_10[0] = (int *)((int)local_2c - (int)local_28);
            piVar10 = (int *)0x0;
            do {
              if ((local_20 < uVar9) && (piVar10 != (int *)0x0)) {
                local_20 = uVar9;
                local_1c = piVar10;
              }
              uVar1 = *puVar7;
              uVar9 = (uVar9 - uVar1) + puVar7[(int)local_28];
              if (local_24 < uVar1) {
                local_24 = uVar1;
              }
              uVar11 = uVar11 + uVar1;
              puVar7 = puVar7 + 1;
              piVar10 = (int *)((int)piVar10 + 1);
            } while (piVar10 <= local_10[0]);
            local_18 = param_1;
            if (piVar10 <= local_2c) {
              iVar6 = (int)local_2c + (1 - (int)piVar10);
              piVar10 = (int *)((int)piVar10 + iVar6);
              do {
                uVar9 = *puVar7;
                if (local_24 < uVar9) {
                  local_24 = uVar9;
                }
                uVar11 = uVar11 + uVar9;
                puVar7 = puVar7 + 1;
                iVar6 = iVar6 + -1;
              } while (iVar6 != 0);
            }
          }
          param_1[0xe7] = local_24;
          param_1[0xe8] = local_20;
          param_1[0xe9] = (int)local_1c + 1;
          param_1[0x12f] = uVar11 / (uint)piVar10;
          if ((param_2 & 0x200) == 0) {
            uVar9 = param_3;
            if (param_3 == 0xffffffff) {
              uVar9 = 0x3000;
              if (param_1[0x109] != 0) {
                uVar9 = param_1[0xe8];
              }
              if (uVar11 >> 2 < uVar9) {
                uVar9 = uVar11 >> 2;
              }
              if (uVar9 < 0x3000) {
                uVar9 = 0x3000;
              }
            }
            uVar9 = uVar9 + 0xfff & 0xfffff000;
            if (uVar9 < 0x2000) {
              uVar9 = 0x2000;
            }
            if ((uVar11 * 4) / 5 <= uVar9) {
              param_2 = param_2 | 0x200;
              goto LAB_100048d6;
            }
            param_1[0xed] = local_24;
            param_1[0x119] = uVar9;
            if (uVar9 != 0) {
              iVar6 = FUN_10004c90((int)param_1,uVar9 + 0x1000);
              param_1[0x114] = iVar6;
              param_1[0x116] = iVar6;
              param_1[0x117] = iVar6;
              if (param_1[0x114] == 0) goto LAB_10004923;
              param_1[0x115] = param_1[0x119] + param_1[0x114];
            }
          }
          else {
LAB_100048d6:
            param_1[0xed] = uVar11;
          }
          iVar6 = FUN_10004c90((int)param_1,param_1[0xed] + 8);
          param_1[0xf4] = iVar6;
          if (iVar6 != 0) {
            param_1[0x11a] = param_1[0xf3];
            if ((param_2 & 0x200) == 0) {
              local_2c = (int *)(param_1[0xf3] & 0xfff);
              if (local_2c != (int *)0x0) {
                ReadFile((HANDLE)param_1[0xec],(LPVOID)param_1[0x114],0x1000 - (int)local_2c,
                         (LPDWORD)&local_2c,(LPOVERLAPPED)0x0);
                param_1[0x117] = param_1[0x114] + (int)local_2c;
                param_1[0x118] = (int)local_2c;
              }
              FUN_100050a0((int)param_1);
            }
            else {
              FUN_10004df0((int)param_1,(undefined4 *)param_1[0xf4],uVar11);
              if ((param_2 & 0x1000) == 0) {
                CloseHandle((HANDLE)param_1[0xec]);
              }
              param_1[0xec] = -1;
              param_1[0xf5] = param_1[0xf4];
            }
            param_1[0xf6] = -1;
            FUN_100050f0((int)param_1);
            param_1[0x111] = -1;
            param_1[0xe4] = param_2 & 0xffc01fff;
            while ((param_2 & 0xfe000) != 0) {
              bVar2 = FUN_10005640(&param_2);
              local_2c = (int *)(uint)bVar2;
              iVar6 = FUN_10004c90((int)param_1,0x94);
              param_1[(int)local_2c + 0x10a] = iVar6;
              if (param_1[(int)local_2c + 0x10a] != 0) {
                uVar11 = FUN_10005670((int)param_1,(byte)local_2c);
                if ((char)uVar11 == '\0') {
                  radfree(param_1[(int)local_2c + 0x10a]);
                  param_1[0x120] = param_1[0x120] + -0x94;
                  param_1[(int)local_2c + 0x10a] = 0;
                }
                else {
                  param_1[0xe4] = param_1[0xe4] | 1 << ((char)local_2c + 0xdU & 0x1f);
                }
              }
            }
            param_1[0x108] = -1;
            uVar11 = param_2 & 0x100;
            while (uVar11 != 0) {
              uVar11 = FUN_10004cc0((int)param_1);
            }
            uVar11 = param_2 & 0x300000;
            if (uVar11 == 0x100000) {
              uVar11 = param_1[5] & 0xfffffffbU | 2;
LAB_10004bb1:
              param_1[5] = uVar11;
            }
            else {
              if (uVar11 == 0x200000) {
                uVar11 = param_1[5] & 0xfffffffdU | 4;
                goto LAB_10004bb1;
              }
              if (uVar11 == 0x300000) {
                uVar11 = param_1[5] & 0xfffffff9;
                goto LAB_10004bb1;
              }
            }
            if ((param_1[5] & 6U) == 2) {
              uVar11 = param_1[0xe4] | 0x100000;
            }
            else {
              if ((param_1[5] & 6U) != 4) goto LAB_10004be4;
              uVar11 = param_1[0xe4] | 0x200000;
            }
            param_1[0xe4] = uVar11;
LAB_10004be4:
            if ((param_1[0xe4] & 0x300000U) != 0) {
              param_1[2] = param_1[2] * 2;
            }
            DVar5 = timeGetTime();
            param_1[0x125] = DVar5 - local_14;
            param_1[0x11c] = param_1[0x11c] + param_1[0x11e];
            param_1[0x11b] = param_1[0x11b] + param_1[0x11d];
            param_1[0x11e] = 0;
            param_1[0x126] = param_1[0x11c];
            if (DAT_100142b8 == '\x01') {
              __itoa((int)param_1,(char *)local_10,10);
              OutputDebugStringA(s_SmackOpen_returned__1001442c);
              OutputDebugStringA((LPCSTR)local_10);
              OutputDebugStringA(&DAT_10014444);
            }
            return param_1;
          }
          if (DAT_100142b8 == '\x01') {
            OutputDebugStringA(s_Couldn_t_allocate_I_O_buffer_1001440c);
          }
          if (param_1[0x114] != 0) {
            radfree(param_1[0x114]);
          }
        }
LAB_10004923:
        radfree(param_1[0xee]);
      }
      radfree(param_1[0xf8]);
    }
  }
  else if (DAT_100142b8 == '\x01') {
    OutputDebugStringA(s_Wasn_t_a_Smacker_file_100143b0);
  }
  if ((param_2 & 0x2000000) == 0) {
    piVar10 = (int *)param_1[0xec];
    radfree((int)param_1);
  }
LAB_10004952:
  if ((param_2 & 0x1000) != 0) {
    return (int *)0x0;
  }
  CloseHandle(piVar10);
  return (int *)0x0;
}

