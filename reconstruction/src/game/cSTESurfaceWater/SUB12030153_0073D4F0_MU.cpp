struct Cell_d4f0_0073D4F0 { float h; char pad_u1[0x20]; };
struct Ter_d4f0_0073D4F0 {
    virtual void vfn_0x0(); virtual void v04_0073D4F0(); virtual void v08_0073D4F0(); virtual void v0c_0073D4F0();
    virtual void v10_0073D4F0(); virtual void v14_0073D4F0(); virtual void v18_0073D4F0(); virtual void v1c_0073D4F0();
    virtual void v20_0073D4F0();
    virtual int Idx(int x, int z);
    virtual void Coords(int i, int* a, int* b);
    char pad_0x4[0x6c - 4]; Cell_d4f0_0073D4F0* cells; char pad_0x70[0x7c - 0x70]; float base; char pad_0x80[0x84 - 0x80]; int nb[8];
    unsigned char GetNeighbors(int a, int b);
};
struct W_d4f0_0073D4F0 {
    char pad_u2[0x14]; Ter_d4f0_0073D4F0* ter; Cell_d4f0_0073D4F0* water;
    float AltitudeAtWhichFloodingWillOccur(int x, int z);
};
#define UPD_0073D4F0(n) { int i_ = (n); w = water[i_].h; s = w + ter->cells[i_].h; if (w > 0.0f && best < s) best = s; }
#pragma code_seg(".text$0073D4F0")
float W_d4f0_0073D4F0::AltitudeAtWhichFloodingWillOccur(int x, int z)
{
    float w, s;
    int idx = ter->Idx(x, z);
    float best = ter->base;
    UPD_0073D4F0(idx);
    int a, b;
    ter->Coords(idx, &a, &b);
    Ter_d4f0_0073D4F0* t = ter;
    unsigned char f = t->GetNeighbors(a, b);
    if (f & 0x01) UPD_0073D4F0(ter->nb[0] + idx);
    if (f & 0x02) UPD_0073D4F0(ter->nb[1] + idx);
    if (f & 0x04) UPD_0073D4F0(ter->nb[2] + idx);
    if (f & 0x08) UPD_0073D4F0(ter->nb[3] + idx);
    if (f & 0x10) UPD_0073D4F0(ter->nb[4] + idx);
    if (f & 0x20) UPD_0073D4F0(ter->nb[5] + idx);
    if (f & 0x40) UPD_0073D4F0(ter->nb[6] + idx);
    if (f & 0x80) UPD_0073D4F0(ter->nb[7] + idx);
    return best;
}
#pragma code_seg()
// submitted: wave12-d; model claude-opus-5-5
