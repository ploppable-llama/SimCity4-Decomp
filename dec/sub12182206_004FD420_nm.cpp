extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, fabs, acos)
// the model's up axis (0xb09904) and the 1.0f constant (0xb098f4)
extern float DAT_00b09904;
extern float DAT_00b09908;
extern float DAT_00b0990c;
extern float DAT_00b098f4;
struct Quat_4FD420 {
    float x, y, z, w;
    __forceinline void NormalizeAxis() {
        float inv = DAT_00b098f4 / (float)sqrt(z * z + y * y + x * x);
        x = x * inv; y = y * inv; z = z * inv;
    }
};
struct V3_4FD420 {
    float x, y, z;
    __forceinline void Normalize() {
        float inv = DAT_00b098f4 / (float)sqrt(z * z + y * y + x * x);
        x = x * inv; y = y * inv; z = z * inv;
    }
};
struct cSC4Automaton_4FD420 {
    char p0[0x58]; float upX, upY, upZ; char pad_0x64[0x248 - 0x64]; float tilt;
    void SetOrientationBase(const float*);
    void SetOrientation(const float* m);
};
#pragma code_seg(".text$004FD420")
// Sets the orientation, then stores the tilt angle between the model up axis and ours (radians).
void cSC4Automaton_4FD420::SetOrientation(const float* m)
{
    SetOrientationBase(m);
    {
        Quat_4FD420 q;
        float d = DAT_00b09908 * upY + DAT_00b09904 * upX + DAT_00b0990c * upZ;
        if (d >= 0.9999f)
        {
            q.x = 0.0f; q.y = 0.0f; q.z = 0.0f;
            q.w = 1.0f;
        }
        else if (d <= -0.9999f)
        {
            q.x = 0.0f;
            q.y = DAT_00b09904;
            q.z = -DAT_00b09908;
            q.w = 0.0f;
            if (q.z * q.z + DAT_00b09904 * DAT_00b09904 < 1e-8f)
            {
                q.y = 0.0f;
                q.x = -DAT_00b0990c;
                q.z = DAT_00b09904;
            }
            q.NormalizeAxis();
        }
        else
        {
            V3_4FD420 c;
            c.x = DAT_00b09908 * upZ - DAT_00b0990c * upY;
            c.y = DAT_00b0990c * upX - DAT_00b09904 * upZ;
            c.z = DAT_00b09904 * upY - DAT_00b09908 * upX;
            c.Normalize();
            float s = (float)sqrt((1.0f - d) * 0.5f);
            q.x = c.x * s; q.y = c.y * s; q.z = c.z * s;
            q.w = (float)sqrt((d + 1.0f) * 0.5f);
        }
        float s = (float)sqrt(1.0f - q.w * q.w);
        float ang = (float)acos(q.w);
        ang = ang + ang;
        float c = ((float)fabs(s) < 0.0001f) ? 1.0f : 1.0f / s;
        if (c * q.y > 0.0f)
            ang = -ang;
        tilt = ang;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004FD420
