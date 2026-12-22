#include <vector>
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b2293c;
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3& operator=(const cS3DVector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 operator-(const cS3DVector3& o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
    cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
    cS3DVector3& operator+=(const cS3DVector3& o) { x += o.x; y += o.y; z += o.z; return *this; }
    cS3DVector3& operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
class cSC4TrafficAutomaton
{
public:
    virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c();
    virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
    virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
    virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17c();
    virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18c();
    virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c();
    virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac();
    virtual void vfn_0x1b0(); virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc();
    virtual void vfn_0x1c0(); virtual void vfn_0x1c4(); virtual void vfn_0x1c8(); virtual void vfn_0x1cc();
    virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8(); virtual void vfn_0x1dc();
    virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec();
    virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc();
    virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c();
    virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c();
    virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22c();
    virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23c();
    virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24c();
    virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258(); virtual void vfn_0x25c();
    virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268(); virtual void vfn_0x26c();
    virtual void vfn_0x270();
    virtual void AdjustPathPoint(cS3DVector3 *point);   // +0x274
    bool InterpolateAlongPath(float dist, const cS3DVector3& src, cS3DVector3& out, int *idx, const std::vector<cS3DVector3> *path, float *rem);
    char pad_0x4[0x1f4];
    const std::vector<cS3DVector3> *mpPath;   // +0x1f8
    int mPathIndex;                          // +0x1fc
};
#pragma code_seg(".text$005504E0")
bool cSC4TrafficAutomaton::InterpolateAlongPath(float dist, const cS3DVector3& src, cS3DVector3& out, int *idx, const std::vector<cS3DVector3> *path, float *rem)
{
    bool reached = false;
    cS3DVector3 target(DAT_00b2293c, DAT_00b2293c, DAT_00b2293c);
    cS3DVector3 dir;
    if (rem)
        *rem = 0.0f;
    if (!path)
    {
        path = mpPath;
        if (!path)
            return false;
    }
    if (!idx)
        idx = &mPathIndex;
    unsigned int count = path->size();
    out = src;
    if (*idx < 0)
        *idx = 0;
    else if ((unsigned int)*idx >= count - 1)
    {
        if (rem)
            *rem = dist;
        return false;
    }
    unsigned int last = count - 1;
    for (;;)
    {
        if ((unsigned int)*idx >= last)
            break;
        target = (*path)[*idx + 1];
        AdjustPathPoint(&target);
        dir = target - out;
        float len = dir.Length();
        if (len > 1e-05f)
            dir *= 1.0f / len;
        if (len >= dist)
        {
            reached = true;
            out += dir * dist;
            break;
        }
        if ((unsigned int)++*idx >= last)
        {
            if (len > 0.0f && dist > 0.0f)
            {
                if (rem)
                    *rem = dist - len;
                out += dir * dist;
            }
            reached = false;
            break;
        }
        dist -= len;
        out = target;
    }
    return reached;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 005504E0
