extern const float DAT_00a81054;
struct cSC4Lot_006BF350 { char pad_0xad[0x6c]; float a, b, c; float GetTravelJobs(int id); };
#pragma code_seg(".text$006BF350")
float cSC4Lot_006BF350::GetTravelJobs(int id) { switch (id) { case 1: return a; case 2: return b; case 3: return c; } return DAT_00a81054; }
#pragma code_seg()
