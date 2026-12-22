#include <math.h>
#pragma intrinsic(sqrt, fabs)
extern float g_zero_b22978;
extern const float g_one_b0a0e8;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() : x(g_zero_b22978), y(g_zero_b22978), z(g_zero_b22978) {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline bool operator==(const cS3DVector3 &o) const
    {
        return fabs(x - o.x) < 0.0001f && fabs(y - o.y) < 0.0001f && fabs(z - o.z) < 0.0001f;
    }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline void Scale(float s) { x *= s; y *= s; z *= s; }
    __forceinline float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
class cSC4SphereProbe { // owner class unknown: ecx (this) is passed through to 0055BB10 unchanged
public:
    unsigned char IntersectSegmentSphere(const cS3DVector3 &start, const cS3DVector3 &end, const cS3DVector3 &center, // 0055BB10
        float radius, cS3DVector3 &firstHit, cS3DVector3 &secondHit);
    bool FindHitFacingCenter(const cS3DVector3 &start, const cS3DVector3 &end, const cS3DVector3 &center,
        float radius, cS3DVector3 &hit, float minCosine);
};
#pragma code_seg(".text$0055CFD0")
bool cSC4SphereProbe::FindHitFacingCenter(const cS3DVector3 &start, const cS3DVector3 &end, const cS3DVector3 &center, float radius, cS3DVector3 &hit, float minCosine)
{
    bool found = false;
    if (!(start == end))
    {
        cS3DVector3 secondHit;
        cS3DVector3 direction = end - start;
        direction.Scale(g_one_b0a0e8 / direction.Length());
        unsigned char hits = IntersectSegmentSphere(start, end, center, radius, hit, secondHit);
        if (hits == 2)
        {
            cS3DVector3 toCenter = center - secondHit;
            float distance = toCenter.Length();
            if (distance > 1e-5f)
            {
                toCenter.Scale(g_one_b0a0e8 / distance);
                if (direction.Dot(toCenter) >= minCosine)
                {
                    hit = secondHit;
                    found = true;
                }
            }
        }
        if (!found && hits >= 1)
        {
            cS3DVector3 toCenter = center - hit;
            float distance = toCenter.Length();
            if (distance > 1e-5f)
            {
                toCenter.Scale(g_one_b0a0e8 / distance);
                if (direction.Dot(toCenter) >= minCosine)
                    found = true;
            }
        }
    }
    return found;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0055CFD0
