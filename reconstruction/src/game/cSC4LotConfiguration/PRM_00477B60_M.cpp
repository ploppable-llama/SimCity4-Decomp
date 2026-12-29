struct G148_E_00477B60 { unsigned char type; char pad_0xad[0x33]; };
struct G148_V_00477B60 {
    G148_E_00477B60 *b, *e;
    int size() const { return e - b; }
    G148_E_00477B60& operator[](unsigned i) { return b[i]; }
};
struct cSC4LotConfiguration_00477B60 {
    char pad_0xad[0x90];
    G148_V_00477B60 v;
    bool HasObjectsOfType(long t);
};
#pragma code_seg(".text$00477B60")
bool cSC4LotConfiguration_00477B60::HasObjectsOfType(long t)
{
    unsigned i = 0;
    int n = v.size();
    while (true != 0)
    {
        if ((int)i >= n)
        {
            return false;
        }
        if ((long)v[i].type == t)
        {
            break;
        }
        i++;
    }
    return true;
}
#pragma code_seg()
