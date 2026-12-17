//@@block 004FD8A0
// StepClamped (0x4FD600) is a file-static helper with a register convention
// (value pointer in ecx, caller pops); it is matched here next to its caller.
#include <math.h>
#pragma intrinsic(fabs)
__forceinline float Clamp(float v, float lo, float hi) { return v < lo ? lo : (v > hi ? hi : v); }
#pragma code_seg(".text$004FD600")
// moves *value towards target by at most rate
static __declspec(noinline) void StepClamped(float *value, float target, float rate)
{
    float lo = -rate; float d = target - *value; float u;
    if (d < lo) u = lo; else if (d > rate) u = rate; else u = d;
    *value += u;
}
#pragma code_seg()
// TODO(layout): only the members this function touches
struct cSC4Airplane {
    char pad_0x0[0x40];
    float posX, posY, posZ;     // +0x40
    char pad_0x4c[0x1ec - 0x4c];
    int engineState;            // +0x1ec
    float pitch;                // +0x1f0
    float roll;                 // +0x1f4
    float yaw;                  // +0x1f8
    float throttle;             // +0x1fc
    float flaps;                // +0x200
    float brake;                // +0x204
    char pad_0x208[0x234 - 0x208];
    float velX, velY, velZ;     // +0x234
    char pad_0x240[0x300 - 0x240];
    float flapsRate;            // +0x300
    float minThrottle;          // +0x304
    float pad_0x308;
    float pitchRate;            // +0x30c
    float pad_0x310, pad_0x314, pad_0x318;
    float climbThrottle;        // +0x31c
    float descentPitch;         // +0x320
    float maxPitch;             // +0x324
    float pad_0x328;
    float brakeRate;            // +0x32c
    char AI_ApproachAltitude(float altitude, bool flapsDown, float dt);
};
#pragma code_seg(".text$004FD8A0")
char cSC4Airplane::AI_ApproachAltitude(float altitude, bool flapsDown, float dt)
{
    float lim = dt * flapsRate;
    flaps += Clamp((float)(flapsDown != 0) - flaps, -lim, lim);
    float blim = dt * brakeRate;
    brake += Clamp(-brake, -blim, blim);
    float diff = altitude - posY;
    int result;
    if (fabs(diff) < 5.0f)
    {
        if (velY < -0.5f)
        {
            if (pitch < maxPitch)
                StepClamped(&pitch, maxPitch, dt * pitchRate * 0.1f);
        }
        else if (velY > 0.5f)
        {
            float target = -maxPitch;
            if (pitch > target)
                StepClamped(&pitch, target, dt * pitchRate * 0.1f);
        }
        float target = flapsDown ? climbThrottle : 1.0f;
        float tlim = dt * flapsRate;
        throttle += Clamp(target - throttle, -tlim, tlim);
        result = 0;
    }
    else if (diff > 0.0f)
    {
        float plim = dt * pitchRate * 0.1f;
        pitch += Clamp(1.0f - pitch, -plim, plim);
        StepClamped(&throttle, flapsDown ? climbThrottle + climbThrottle : 1.0f, dt * flapsRate);
        result = 1;
    }
    else
    {
        if (diff > -5.0f)
            StepClamped(&pitch, descentPitch, dt * pitchRate);
        else
            StepClamped(&pitch, -1.0f, dt * pitchRate * 0.1f);
        StepClamped(&throttle, climbThrottle, dt * flapsRate);
        result = -1;
    }
    pitch = Clamp(pitch, -1.0f, 1.0f);
    roll = Clamp(roll, -1.0f, 1.0f);
    yaw = Clamp(yaw, -1.0f, 1.0f);
    throttle = Clamp(throttle, engineState >= 2 ? minThrottle : -1.0f, 1.0f);
    flaps = Clamp(flaps, 0.0f, 1.0f);
    brake = Clamp(brake, -maxPitch, maxPitch);
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004FD600 004FD8A0
