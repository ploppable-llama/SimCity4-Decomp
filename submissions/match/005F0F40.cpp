extern "C" double __cdecl cos(double);
struct cThing_007F6690
{
    char pad_0x0[0x18];
    float angle;
    char pad_0x1c[0x150 - 0x1c];
    float scale;
    float Multiply(float v);
};
struct V3 { float x, y, z; };
// TODO(layout): pick ray / query record
struct Pk5
{
    V3 origin;
    V3 dir;
    char pad_0x18[8];
    cThing_007F6690 *thing;
    char pad_0x24[4];
    float bestDist;
};
unsigned char __cdecl FUN_005d6580(const Pk5 *, const V3 *, const V3 *, const V3 *, V3 *);
float __cdecl G22Len(const float *a, const float *b);
// TODO(layout): only the offsets relative to the IPick sub-object are known
struct OccBase
{
    virtual void vfn_0x0();
    int hasGeometry;
    char pad_0x8[0x64 - 0x8];
    V3 top;
    V3 bottom;
    char pad_0x7c[0x160 - 0x7c];
};
struct IPick
{
    virtual bool Pick(Pk5 *p);
};
struct cSC4PylonOccupant : OccBase, IPick
{
    bool Pick(Pk5 *p);
};
#pragma code_seg(".text$005F0F40")
bool cSC4PylonOccupant::Pick(Pk5 *p)
{
    if (hasGeometry != 0)
    {
        V3 a, b;
        V3 hit;
        b.x = top.x;
        b.y = top.y;
        b.z = top.z;
        a.x = bottom.x;
        a.y = bottom.y;
        a.z = bottom.z;
        float c = (float)cos(p->thing->angle);
        float d = p->thing->Multiply(50.0f) / c;
        b.y = a.y - d;
        if (!FUN_005d6580(p, &p->dir, &b, &a, &hit))
            return false;
        float r = G22Len(&p->origin.x, &hit.x);
        if (r <= p->bestDist)
        {
            p->bestDist = r;
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
