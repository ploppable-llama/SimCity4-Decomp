//@@block 0053DF70
extern "C" double sqrt(double);
extern "C" double fabs(double);
#pragma intrinsic(sqrt, fabs)
#include <hash_map>
#include <vector>
struct PIPt {
    float x, y, z;
    PIPt() {}
    PIPt(float a, float b, float c) : x(a), y(b), z(c) {}
    PIPt &operator=(const PIPt &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline PIPt operator-(const PIPt &o) const { return PIPt(x - o.x, y - o.y, z - o.z); }
};
struct PIPath { std::vector<PIPt> pts; int f; };
typedef std::hash_map<unsigned long, PIPath> PIMap;
struct cRZRandom { int s[5]; cRZRandom(int seed); unsigned RandomUint32Uniform(); };
__forceinline bool Coin()
{
    cRZRandom rnd(-1);
    return rnd.RandomUint32Uniform() < 0x7fffffff;
}
struct cSC4PathInfo {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
    virtual bool UseElevation();
    char pad04[0x18];
    PIMap paths;
    PIPath *GetBestPath(unsigned long type, unsigned char b, unsigned char c, PIPt *from, unsigned long *keyOut, int *extra);
};
#pragma code_seg(".text$0053DF70")
PIPath *cSC4PathInfo::GetBestPath(unsigned long type, unsigned char b, unsigned char c, PIPt *from, unsigned long *keyOut, int *extra)
{
    PIPath *res = 0;
    float best = 3.4028235e+38f;
    unsigned long mask = 0xff00ffff;
    if (b == 0xff)
        mask = 0xff0000ff;
    if (c == 0xff)
        mask &= 0xffffff00;
    unsigned long want = (((type << 16) | b) << 8 | c) & mask;
    PIMap::iterator it;
    for (it = paths.begin(); it != paths.end(); ++it)
    {
        unsigned long key = (*it).first;
        if ((key & mask) == want)
        {
            PIPath &path = (*it).second;
            for (PIPt *p = path.pts.begin(); p != path.pts.end(); ++p)
            {
                PIPt v;
                v = *from - *p;
                if (!UseElevation())
                    v.y = 0.0f;
                float d = (float)sqrt((v.x * v.x + v.z * v.z) + v.y * v.y);
                if (d < best || ((float)fabs(d - best) < 0.01f && Coin()))
                {
                    best = d;
                    res = &path;
                    if (keyOut)
                        *keyOut = key;
                    if (extra)
                        *extra = path.f;
                }
            }
        }
    }
    return res;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0053DF70
