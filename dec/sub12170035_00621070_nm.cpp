struct G132D { unsigned bits;
 unsigned char Get(int idx) const { return (unsigned char)(bits >> (idx * 8)); }
 void Set(int idx, unsigned char b) { bits = (bits & ~(0xffu << (idx * 8))) | ((unsigned)b << (idx * 8)); }
 void SetMinor(int idx, unsigned char v);
};
#pragma code_seg(".text$00621070")
void G132D::SetMinor(int idx, unsigned char v)
{
    int sh = idx * 8;
    unsigned char b = (unsigned char)(bits >> sh);
    b = (b & 7) | (v << 3);
    bits = (bits & ~(0xffu << sh)) | ((unsigned)b << sh);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// fixes-bug: best draft shifts by an uninitialised sh
// improves: 00621070
