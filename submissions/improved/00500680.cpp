extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, acos)
extern const float g_one_b098f4;
extern const float g_done_b09930;
struct cS3DVector3 {
    float x, y, z;
    cS3DVector3() {}
    cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
    __forceinline cS3DVector3 Normalized() const
    {
        float lengthSquared = x * x + y * y + z * z;
        float inv = g_one_b098f4 / (float)sqrt(lengthSquared);
        return cS3DVector3(x * inv, y * inv, z * inv);
    }
    __forceinline float Dot(const cS3DVector3 &o) const { return x * o.x + y * o.y + z * o.z; }
};
struct cS3DVector2 {
    float x, y;
    cS3DVector2() {}
    cS3DVector2(float x_, float y_) : x(x_), y(y_) {}
    __forceinline cS3DVector2 Normalized() const
    {
        float lengthSquared = x * x + y * y;
        float inv = g_one_b098f4 / (float)sqrt(lengthSquared);
        return cS3DVector2(x * inv, y * inv);
    }
};
__forceinline cS3DVector3 Cross(const cS3DVector3 &a, const cS3DVector3 &b)
{
    return cS3DVector3(a.y * b.z - a.z * b.y, a.z * b.x - a.x * b.z, a.x * b.y - a.y * b.x);
}
__forceinline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
float __cdecl PointDistanceToRay(const cS3DVector3 &point, const cS3DVector3 &origin, const cS3DVector3 &direction);   // 0x005D71F0
float __cdecl PointSideOfRay2D(const cS3DVector2 &point, const cS3DVector2 &origin, const cS3DVector2 &direction);    // 0x005D6890
struct cSC4Airplane {
    char pad_0x000[0x40];
    cS3DVector3 position;       // +0x40
    char pad_0x04c[0x58 - 0x4c];
    cS3DVector3 forward;        // +0x58
    char pad_0x064[0x1f4 - 0x64];
    float yawRate;              // +0x1f4
    float rollRate;             // +0x1f8
    char pad_0x1fc[0x308 - 0x1fc];
    float maxYawAcceleration;   // +0x308
    char pad_0x30c[0x328 - 0x30c];
    float maxRollAcceleration;  // +0x328
    int AI_FollowRay(const cS3DVector3 &origin, const cS3DVector3 &direction, float dt);
};
#pragma code_seg(".text$00500680")
int cSC4Airplane::AI_FollowRay(const cS3DVector3 &origin, const cS3DVector3 &direction, float dt)
{
    cS3DVector3 target = cS3DVector3(direction.x, 0.0f, direction.z).Normalized();
    cS3DVector3 rayOrigin(origin.x, 0.0f, origin.z);
    cS3DVector3 place(position.x, 0.0f, position.z);
    cS3DVector2 place2(position.x, position.z);
    cS3DVector2 rayOrigin2(origin.x, origin.z);
    cS3DVector3 heading = cS3DVector3(forward.x, 0.0f, forward.z).Normalized();
    cS3DVector2 target2 = cS3DVector2(direction.x, direction.z).Normalized();
    float distance = PointDistanceToRay(place, rayOrigin, target);
    float side = (float)(PointSideOfRay2D(place2, rayOrigin2, target2) > 0.0f ? 1 : -1);
    float strength = Clamp(distance * 0.01f, 0.0f, 1.0f);
    float limit = dt * maxYawAcceleration;
    yawRate += Clamp(strength * side - yawRate, -limit, limit);
    cS3DVector3 turn = Cross(target, heading);
    float cosine = Clamp(target.Dot(heading), -1.0f, 1.0f);
    float angle = (float)acos(cosine);
    float roll = (turn.y > 0.0f ? 1.0f - cosine : cosine - 1.0f) * 0.5f;
    roll *= 3.0f;
    if (distance > 5.0f)
        roll += side * distance * 0.001f;
    float rollLimit = dt * maxRollAcceleration;
    rollRate += Clamp(roll - rollRate, -rollLimit, rollLimit);
    if (distance < 5.0f && angle < g_done_b09930)
        return 1;
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00500680
