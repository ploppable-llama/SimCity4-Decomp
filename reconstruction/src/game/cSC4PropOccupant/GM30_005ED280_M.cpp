extern int *DAT_00b231a4;
struct cSC4PropOccupant_005ED280 { char pad_0xad[0x5c]; unsigned short idx; int GetPropType(); };
#pragma code_seg(".text$005ED280")
int cSC4PropOccupant_005ED280::GetPropType() { return DAT_00b231a4[idx]; }
#pragma code_seg()
