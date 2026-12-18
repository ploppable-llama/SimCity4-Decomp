#include <vector>
struct IU004936A0_004936A0_00494310{virtual int Q_00494310();virtual int AddRef();virtual int Release();};
struct SX004936A0_004936A0_00494310{IU004936A0_004936A0_00494310*p; char a,b,c; SX004936A0_004936A0_00494310():p(0){} SX004936A0_004936A0_00494310(const SX004936A0_004936A0_00494310&o):p(o.p){if(p)p->AddRef(); a=o.a;b=o.b;c=o.c;} ~SX004936A0_004936A0_00494310(){if(p)p->Release();} SX004936A0_004936A0_00494310&operator=(const SX004936A0_004936A0_00494310&o){if(o.p)o.p->AddRef(); if(p)p->Release(); p=o.p;a=o.a;b=o.b;c=o.c;return *this;}
 void Set(IU004936A0_004936A0_00494310* o){ if (p != o) { if(o)o->AddRef(); if(p)p->Release(); p=o; } } };
typedef SX004936A0_004936A0_00494310 Cmd_00494310;
typedef IU004936A0_004936A0_00494310 Obj_00494310;
struct Chk_00494310 { virtual void v0_00494310(); virtual void v1_00494310(); virtual void v2_00494310(); virtual void v3(); virtual bool Check(int a); };
struct Mgr_00494310 {
    char pad_0x0[0x5c];
    Chk_00494310 *q;
    char pad_0x60[0xe4-0x60];
    std::vector<Cmd_00494310> cmds;
    unsigned flag;
    bool Shown_00494310(Obj_00494310 *o, int z, int c);
    void Hidden(Obj_00494310 *o, int unused, int b);
};
#pragma code_seg(".text$00494310")
void Mgr_00494310::Hidden(Obj_00494310 *o, int unused, int b)
{
    if (q->Check(b))
    {
        if (flag)
        {
            Cmd_00494310 d;
            d.Set(o);
            d.a = 8;
            cmds.push_back(d);
        }
        else
        {
            Shown_00494310(o, 0, b);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
