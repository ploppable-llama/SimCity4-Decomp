struct G51A_Q { bool Add(void* p); };
extern G51A_Q DAT_00b2179c;
#pragma code_seg(".text$004A3750")
struct G51A_X { bool GetPropProfile(void* a); };
bool G51A_X::GetPropProfile(void* a) { return DAT_00b2179c.Add(&a); }
#pragma code_seg()
