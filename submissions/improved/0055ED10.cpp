//@@block 0055ED10
#include <math.h>
#pragma intrinsic(sqrt, fabs, sin, cos)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct H8V { float x, y, z; __forceinline H8V() {} __forceinline H8V(float a, float b, float c) { x = a; y = b; z = c; } };
__forceinline H8V operator*(const H8V &a, float s) { return H8V(a.x * s, a.y * s, a.z * s); }
__forceinline H8V operator-(const H8V &a, const H8V &b) { return H8V(a.x - b.x, a.y - b.y, a.z - b.z); }
__forceinline H8V operator+(const H8V &a, const H8V &b) { return H8V(a.x + b.x, a.y + b.y, a.z + b.z); }
struct H8V2 { float x, y; };
struct H8Tween { float cur, tgt, a, b; float GetCurrent(); };
struct H8Obj { char p0[0x28]; float f28, f2c; char p30[0x14]; H8V pos; H8V vel; float ang; };
struct H8Prm { char p0[0x38]; int f38; };
extern const float DAT_00b09a04, DAT_00b09a08, DAT_00b09a0c;
extern const float DAT_00b0a0e8;
struct H8Veh {
    V16
    virtual void vf40(H8V *p, H8V *d);
    V64 V64 V16 V16 V4 V4 V4
    virtual bool vf2f4(H8V *a, H8V *b, H8V2 *c, H8V2 *d);
    char p4[0x3c];
    H8V pos;
    char p4c[0xc];
    H8V dir;
    char p64[0x18];
    float f7c;
    char p80[0x120];
    H8Tween tw;
    char p1b0[0xb4];
    H8V tgt;
    void *GetNet(H8Obj *o, float *dt, H8V *a, H8V *b);
    bool F55ed10(int u1, H8Obj *o, float dt, H8Prm *p, int u2);
};
#pragma code_seg(".text$0055ED10")
bool H8Veh::F55ed10(int u1, H8Obj *o, float dt, H8Prm *p, int u2)
{
    if (dt == 0.0f)
    {
        return true;
    }
    H8V d = dir;
    float a = o->ang;
    float c = (float)cos(a);
    float s = (float)sin(a);
    H8V ex(1.0f, 0.0f, 0.0f), ey(0.0f, 1.0f, 0.0f), ez(0.0f, 0.0f, 1.0f);
    H8V X = ex * c - ez * s;
    H8V Z = ex * s + ez * c;
    H8V nd;
    nd.x = d.z * Z.x + X.x * d.x + d.y * ey.x;
    nd.y = Z.y * d.z + X.y * d.x + d.y * ey.y;
    H8V &t = tgt;
    nd.z = Z.z * d.z + X.z * d.x + d.y * ey.z;
    d = nd;
    if (fabs(t.x - DAT_00b09a04) < 0.0001f && fabs(t.y - DAT_00b09a08) < 0.0001f &&
            fabs(t.z - DAT_00b09a0c) < 0.0001f)
    {
        t = dir * f7c * 0.5f + pos;
    }
    H8V na = d * dt + t;
    H8V nb = o->vel * dt + o->pos;
    H8V df = na - nb;
    float lx = df.x, ly = df.y, lz = df.z;
    float len = (float)sqrt(lx * lx + lz * lz + ly * ly);
    if (len > 1e-05f)
    {
        float inv = DAT_00b0a0e8 / len;
        d.x = df.x * inv;
        d.y = df.y * inv;
        d.z = df.z * inv;
    }
    else
    {
        d = dir;
    }
    o->pos.x += d.x * dt;
    o->pos.y += d.y * dt;
    o->pos.z += d.z * dt;
    GetNet(o, &dt, &o->pos, &o->pos);
    H8V2 hp, hn;
    hn.x = 0.0f;
    hn.y = 0.0f;
    hp.x = 0.0f;
    hp.y = 0.0f;
    H8V q = d * f7c + o->pos;
    if (vf2f4(&t, &q, &hp, &hn))
    {
        t.x = hp.x;
        t.z = hp.y;
        t.y = o->pos.y;
        GetNet(o, &dt, &t, &t);
        float inv = DAT_00b0a0e8 / (float)sqrt(d.z * d.z + d.x * d.x);
        H8V2 n;
        n.y = d.z * inv;
        n.x = d.x * inv;
        float rx = hn.x * 1.1f;
        float ry = hn.y * 1.1f;
        float dot = n.x * hn.x + n.y * hn.y;
        n.x -= rx * dot;
        n.y -= ry * dot;
        float l = (float)sqrt(n.x * n.x + n.y * n.y);
        float spd;
        if (l < 0.9f)
        {
            spd = 0.0f;
        }
        else
        {
            spd = tw.GetCurrent() * l;
            d.y = 0.0f;
            {
                float i2 = DAT_00b0a0e8 / l;
                d.x = n.x * i2;
                d.z = n.y * i2;
            }
        }
        o->f28 = 0.0f;
        if (spd != tw.tgt)
        {
            tw.cur = tw.GetCurrent();
            tw.tgt = spd;
            tw.a = 0.0f;
            tw.b = 0.0f;
        }
        o->vel = d;
        o->f2c = spd;
        o->pos = t - d * f7c;
    }
    else
    {
        t = d * f7c + o->pos;
        t.y = o->pos.y;
        GetNet(o, &dt, &t, &t);
        H8V df2 = t - o->pos;
        float mx = df2.x, my = df2.y, mz = df2.z;
        float len2 = (float)sqrt(mx * mx + mz * mz + my * my);
        if (len2 > 1e-05f)
        {
            float inv = DAT_00b0a0e8 / len2;
            d.x = df2.x * inv;
            d.y = df2.y * inv;
            d.z = df2.z * inv;
        }
        else
        {
            d = dir;
        }
        o->pos = t - d * f7c;
        dt = (float)(p->f38);
        H8V dv = (d - o->vel) * dt;
        o->vel.x += dv.x;
        o->vel.y += dv.y;
        o->vel.z += dv.z;
    }
    H8V half = (t - o->pos) * 0.5f;
    H8V mid = t - half;
    vf40(&mid, &d);
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft's vehicle class has an extra slot before vf40 so it calls +0x44/+0x2f8 instead of +0x40/+0x2f4; the object struct is misaligned (p0[0x29] puts f28/f2c/pos/vel/ang 4 bytes late) and reads the angle as int (original fld float at +0x5c); and the wall-slide normal subtracts ry*dot from n.y only after computing its length; all fixed
// improves: 0055ED10
