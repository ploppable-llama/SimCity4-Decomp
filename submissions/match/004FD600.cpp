#include <math.h>
#pragma intrinsic(sqrt)
extern const float g_one_b098f4;
extern const float g_minTurn_b0992c;
extern const float g_done_b09930;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    __forceinline void Normalize()
    {
        float inv = g_one_b098f4 / (float)sqrt(x * x + y * y + z * z);
        x *= inv;
        y *= inv;
        z *= inv;
    }
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
    return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
__forceinline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
struct TurnRate { float value; };
#pragma code_seg(".text$004FD600")
static __declspec(noinline) void StepTurnRate(TurnRate *rate, float target, float limit)
{
    float low = -limit;
    float change = target - rate->value;
    float step;
    if (change < low)
        step = low;
    else if (change > limit)
        step = limit;
    else
        step = change;
    rate->value += step;
}
#pragma code_seg()
struct cSC4Airplane {
    char pad_0x000[0x40];
    cS3DVector3 position;       // +0x40
    char pad_0x04c[0x58 - 0x4c];
    cS3DVector3 forward;        // +0x58
    char pad_0x064[0x1f4 - 0x64];
    TurnRate yawRate;           // +0x1f4
    float rollRate;             // +0x1f8
    char pad_0x1fc[0x234 - 0x1fc];
    cS3DVector3 velocity;       // +0x234
    char pad_0x240[0x294 - 0x240];
    float turnSpeed;            // +0x294
    char pad_0x298[0x2fc - 0x298];
    int turnState;              // +0x2fc
    char pad_0x300[0x308 - 0x300];
    float maxYawAcceleration;   // +0x308
    char pad_0x30c[0x328 - 0x30c];
    float maxRollAcceleration;  // +0x328
    int AI_FollowRay(const cS3DVector3 &origin, const cS3DVector3 &direction, float dt);
    bool AI_FollowVectorAndTurn(const cS3DVector3 &direction, const cS3DVector3 &corner, const cS3DVector3 &exitDirection, float dt);
};
#pragma code_seg(".text$00500D50")
bool cSC4Airplane::AI_FollowVectorAndTurn(const cS3DVector3 &direction, const cS3DVector3 &corner, const cS3DVector3 &exitDirection, float dt)
{
    cS3DVector3 entry(direction.x, 0.0f, direction.z);
    entry.Normalize();
    cS3DVector3 target(corner);
    target.y = 0.0f;
    cS3DVector3 speed(velocity);
    speed.y = 0.0f;
    cS3DVector3 place(position);
    place.y = 0.0f;
    cS3DVector3 exit(exitDirection.x, 0.0f, exitDirection.z);
    exit.Normalize();
    cS3DVector3 heading(forward.x, 0.0f, forward.z);
    heading.Normalize();
    bool done = false;
    if (turnState == 0)
    {
        float turnAngle = (float)acos(Clamp(entry.Dot(exit), -1.0f, 1.0f));
        const float maxTime = 5.0f;
        float timeToCorner = heading.Dot(target - place) / speed.Length();
        float timeToTurn = turnAngle / turnSpeed * 2.0f;
        if (timeToCorner < Min(timeToTurn, maxTime))
            turnState = 1;
        else
            AI_FollowRay(corner, direction, dt);
    }
    if (turnState == 1)
    {
        cS3DVector3 turn = Cross(exit, heading);
        float angle = (float)acos(Clamp(exit.Dot(heading), -1.0f, 1.0f));
        if (angle > g_minTurn_b0992c)
            StepTurnRate(&yawRate, turn.y, dt * maxYawAcceleration);
        float limit = dt * maxRollAcceleration;
        rollRate += Clamp(turn.y - rollRate, -limit, limit);
        if (angle < g_done_b09930)
        {
            turnState = 2;
            done = true;
        }
    }
    if (turnState == 2)
    {
        AI_FollowRay(corner, exitDirection, dt);
        return true;
    }
    return done;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
