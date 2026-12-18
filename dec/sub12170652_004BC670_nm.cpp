//@@block 004BC670
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void *__cdecl OpNewG(unsigned);
struct IATM { V4 V1 virtual void Reg(void *, int); };
struct IViewG { V4 V4 V1 V1 virtual void Set10(int); };
struct ICityG { V1 virtual void AddRef(); V4 virtual float Size(); virtual int W(); virtual int H(); V16 V16 V16 V4 V4 V1 virtual IViewG *Get66(); };
struct IMgrG { V16 V16 virtual void Add(void *, int, int); };
struct MCV { V1 virtual void AddRef(); MCV(); static void *operator new(unsigned n) { return OpNewG(n); } bool Init(); void SetIgnore(bool); int SetCellSize(float, float); void SetWater(bool); short SetColor(const void *); char pad[0x4c]; };
struct SimG { int p0; int f4; char p8[0x10]; void *cb; int cb2; void *cbThis; int Init(int, int, int); };
struct GOL {
    void *vt; bool inited; char p5[0x23]; char f28[4]; ICityG *f2c; float f30, f34; char p38[8];
    SimG sim; MCV *f64; char p68[0xc]; char f74[3];
    void BaseInit();
    void Refresh();
    bool Init();
};
void __cdecl GolCB();

extern ICityG *g_b43cf4;
extern IMgrG *g_b43dd0;
IATM *__stdcall ATM();

extern char g_a90438[];
void __cdecl GolCB();
bool __cdecl LoadStrG(void *, unsigned, unsigned, int);
inline void InitSimK(SimG *ps, ICityG *const &c) { ps->Init(c->W(), c->H(), 1); ps->cb = (void *)GolCB; ps->cb2 = 0; }
#pragma code_seg(".text$004BC670")
bool GOL::Init()
{
    if (!inited)
    {
        BaseInit();
        ATM()->Reg(f28, 0xff);
        if (!f2c)
        {
            f2c = g_b43cf4;
            f2c->AddRef();
            float s = f2c->Size();
            f30 = s;
            f34 = 1.0f / s;
        }
        if (!f64)
        {
            IMgrG *m = g_b43dd0;
            f64 = new MCV;
            f64->AddRef();
            f64->Init();
            f64->SetIgnore(true);
            f64->SetCellSize(f30, f30);
            f64->SetWater(true);
            f64->SetColor(g_a90438);
            m->Add(f64, 5, 1000);
            f2c->Get66()->Set10(0);
        }
        sim.f4 = 0;
        InitSimK(&sim, f2c);
        sim.cbThis = this;
        Refresh();
        LoadStrG(f74, 0x6a231eaa, 0x4a56b5fb, 0);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004BC670
// cleaner: volatile-free rewrite: real new MCV (class op new, sizeof 0x50), plain SimG, no W_prmw/volatile scaffolding; left: dead store of f2c copy to the push-ecx slot
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 004BC670
