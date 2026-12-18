//@@block 0078BCA0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
extern bool g_inSlider0078BCA0;
struct SBW_Sl { SBW_Sl(uint, uint, int); ~SBW_Sl(); char d[0x20]; };
struct SBW_Rs { SBW_Rs(const SBW_Sl&, int, int); ~SBW_Rs(); char d[0x14]; };
struct SBW_Unk { V1 V1 virtual void Release(); };
struct SBW_Txt : SBW_Unk {
    V1 virtual int GetValue();          // 0x10
    V16 V1 V1 V1
    virtual void SetValue(int);         // 0x60
    V1 V1
    virtual void SetText(const SBW_Rs&, int); // 0x6c
    virtual void SetRange(int, int);    // 0x70
    V1
    virtual int GetPos();               // 0x78
};
template <class T> struct SBW_Ref {
    T* p;
    SBW_Ref() : p(0) {}
    __forceinline ~SBW_Ref() { if (p) p->Release(); }
    void** AsPPVoid();
    T* operator->() const { return p; }
    operator T*() const { return p; }
    __forceinline void Reset() { if (p) { T* t = p; p = 0; t->Release(); } }
};
struct SBW_Qo { virtual bool QI(uint, void**); };
struct SBW_Ctl {
    V4 V4 V1 V1
    virtual int Max();          // 0x28
    virtual void SetPos(int);   // 0x2c
    V4
    virtual int Step();         // 0x40
    virtual void SetPage(int);  // 0x44
    virtual int Page();         // 0x48
    V4 V4 V4 V1 V1 V1
    virtual void Begin();       // 0x88
    virtual void Show();        // 0x8c
    virtual int Flags();        // 0x90
    virtual void End(int, int); // 0x94
    V1
    virtual bool Test(int);     // 0x9c
};
struct SBW_Fnd { V4 V4 V1 V1 V1 virtual void SetValue(float*, int); };
struct SBW_Win;
struct SBW_Win {
    V4 V4 V4 V1 V1 V1
    virtual void Remove(SBW_Unk*);   // 0x3c
    V16 V1 V1 V1
    virtual SBW_Qo* Child(uint);     // 0x8c
    V1
    virtual bool ChildAs(uint, uint, void**); // 0x94
};
struct SBW_PA { uint id; SBW_Fnd* o; };
struct SBW_E24 { uint id; int a, b, c; SBW_Ctl* ctl; int d; };
struct SBW {
    char p0[0x14];
    SBW_Ref<SBW_Unk> m14;
    char p1[0x24 - 0x18];
    int m24; int p28;
    std::vector<SBW_PA> m2c;
    char p2[0x50 - 0x38];
    std::vector<SBW_E24> m50;
    char Close(SBW_Win*, uint);
    void Refresh(SBW_Win*);
    void* Find(SBW_Win*, uint);
    char Apply(void*, bool, float);
    void Update(SBW_Win*, int);
    char Update2(SBW_Win*);
    char Cmd(SBW_Win*, uint);
    char OnA(SBW_Win*);
    char OnB(SBW_Win*);
    char DoMsg(SBW_Win* win, uint msg, uint a2, uint a3, int a4);
};
#pragma code_seg(".text$0078BCA0")
char SBW::DoMsg(SBW_Win* win, uint msg, uint a2, uint a3, int a4)
{
    float f;
    switch (msg)
    {
    case 5:
        switch (a2)
        {
        case 0xd:
        case 0x73:
            if (!(a3 & 4))
                break;
        case 0x1b:
            if (m14)
            {
                win->Remove(m14);
                m14.Reset();
            }
            Close(win, 0x42b7c353);
            return 1;
        }
        break;
    case 3:
        switch (a2)
        {
        case 0xe8711255:
            for (uint i = 0; i < m50.size(); ++i)
            {
                if (m50[i].id == a3)
                {
                    SBW_Ref<SBW_Txt> p;
                    if (win->Child(a3)->QI(0x412ce496, p.AsPPVoid()))
                    {
                        int v = p->GetPos();
                        SBW_Ctl* c = m50[i].ctl;
                        if (v == 0)
                        {
                            if (c->Flags() & 2)
                            {
                                c->Begin();
                                p->SetValue(v);
                                p->SetText(SBW_Rs(SBW_Sl(0x6a3ff01c, 0xca5793c0, 1), 0, -1), 0);
                                p->SetRange(0, 1);
                                c->End(1, 1);
                            }
                        }
                        else if (!c->Test(0x100))
                        {
                            if (!(c->Flags() & 2))
                                c->Show();
                            if (c->Page() == 0 || (uint)(c->Step() * v) <= (uint)c->Max())
                            {
                                c->SetPos(c->Step() * v);
                                p->SetValue(0);
                                p->SetText(SBW_Rs(SBW_Sl(0x6a3ff01c, 0x2a5794a0, 1), 0, -1), 0);
                            }
                            else
                            {
                                int n = c->Max() / c->Page() - c->Max() / c->Step() + v;
                                c->SetPos(c->Page() * n);
                                p->SetValue(0);
                                p->SetText(SBW_Rs(SBW_Sl(0x6a3ff01c, 0x2a5794a0, 1), 0, -1), 0);
                                c->SetPage(c->Page());
                            }
                        }
                        p.Reset();
                    }
                }
            }
            Refresh(win);
            return 0;
        case 0x287259f6:
            return Cmd(win, a3);
        case 0x887113a4:
        {
            SBW_Ref<SBW_Txt> p;
            if (win->ChildAs(a3, 0x21325207, p.AsPPVoid()) && !g_inSlider0078BCA0)
            {
                int m = m24;
                g_inSlider0078BCA0 = true;
                if (m)
                {
                    void* it = Find(win, a3);
                    if (it)
                    {
                        float val = (float)p->GetValue();
                        Apply(it, a3 > 0xabce4ff, val);
                        Update(win, 0);
                    }
                }
                else
                {
                    for (uint i = 0; i < m2c.size(); ++i)
                    {
                        if (m2c[i].id == a3)
                        {
                            SBW_Fnd* o = m2c[i].o;
                            f = (float)p->GetValue() * 0.01f;
                            o->SetValue(&f, 0);
                        }
                    }
                    Update2(win);
                }
                g_inSlider0078BCA0 = false;
            }
            return 0;
        }
        }
        break;
    case 0xa2bf8ad0:
        return OnA(win);
    case 0xa2bf8ad1:
        return OnB(win);
    }
    return 0;
}
#pragma code_seg()
// submitted: wave18-c; model claude-opus-5-5
// improves: 0078BCA0
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0078BCA0
