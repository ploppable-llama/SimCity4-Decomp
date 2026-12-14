extern "C" double __cdecl sin(double);
extern "C" double __cdecl cos(double);
#pragma intrinsic(sin, cos)

extern float g_b22d40;
extern float g_b0a57c;

__forceinline float gm511Sin(float a) { return (float)sin(a); }
__forceinline float gm511Cos(float a) { return (float)cos(a); }
__forceinline bool gm511Gt(float a, float b) { return a > b; }
__forceinline float gm511Max(float a, float b) { return a > b ? a : b; }
__forceinline float gm511Min(float a, float b) { return a < b ? a : b; }
__forceinline const int& gm511MinI(const int& a, const int& b) { return a < b ? a : b; }

__forceinline int gm511Round(float f) {
    float u = f - 0.5f + 12582912.0f;
    int r = *(int*)&u - 0x4b400000;
    int r1 = r + 1;
    if (f == (float)r1) r = r1;
    return r;
}

__forceinline unsigned char gm511Byte(float f) {
    float u = f + 49152.0f;
    unsigned r = *(unsigned*)&u - 0x47400000;
    return (unsigned char)(r - (r >> 8));
}

struct gm511Vec3 {
    float x, y, z;
    __forceinline gm511Vec3() {}
    __forceinline gm511Vec3(float a, float b, float c) { x = a; y = b; z = c; }
    __forceinline gm511Vec3 operator*(float s) const { return gm511Vec3(x * s, y * s, z * s); }
    __forceinline gm511Vec3 operator+(const gm511Vec3& o) const { return gm511Vec3(x + o.x, y + o.y, z + o.z); }
    __forceinline gm511Vec3 operator-(const gm511Vec3& o) const { return gm511Vec3(x - o.x, y - o.y, z - o.z); }
};

struct gm511Vec2 {
    float x, y;
    __forceinline gm511Vec2() {}
    __forceinline gm511Vec2(float a, float b) { x = a; y = b; }
    __forceinline gm511Vec2 operator+(const gm511Vec2& o) const { return gm511Vec2(x + o.x, y + o.y); }
    __forceinline gm511Vec2 operator-(const gm511Vec2& o) const { return gm511Vec2(x - o.x, y - o.y); }
    __forceinline gm511Vec2& operator=(const gm511Vec2& o) { x = o.x; y = o.y; return *this; }
};

struct gm511Color {
    float x, y, z, w;
    __forceinline void Set(float o_x, float o_y, float o_z) {
        float a = o_x; x = a;
        float b = o_y; y = b;
        float c = o_z; z = c;
        w = g_b0a57c;
    }
};

struct gm511FloatVec { float* b; float* e; float* c; };
struct gm511Vec3Vec { gm511Vec3* b; gm511Vec3* e; gm511Vec3* c; };

#define GM511_CURVE(NAME, MEMBER) \
    __forceinline float NAME(float t) { \
        gm511FloatVec& v = MEMBER; \
        float* first = v.b; \
        unsigned n = (unsigned)(v.e - first) - 1; \
        if (n == 0) { \
            float* b0 = first; \
            return *b0; \
        } \
        t = (float)n * t; \
        unsigned i = gm511Round(t); \
        t -= (float)i; \
        if (t > 0.0f) { \
            float* b1 = first; \
            float* b2 = b1; \
            float* b3 = first; \
            return (b2[i + 1] - b3[i]) * t + first[i]; \
        } \
        float* b4 = first; \
        return b4[i]; \
    }

