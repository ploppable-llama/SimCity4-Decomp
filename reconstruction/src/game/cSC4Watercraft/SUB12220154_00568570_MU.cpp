#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern float g_zero_b22a80_00568570;
extern const float g_one_b0a18c_00568570;
struct cS3DVector3_00568570 {
    float x, y, z;
    cS3DVector3_00568570() : x(g_zero_b22a80_00568570), y(g_zero_b22a80_00568570), z(g_zero_b22a80_00568570) {}
    cS3DVector3_00568570(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline void Normalize()
    {
        float inv = g_one_b0a18c_00568570 / Length();
        x *= inv;
        y *= inv;
        z *= inv;
    }
    __forceinline float Dot(const cS3DVector3_00568570 &o) const { return x * o.x + y * o.y + z * o.z; }
    __forceinline cS3DVector3_00568570 operator-() const { return cS3DVector3_00568570(-x, -y, -z); }
};
struct cCellRect_00568570 { long left, top, right, bottom; };
struct cISC4Occupant_00568570 { V4 V4 V1 V1 V1 virtual void GetBoundingCityCells(cCellRect_00568570 *bounds); };                    // +0x2c
struct cISC4WaterMap_00568570 { V4 V4 V4 V1 virtual bool IsWaterCell(long cellX, long cellZ); };                           // +0x34
struct cISTETerrain_00568570 { V16 V4 V4 V1 V1 V1 virtual void GetLerpedNormal(float x, float z, cS3DVector3_00568570 *normal); };   // +0x6c
extern cISC4WaterMap_00568570 *g_b43cf0_00568570;
extern cISTETerrain_00568570 *g_b43cf4_00568570;
struct cSC4Watercraft_00568570 {
    V16 V16 V16 V4
    virtual void PlayAnim_00568570(int anim, int arg1, float duration, int loops, int arg4, int arg5, int arg6);  // +0xd0
    V4 V1 V1
    virtual int GetState_00568570();                                                                             // +0xec
    V16 V16 V4 V4 V1 V1
    virtual void SetSound_00568570(int sound, int arg1);                                                         // +0x198
    cISC4Occupant_00568570 occupant;         // +0x004
    char pad_0x008[0x2f4 - 0x8];
    cS3DVector3_00568570 position;           // +0x2f4
    char pad_0x300[0x30c - 0x300];
    cS3DVector3_00568570 heading;            // +0x30c
    char pad_0x318[0x398 - 0x318];
    float crashAnimDuration;        // +0x398
    char pad_0x39c[0x3a8 - 0x39c];
    float maxCrashAngle;            // +0x3a8
    __forceinline void StartCrash_00568570(int anim)
    {
        if (GetState_00568570() != 0x10)
            PlayAnim_00568570(0x49, 0, -1.0f, 0, 0, 0, 0);
        else
        {
            SetSound_00568570(0xb, 0);
            PlayAnim_00568570(anim, 0, crashAnimDuration, 1, 0, 0, 0);
        }
    }
    void Crash_DetermineCase();
};
#pragma code_seg(".text$00568570")
void cSC4Watercraft_00568570::Crash_DetermineCase()
{
    cCellRect_00568570 bounds;
    occupant.GetBoundingCityCells(&bounds);
    long cornerX[4], cornerZ[4];
    cornerX[0] = bounds.left;
    cornerZ[0] = bounds.top;
    cornerX[1] = bounds.left;
    cornerZ[1] = bounds.bottom;
    cornerX[2] = bounds.right;
    cornerZ[2] = bounds.top;
    cornerX[3] = bounds.right;
    cornerZ[3] = bounds.bottom;
    bool onLand = false;
    for (int i = 0; i < 4; ++i)
    {
        if (!g_b43cf0_00568570->IsWaterCell(cornerX[i], cornerZ[i]))
            onLand = true;
    }
    if (onLand)
    {
        cS3DVector3_00568570 backward = -heading;
        cS3DVector3_00568570 normal;
        g_b43cf4_00568570->GetLerpedNormal(position.x, position.z, &normal);
        backward.Normalize();
        normal.Normalize();
        if (acos(normal.Dot(backward)) > maxCrashAngle)
            StartCrash_00568570(0x46);
        else
            StartCrash_00568570(0x47);
    }
    else
        StartCrash_00568570(0x47);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
