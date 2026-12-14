//@@block 00491230
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#pragma intrinsic(sin, cos)
extern "C" double sin(double);
extern "C" double cos(double);
struct G592Base { virtual bool QI(unsigned id, void** out); virtual int AddRef(); virtual int Release(); };
struct G592Props : G592Base { virtual bool Has(unsigned id); };
struct G592Vec { float x; float y; float z; };
__forceinline G592Vec operator*(const G592Vec& v, float s) { G592Vec r; r.x = v.x * s; r.y = v.y * s; r.z = v.z * s; return r; }
__forceinline G592Vec operator-(const G592Vec& a, const G592Vec& b) { G592Vec r; r.x = a.x - b.x; r.y = a.y - b.y; r.z = a.z - b.z; return r; }
__forceinline G592Vec operator+(const G592Vec& a, const G592Vec& b) { G592Vec r; r.x = a.x + b.x; r.y = a.y + b.y; r.z = a.z + b.z; return r; }
struct G592Lots { V4 V1 V1 V1 virtual void Add(int id); };
struct G592Occ : G592Base { V1 V1 V1 virtual G592Props* GetProps(); virtual unsigned Type(); virtual void GetPos(G592Vec* v); V1 virtual void GetBox(G592Vec* a, G592Vec* b); V4 V4 virtual G592Lots* GetLots(); };
struct G592Bld : G592Base { V4 V4 V1 V1 V1 virtual unsigned Model38(); };
struct G592Inst : G592Base { V4 V1 V1 virtual unsigned Model24(); V1 V1 virtual unsigned Model30(); };
struct G592Box { G592Vec a, b; };
struct G592VB { void* data; unsigned short pad; unsigned short n; void* fmt; };
struct G592Geo { G592VB* vb; };
struct G592Tex { unsigned int AddRef(); int Release(); };
struct G592Mat { char pad[0xb]; unsigned char pass; char pad2[4]; G592Tex* tex; };
struct G592Mesh : G592Base { virtual unsigned Count(); virtual G592Geo* Geo(unsigned i); V1 virtual G592Mat* Mat(unsigned i); };
struct G592Model : G592Base { V1 V1 V1 virtual void GetMesh(int a, G592Mesh** out); virtual void GetBBox(G592Box* b); };
struct G592Key { unsigned type, group, inst; };
struct G592Res { V1 V1 V1 virtual bool Find(G592Key* k, unsigned id, G592Model** out, int a, int b); };
struct G592Xf { unsigned char ver; unsigned char flags; char pad[2]; float m[3][3]; float t[3]; float s; };
struct G592Draw { V4 V4 V1 V1 V1 virtual int Add(G592Tex* t, unsigned n, void* p, void* q, G592Box* box, G592Xf* xf); };
struct G592Rend2 { V16 V1 V1 virtual G592Draw* Get(int a); };
struct G592Rend { V64 V1 V1 virtual G592Rend2* Get(); };
struct G592Opt { char pad[0x1fc]; int level; };
struct G592Lim { char pad[0x134]; float minH; };
struct G592Ctx { char pad[0x18]; G592Opt* opt; char pad2[8]; G592Lim* lim; };
struct G592Scale { char pad[0x154]; float s; };
struct G592BufA { void* p; int Init(int n); };
struct G592BufB { void* p; int Init(int n); };
extern G592Ctx* g592_ctx;
extern int g592_zero;
extern double g592_ang;
bool __cdecl G592GetProp(G592Props*, unsigned, char*);
unsigned G592GetInst(G592Inst** out, G592Occ* o, unsigned __int64 id);
unsigned int __cdecl G592ModelID(G592Occ*, int, int, unsigned, int, int, int);
void G592XfBox(G592Xf* x, G592Box* b);
void G592Extract(unsigned n, void* fmt, void* dst, void* src, int a, int b);
void G592Free(void* p);
__forceinline bool G592IsType(G592Occ* o) { return o->Type() == 0x2890d4de; }
struct G592Maker {
    char pad[0x10]; G592Res* res; char pad2[8]; G592Scale* scale; char pad3[0x54]; G592Rend* rend;
    char CreateOccupantShadow(G592Occ* occ, int lod, int rot);
    void Find(G592Props* props, char flag, unsigned model, G592Vec* v, int z, G592Xf* x);
};
#pragma code_seg(".text$00491230")
char G592Maker::CreateOccupantShadow(G592Occ* occ, int lod, int rot)
{
    G592Props* props = occ->GetProps();
    unsigned model = 0;
    char off, c13;
    if (props == 0)
    {
        return 0;
    }
    if (G592GetProp(props, 0x29244db, &off) && off)
    {
        return 0;
    }
    G592Bld* q = 0;
    occ->QI(0x87dda3a9, (void**)&q);
    G592Bld* bld = q;
    G592Inst* in;
    if (bld)
    {
        bld->AddRef();
        if (q)
        {
            q->Release();
        }
        model = bld->Model38();
        c13 = 0;
        if (G592GetProp(props, 0xea3209f9, &c13) && c13)
        {
            bld->Release();
            return 0;
        }
    }
    else
    {
        G592GetInst(&in, occ, 0xe9793a65);
        if (in)
        {
            if (g592_ctx->opt->level < 3 || !G592GetProp(props, 0x8a5e5db8, &c13) || !c13)
            {
                in->Release();
                return 0;
            }
            model = in->Model24();
            in->Release();
        }
        else
        {
            G592GetInst(&in, occ, 0xc83dd057);
            if (in)
            {
                model = in->Model30();
                in->Release();
            }
            else if (!G592IsType(occ))
            {
                return 0;
            }
        }
    }
    int flag;
    flag = props->Has(0xe83a081d);
    int rot2 = (rot + 1) % 4;
    G592Mesh* mesh = 0;
    c13 = g592_ctx->opt->level >= 4;
    int i = lod;
    G592Box bbox;
    bbox.a.x = 1.0f;
    bbox.a.y = 1.0f;
    bbox.a.z = 1.0f;
    bbox.b.x = 0;
    bbox.b.y = 0;
    bbox.b.z = 0;
    G592Model* mdl;
    for (; i >= 0; i--)
    {
        G592Key key;
        key.type = 0x5ad0e817;
        key.group = 0xbadb57f1;
        key.inst = 0;
        key.inst = G592ModelID(occ, i, rot2, model, flag, (int)&key.type, (int)&key.group);
        if (key.inst != 0)
        {
            mdl = 0;
            if (!res->Find(&key, 0x9ad0e7e3, &mdl, 0, 0))
            {
                if (mdl)
                {
                    mdl->Release();
                }
                continue;
            }
            if (mesh)
            {
                G592Mesh* t = mesh;
                mesh = 0;
                t->Release();
            }
            mdl->GetMesh(0, &mesh);
            if (mesh && mesh->Count() != 0 && (c13 || mesh->Count() == 1))
            {
                mdl->GetBBox(&bbox);
                if ((bbox.b.y - bbox.a.y) * scale->s < g592_ctx->lim->minH)
                {
                    if (mdl)
                    {
                        mdl->Release();
                    }
                    if (mesh)
                    {
                        mesh->Release();
                    }
                    if (bld)
                    {
                        bld->Release();
                    }
                    return 0;
                }
                if (mdl)
                {
                    mdl->Release();
                }
                break;
            }
            if (mdl)
            {
                mdl->Release();
            }
        }
    }
    if (i < 0)
    {
        if (mesh)
        {
            mesh->Release();
        }
        if (bld)
        {
            bld->Release();
        }
        return 0;
    }
    G592Vec pos;
    pos.x = *(float*)&g592_zero;
    pos.y = *(float*)&g592_zero;
    pos.z = *(float*)&g592_zero;
    G592Xf xf;
    xf.m[0][0] = 1.0f;
    xf.m[1][0] = 0;
    xf.m[2][0] = 0;
    xf.m[0][1] = 0;
    xf.m[1][1] = 1.0f;
    xf.m[2][1] = 0;
    xf.m[0][2] = 0;
    xf.m[1][2] = 0;
    xf.m[2][2] = 1.0f;
    xf.s = 1.0f;
    xf.t[0] = 0;
    xf.t[1] = 0;
    xf.t[2] = 0;
    xf.flags = 0;
    xf.ver = 0;
    occ->GetPos(&pos);
    Find(props, flag, model, &pos, 0, &xf);
    {
        float co = (float)cos(g592_ang);
        float si = (float)sin(g592_ang);
        float m00 = xf.m[0][0];
        float m10 = xf.m[1][0];
        float m20 = xf.m[2][0];
        xf.m[0][0] = m00 * co - xf.m[0][2] * si;
        xf.m[1][0] = m10 * co - xf.m[1][2] * si;
        xf.m[2][0] = m20 * co - xf.m[2][2] * si;
        xf.m[0][2] = m00 * si + xf.m[0][2] * co;
        xf.m[1][2] = m10 * si + xf.m[1][2] * co;
        xf.m[2][2] = m20 * si + xf.m[2][2] * co;
        xf.flags |= 4;
        xf.ver++;
    }
    G592Box box2 = bbox;
    G592XfBox(&xf, &box2);
    for (unsigned k = 0; k < mesh->Count(); k++)
    {
        G592Geo* geo = mesh->Geo(k);
        G592Mat* mat = mesh->Mat(k);
        if (mat->pass >= 1 && geo->vb->n >= 3)
        {
            unsigned cnt = geo->vb->n;
            G592BufA ba;
            G592BufB bb;
            ba.Init(cnt);
            bb.Init(cnt);
            G592Extract(cnt, geo->vb->fmt, ba.p, geo->vb->data, 0, 0);
            G592Extract(cnt, geo->vb->fmt, bb.p, geo->vb->data, 7, 0);
            G592Tex* tex = mat->tex;
            if (tex)
            {
                tex->AddRef();
            }
            G592Rend2* r2 = rend->Get();
            if (r2)
            {
                G592Draw* dr = r2->Get(0);
                if (dr)
                {
                    G592Box ob;
                    ob.a.x = 1.0f;
                    ob.a.y = 1.0f;
                    ob.a.z = 1.0f;
                    ob.b.x = 0;
                    ob.b.y = 0;
                    ob.b.z = 0;
                    occ->GetBox(&ob.a, &ob.b);
                    int id = dr->Add(tex, cnt, ba.p, bb.p, g592_ctx->opt->level >= 5 ? &box2 : &ob, &xf);
                    if (id != -1)
                    {
                        occ->GetLots()->Add(id);
                    }
                }
            }
            if (tex)
            {
                tex->Release();
            }
            if (bb.p)
            {
                G592Free(bb.p);
            }
            if (ba.p)
            {
                G592Free(ba.p);
            }
        }
    }
    if (mesh)
    {
        mesh->Release();
    }
    if (bld)
    {
        bld->Release();
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: rewrite from the asm: the draft set mdl = 0 and then called mdl->GetBBox (null call), looped forever on 'fail: if (!GetProp) goto fail', used an uninitialised c_98 instead of the instance, passed uninitialised xf_s1/bbox_s1/box2_s1 to Find/XfBox/Add instead of the initialised xf/bbox/box2, read t2.z before setting it in the y-rotation and used the already overwritten m[2][0] for the new m[2][2]; G592Xf had pad[5] (matrix must start at +4) and ver/flags were never zeroed; the two vertex buffers were initialised in the wrong order. Register allocation differs (occ in edi instead of esi), so rel is higher
// improves: 00491230
