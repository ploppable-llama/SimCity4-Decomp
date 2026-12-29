//@@block 0069DC10
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct ICivicObj { V1 virtual void Add(); virtual void Rel(); V1 V1 virtual void Init5(unsigned, unsigned); V4 V1 V1 V1 virtual void Init13(void*); };
struct ICivicReg { V16 V4 V4 V1 virtual ICivicObj* Create(unsigned, unsigned); V1 V1 virtual unsigned Get(unsigned); };
struct IMsgServ { V4 V1 virtual void Add(void*, unsigned); };
struct ICivicPtr { void FUN_00424e70(); };
struct IQuery { V4 V1 virtual void Query(unsigned, unsigned, void**); };
struct cRZStringL {
    void* vt; char* p; int a, b, c;
    int FUN_00408480(const char*);
    __forceinline ~cRZStringL();
};
extern char PTR_FUN_00a80810;
extern char DAT_00b0d1ec;
void FUN_0090cf63(void*);
__forceinline cRZStringL::~cRZStringL() { vt = &PTR_FUN_00a80810; if (p) FUN_0090cf63(p); }
struct ICivicLua { V16 V1 V1 V1 virtual void Bind(void*, int, int, int); };
extern ICivicReg* DAT_00b43d64;
extern IMsgServ* DAT_00b43ccc;
extern ICivicLua* DAT_00b43d5c;
IQuery* FUN_008793ec();
int FUN_0068c180(void*, const char*, int, int, int, void*);
int FUN_0058de80(void*, const char*, void*, void*, int, void*, void*);
int FUN_0069d740(...);
struct cCivicSim {
    char pad_0xad0[4]; char m4[0xc]; char m10; char pad_0xad11[3]; ICivicObj* m14;
    bool Init();
};
#pragma code_seg(".text$0069DC10")
bool cCivicSim::Init()
{
    if (!m10) {
        m10 = 1;
        ICivicReg* r = DAT_00b43d64;
        if (!m14) {
            ICivicObj* n = r->Create(0x8a416368, 0x6a357b96);
            ICivicObj* o = m14;
            if (n != o) {
                if (n) n->Add();
                m14 = n;
                if (o) o->Rel();
            }
            m14->Init5(0x6a3ff01c, 0xca491dd2);
            m14->Init13(&DAT_00b0d1ec);
        }
        if (!r->Get(0xea59717a)) {
            ICivicObj* a = r->Create(0xea59717a, 0xea597195);
            if (a) {
                a->Init5(0x6a3ff01c, 0x4a59726d);
                a->Init13(&DAT_00b0d1ec);
            }
        }
        if (!r->Get(0x2a5a723f)) {
            ICivicObj* b = r->Create(0x2a5a723f, 0x0a5a72d1);
            if (b) {
                b->Init5(0x6a3ff01c, 0x8a5a7330);
                b->Init13(&DAT_00b0d1ec);
            }
        }
        IMsgServ* ms = DAT_00b43ccc;
        void* tgt = m4;
        ms->Add(tgt, 0xe8bda2e7);
        ms->Add(tgt, 0x99ef1142);
        ms->Add(tgt, 0x99ef1143);
        {
            ICivicLua* l = DAT_00b43d5c;
            cRZStringL s;
            l->Bind(tgt, 6, s.FUN_00408480("cSC4CivicBuildingSimulator"), 2);
        }
        void* p = 0;
        IQuery* q = FUN_008793ec();
        if (q) q->Query(0xebe0e860, 0xe898ed03, &p);
        FUN_0068c180(this, "civic", 0, 0, 0, p);
        ((ICivicPtr*)&p)->FUN_00424e70();
        p = 0;
        q = FUN_008793ec();
        if (q) q->Query(0xebe0e860, 0xe898ed03, &p);
        FUN_0058de80(FUN_0069d740, "get_landmark_count", FUN_0069d740, this, 0, this, p);
        ((ICivicPtr*)&p)->FUN_00424e70();
    }
    return true;
}
#pragma code_seg()


