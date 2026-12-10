struct G123_Pad_004588F0 { int a, b, c; };
struct G123_Sec_004588F0 { int d; };
bool __cdecl G123_ChkA_005FD570(G123_Sec_004588F0 *o, unsigned id, unsigned x);
bool __cdecl G123_ChkB_00603220(unsigned x, G123_Sec_004588F0 *o, unsigned id, int z);
struct G123_C_004588F0 : G123_Pad_004588F0, G123_Sec_004588F0 {
    bool Name(unsigned id);
};
#pragma code_seg(".text$004588F0")
bool G123_C_004588F0::Name(unsigned id)
{
    if (G123_ChkA_005FD570(this, 0x899afbad, id))
        return true;
    if (G123_ChkB_00603220(id, this, 0x8a416a99, 0))
        return true;
    if (G123_ChkA_005FD570(this, 0x20, id))
        return true;
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
