//@@block 00502850
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)

struct cS3DVector3 {
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
    __forceinline cS3DVector3& operator=(const cS3DVector3& o) { x = o.x; y = o.y; z = o.z; return *this; }
};

extern float g_Zero_B21B00;
float PointDistanceToRay(const cS3DVector3*, const cS3DVector3*, const cS3DVector3*);

class cSC4Airplane {
public:
    char p0[0x40];
    cS3DVector3 mPos;              // +0x40
    char p4c[0x1ec - 0x4c];
    int mState;                    // +0x1ec
    char p1f0[0x2a8 - 0x1f0];
    int mTakeOffPhase;             // +0x2a8
    int m2ac;
    cS3DVector3 mTakeOffStart;     // +0x2b0
    cS3DVector3 mRunwayStart;      // +0x2bc
    cS3DVector3 mRunwayEnd;        // +0x2c8
    char p2d4[0x2fc - 0x2d4];
    int m2fc;

    void PickRunwayDirection(cS3DVector3*, cS3DVector3*, cS3DVector3*, bool);
    bool AI_Stop(float);
    void AI_Taxi(const cS3DVector3*, float);
    bool AI_TurnToVector(const cS3DVector3*, float);
    int AI_ApproachAltitude(float, int, float);
    bool AI_TakeOff(float dt);
};

#pragma code_seg(".text$00502850")
bool cSC4Airplane::AI_TakeOff(float dt)
{
    float inv = 0.0f;
    switch (mTakeOffPhase) {
    case 0: {
        m2ac = 0;
        m2fc = 0;
        cS3DVector3 start, dir;
        start.x = g_Zero_B21B00;
        start.y = g_Zero_B21B00;
        start.z = g_Zero_B21B00;
        dir.x = g_Zero_B21B00;
        dir.y = g_Zero_B21B00;
        dir.z = g_Zero_B21B00;
        PickRunwayDirection(&mPos, &start, &dir, false);
        mTakeOffStart = mPos;
        mRunwayStart = start;
        cS3DVector3 t(dir.x * 200.0f, dir.y * 200.0f, dir.z * 200.0f);
        mRunwayEnd = cS3DVector3(t.x + start.x, t.y + start.y, t.z + start.z);
        mTakeOffPhase = 1;
        break;
    }
    case 1: {
        cS3DVector3* r = &mRunwayStart;
        cS3DVector3* p = &mPos;
        float dx = r->x - p->x, dy = r->y - p->y, dz = r->z - p->z;
        if ((float)sqrt(dz * dz + dy * dy + dx * dx) < 3.0f) {
            if (AI_Stop(dt))
                mTakeOffPhase = 2;
        } else {
            cS3DVector3 dir;
            float ex = mRunwayEnd.x - r->x, ey = mRunwayEnd.y - r->y;
            dir.z = mRunwayEnd.z - r->z;
            inv = 1.0f / (float)sqrt(dir.z * dir.z + ey * ey + ex * ex);
            dir.x = ex * inv;
            dir.y = ey * inv;
            dir.z = dir.z * inv;
            if (PointDistanceToRay(p, r, &dir) > 10.0f) {
                float vx = r->x - p->x, vy = r->y - p->y, vz = r->z - p->z;
                cS3DVector3 c(vy * dir.z - vz * dir.y, vz * dir.x - dir.z * vx, vx * dir.y - vy * dir.x);
                cS3DVector3 f(dir.y * c.z - c.y * dir.z, dir.z * c.x - c.z * dir.x, c.y * dir.x - dir.y * c.x);
                cS3DVector3 t(f.x + p->x, f.y + p->y, f.z + p->z);
                AI_Taxi(&t, dt);
            } else {
                AI_Taxi(r, dt);
            }
        }
        break;
    }
    case 2: {
        cS3DVector3 d(mRunwayEnd.x - mRunwayStart.x, mRunwayEnd.y - mRunwayStart.y, mRunwayEnd.z - mRunwayStart.z);
        if (AI_TurnToVector(&d, dt))
            mTakeOffPhase = 3;
        break;
    }
    case 3: {
        {
            cS3DVector3 d(mRunwayEnd.x - mRunwayStart.x, mRunwayEnd.y - mRunwayStart.y, mRunwayEnd.z - mRunwayStart.z);
            AI_TurnToVector(&d, dt);
        }
        AI_ApproachAltitude(mPos.y + 100.0f, 0, dt);
        break;
    }
    }
    return mState == 3;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00502850
