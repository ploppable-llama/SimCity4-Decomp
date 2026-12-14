//@@block 00500680
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern "C" double __cdecl acos(double);
#pragma intrinsic(acos)

extern float g_One_B098F4;

struct cS3DVector3 {
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline cS3DVector3 Normalized() const { float l = x * x + y * y + z * z; float inv = g_One_B098F4 / (float)sqrt(l); return cS3DVector3(x * inv, y * inv, z * inv); }
    __forceinline void Normalize()
    {
        float l = x * x + y * y + z * z;
        float inv = g_One_B098F4 / (float)sqrt(l);
        x *= inv; y *= inv; z *= inv;
    }
};
struct cS3DVector2 {
    float x, y;
    __forceinline cS3DVector2() {}
    __forceinline cS3DVector2(float a, float b) : x(a), y(b) {}
    __forceinline cS3DVector2 Normalized() const { float l = x * x + y * y; float inv = g_One_B098F4 / (float)sqrt(l); return cS3DVector2(x * inv, y * inv); }
    __forceinline void Normalize()
    {
        float inv = g_One_B098F4 / (float)sqrt(x * x + y * y);
        x *= inv; y *= inv;
    }
};

float __cdecl PointDistanceToRay(const cS3DVector3*, const cS3DVector3*, const cS3DVector3*);
float __cdecl PointSideOfRay2D(const cS3DVector2*, const cS3DVector2*, const cS3DVector2*);

class cSC4Airplane {
public:
    char p0[0x40];
    cS3DVector3 mPos;          // +0x40
    char p4c[0x58 - 0x4c];
    cS3DVector3 mHeading;      // +0x58
    char p64[0x1f4 - 0x64];
    float mBank;               // +0x1f4
    float mTurn;               // +0x1f8
    char p1fc[0x308 - 0x1fc];
    float mBankRate;           // +0x308
    char p30c[0x328 - 0x30c];
    float mTurnRate;           // +0x328
    int AI_FollowRay(const float* point, const float* dir, float dt);
};

#pragma code_seg(".text$00500680")
int cSC4Airplane::AI_FollowRay(const float* point, const float* dir, float dt)
{
    cS3DVector3 rayDir = cS3DVector3(dir[0], 0.0f, dir[2]).Normalized();
    cS3DVector3 rayPt(point[0], 0.0f, point[2]);
    cS3DVector3 pos(mPos.x, 0.0f, mPos.z);
    cS3DVector2 pos2(mPos.x, mPos.z);
    cS3DVector2 rayPt2(point[0], point[2]);
    cS3DVector3 heading = cS3DVector3(mHeading.x, 0.0f, mHeading.z).Normalized();
    cS3DVector2 rayDir2 = cS3DVector2(dir[0], dir[2]).Normalized();

    float dist = PointDistanceToRay(&pos, &rayPt, &rayDir);
    int side = PointSideOfRay2D(&pos2, &rayPt2, &rayDir2) > 0.0f ? 1 : -1;
    float s = (float)side;

    float k = dist * 0.01f;
    if (k < 0.0f)
        k = 0.0f;
    else if (k > 1.0f)
        k = 1.0f;

    float lim = dt * mBankRate;
    float nlim = -lim;
    float d = k * s - mBank;
    if (d < nlim)
        d = nlim;
    else if (d > lim)
        d = lim;
    mBank = d + mBank;

    float cy = heading.x * rayDir.z - rayDir.x * heading.z;
    float dot = rayDir.z * heading.z + rayDir.y * heading.y + heading.x * rayDir.x;
    float cc;
    if (dot < -1.0f)
        cc = -1.0f;
    else if (dot > 1.0f)
        cc = 1.0f;
    else
        cc = dot;
    float ang = (float)acos(cc);
    float t;
    if (cy > 0.0f)
        t = 1.0f - cc;
    else
        t = cc - 1.0f;
    t *= 0.5f;
    t *= 3.0f;
    if (dist > 5.0f)
        t = t + s * dist * 0.001f;

    dt = dt * mTurnRate;
    float nlim2 = -dt;
    float d2 = t - mTurn;
    if (d2 < nlim2)
        d2 = nlim2;
    else if (d2 > dt)
        d2 = dt;
    mTurn = d2 + mTurn;

    if (dist < 5.0f && ang < 0.10471976f)
        return 1;
    return 0;
}
#pragma code_seg()




// submitted: noratheexplora
// improves: 00500680
// cleaner: clean rewrite without volatile (the recorded best relies on volatile); real cSC4Airplane members and vector types
