struct G77_L_0057F550 { float Get(int a, int b); };
extern const float DAT_00a81054;
struct G77_0057F550 { char pad_0xad[0x48]; G77_L_0057F550 *lava; float GetLavaHeightByCityCell(int a, int b); };
#pragma code_seg(".text$0057F550")
float G77_0057F550::GetLavaHeightByCityCell(int a, int b){ if (!lava) return DAT_00a81054; return lava->Get(a, b); }
#pragma code_seg()
