struct Rg79_00544620 { float Range(double lo, double hi); };
extern Rg79_00544620 DAT_00b21d78;
extern float DAT_00b21ce8, DAT_00b21cec;
struct Pe79_00544620 { char pad_u1[0x200]; float f200; void RecalculatePathOffset(); };
#pragma code_seg(".text$00544620")
void Pe79_00544620::RecalculatePathOffset()
{
    f200 = DAT_00b21d78.Range(DAT_00b21ce8, DAT_00b21cec);
}
#pragma code_seg()
