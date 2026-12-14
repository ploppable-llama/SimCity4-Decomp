#include <math.h>
#pragma intrinsic(sqrt, sin, cos)
extern const float kOne_b0dca0;          // 0x00B0DCA0 (1.0f)
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
    cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
    void operator+=(const cS3DVector3 &o) { x += o.x; y += o.y; z += o.z; }
    void operator*=(float f) { x *= f; y *= f; z *= f; }
    float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    void Normalize()
    {
        float s = kOne_b0dca0 / Length();
        *this *= s;
    }
};
extern cS3DVector3 gSunDir_b0dcec;       // 0x00B0DCEC
extern cS3DVector3 gMoonDir_b0dcf8;      // 0x00B0DCF8
struct Util7F6CC0 { static void RotateVector(float *v, int n); };
struct cRect { int x0, y0, x1, y1; };
struct cIGZBuffer {
    virtual void v00(); virtual void v01(); virtual void v02(); virtual void v03();
    virtual void v04(); virtual void v05(); virtual void v06(); virtual void v07();
    virtual void v08(); virtual void v09(); virtual void v10(); virtual void v11(); virtual void v12(); virtual void v13(); virtual void v14();
    virtual void Fill(cRect *r, int base, int dx, int dy);
};
struct cColor { float r, g, b; cColor() {} cColor(const cColor &o) : r(o.r), g(o.g), b(o.b) {} cColor &operator=(const cColor &o) { r = o.r; g = o.g; b = o.b; return *this; } };
struct cSC4LightingManager {
    char p0[9];
    bool mDirty;
    char p0a[0x14 - 0xa];
    cIGZBuffer *mBuffer;
    char p18[0x4c - 0x18];
    cS3DVector3 mDir1;
    cS3DVector3 mDir2;
    cS3DVector3 mDir3;
    char p70[0x7c - 0x70];
    float mRot[4];
    char p8c[0xd8 - 0x8c];
    cS3DVector3 mBaseDir3;
    cColor mColXp, mColXn, mColYp, mColYp2, mColZp, mColZn;
    char p12c[0x134 - 0x12c];
    float mSizeX, mSizeZ;
    float mExtX, mExtZ;
    char p144[0x14c - 0x144];
    cS3DVector3 mOrigin;
    cS3DVector3 mStep;
    float mScale;
    char p168[0x18c - 0x168];
    int mBase;
    char p190[0x1c8 - 0x190];
    int mDX, mDY, mStart;
    bool mFill;
    cColor GetColor(const cS3DVector3 *p);
    void Refill();
    void Update(int level, int rot);
};
#pragma code_seg(".text$007DB840")
void cSC4LightingManager::Update(int level, int rot)
{
    mDir2 = gSunDir_b0dcec;
    mDir1 = gMoonDir_b0dcf8;
    mDir3 = mBaseDir3;
    mDir1.Normalize();
    mDir2.Normalize();
    Util7F6CC0::RotateVector(&mDir2.x, rot);
    Util7F6CC0::RotateVector(&mDir1.x, rot);
    Util7F6CC0::RotateVector(&mDir3.x, rot);
    float a = rot * -1.5707963705062866;
    float s = sin(a);
    float c = cos(a);
    mRot[0] = c;
    mRot[1] = -s;
    mRot[2] = s;
    mRot[3] = c;
    float k = mScale / ((float)(1 << level) * mExtZ);
    float vz = mExtZ * 0.5f;
    float vx = mExtX * -0.5f;
    mOrigin = cS3DVector3(vx, 0, vz);
    mStep = cS3DVector3(0, 0, -k);
    Util7F6CC0::RotateVector(&mOrigin.x, rot);
    Util7F6CC0::RotateVector(&mStep.x, rot);
    mOrigin += cS3DVector3(mExtX * 0.5f, 0, mExtZ * 0.5f);
    if (mBuffer) {
        switch (rot) {
        case 0:
            mDX = (int)mSizeZ;
            mDY = 1;
            mStart = 0;
            break;
        case 1:
            mDX = 1;
            mDY = (int)-mSizeX;
            mStart = (int)((mSizeZ - 1.0f) * mSizeX);
            break;
        case 2:
            mDX = (int)-mSizeZ;
            mDY = -1;
            mStart = (int)(mSizeX * mSizeZ - 1.0f);
            break;
        case 3:
            mDX = -1;
            mDY = (int)mSizeX;
            mStart = (int)(mSizeX - 1.0f);
            break;
        }
        if (mFill) {
            cRect r;
            r.x0 = 0;
            r.y0 = 0;
            r.x1 = (int)(mSizeX - 1.0f);
            r.y1 = (int)(mSizeZ - 1.0f);
            mBuffer->Fill(&r, mBase + mStart * 4, mDY, mDX);
            Refill();
        }
    }
    mDirty = true;
    mColXp = GetColor(&cS3DVector3(1.0f, 0.0f, 0.0f));
    mColXn = GetColor(&cS3DVector3(-1.0f, 0.0f, 0.0f));
    mColYp = GetColor(&cS3DVector3(0.0f, 1.0f, 0.0f));
    mColYp2 = GetColor(&cS3DVector3(0.0f, 1.0f, 0.0f));
    mColZp = GetColor(&cS3DVector3(0.0f, 0.0f, 1.0f));
    mColZn = GetColor(&cS3DVector3(0.0f, 0.0f, -1.0f));
}
#pragma code_seg()



// submitted: wave14-a; model claude-opus-5-5
// improves: 007DB840
// submitted: noratheexplora
// improves: 007DB840
