//@@block 0046F240
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma intrinsic(fabs)
extern "C" double fabs(double);
struct VB { V1 V1 virtual void rel(); };
struct Inner { V1 V1 virtual void rel(); V16 V4 V4 V1 V1 V1 virtual void set78(uint, uint); };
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
    int k; uint fl; uint flags;
    Model* inst; int g; uint one; struct Proc* proc;
    void ctor();
    void copy(TrackInfo*);
};
struct Proc { Proc(); void setModel(void*); char pad_0x0[0x40]; };
struct BBox { float a, b, c, d, e, f; void ctor(); };
struct SF { unsigned char b0; char pad[0x13]; };
struct TPair { unsigned char k; TrackInfo s; };
struct Node { int c; Node* parent; Node* l; Node* r; unsigned char key; };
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
    char pad_0x0[0x2c];
    int field_0x2c;
    int field_0x30;
    int field_0x34;
    int pad_0x38;
    int field_0x3c;
    int field_0x40;
    int field_0x44;
    TMap tracked;        // 0x48
    char pad_0x4c[0x14];
    uint maxCount[7];    // 0x60
    uint count[7];       // 0x7c
    uint TrackOccupant(Occ* occ, uint type, char* a3, char* a4);
    void callnum(TrackInfo*);
    void sortp(Occ*);
};

#pragma code_seg(".text$0046F240")
uint DVV::TrackOccupant(Occ* occ, uint type, char* a3, char* a4)
{
    if (occ)
    {
        uint cap = maxCount[type];
        if (cap > 0 && count[type] >= cap)
            return 0;
        {
    TrackInfo info;
    info.ctor();
    info.a = 0;
    info.c = 0;
    info.b = 0;
    info.z = 0;
    info.k = 0;
    info.x0 = 0;
    info.type = type;
    info.occ = occ;
    info.g = 0;
    info.one = 0x3f800000;
    info.x1 = 0;
    info.x2 = 0;
    info.x3 = 0;
    info.proc = 0;
    info.fl = 0;
    info.flags = 0x28;
    switch (type) {
    case 0:
        info.b = a3;
        info.z = field_0x2c;
        info.flags = 0x2a;
        break;
    case 1:
        info.b = a3;
        info.z = field_0x30;
        info.flags = 0x2a;
        break;
    case 3:
        if (a4) {
            info.str.Copy(a4);
            info.c = 0;
        } else {
            info.c = a3;
        }
        info.z = field_0x34;
        info.fl = 0x3f800000;
        info.flags = (info.flags | 2) & ~8u;
        break;
    case 4:
        if (a4) {
            info.str.Copy(a4);
            info.c = 0;
        } else {
            info.c = a3;
        }
        info.z = field_0x3c;
        info.flags |= 6;
        info.k = 1;
        break;
    case 5:
        info.z = field_0x40;
        info.flags = 0x28;
        break;
    case 2:
        info.b = a3;
        info.z = field_0x44;
        info.flags = 0x2a;
        break;
    case 6: {
        Model* model;
        uint key[3];
        info.flags = 0x68;
        key[0] = 0x5ad0e817;
        key[1] = 0xbadb57f1;
        key[2] = 0x8bb90000;
        model = 0;
        if (GetAnimatedModelFromResourceKey(key, &model)) {
            Inst* in = model->inst();
            in->setOcc(occ);
            in->slot14(1);
            uint zoom, rot;
            g_zr->get(&zoom, &rot);
            model->zoomrot(zoom, rot);
            ((RefAM*)&info.inst)->assign(model);
            Proc* pr = new Proc;
            Model* im = info.inst;
            info.proc = pr;
            void* base;
            if (!im)
                base = 0;
            else
                base = (char*)im + 4 + (*(int**)((char*)im + 4))[1];
            pr->setModel(base);
            info.flags |= 0x200;
            SF sf;
            in->getsf(&sf);
            sf.b0 |= 0x10;
            in->setsf(&sf);
            BBox bb;
            bb.ctor();
            in->getbb(&bb);
            info.h = (float)fabs(bb.e - bb.b);
            model->timef(0x3c449ba6);
            VB* v = (VB*)((char*)model + 4 + (*(int**)((char*)model + 4))[1]);
            v->rel();
        }
        break;
    }
    }
    if (occ->type() == 0x278128a0) {
        info.flags |= 1;
    } else {
        info.flags &= ~1u;
        if (occ->type() == 0x496e5783 || occ->type() == 0xc7cc75f1) {
            Inner* q = 0;
            if (occ->qi(0xa9b40f05, &q)) {
                q->set78(0x200000, 1);
                q->rel();
            }
        }
    }
    occ->addref();
    callnum(&info);
    count[type]++;
    {
        TPair pair;
        uint id = g_track_id + 1;
        pair.k = (unsigned char)info.type;
        g_track_id = id;
        info.id = id;
        pair.s.copy(&info);
        TMap* m = &tracked;
        Node* y = m->h;
        Node* x = y->parent;
        if (x) {
            unsigned char kk = pair.k;
            do {
                y = x;
                if (kk < x->key)
                    x = x->l;
                else
                    x = x->r;
            } while (x);
        }
        Res res;
        m->ins(&res, x, y, &pair, 0);
        relvb(pair.s.inst);
        if (pair.s.str.d)
            rz_free(pair.s.str.d);
    }
    sortp(occ);
    uint r = info.id;
    relvb(info.inst);
    info.str.v = (void*)0xa80810;
    if (info.str.d)
        rz_free(info.str.d);
    return r;
        }
    }
    return 0;
}
#pragma code_seg()



// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0046F240
