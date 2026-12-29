struct G80R_0055B690 { double Range_00913A46(double lo, double hi); };
extern G80R_0055B690 DAT_00b21d78;
extern float DAT_00b21cf0;
extern float DAT_00b21cf4;
struct G80X_0055B690 { char pad_0xad[0x200]; float off; void RecalculatePathOffset(); };
#pragma code_seg(".text$0055B690")
void G80X_0055B690::RecalculatePathOffset()
{
    off = (float)DAT_00b21d78.Range_00913A46(DAT_00b21cf0, DAT_00b21cf4);
}
#pragma code_seg()
