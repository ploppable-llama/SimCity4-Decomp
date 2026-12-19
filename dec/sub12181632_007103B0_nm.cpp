struct EdgeDensity { char pad[0x20]; unsigned short density; };
struct NetInfo { float invCapacity; unsigned short p4; unsigned char type; char p7[0x14 - 7]; NetInfo *next; };
struct NetRow { NetInfo **begin; NetInfo **end; NetInfo **cap; };
struct cSC4ResponseCurve { float GetOutputValue(float); };
extern cSC4ResponseCurve gTravelTimeCurve;
extern char gTravelTypeAffected[];
extern int gTravelTypeNetwork[];
inline NetInfo *FindType(NetInfo *n, int type)
{
    for (; n; n = n->next)
        if (n->type == type) return n;
    return 0;
}
class TS {
public:
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual const EdgeDensity &GetTrafficEdgeDensity(int x, int z, int type, bool second) const;
    char p4[0x7c - 4];
    NetRow *mNetworkInfo;
    char p80[0xc34 - 0x80];
    bool mTravelTypeEnabled[9];
    NetInfo *Head(int x, int z) const { return mNetworkInfo[x].begin[z]; }
    NetInfo *GetNetworkInfo(int type, int x, int z) const
    {
        for (NetInfo *n = mNetworkInfo[x].begin[z]; n; n = n->next)
            if (n->type == type) return n;
        return 0;
    }
    float GetTravelTimeRatio(int x, int z, int travelType) const;
};

#pragma code_seg(".text$007103B0")
float TS::GetTravelTimeRatio(int x, int z, int travelType) const
{
    float ratio = 1.0f;
    if (gTravelTypeAffected[travelType]) {
        unsigned int load = 0;
        for (int i = 0; i < 9; i++) {
            if (mTravelTypeEnabled[i]) {
                load += GetTrafficEdgeDensity(x, z, i, false).density;
                load += GetTrafficEdgeDensity(x, z, i, true).density;
            }
        }
        NetInfo *info = GetNetworkInfo(gTravelTypeNetwork[travelType], x, z);
        if (info)
            ratio = gTravelTimeCurve.GetOutputValue((float)load * info->invCapacity);
    }
    return ratio;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
// improves: 007103B0
