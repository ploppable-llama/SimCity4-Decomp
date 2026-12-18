#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
#pragma intrinsic(sqrt)
extern float DAT_00b2293c;
extern float DAT_00b0a07c;
struct V3_5 {
    float x, y, z;
    V3_5() : x(DAT_00b2293c), y(DAT_00b2293c), z(DAT_00b2293c) {}
    V3_5(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
struct Ter_5 { V16 V1 V1 virtual float H(float x, float z); V16 V4 V4 V1 virtual char Snap(V3_5* from, V3_5* to, int kind); };
struct Map_5 { V16 V16 V4 V4 virtual Ter_5* GetTer(); V16 V16 V16 virtual float SizeX(); virtual float SizeZ(); };
extern Map_5* DAT_00b43cec;
struct Auto_5 {
    V4 V4 V4 V1 virtual void vf34(int);
    V1 V1 virtual void vf40(V3_5* p, V3_5* cell);
    V4 V4 V4 V1 virtual void SetFlag(int f, int on); virtual char Has(int f);
    V1 V1 virtual float GetCurrentSpeed();
    V64 V1 V1 V1 virtual void vf198(int a, int b);
    V16 V4 virtual int vf1ec(float f);
    V1 virtual float GetSpeedModifier();
    V4 V4 V4 V1 V1 V1 virtual char vf234();
    V4 V4 V4 V1 virtual void vf26c(V3_5* p, V3_5* cell);
    char p4[0x3c]; V3_5 pos; V3_5 tgt;
    char DoStraightLineTick(float dt);
};
#pragma code_seg(".text$00550190")
char Auto_5::DoStraightLineTick(float dt)
{
    float inv = 0.0f;
    V3_5 next;
    V3_5 direction(0.0f, 0.0f, 0.0f);
    float px = pos.x;
    float py = pos.y;
    float pz = pos.z;
    if (tgt.x < 0.0f || tgt.y < 0.0f || tgt.z < 0.0f)
    {
        tgt.x = px;
        tgt.z = pz;
        tgt.y = py;
    }
    V3_5 from(px, tgt.y, pz);
    V3_5 d;
    d.x = tgt.x - from.x;
    d.y = tgt.y - from.y;
    d.z = tgt.z - from.z;
    float length = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
    float limit = length;
    float modifier = GetSpeedModifier();
    dt = GetCurrentSpeed() * modifier * dt;
    if (limit > 0.0f && dt > 0.0f)
    {
        if (Has(8) && vf1ec(1.0f) != 0)
            limit = 0.0f;
        inv = DAT_00b0a07c / length;
        V3_5 n(d.x * inv, d.y * inv, d.z * inv);
        d.x = n.x * dt;
        d.y = n.y * dt;
        d.z = n.z * dt;
        if (!((float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x) < limit))
        {
            SetFlag(0x20, 1);
            SetFlag(4, 1);
            vf198(4, 0);
            return 1;
        }
        SetFlag(0x20, 0);
        float x = d.x + pos.x;
        float y = d.y + pos.y;
        float z = d.z + pos.z;
        next.z = z;
        next.x = x;
        next.y = y;
        if (x < 0.0f || z < 0.0f || DAT_00b43cec->SizeX() <= next.x || DAT_00b43cec->SizeZ() <= next.z)
            return 0;
        vf26c(&next, &direction);
        Ter_5* terrain = DAT_00b43cec->GetTer();
        if (!Has(0x20000))
        {
            if (!terrain->Snap(&pos, &next, vf234() ? 2 : 0xc49))
                vf34(0);
            else
                next.y = terrain->H(next.x, next.z);
        }
        vf40(&next, &direction);
        return 1;
    }
    SetFlag(0x20, 1);
    SetFlag(4, 1);
    vf198(4, 0);
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00550190