struct gm511Def {
    char pad0[0x94];
    gm511Vec3Vec colors;
    gm511FloatVec mA0;
    gm511FloatVec mAC;
    char padB8[0x4];
    gm511FloatVec mC4;
    char padD0[0x3c];
    float spin;
    __forceinline float Spin() { return spin; }
    GM511_CURVE(EvalC4, mC4)
    GM511_CURVE(EvalAC, mAC)
    GM511_CURVE(EvalA0, mA0)
    __forceinline gm511Vec3 EvalColor(float t, unsigned n) {
        gm511Vec3Vec& v = colors;
        if (n == 0) {
            gm511Vec3* b0 = v.b;
            const gm511Vec3* q0 = b0;
            return *q0;
        }
        t = (float)n * t;
        unsigned i = gm511Round(t);
        t -= (float)i;
        if (t > 0.0f) {
            gm511Vec3* b1 = v.b;
            gm511Vec3* b2 = v.b;
            return b2[i] * (1.0f - t) + b1[i + 1] * t;
        }
        gm511Vec3* b3 = v.b;
        const gm511Vec3* q3 = &b3[i];
        return *q3;
    }
};

struct gm511Particle {
    char pad0[4];
    float age;
    float life;
    gm511Vec3 pos;
    char pad18[0x18];
    float rot;
    char pad34[0x10];
    int frame;
};

struct gm511Node { gm511Node* next; gm511Node* prev; gm511Particle* data; };
struct gm511List { gm511Node* head; };

struct gm511Frame {
    gm511Vec3 origin;
    gm511Vec3 right;
    gm511Vec3 up;
    gm511Vec2 uv24;
    gm511Vec2 uv2c;
    gm511Vec2 uv34;
};

struct gm511Vertex {
    gm511Vec3 pos;
    unsigned color;
    gm511Vec2 uv;
    float pad18[2];
};

struct gm511VB {
    virtual void v00();
    virtual void v04();
    virtual void v08();
    virtual void v0c();
    virtual void v10();
    virtual unsigned Size(int);
    virtual void* Lock(int, unsigned);
    virtual void v1c();
    virtual void Unlock(int);
    virtual void v24();
    virtual void Draw(int, int, int);
    virtual void Reset();
};

struct gm511Decl {
    char pad0[8];
    int stride;
    void Begin();
    void Reserve(unsigned);
    int Prim();
    int Count(int);
};

struct gm511Box { gm511Vec3 mn; gm511Vec3 mx; };

struct gm511Emitter {
    char pad0[0x14];
    gm511List* list;
    unsigned count;
    char pad1c[8];
    gm511Def* def;
    char pad28[0x8c];
    gm511Vec3 center;
    char padC0[0xd4];
    gm511Vec3 origin;
    gm511Box box;
    char pad1B8[0x34];
    gm511VB* vb;
    char pad1F0[0x30];
    gm511Frame* frames;
    char pad224[0xc];
    gm511Decl* decl;
    void Draw(int);
};

