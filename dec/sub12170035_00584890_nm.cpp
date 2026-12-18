#include <string>
#include <math.h>

struct cS3DVector3
{
    float x, y, z;
    __forceinline cS3DVector3() {}
    __forceinline cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
    __forceinline float Length() const { return (float)sqrt(x * x + y * y + z * z); }
    __forceinline float Length2() const { return (float)sqrt(z * z + x * x); }
    __forceinline void Normalize() { float inv = 1.0f / Length(); x *= inv; y *= inv; z *= inv; }
    __forceinline cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }
    __forceinline cS3DVector3 Cross(const cS3DVector3 &o) const { return cS3DVector3(y * o.z - z * o.y, z * o.x - x * o.z, x * o.y - y * o.x); }
};

struct cEffXform
{
    unsigned char type;
    unsigned char flags;
    float m[3][3];
    cS3DVector3 pos;
    float scale;
};

class cIEffect
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void Release();
    virtual void Enable(int on);
    virtual void vfn_0x10();
    virtual bool IsReady();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void SetXform(const void *xf);
};

class cIEffectMgr
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual bool Find(const char *name, cIEffect **out);
};
extern cIEffectMgr *DAT_00b43d1c;

struct cParticle
{
    int pad_0x00[2];
    float vx;                 // +0x08
    float vy;                 // +0x0C
    char pad_0x10[0x38];
    cS3DVector3 pos;          // +0x48
    float dx;                 // +0x54
    float dz;                 // +0x58
    int collide;              // +0x5C
};

struct cParticleHolder
{
    cParticle *particle;
    char pad_0x04[0x14];
    char xform[1];            // +0x18
};

struct cEffDesc
{
    char pad_0x00[0xc];
    std::string name;         // +0x0C
};

class cSC4DynamicParticleEffect
{
public:
    virtual void Start();
    virtual void Stop(int how);
    virtual bool IsStarted();
    virtual void SetTransforms();
    virtual void ApplyEffect(float dt);

    char pad_0x04[0x8c];
    cParticleHolder *holder;  // +0x90
    cEffDesc *desc;           // +0x94
    cIEffect *follow;         // +0x98
    char pad_0x9c;
    bool collideFx;           // +0x9D
};

#pragma code_seg(".text$00584890")
void cSC4DynamicParticleEffect::ApplyEffect(float dt)
{
    cParticle *p = holder->particle;
    if (!p)
    {
        Stop(0);
        return;
    }
    if (follow && follow->IsReady())
        follow->SetXform(holder->xform);
    if (p->collide && collideFx)
    {
        float vy = p->vy;
        float vx = p->vx;
        if ((float)sqrt(vx * vx + vy * vy) > 0.01f)
        {
            p->collide = 0;
            cEffDesc *dsc = desc;
            cIEffect *fx = 0;
            cIEffectMgr *mgr = DAT_00b43d1c;
            if (mgr->Find((dsc->name + "_collide").c_str(), &fx))
            {
                cEffXform xf;
                cS3DVector3 d(p->dx, 0.0f, p->dz);
                xf.pos.x = p->pos.x; xf.pos.y = p->pos.y; xf.pos.z = p->pos.z;
                xf.scale = 1.0f;
                xf.m[0][1] = 0.0f;
                xf.m[1][1] = 1.0f;
                xf.m[2][1] = 0.0f;
                xf.flags = 5;
                xf.type = 2;
                float inv = 1.0f / d.Length2();
                d.x *= inv; d.y *= inv; d.z *= inv;
                cS3DVector3 c = d.Cross(cS3DVector3(0.0f, 1.0f, 0.0f));
                xf.m[0][0] = d.x; xf.m[0][2] = c.x;
                xf.m[1][0] = d.y; xf.m[1][2] = c.y;
                xf.m[2][0] = d.z; xf.m[2][2] = c.z;
                fx->SetXform(&xf);
                fx->Enable(0);
            }
            if (fx)
                fx->Release();
        }
    }
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00584890
// cleaner: clean rewrite, no volatile
