//@@block 005ADD50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sqrt, sin, cos)
#pragma pack(push, 4)
struct A1V { float x, y, z; };
__forceinline A1V operator*(const float& f, const A1V& v) { A1V r; r.x = f * v.x; r.y = f * v.y; r.z = f * v.z; return r; }
__forceinline float A1Len(const A1V& v) { float z = v.z; float y = v.y; float x = v.x; return (float)sqrt(x * x + y * y + z * z); }
__forceinline int A1Ftoi(float f) { float t = f + 12582912.0f; return *(int*)&t - 0x4B400000; }
__forceinline int A1Floor(float f) { int i = A1Ftoi(f - 0.5f); if ((float)(i + 1) == f) i = i + 1; return i; }
__forceinline float A1Interp(float* b, float* e, float t)
{
    unsigned n = (unsigned)(e - b) - 1;
    if (n == 0) return b[0];
    float fi = (float)n * t;
    unsigned i = A1Floor(fi);
    float f = fi - (float)i;
    if (f > 0.0f) return (b[i + 1] - b[i]) * f + b[i];
    return b[i];
}
struct A1Xf {
    bool a, b; float m[9]; A1V t; float s;
    __forceinline A1Xf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
        m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
        m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f;
        b = false; a = false;
    }
};
struct A1Col {
    char a; char b; short c; float r, g, bl, w;
    __forceinline A1Col& operator=(const A1Col& o) { a = o.a; b = o.b; c = o.c; r = o.r; g = o.g; bl = o.bl; w = o.w; return *this; }
};
struct A1Info { short a; unsigned short n; };
struct A1Model { V4 V4 V1 V1 virtual void SetXf(A1Xf* x); V1 virtual void Draw(void* dc, int f); V1 V1 virtual A1Col GetColor(); virtual void SetColor(A1Col* c); };
struct A1Anim { V4 V4 V1 V1 virtual void SetFrame(bool f); V1 virtual int Count(); V4 virtual A1Info* Info(); };
struct A1Obj { V4 V1 virtual bool Ok(); V1 virtual void SetXf2(A1Xf* x); virtual void SetXf(A1Xf* x); V1 V1 V1 virtual void SetParam(int id, float* v, bool f); };
struct A1Part { int f0; float age, life; A1V pos; int p18; A1V vel; float size; float p2c, p30; float alpha; A1V cs; A1Obj* obj; float frame; };
#define A1B(v, n) (((v) >> (n)) & 1)
struct A1Desc {
    unsigned f0; int p4; unsigned f8; char pc[0x94 - 0xc]; A1V* cb; A1V* ce; int p9c; float* ab; float* ae; int pa8; float* sb; float* se;
    char pb4[0x104 - 0xb4]; float rot; char p108[0x1dc - 0x108]; float f1dc;
};
struct A1Cam { char p0[0x3c]; A1V pos; char p48[0x54 - 0x48]; A1V dir; };
struct A1DC { char p0[0x24]; A1Cam* cam; void ResetShade(); };
struct A1Z { char p0[0x30]; float bias; };
struct A1Proc { char c; void LightModel(void* l, int f); void DeformModel(float f); };
struct A1Node { A1Node* next; A1Node* prev; A1Part* p; };
extern void* g_b43ddc;
extern A1V g_b0a5ac;
struct A1Fx {
    char p0[0x14]; A1Node* head; char p18[0x24 - 0x18]; A1Desc* desc;
    char p28[0xb4 - 0x28]; A1V ctr; char pc0[0x108 - 0xc0]; float rate; int p10c; double f110;
    char p118[0x1a0 - 0x118]; A1V mn; A1V mx; char p1b8[0x1d0 - 0x1b8]; float f1d0; char p1d4[0x1e8 - 0x1d4]; A1Z* z;
    char p1ec[0x220 - 0x1ec]; A1Model* model; A1Anim* anim; A1Proc proc; char p229[0x26c - 0x229]; char b26c; char p26d[0x274 - 0x26d]; float f274;
    bool ApplyFakePerspective(float bias, A1Cam* cam, A1Part* p, A1V* pos, float* sz);
    void ProcessModelParticle(A1Part* p, float t, float sz, A1V* pos, A1Xf* xf);
    void Render(A1DC* dc);
};
#pragma pack(pop)
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$005ADD50")
void A1Fx::Render(A1DC* dc)
{
    mn.x = 1.0f;
    mn.y = 1.0f;
    mn.z = 1.0;
    mx.x = 0.0f;
    mx.y = 0.0;
    mx.z = 0.0f;
    A1Col col;
    *W_addr(col.g) = g_b0a5ac.y;
    *W_addr(col.bl) = g_b0a5ac.z;
    col.a = 0;
    col.r = g_b0a5ac.x;
    col.b = 0;
    col.w = 1.0f;
    A1Model * pm_model = model;
    if (pm_model)
    {
        {
            col = pm_model->GetColor();
            if ((desc->f0 & 1))
            {
                col.a |= 4;
            }
        }
    }
    unsigned nc = (unsigned)(desc->ce - desc->cb) - 1;
    A1Cam* cam = dc->cam;
    float bias = cam->pos.y / cam->dir.y - (cam->pos.x * cam->dir.x + cam->pos.y * cam->dir.y + cam->pos.z * cam->dir.z) + z->bias;
    for (A1Node* it = head->next; it != head; it = it->next)
    {
        A1Part* p = it->p;
        A1V pos = p->pos;
        A1Desc* d = desc;
        if (d->rot != 0.0)
        {
            A1V c = ctr;
            A1V df;
            df.y = pos.y - c.y;
            df.z = pos.z - c.z;
            double an = df.y * d->rot;
            double cs = cos(an);
            df.x = pos.x - c.x;
            double sn = sin(an);
            pos.x = (float)(df.x * cs - df.z * sn + pos.x);
            pos.z = (float)(df.z * cs + df.x * sn + pos.z);
        }
        float t = p->age / p->life;
        float sz = (float)(A1Interp(d->sb, d->se, t) * p->size * 0.02);
        if (A1B(d->f8, 1))
        {
            A1Cam* c_198 = dc->cam;
            if (ApplyFakePerspective(bias, c_198, p, &pos, &sz) == 0)
            {
                continue;
            }
        }
        A1Xf xf;
        ProcessModelParticle(p, t, sz, &pos, &xf);
        float cx, cy, cz;
        d = desc;
        if (nc == 0)
        {
            A1V* e = d->cb;
            cx = e->x;
            cy = e->y;
            cz = e->z;
        }
        else
        {
            float fi = (float)nc * t;
            int i = A1Floor(fi);
            if ((fi - (float)i) > 0.0)
            {
                A1V bb = (fi - (float)i) * (d->cb + i)[1];
                A1V aa = (1.0f - (fi - (float)i)) * (d->cb + i)[0];
                cx = bb.x + aa.x;
                cz = aa.z + bb.z;
                cy = bb.y + aa.y;
            }
            else
            {
                cx = (d->cb + i)->x;
                cy = (d->cb + i)->y;
                cz = (d->cb + i)->z;
            }
        }
        A1V cl;
        cl.x = cx * p->cs.x;
        cl.y = cy * p->cs.y;
        cl.z = cz * p->cs.z;
        float av = A1Interp(d->ab, d->ae, t);
        float alpha = f1d0 * p->alpha * av;
        if (model != 0)
        {
            model->SetXf(&xf);
            col.w = alpha;
            if (alpha == 1.0f && (unsigned)(desc->ae - desc->ab) <= 1)
            {
                col.a &= 0xfd;
            }
            else
            {
                col.a |= 2;
            }
            if (anim != 0 && anim->Count() > 1)
            {
                float r = rate;
                if (desc->f1dc > 0.0)
                {
                    r = r * desc->f1dc;
                }
                {
                    float inc;
                    if (A1B(desc->f8, 6))
                    {
                        inc = A1Len(p->vel) * r;
                    }
                    else
                    {
                        inc = r / (float)anim->Info()->n * 1000.0f;
                    }
                    p->frame = inc + p->frame;
                }
                int nf = anim->Count();
                if (A1B(desc->f8, 5) && (float)nf <= p->frame)
                {
                    anim->SetFrame(nf - 1);
                }
                else
                {
                    float fn = (float)nf;
                    if (fn <= p->frame)
                    {
                        int k = A1Floor(p->frame / fn);
                        p->frame = p->frame - (float)(k * nf);
                    }
                    A1Anim* c_219 = anim;
                    c_219->SetFrame(A1Floor(p->frame));
                }
                col.g = cl.y;
                col.bl = cl.z;
                col.r = cl.x;
                model->SetColor(&col);
            }
            else
            {
                if (b26c != 0)
                {
                    if (A1B(desc->f8, 2))
                    {
                        proc.LightModel(g_b43ddc, 0);
                    }
                    if (A1B(desc->f8, 8))
                    {
                        proc.DeformModel((float)f110);
                    }
                }
                col.g = cl.y;
                col.bl = cl.z;
                col.r = cl.x;
                model->SetColor(&col);
            }
            model->Draw(dc, 0);
        }
        if (p->obj != 0)
        {
            if (p->obj->Ok())
            {
                A1Obj* o = p->obj;
                if (A1B(desc->f8, 4))
                {
                    o->SetParam(3, &alpha, 1);
                }
                if (A1B(desc->f8, 3))
                {
                    A1Xf x2;
                    x2.t = xf.t;
                    x2.b = true;
                    x2.a = true;
                    o->SetXf2(&x2);
                }
                else
                {
                    o->SetXf(&xf);
                }
            }
        }
    }
    dc->ResetShade();
    if (!(mn.x > mx.x))
    {
        double r = desc->sb[0] * f274 * 0.02;
        mn.x = (float)(mn.x - r);
        mn.y = (float)(mn.y - r);
        mn.z = (float)(mn.z - r);
        mx.x += (float)r;
        mx.y += (float)r;
        mx.z += (float)r;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: SetParam(3, ...) was passed an uninitialised local instead of the particle alpha (asm passes &alpha at [esp+0x30]); the animation rate was scaled by desc->f1dc only after the frame increment had been computed (original scales r first); volatiles removed
// improves: 005ADD50
