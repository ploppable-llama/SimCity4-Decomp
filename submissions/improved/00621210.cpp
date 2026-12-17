// 00621210: rotates four packed 8-bit edge codes (TODO(layout): owner class unknown)
// Fixes the best draft, which zeroed *out after writing the four codes (wrong code, hidden by a volatile).
// Left: the original writes each code with a dword read-modify-write (and 0xffff00ff / mov ch,al),
// these bitfields give byte stores.
__forceinline unsigned char MirrorEdge(unsigned char v)
{
    unsigned char flip = v & 4;
    unsigned char low = v & 7;
    unsigned char hi = v & 0xf8;
    if (low == 1)
        low = 3;
    else if (low == 3)
        low = 1;
    else if (low == 2)
        hi = (hi & 8) | (((hi >> 1) & 0x10) | ((hi & 0x10) << 1));
    return hi | low | flip;
}
struct PackedEdgeCodes {
    union {
        unsigned bits;
        struct { unsigned e0 : 8, e1 : 8, e2 : 8, e3 : 8; };
    };
    void Rotate(PackedEdgeCodes *out) const;
};
#pragma code_seg(".text$00621210")
void PackedEdgeCodes::Rotate(PackedEdgeCodes *out) const
{
    out->bits = 0;
    out->e2 = MirrorEdge((unsigned char)bits);
    out->e1 = MirrorEdge((unsigned char)(bits >> 8));
    out->e0 = MirrorEdge((unsigned char)(bits >> 16));
    out->e3 = MirrorEdge((unsigned char)(bits >> 24));
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft zeroes *out after writing the four codes (relies on a volatile); correct order is zero first, then the four codes
// improves: 00621210