#pragma code_seg(".text$005A77F0")
void gm511Emitter::Draw(int)
{
    unsigned remaining = count;
    unsigned batch = vb->Size(0) >> 2;
    unsigned colorN = (unsigned)(def->colors.e - def->colors.b) - 1;
    box.mn.x = origin.x;
    box.mn.y = origin.y;
    box.mn.z = origin.z;
    box.mx.x = origin.x;
    box.mx.y = origin.y;
    box.mx.z = origin.z;
    bool quad = decl->stride == 4;
    gm511Node* node = list->head;
    while (remaining > 0)
    {
        batch = (int)batch;
        unsigned n = gm511MinI(batch, (int)remaining);
        remaining -= n;
        decl->Begin();
        gm511Decl* c_1089 = decl;
        c_1089->Reserve(n);
        unsigned a_185 = decl->stride * n;
        gm511Vertex* v = (gm511Vertex*)vb->Lock(0, a_185);
        if (v == 0)
        {
            return;
        }
        __try {
            for (unsigned i = 0; i < n; i++) {
                gm511Particle* p = node->data;
                float t = p->age / p->life;
                gm511Def* d = def;
                float rot = d->EvalC4(t) * p->rot;
                float size = d->EvalAC(t) * 0.02;
                gm511Color color;
                color.x = g_b22d40;
                color.y = g_b22d40;
                color.z = g_b22d40;
                color.w = g_b22d40;
                gm511Vec3 rgb = d->EvalColor(t, colorN);
                color.Set(rgb.x, rgb.y, rgb.z);
                float alpha = d->EvalA0(t);
                color.w = alpha;

                gm511Frame* frameBase = frames;
                gm511Frame* fr = frameBase + p->frame;
                gm511Vec3 pos = fr->origin + p->pos;
                gm511Vec3 right = fr->right * size;
                gm511Vec3 up = fr->up * size;

                if (d->Spin() != 0.0) {
                    gm511Vec3 dl = pos - center;
                    float c = gm511Cos(dl.y * d->Spin());
                    float s = gm511Sin(dl.y * d->Spin());
                    float cx = center.x;
                    pos.x = dl.x * c - dl.z * s + cx;
                    float cz = center.z;
                    pos.z = dl.x * s + dl.z * c + cz;
                }

                if (rot != 0.0) {
                    float s = (float)sin(rot * 6.2831855f);
                    float c = (float)cos(rot * 6.2831855f);
                    gm511Vec3 nu = up * c - right * s;
                    gm511Vec3 nr = right * c + up * s;
                    right.x = nr.x; right.y = nr.y; right.z = nr.z;
                    up.x = nu.x; up.y = nu.y; up.z = nu.z;
                }

                gm511Box* bb = &box;
                if (!gm511Gt(bb->mn.x, bb->mx.x)) {
                    bb->mx.x = gm511Max(bb->mx.x, pos.x);
                    bb->mn.x = gm511Min(bb->mn.x, pos.x);
                    bb->mx.y = gm511Max(bb->mx.y, pos.y);
                    bb->mn.y = gm511Min(bb->mn.y, pos.y);
                    bb->mx.z = gm511Max(bb->mx.z, pos.z);
                    bb->mn.z = gm511Min(bb->mn.z, pos.z);
                } else {
                    gm511Vec3* m = &bb->mx;
                    m->x = pos.x;
                    m->y = pos.y;
                    m->z = pos.z;
                    bb->mn.x = pos.x;
                    bb->mn.y = pos.y;
                    bb->mn.z = pos.z;
                }

                union { unsigned u; unsigned char b[4]; } col;
                col.b[2] = gm511Byte(color.x);
                col.b[1] = gm511Byte(color.y);
                col.b[0] = gm511Byte(color.z);
                col.b[3] = gm511Byte(alpha);

                gm511Vec3 t0 = pos + up;
                v->pos.x = t0.x; v->pos.y = t0.y; v->pos.z = t0.z;
                v->color = col.u;
                const gm511Vec2& uvA = fr->uv34;
                v->uv = uvA;
                v++;

                v->pos = pos;
                v->color = col.u;
                const gm511Vec2& uvB = fr->uv24;
                v->uv = uvB;
                v++;

                gm511Vec3 r = pos + right;
                v->pos.x = r.x; v->pos.y = r.y; v->pos.z = r.z;
                v->color = col.u;
                const gm511Vec2& uvC = fr->uv2c;
                v->uv = uvC;
                v++;

                if (quad) {
                    gm511Vec3 q = r;
                    gm511Vec3 t3 = q + up;
                    v->pos.x = t3.x; v->pos.y = t3.y; v->pos.z = t3.z;
                    v->color = col.u;
                    v->uv = uvC + uvA - uvB;
                    v++;
                }
            }
            vb->Unlock(0);
            gm511Decl* dc = decl;
            vb->Draw(0, 0, dc->Count(dc->Prim()));
        } __except (1) {
            vb->Unlock(0);
            vb->Reset();
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: box.mx.z was never initialised from origin.z (the draft wrote it into a dead local copy after the loop), and the particle was read as list->head->data at node+0xc on every iteration while the original caches the head node once before the batch loop and reads data at node+8 (STLport list node next/prev/data); also drops the volatile helpers (bug fixes alone with volatile kept: 0.522)
// improves: 005A77F0
