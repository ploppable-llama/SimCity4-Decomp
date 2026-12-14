//@@block 0070F460
template <class T> struct GRow { T* b; T* e; T* c; };
template <class T> struct Grid { GRow<T>* b; GRow<T>* e; GRow<T>* c; };
struct Layer {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23();
    virtual void* Data();
};
struct Curve { float F(float x); };
extern Curve g_curve_b4b2f0;
struct Msg {
    static void* operator new(unsigned n);
    Msg();
    virtual void s0(); virtual void AddRef(); virtual void Release(); virtual void s3(); virtual void s4();
    virtual void SetType(unsigned t);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void SetData(void* p);
    virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25(); virtual void s26(); virtual void s27();
    virtual void s28(); virtual void s29(); virtual void s30(); virtual void s31(); virtual void s32();
    virtual void SetSender(void* p);
    char pad[0x28];
};
struct Disp { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void Post(Msg* m, int f); };
struct Step { int step; int b; Step() : step(0x400), b(0) {} };
struct Prog {
    int x, y; unsigned acc; int step; bool done; Step* s;
    Prog(const int* r, Step& st) : x(r[0]), y(r[1]), acc(0), step(st.step), done(false), s(&st) {}
    bool Tick();
    void Finish();
};
struct Cur { char state; int x, y, d, x0, p14, xmax, ymax; };
__forceinline unsigned F2U(float f) { float t = f + 12582912.0f; return *(unsigned*)&t - 0x4b400000; }
struct Sim {
    char p0[0x18]; Disp* disp; char p1c[0x30 - 0x1c]; Layer* l30; Layer* l34; char p38[0x48 - 0x38]; Layer* l48;
    char p4c[0x174 - 0x4c]; Layer* l174; char p178[0x818 - 0x178]; Cur* cur; char p81c[0xc58 - 0x81c]; float scale;
    bool Run(const int* r);
};
#pragma code_seg(".text$0070F460")
bool Sim::Run(const int* r)
{
    static Step st;
    Prog prog(r, st);
    Grid<unsigned char>* g4 = (Grid<unsigned char>*)l30->Data();
    Grid<unsigned char>* g5 = (Grid<unsigned char>*)l48->Data();
    Grid<float>* g6 = (Grid<float>*)l34->Data();
    Grid<float>* g7 = (Grid<float>*)l174->Data();
    for (;;)
    {
        prog.acc += prog.step;
        if ((prog.acc & 0x3ff) == 0 && prog.Tick())
        {
            prog.done = true;
            prog.Finish();
            return false;
        }
        Cur* c = cur;
        if (c->state == 2)
        {
            break;
        }
        if (c->state == 0)
        {
            c->state = 1;
        }
        else
        {
            c->x += c->d;
            if (c->x > c->xmax)
            {
                c->x = c->x0;
                c->y += c->d;
                if (c->y > c->ymax)
                {
                    c->state = 2;
                    break;
                }
            }
        }
        int i = c->x;
        int j = c->y;
        float f = g6->b[i].b[j];
        if (f != 0.0f)
        {
            unsigned v = F2U(f * 0.1f);
            if (v > 0xff)
            {
                v = 0xff;
            }
            g4->b[i].b[j] = (unsigned char)v;
            float k = g_curve_b4b2f0.F(g7->b[i].b[j]);
            if (k > 1.0f)
            {
                v = F2U((k - 1.0f) * scale);
                if (v > 0xff)
                {
                    g5->b[i].b[j] = 0xff;
                }
                else
                {
                    if (v == 0)
                    {
                        v = 1;
                    }
                    g5->b[i].b[j] = (unsigned char)v;
                }
            }
            else
            {
                g5->b[i].b[j] = 1;
            }
        }
        else
        {
            g4->b[i].b[j] = 0;
            g5->b[i].b[j] = 0;
        }
    }
    Msg* m = new Msg;
    m->AddRef();
    m->SetType(0x69247dc7);
    m->SetData(this);
    m->SetSender(this);
    disp->Post(m, 0);
    m->Release();
    prog.Finish();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is raw Ghidra: it never builds the progress object from the rect argument, reads uninitialised iVar11/piVar5, drops the curve object (0xb4b2f0) as this of 0x5f4250 and the guard-bit write of the static; clean rewrite (static Step with ctor, Prog object, grid rows, message post)
// improves: 0070F460
