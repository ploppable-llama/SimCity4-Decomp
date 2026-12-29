extern const float DAT_00a81054;
struct cSC4RegionalCity_004ABCC0 { char pad_0xad[0x14c]; float f; int GetWorldHemisphere(); };
#pragma code_seg(".text$004ABCC0")
int cSC4RegionalCity_004ABCC0::GetWorldHemisphere() { return f > DAT_00a81054 ? 1 : 2; }
#pragma code_seg()
