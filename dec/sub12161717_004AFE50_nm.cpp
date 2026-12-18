// cSC4TrafficNetworkMap::UpdateNetworkOccupancyInfo (TODO(layout): offsets from the asm)
// Fixes the best draft: it passed &counts[i+1] (pointer bumped before the call) to the
// per-direction occupancy call, zeroed the flow table out of order, and used a volatile.
struct Dir { unsigned char v; };
struct Tract;
struct cRZRandomMT { double Rand(double lo, double hi); };
struct OccupancyInfo {
    char pad_0x00[0x2c];
    unsigned short counts[4];
    unsigned short flow[16];
};
extern unsigned char DAT_00b21c98;
extern float DAT_00b21c90;
extern float DAT_00b21c94;
__forceinline const unsigned &MinU(const unsigned &a, const unsigned &b) { return b < a ? b : a; }
struct cSC4TrafficNetworkMap {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual Tract **GetNeighbor(Tract *t, Dir d, int a, int b);   // +0x3c
    char pad_0x04[0x78];
    cRZRandomMT rng;   // +0x7c
    void CountOccupancy(Tract *t, Dir dir, unsigned char depth, unsigned short *out);
    void UpdateNetworkOccupancyInfo(Tract *t, OccupancyInfo *info);
};
#pragma code_seg(".text$004AFE50")
void cSC4TrafficNetworkMap::UpdateNetworkOccupancyInfo(Tract *t, OccupancyInfo *info)
{
    unsigned total = 0;
    unsigned short *count = info->counts;
    Dir d;
    d.v = 0;
    do {
        Tract **n = GetNeighbor(t, d, 0, 0);
        if (n)
            CountOccupancy(*n, d, DAT_00b21c98, count);
        d.v++;
        count++;
    } while (d.v < 4);
    for (int z = 0; z < 16; z++)
        info->flow[z] = 0;
    unsigned short *c = info->counts;
    for (int k = 4; k; --k)
        total += *c++;
    int row = 0;
    unsigned short *from = info->counts;
    for (unsigned char i = 0; i < 4; i++, from++, row += 4) {
        if (*from > 0) {
            int col = 0;
            unsigned short *to = info->counts;
            for (unsigned char j = 0; j < 4; j++, col++, to++) {
                if (j != i) {
                    float share = (float)((unsigned)(*from * *to) / total);
                    unsigned limit = 0xffff;
                    float g = (float)(rng.Rand(DAT_00b21c90, DAT_00b21c94) * share) + 12582912.0f;
                    unsigned val = *(unsigned *)&g - 0x4b400000;
                    info->flow[row + col] = (unsigned short)MinU(val, limit);
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004AFE50
