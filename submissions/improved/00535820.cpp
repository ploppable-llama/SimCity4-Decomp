//@@block 00535820
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
struct G4h_V3 {
    float x, y, z;
    G4h_V3& operator-=(const G4h_V3& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
    float Length() const { return (float)sqrt(z * z + y * y + x * x); }
    G4h_V3& operator*=(float f) { x = f * x; y = f * y; z = f * z; return *this; }
};
struct G4h_Sim { V64 V16 V4 V4 V1 V1 V1 virtual float F91(); virtual float F92(); virtual int F93(); virtual int F94(); };
struct G4h_Rng { double RandomDoubleRangeUniform(double lo, double hi); };
extern G4h_Sim* g4h_sim;
extern G4h_Rng* g4h_rng;
__forceinline const float& G4h_MaxV(float a, float b) { return (a < b) ? b : a; }
struct G4h_Heli {
    float GetAltitude(G4h_V3*);
    void GetNewDirection(G4h_V3* pos, G4h_V3* out);
};
struct FW { float v; };
#include <algorithm>
#pragma code_seg(".text$00535820")
void G4h_Heli::GetNewDirection(G4h_V3* pos, G4h_V3* out)
{
    G4h_Sim* s1 = g4h_sim;
    float sx = s1->F91() * (float)g4h_sim->F93();
    G4h_Sim* s2 = g4h_sim;
    float sz = s2->F92() * (float)g4h_sim->F94();
    out->x = (float)g4h_rng->RandomDoubleRangeUniform(0.0, sx);
    out->z = (float)g4h_rng->RandomDoubleRangeUniform(0.0, sz);
    float alt = GetAltitude(out);
    *(FW*)&out->y = *(const FW*)&G4h_MaxV(pos->y, alt + 100.0f);
    *out -= *pos;
    float len = out->Length();
    if (len > 0.0f)
        *out *= 1.0f / len;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 00535820
