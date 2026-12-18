struct EdgeCode { unsigned char v; };
__forceinline EdgeCode MirrorEdge(unsigned char v)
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
    EdgeCode r;
    r.v = hi | low | flip;
    return r;
}
struct PackedEdgeCodes {
    union { unsigned bits; struct { unsigned b0 : 8, b1 : 8, b2 : 8, b3 : 8; }; };
    void Rotate(PackedEdgeCodes *out) const;
};
#pragma code_seg(".text$00621210")
void PackedEdgeCodes::Rotate(PackedEdgeCodes *out) const
{
    out->bits = 0;
    out->b2 = MirrorEdge((unsigned char)bits).v;
    out->b1 = MirrorEdge((unsigned char)(bits >> 8)).v;
    out->b0 = MirrorEdge((unsigned char)(bits >> 16)).v;
    out->b3 = MirrorEdge((unsigned char)(bits >> 24)).v;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00621210
