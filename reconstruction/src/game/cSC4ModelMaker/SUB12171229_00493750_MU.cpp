#include <vector>
struct IU004936A0_004936A0_00493750{virtual int Q_00493750();virtual int AddRef();virtual int Release();};
struct SX004936A0_004936A0_00493750{IU004936A0_004936A0_00493750*p; char a,b,c; SX004936A0_004936A0_00493750():p(0){} SX004936A0_004936A0_00493750(const SX004936A0_004936A0_00493750&o):p(o.p){if(p)p->AddRef(); a=o.a;b=o.b;c=o.c;} ~SX004936A0_004936A0_00493750(){if(p)p->Release();} SX004936A0_004936A0_00493750&operator=(const SX004936A0_004936A0_00493750&o){if(o.p)o.p->AddRef(); if(p)p->Release(); p=o.p;a=o.a;b=o.b;c=o.c;return *this;}
 void Set(IU004936A0_004936A0_00493750* o){ if (p != o) { if(o)o->AddRef(); if(p)p->Release(); p=o; } } };
typedef SX004936A0_004936A0_00493750 Cmd_00493750;
typedef IU004936A0_004936A0_00493750 Obj_00493750;
struct Chk_00493750 { virtual void v0_00493750(); virtual void v1_00493750(); virtual void v2_00493750(); virtual void v3(); virtual bool Check(int a); };
struct Mgr_00493750 {
    char pad_0x0[0x5c];
    Chk_00493750 *q;
    char pad_0x60[0xe4-0x60];
    std::vector<Cmd_00493750> cmds;
    unsigned flag;
    bool Other(Obj_00493750 *o, int b);
    void Destroyed(Obj_00493750 *o, int unused, int b);
};
#pragma code_seg(".text$00493750")
void Mgr_00493750::Destroyed(Obj_00493750 *o, int unused, int b)
{
    if (q->Check(b))
    {
        if (flag)
        {
            Cmd_00493750 d;
            d.Set(o);
            d.a = 2;
            cmds.push_back(d);
        }
        else
        {
            Other(o, b);
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
