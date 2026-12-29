extern const float DAT_00a8c950;
struct cSC4PropOccupant_005ECA10 { char pad_0xad[0x5e]; unsigned char r, g; void GetTimeOfDayRange(float *a, float *b); };
#pragma code_seg(".text$005ECA10")
void cSC4PropOccupant_005ECA10::GetTimeOfDayRange(float *a, float *b)
{
    *a = r * DAT_00a8c950;
    *b = g * DAT_00a8c950;
}
#pragma code_seg()
