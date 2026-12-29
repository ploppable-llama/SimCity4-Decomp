struct cSC4WinMiniMap_007A7750 { char pad_0xad[0x100]; bool on; void Move(int a, int b); bool GZOnMouseMove(int a, int b, int c); };
#pragma code_seg(".text$007A7750")
bool cSC4WinMiniMap_007A7750::GZOnMouseMove(int a, int b, int c){ if (on) Move(a, b); return true; }
#pragma code_seg()
