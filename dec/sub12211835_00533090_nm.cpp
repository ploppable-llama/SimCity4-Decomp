#include <math.h>
#pragma intrinsic(sqrt)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct G30f_V3 {
    float x, y, z;
    G30f_V3() {}
    G30f_V3(float a, float b, float c) : x(a), y(b), z(c) {}
    G30f_V3 operator*(float s) const { return G30f_V3(x * s, y * s, z * s); }
    G30f_V3 operator+(const G30f_V3& o) const { return G30f_V3(x + o.x, y + o.y, z + o.z); }
    G30f_V3& operator*=(float s) { x *= s; y *= s; z *= s; return *this; }
};
struct G30f_Pick { V16 V16 V16 V4 V4 V4 virtual bool Pick(int, int, G30f_V3*, int, int); };
struct G30f_City { V64 V16 V4 V4 V4 V1 virtual int SizeX(); virtual int SizeZ(); };
extern G30f_Pick* g30f_pick;
extern G30f_City* g30f_city;
extern float g30f_init, g30f_maxd, g30f_one;
struct G30f_Veh { char p[0x9c]; float f9c; char pa0[0x174]; int f214, f218; float f21c, f220, f224; };
struct G30f_T {
    char p[0x40]; G30f_V3 pos;
    bool Base(G30f_Veh* v, int a);
    bool TranslatePlayerDriveCommands(G30f_Veh* v, int a);
};
#pragma code_seg(".text$00533090")
bool G30f_T::TranslatePlayerDriveCommands(G30f_Veh* v, int a)
{
    float maxd;
    if (v->f9c >= 0.0f)
    {
        G30f_V3 p;
        p.x = g30f_init;
        p.z = g30f_init;
        p.y = g30f_init;
        if (g30f_pick->Pick(v->f214, v->f218, &p, 1, 1))
        {
            float z;
            G30f_City* city = g30f_city;
            if (city)
            {
                float w = (float)(city->SizeX() << 4);
                float hz = (float)(city->SizeZ() << 4);
                z = p.z;
                if (p.x < 0.0f)
                    p.x = 0.0f;
                else if (p.x >= w)
                    p.x = w - 1.0f;
                if (z < 0.0f)
                    z = 0.0f;
                else if (z >= hz)
                    z = hz - 1.0f;
            }
            else
            {
                z = p.z;
            }
            G30f_V3 d;
            d.x = p.x - pos.x;
            maxd = g30f_maxd;
            d.y = p.y - pos.y;
            d.z = z - pos.z;
            float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
            if (len > maxd)
            {
                d *= g30f_one / len;
                G30f_V3 r = d * maxd + pos;
                p.x = r.x;
                p.y = r.y;
                z = r.z;
            }
            v->f224 = z;
            v->f21c = p.x;
            v->f220 = p.y;
        }
    }
    return Base(v, a);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00533090
