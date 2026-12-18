//@@block 0046F240
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V1 V1 V1 V4 V4 V4
#pragma intrinsic(fabs)
extern "C" double fabs(double);
struct VB { V1 V1 virtual void rel(); };
struct Inner { V1 V1 virtual void rel(); V16 V4 V4 V1 V1 V1 V1 virtual void set78(uint, uint); };
struct Occ {
    virtual char qi(uint, void*); virtual void addref(); V4 V1 virtual uint type();
};
struct Inst {
    V4 virtual void setOcc(Occ*); V1 V1 V1 virtual void getbb(void*); V4 V1 virtual void slot14(uint);
    virtual void getsf(void*); virtual void setsf(void*);
};
struct Model {
    virtual Inst* inst(); V4 V1 V1 V1 virtual void zoomrot(uint, uint); V4 V1 virtual void timef(uint);
};
struct RefAM { Model* p; void assign(Model*); };
struct Str2 { void* v; char* d; int pad[3]; void Copy(char*); };
struct TrackInfo {
    uint id; uint type; Occ* occ; int a; char* b; char* c;
    Str2 str;
    int z;
    char p0[0xd4 - 0x30];
    float h;
    int x0, x1, x2, x3;
    char p1[0xf4 - 0xe8];
    int k; float fl; uint flags;
    Model* inst; int g; float one; struct Proc* proc;
    long ctor();
    int copy(TrackInfo*);
};
struct Proc { long ctor(); void setModel(void*); };
struct BBox { float a, b, c, d, e, f; long ctor(); };
struct SF { unsigned char b0; char pad[0x13]; };
struct TPair { unsigned char k; TrackInfo s; };
struct Node { unsigned c; Node* parent; Node* l; Node* r; unsigned char key; };
struct Res { int a; };
struct TMap { Node* h; void ins(Res*, Node*, Node*, TPair*, int); };
struct ZR { void get(uint*, uint*); };
extern ZR* g_zr;
extern uint g_track_id;
extern "C" char GetAnimatedModelFromResourceKey(uint*, Model**);
extern "C" void* rz_new(uint);
extern "C" void rz_free(char*);
__forceinline void relvb(Model* m)
{
    if (m) {
        VB* v = (VB*)((char*)m + 4 + (*(int**)((char*)m + 4))[1]);
        v->rel();
    }
}
struct DVV {
    uint TrackOccupant(Occ* occ, uint type, char* a3, char* a4);
    void callnum(TrackInfo*);
    void sortp(Occ*);
};
#define T_(o) (*(int*)((char*)this+(o)))
#define U_(o) (*(uint*)((char*)this+(o)))
#pragma code_seg(".text$0046F240")
uint DVV::TrackOccupant(Occ* occ, uint type, char* a3, char* a4)
{
    if (occ)
    {
        {
            uint c_15 = (U_(0x60 + type * 4));
            if (c_15 > 0 && U_(0x7c + type * 4) >= c_15)
            {
                return 0;
            }
        }
        TrackInfo info;
        info.ctor();
        info.a = 0;
        info.c = 0;
        info.b = 0;
        info.z = 0;
        info.x0 = 0;
        info.k = 0;
        info.type = type;
        info.occ = occ;
        info.g = 0;
        info.one = 1.0f;
        info.x1 = 0;
        info.x2 = 0;
        info.x3 = 0;
        info.proc = 0;
        info.fl = 0;
        info.flags = 0x28;
        switch (type)
        {
            case 0:
            info.b = a3;
            info.z = T_(0x2c);
            info.flags = 0x2a;
            break;
            case 1:
            info.b = a3;
            info.z = T_(0x30);
            info.flags = 0x2a;
            break;
            case 3:
            if (a4)
            {
                info.str.Copy(a4);
                info.c = 0;
            }
            else
            {
                info.c = a3;
            }
            info.flags = (info.flags | 2) & ~8u;
            info.z = T_(0x34);
            info.fl = 1.0f;
            break;
            case 4:
            if (a4)
            {
                info.str.Copy(a4);
                info.c = 0;
            }
            else
            {
                info.c = a3;
            }
            info.z = T_(0x3c);
            info.flags |= 6;
            info.k = 1;
            break;
            case 5:
            info.z = T_(0x40);
            info.flags = 0x28;
            break;
            case 2:
            info.b = a3;
            info.z = T_(0x44);
            info.flags = 0x2a;
            break;
            case 6:
            {
                Model* model;
                uint key[3];
                (info.flags) = 0x68;
                key[0] = 0x5ad0e817;
                key[1] = 0xbadb57f1;
                key[2] = 0x8bb90000;
                model = 0;
                if (GetAnimatedModelFromResourceKey(key, &model))
                {
                    Inst* in = model->inst();
                    Inst* c_17 = in;
                    c_17->setOcc(occ);
                    in->slot14(1);
                    uint zoom, rot;
                    g_zr->get(&zoom, &rot);
                    model->zoomrot(zoom, rot);
                    ((RefAM*)&info.inst)->assign(model);
                    Proc* pr = (Proc*)rz_new(0x40);
                    if (!pr)
                    {
                        pr = 0;
                    }
                    else
                    {
                        pr->ctor();
                    }
                    Model* im = info.inst;
                    void* base;
                    info.proc = pr;
                    base = im != 0 ? (char*)im + 4 + (*(int**)((char*)im + 4))[1] : 0;
                    Proc* c_253 = pr;
                    c_253->setModel(base);
                    (info.flags) |= 0x200;
                    SF sf;
                    {
                        void* a_70 = &sf;
                        in->getsf(a_70);
                        sf.b0 |= 0x10;
                        in->setsf(&sf);
                    }
                    BBox bb;
                    bb.ctor();
                    void* a_92 = &bb;
                    in->getbb(a_92);
                    double a_59;
                    a_59 = bb.e - bb.b;
                    info.h = (float)fabs(a_59);
                    model->timef(0x3c449ba6);
                    VB* v = (VB*)((char*)model + 4 + (*(int**)((char*)model + 4))[1]);
                    v->rel();
                    break;
                }
                break;
            }
        }
        if (occ->type() == 0x278128a0)
        {
            info.flags |= 1;
        }
        else
        {
            info.flags &= ~1u;
            if (occ->type() == 0x496e5783 || occ->type() == 0xc7cc75f1)
            {
                Inner* q = 0;
                if (occ->qi(0xa9b40f05, &q))
                {
                    Inner* c_20 = q;
                    c_20->set78(0x200000, 1);
                    q->rel();
                }
            }
        }
        occ->addref();
        callnum(&info);
        U_(0x7c + type * 4)++;
        {
            TPair pair;
            uint id;
            id = g_track_id + 1;
            pair.k = (unsigned char)info.type;
            g_track_id = id;
            info.id = id;
            pair.s.copy(&info);
            TMap* m = (TMap*)((char*)this + 0x48);
            Node* y = m->h;
            Node* x = y->parent;
            if (x)
            {
                unsigned char kk = pair.k;
                do
                {
                    y = x;
                    x = kk < x->key ? x->l : x->r;
                }
                while (x);
            }
            Res res;
            Res* a_167 = (&res);
            m->ins(a_167, x, y, &pair, 0);
            relvb(pair.s.inst);
            if (pair.s.str.d)
            {
                rz_free(pair.s.str.d);
            }
        }
        sortp(occ);
        uint r = info.id;
        relvb(info.inst);
        info.str.v = (void*)0xa80810;
        if (info.str.d)
        {
            rz_free(info.str.d);
        }
        return r;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()







// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: volatile draft applied the (flags|2)&~8 update in case 4 instead of case 3 (jump table: case 3 at 0046F351 does or 2/and ~8 + fl=1.0f, case 4 only |=6 and k=1), and set info.id after copying info into the multimap pair (asm stores id before the copy at 0046F64A)
// improves: 0046F240
