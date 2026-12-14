//@@block 00655850
typedef unsigned int uint; typedef unsigned char uchar;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern "C" double fabs(double);
#pragma intrinsic(fabs)
struct Vtx { float x, y, z; union { uint color; uchar c[4]; }; float u, v; };
__forceinline void cp(Vtx* d, const Vtx* s) {
  *(int*)&d->x = *(const int*)&s->x; *(int*)&d->y = *(const int*)&s->y; *(int*)&d->z = *(const int*)&s->z;
  d->color = s->color; *(int*)&d->u = *(const int*)&s->u; *(int*)&d->v = *(const int*)&s->v;
}
Vtx* __stdcall ABI_006240d0(Vtx*,Vtx*,Vtx*,char*,int);
struct VV {
  Vtx* b; Vtx* e; Vtx* cap;
  void FUN_0082cdf0(Vtx*,const Vtx*,char*,int,int);
  __forceinline void clear() { char d; e = ABI_006240d0(e, e, b, &d, 0); }
  __forceinline void push_back(const Vtx& x) {
    char d;
    if (e != cap) { if (e) cp(e, &x); ++e; }
    else FUN_0082cdf0(e, &x, &d, 1, 1);
  }
  __forceinline uint size() const { return (uint)(e - b); }
};
struct Key { uint type, group, inst; };
struct Vec3 { float x, y, z; };
struct Bind { uint FUN_008090e0(); };
struct Fac { V4 V1 V1 virtual void Get(Key*,Bind**); };
struct Fw { V4 V1 virtual bool Get(uint,uint,Fac**); };
Fw* FUN_008793ec();
struct FacPtr {
  Fac* p;
  uint FUN_004495c0();
  __forceinline FacPtr() { p = 0; Fw* fw = FUN_008793ec(); if (fw) fw->Get(0x1ac0e11a, 0xfac0e219, &p); }
};
struct Occ;
struct Model { V1 V1 virtual void Release(); V1 virtual void Attach(Occ*); };
struct Res { V1 V1 virtual void Release(); V1 V1 virtual void Make(int,Model**); };
struct ResMgr { V1 V1 V1 virtual bool Get(Key*,uint,Res**,int,int); };
extern ResMgr* DAT_00b46830;
struct Occ2 { V4 V4 virtual void Pos(Vec3*); };
struct Ground { V64 V16 V16 virtual void Height(float*,float*,Vec3*,float*); };
struct Sys { V16 V16 virtual void v7C_pad(); };
struct Def {
  uint tex0, tex1, id, model0, model1; Vtx* verts; uint nverts; uint* top; uint* bot; uint nidx;
  char pad28; char flag; char pad2a[2]; float depth;
};
struct Notify { V16 V4 V4 V4 V1 V1 V1 virtual void Add(void*,int); };
extern Notify* DAT_00b43dd0;
char __cdecl ABI_00655750(int,int,Occ2**);
struct Occ {
  V16 V16 V4 V4 V1 V1 virtual void vA8(Vec3*,Vec3*);
  void CreatePieceModel();
  char p4[0x2b]; uchar f2f; char p30[0xc]; int* vb; char p40[0x24]; Bind* t64; char p68[0x34]; Bind* t9c; char pa0[0x17];
  Bind* tb8; VV verts; Ground* ground; Occ2* occ; char pd0[0x40]; float m[16]; int k150, k154; Model* m158; Model* m15c;
  char p160[0x10]; float y170; float y174; char p178[4]; char init; char p17d[3]; Vec3 v180; Vec3 v18c; char p198[0x98];
  float x230; float p234; float z238; Def* def;
};
__forceinline const float& Max(const float& a, const float& b) { return a < b ? b : a; }
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00655850")
void Occ::CreatePieceModel()
{
    VV* vv = &verts;
    vv->clear();
    if (*(&tb8))
    {
        (*(&tb8))->FUN_008090e0();
    }
    *(&tb8) = 0;
    if (m158)
    {
        m158->Release();
    }
    m158 = 0;
    if (m15c)
    {
        m15c->Release();
    }
    m15c = 0;
    Key k;
    k.inst = 0;
    k.type = 0x7ab50e44;
    k.group = 0x1abe787d;
    k.inst = def->id;
    FacPtr fac;
    fac.p->Get(&k, (&tb8));
    vv->clear();
    uint i;
    for (i = 0; i < def->nverts; ++i)
    {
        vv->push_back(def->verts[i]);
    }
    Vec3 pos;
    float a0, a1, a2;
    {
        Occ2* o = occ;
        if (o != 0 || (ABI_00655750(k150, k154, &o), o != 0))
        {
            o->Pos(&pos);
            y170 = pos.y;
        }
    }
    Key k2;
    k2.type = 0x5ad0e817;
    k2.group = 0xbadb57f1;
    k2.inst = 0;
    k2.inst = def->model0;
    Res* res;
    if (DAT_00b46830->Get((&k2), 0x9ad0e7e3, &res, 0, 0))
    {
        Model** pm = &m158;
        res->Make(0, pm);
        if (*pm)
        {
            (*pm)->Attach(this);
        }
        res->Release();
    }
    k2.inst = def->model1;
    if (DAT_00b46830->Get(&k2, 0x9ad0e7e3, &res, 0, 0))
    {
        Model** pm = &m15c;
        res->Make(0, pm);
        if (!(!(*pm)))
        {
            (*pm)->Attach(this);
        }
        res->Release();
    }
    for (i = 0; i < def->nidx; ++i)
    {
        vv->b[def->top[i]].y = 0.0;
    }
    if (ground)
    {
        ground->Height(&a0, &a1, &pos, &a2);
        y174 = a2;
    }
    else
    {
        y174 = y170 - 15.0f;
    }
    a2 = y174 - y170;
    for (i = 0; i < def->nidx; ++i)
    {
        vv->b[def->bot[i]].y = a2 - def->depth;
    }
    float maxZ = 0.0f;
    float minX = 0.0f, maxX = 0.0f, minZ = 0.0f;
    {
        Vtx v;
        i = 0;
        if (vv->size())
        {
            do
            {
                Vtx* a_586 = &v;
                cp(a_586, &vv->b[i]);
                if (v.x < minX)
                {
                    minX = v.x;
                }
                if (v.x > maxX)
                {
                    maxX = v.x;
                }
                if (v.z < minZ)
                {
                    minZ = v.z;
                }
                if (v.z > maxZ)
                {
                    maxZ = v.z;
                }
            }
            while (++i < vv->size());
        }
        maxZ = maxZ - minZ;
        maxX = maxX - minX;
        float size = (float)fabs(Max(maxX, maxZ));
        pos.z = z238;
        float tx = x230;
        m[11] = pos.z;
        m[15] = 1.0f;
        m[3] = tx;
        m[7] = y170;
        i = 0;
        if (vv->size())
        {
            float inv = 1.0f / size;
            do
            {
                Vtx* d = &vv->b[i];
                v.c[3] = 0xff;
                Vtx* a_2 = &v;
                v.c[2] = 0xff;
                v.c[1] = 0xff;
                cp(a_2, d);
                v.u = def->flag ? (float)((int)i / 2) : (size * 0.5f + v.x) * inv;
                ++i;
                v.c[0] = 0xff;
                v.v = (float)fabs(v.y) * inv;
                float a = v.z * m[2] + v.y * m[1] + v.x * m[0] + m[3];
                float b = v.z * m[6] + v.y * m[5] + v.x * m[4] + m[7];
                pos.z = v.x * m[8] + v.z * m[10] + v.y * m[9] + m[11];
                v.z = pos.z;
                v.x = a;
                v.y = b;
                cp(d, &v);
            }
            while (i < vv->size());
        }
    }
    Bind** p9c = &t9c;
    if (*p9c)
    {
        (*p9c)->FUN_008090e0();
        *p9c = 0;
    }
    Bind** p64 = &t64;
    if (*p64)
    {
        (*p64)->FUN_008090e0();
        *p64 = 0;
    }
    uint c_2125 = k.type;
    *W_addr(c_2125) = 0x7ab50e44;
    k.group = 0x891b0e1a;
    k.inst = def->tex1;
    Key* a_4 = &k;
    fac.p->Get(a_4, p9c);
    k.inst = def->tex0;
    fac.p->Get(&k, p64);
    if (!init)
    {
        init = 1;
        vA8(&v180, &v18c);
        uchar c_1797 = f2f;
        if (c_1797 & 2)
        {
            DAT_00b43dd0->Add((char*)&vb + vb[1], 3);
        }
    }
    fac.FUN_004495c0();
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft sets model key inst to def->model0 then overwrites it with 0 (original: 0 then model0), tests a stale copy of occ after the 00655750 lookup, uses a2 in the bottom-vertex loop before computing y174-y170, computes the extents (max-min) before the bounds loop so size is fabs(max(minX,minZ)), and computes the transformed y from the already-overwritten v.z; all fixed, volatile removed
// improves: 00655850
