//@@block 00535560
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
extern "C" double __cdecl acos(double);
#pragma intrinsic(sqrt, fabs, acos)
// the model's up axis (0xb09b40) and the 1.0f constant (0xb09b34)
extern float g_UpX_535560;
extern float g_UpY_535560;
extern float g_UpZ_535560;
extern float g_One_535560;
struct Quat_535560 {
    float x, y, z, w;
    __forceinline void NormalizeAxis() {
        float inv = g_One_535560 / (float)sqrt(z * z + y * y + x * x);
        x = x * inv; y = y * inv; z = z * inv;
    }
};
struct V3_535560 {
    float x, y, z;
    __forceinline void Normalize() {
        float inv = g_One_535560 / (float)sqrt(z * z + y * y + x * x);
        x = x * inv; y = y * inv; z = z * inv;
    }
};
struct Rotor_535560 { char p[0xfc]; float angle; };
struct cSC4Helicopter_535560 {
    char p0[0x58]; float upX, upY, upZ; char p64[0x1f0]; Rotor_535560* rotor;
    void SetOrientationBase(const float*);
    void SetOrientation(const float* m);
};
#pragma code_seg(".text$00535560")
// Sets the orientation, then tilts the rotor by the angle between the model's up axis and ours.
void cSC4Helicopter_535560::SetOrientation(const float* m)
{
    SetOrientationBase(m);
    Rotor_535560* r = rotor;
    if (r)
    {
        Quat_535560 q;
        float d = g_UpY_535560 * upY + g_UpX_535560 * upX + g_UpZ_535560 * upZ;
        if (d >= 0.9999f)
        {
            q.x = 0.0f; q.y = 0.0f; q.z = 0.0f;
            q.w = 1.0f;
        }
        else if (d <= -0.9999f)
        {
            q.x = 0.0f;
            q.y = g_UpX_535560;
            q.z = -g_UpY_535560;
            q.w = 0.0f;
            if (q.z * q.z + g_UpX_535560 * g_UpX_535560 < 1e-8f)
            {
                q.y = 0.0f;
                q.x = -g_UpZ_535560;
                q.z = g_UpX_535560;
            }
            q.NormalizeAxis();
        }
        else
        {
            V3_535560 c;
            c.x = g_UpY_535560 * upZ - g_UpZ_535560 * upY;
            c.y = g_UpZ_535560 * upX - g_UpX_535560 * upZ;
            c.z = g_UpX_535560 * upY - g_UpY_535560 * upX;
            c.Normalize();
            float s = (float)sqrt((1.0f - d) * 0.5f);
            q.x = c.x * s; q.y = c.y * s; q.z = c.z * s;
            q.w = (float)sqrt((d + 1.0f) * 0.5f);
        }
        float s = (float)sqrt(1.0f - q.w * q.w);
        float ang = (float)acos(q.w);
        ang = ang + ang;
        float c = ((float)fabs(s) < 0.0001f) ? 1.0f : 1.0f / s;
        if (c * q.y < 0.0f)
            ang = -ang;
        r->angle = ang * 572.95776f;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00535560
