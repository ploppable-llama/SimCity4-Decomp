struct G61Vec_0069F9A0 { char **b_0069F9A0; char **e_0069F9A0; unsigned size_0069F9A0() const { return e_0069F9A0 - b_0069F9A0; } char *at_0069F9A0(unsigned i) const { return b_0069F9A0[i]; } };
struct G61D_0069F9A0 { char pad_0069F9A0[0x70]; G61Vec_0069F9A0 v_0069F9A0; char GetVisualsCreated(unsigned i_0069F9A0); };
#pragma code_seg(".text$0069F9A0")
char G61D_0069F9A0::GetVisualsCreated(unsigned i_0069F9A0)
{
    if (i_0069F9A0 < v_0069F9A0.size_0069F9A0()) return v_0069F9A0.at_0069F9A0(i_0069F9A0)[0x28];
    return 0;
}
#pragma code_seg()
