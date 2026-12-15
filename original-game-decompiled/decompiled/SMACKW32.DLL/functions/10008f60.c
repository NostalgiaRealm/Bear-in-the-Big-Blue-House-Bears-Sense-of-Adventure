/* SMACKW32.DLL 10008f60 FUN_10008f60 | reconstructed */

void FUN_10008f60(void)

{
  uint uVar1;
  undefined4 *puVar2;
  byte bVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uStack_30;
  DWORD local_2c;
  uint uStack_28;
  uint *puStack_24;
  int local_20;
  uint *puStack_1c;
  uint *puStack_18;
  uint uStack_14;
  uint *puStack_10;
  uint uStack_c;
  
  LOCK();
  DAT_100148e0 = DAT_100148e0 + 1;
  UNLOCK();
  if (DAT_100148e0 == 1) {
    local_2c = timeGetTime();
    if (DAT_100148e4 == 0) {
      DAT_100148e4 = local_2c;
    }
    if (DAT_100148e4 <= local_2c) {
      DAT_100148e4 = local_2c + 10;
      for (puVar2 = DAT_100148dc; puVar2 != (undefined4 *)0x0; puVar2 = (undefined4 *)puVar2[0xf]) {
        if (puVar2[0x18] != 0) {
          if (puVar2[0x1b] == 0) {
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x10))((int *)puVar2[0x18],&local_2c,&local_20);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            uVar8 = puVar2[0x1f];
            if (uVar8 == 0xffffffff) {
LAB_100091e0:
              uVar8 = puVar2[0x1e];
              if (local_2c < uVar8) {
                iVar4 = puVar2[0x11] - uVar8;
              }
              else {
                iVar4 = -uVar8;
              }
              puVar2[0x1e] = local_2c;
              uVar8 = local_2c + iVar4 + puVar2[0x1d];
              if (uVar8 < (uint)puVar2[0x11]) {
                local_20 = puVar2[0x1a];
                goto LAB_100090b2;
              }
            }
            else {
              if (uVar8 <= (uint)puVar2[0x20]) {
                if (uVar8 <= local_2c) {
joined_r0x100091da:
                  if (local_2c < (uint)puVar2[0x20]) goto LAB_1000905a;
                }
                goto LAB_100091e0;
              }
              if (local_2c < uVar8) goto LAB_100091e0;
              if ((uint)puVar2[0x11] <= local_2c) goto joined_r0x100091da;
            }
LAB_1000905a:
            puVar2[0x16] = 1;
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x48))((int *)puVar2[0x18]);
            (**(code **)(*(int *)puVar2[0x18] + 0x34))((int *)puVar2[0x18],0);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            puVar2[0x1b] = 1;
            local_20 = 0;
            puVar2[0x1f] = 0xffffffff;
            uVar8 = puVar2[0x11];
          }
          else {
            local_20 = 0;
            uVar8 = puVar2[0x11];
            puVar2[0x1f] = 0xffffffff;
          }
LAB_100090b2:
          puVar2[0x1d] = uVar8;
          uVar7 = puVar2[0x11];
          if ((uVar7 >> 2 < uVar8) && (puVar2[0x1f] == -1)) {
            uVar1 = puVar2[4];
            if (uVar1 < 4) {
              if (puVar2[0x1b] != 0) goto LAB_100094a0;
              if (uVar8 <= (uVar7 * 4) / 5) goto LAB_1000943f;
              iVar4 = ((uVar7 & 0xfffffff3) >> 2) + uVar1;
              LOCK();
              DAT_100148e0 = DAT_100148e0 + 1;
              UNLOCK();
              if (DAT_100148d4 != (code *)0x0) {
                (*DAT_100148d4)();
              }
              iVar6 = (**(code **)(*(int *)puVar2[0x18] + 0x2c))
                                ((int *)puVar2[0x18],local_20,iVar4,&puStack_1c,&uStack_28,
                                 &puStack_24,&uStack_30,0);
              if (iVar6 == 0) {
                uVar8 = puVar2[4];
                puStack_18 = puStack_1c;
                puStack_10 = puStack_24;
                uStack_14 = uStack_28;
                uStack_c = uStack_30;
                iVar6 = iVar4;
                if (uVar8 != 0) {
                  if (uStack_28 < uVar8) {
                    uVar8 = uStack_28;
                  }
                  puVar5 = FUN_10007980(puStack_1c,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                        puVar2[1],uVar8);
                  puVar2[2] = puVar5;
                  puVar2[4] = puVar2[4] - uVar8;
                  puStack_1c = (uint *)((int)puStack_1c + uVar8);
                  uStack_28 = uStack_28 - uVar8;
                  iVar6 = iVar4 - uVar8;
                  uVar8 = puVar2[4];
                  if (((uVar8 != 0) && (puStack_24 != (uint *)0x0)) && (uStack_30 != 0)) {
                    if (uStack_30 < uVar8) {
                      uVar8 = uStack_30;
                    }
                    iVar6 = iVar6 - uVar8;
                    puVar5 = FUN_10007980(puStack_24,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                          puVar2[1],uVar8);
                    puVar2[2] = puVar5;
                    puVar2[4] = puVar2[4] - uVar8;
                    puStack_24 = (uint *)((int)puStack_24 + uVar8);
                    uStack_30 = uStack_30 - uVar8;
                  }
                }
                iVar4 = iVar4 - iVar6;
                uVar8 = local_20 + iVar4;
                puVar2[0x1a] = uVar8;
                if ((uint)puVar2[0x11] <= uVar8) {
                  puVar2[0x1a] = uVar8 - puVar2[0x11];
                }
                puVar2[0x1c] = puVar2[0x1c] + iVar4;
                puVar2[0x1d] = puVar2[0x1d] - iVar4;
                puVar2[0x1f] = puVar2[0x1a];
                if (uStack_28 != 0) {
                  bVar3 = -(puVar2[0x14] == 0);
                  puVar9 = puStack_1c;
                  for (uVar8 = uStack_28 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar8 = uStack_28 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *(byte *)puVar9 = bVar3 & 0x80;
                    puVar9 = (uint *)((int)puVar9 + 1);
                  }
                }
                if ((puStack_24 == (uint *)0x0) || (uStack_30 == 0)) {
                  uStack_30 = 0;
                }
                else {
                  bVar3 = -(puVar2[0x14] == 0);
                  puVar9 = puStack_24;
                  for (uVar8 = uStack_30 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *puVar9 = CONCAT22(CONCAT11(bVar3,bVar3),CONCAT11(bVar3,bVar3)) & 0x80808080;
                    puVar9 = puVar9 + 1;
                  }
                  for (uVar8 = uStack_30 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
                    *(byte *)puVar9 = bVar3 & 0x80;
                    puVar9 = (uint *)((int)puVar9 + 1);
                  }
                }
                uVar8 = uStack_30 + uStack_28 + local_20;
                puVar2[0x1a] = uVar8;
                if ((uint)puVar2[0x11] <= uVar8) {
                  puVar2[0x1a] = uVar8 - puVar2[0x11];
                }
                puVar2[0x20] = puVar2[0x1a];
                (**(code **)(*(int *)puVar2[0x18] + 0x4c))
                          ((int *)puVar2[0x18],puStack_18,uStack_14,puStack_10,uStack_c);
                puVar2[0x16] = 1;
              }
              LOCK();
              UNLOCK();
            }
            else {
              if (uVar1 < uVar8) {
                uVar8 = uVar1;
              }
              uVar8 = uVar8 & 0xfffffffc;
              LOCK();
              DAT_100148e0 = DAT_100148e0 + 1;
              UNLOCK();
              if (DAT_100148d4 != (code *)0x0) {
                (*DAT_100148d4)();
              }
              iVar4 = (**(code **)(*(int *)puVar2[0x18] + 0x2c))
                                ((int *)puVar2[0x18],local_20,uVar8,&puStack_1c,&uStack_28,
                                 &puStack_24,&uStack_30,0);
              if (iVar4 == 0) {
                puVar5 = FUN_10007980(puStack_1c,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                      puVar2[1],uStack_28);
                puVar2[2] = puVar5;
                puVar2[4] = puVar2[4] - uStack_28;
                if ((puStack_24 != (uint *)0x0) && (uStack_30 != 0)) {
                  puVar5 = FUN_10007980(puStack_24,(undefined4 *)puVar2[2],(undefined4 *)*puVar2,
                                        puVar2[1],uStack_30);
                  puVar2[2] = puVar5;
                  puVar2[4] = puVar2[4] - uStack_30;
                }
                (**(code **)(*(int *)puVar2[0x18] + 0x4c))
                          ((int *)puVar2[0x18],puStack_1c,uStack_28,puStack_24,uStack_30);
                uVar7 = local_20 + uVar8;
                puVar2[0x1a] = uVar7;
                if ((uint)puVar2[0x11] <= uVar7) {
                  puVar2[0x1a] = uVar7 - puVar2[0x11];
                }
                puVar2[0x1c] = puVar2[0x1c] + uVar8;
                puVar2[0x1d] = puVar2[0x1d] - uVar8;
              }
              LOCK();
              UNLOCK();
            }
            DAT_100148e0 = DAT_100148e0 + -1;
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
          }
LAB_1000943f:
          if (puVar2[0x1b] != 0) {
            if (DAT_100148cc != 0) {
              DAT_100148cc = 0;
              FUN_100094c0((int)puVar2);
            }
            puVar2[0x1b] = 0;
            LOCK();
            DAT_100148e0 = DAT_100148e0 + 1;
            UNLOCK();
            if (DAT_100148d4 != (code *)0x0) {
              (*DAT_100148d4)();
            }
            (**(code **)(*(int *)puVar2[0x18] + 0x30))((int *)puVar2[0x18],0,0,1);
            LOCK();
            DAT_100148e0 = DAT_100148e0 + -1;
            UNLOCK();
            if (DAT_100148d8 != (code *)0x0) {
              (*DAT_100148d8)();
            }
            puVar2[0x1e] = 0;
          }
        }
LAB_100094a0:
      }
    }
  }
  LOCK();
  DAT_100148e0 = DAT_100148e0 + -1;
  UNLOCK();
  return;
}

