//@@block 0067C380
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct I67_0067C380 { V1 V1 virtual void Release(); V1 V1 virtual void S14(int); V4 V1 virtual void S2c(int); V4 virtual void S40(int); V16 V1 V1 V1 virtual void S90(int); };
struct C67_0067C380 { V1 V1 V1 virtual bool GetClassObject(unsigned, unsigned, I67_0067C380**); };
struct Q67_0067C380 { V4 virtual void Post(I67_0067C380*, int); };
struct M67_0067C380 { V4 V1 virtual bool Get(unsigned, unsigned, Q67_0067C380**); };
struct SP67_0067C380 { Q67_0067C380* p; void Dtor(); };
struct S67_0067C380 { int m0; int m4; int m8; };
C67_0067C380* FUN_0090ddf1_0067C380();
M67_0067C380* FUN_008793ec_0067C380();
#pragma code_seg(".text$0067C380")
static __declspec(noinline) void FUN_0067c380_0067C380(int a, S67_0067C380* s, int e)
{
    I67_0067C380* p;
    if (FUN_0090ddf1_0067C380()->GetClassObject(0x46df45e7, 0x65297976, &p)) {
        SP67_0067C380 sp;
        sp.p = 0;
        M67_0067C380* m = FUN_008793ec_0067C380();
        if (m) m->Get(0x4fa845b, 0x652294c7, &sp.p);
        p->S14(a);
        p->S2c(s->m4);
        p->S40(s->m8);
        if (e) p->S90(e);
        sp.p->Post(p, 0);
        p->Release();
        sp.Dtor();
    }
}
#pragma code_seg()
struct O67_0067C380 { V1 virtual void AddRef(); virtual void Release(); };
struct W67_0067C380 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad_0xad4[0x2c];
    O67_0067C380* m30;
    void Set(O67_0067C380* o, bool notify);
};
#pragma code_seg(".text$0067C430")
void W67_0067C380::Set(O67_0067C380* o, bool notify)
{
    if (o != m30) {
        if (o) o->AddRef();
        if (m30) m30->Release();
        m30 = o;
        Changed(0);
        if (notify) {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)this);
        }
    }
}
#pragma code_seg()

//@@block 0067C510
#pragma code_seg()
struct W67_0067C510 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad_0xad4[0x2c];
    O67_0067C380* m30;
    void SetCohort(O67_0067C380* o, bool notify);
};
#pragma code_seg(".text$0067C510")
void W67_0067C510::SetCohort(O67_0067C380* o, bool notify)
{
    if (o != m30) {
        if (o) o->AddRef();
        if (m30) m30->Release();
        m30 = o;
        Changed(0);
        if (notify) {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0xc53d10aa, &s, (int)this);
        }
    }
}
#pragma code_seg()

#include <vector>
#include <algorithm>
#pragma code_seg()
struct W67_0067C380_0067DA00 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad4[0x2c];
    O67_0067C380* m30;
    void Set(O67_0067C380* o, bool notify);
};
#pragma code_seg()
#pragma code_seg()
struct W67_0067C510_0067DA00 {
    V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380*); V1 V1 V1 virtual void Changed(int);
    char pad4[0x2c];
    O67_0067C380* m30;
    void SetCohort(O67_0067C380* o, bool notify);
};
#pragma code_seg()
struct Prop5_0067DA00 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual unsigned GetID(); };
struct Ref5_0067DA00 {
    Prop5_0067DA00 *p;
    Ref5_0067DA00() : p(0) {}
    Ref5_0067DA00 &operator=(Prop5_0067DA00 *o);          // 0x5447B0
};
struct Pair5_0067DA00 { unsigned id; Ref5_0067DA00 ref; };
struct Less5_0067DA00 { Less5_0067DA00() {} bool operator()(const Pair5_0067DA00 &a, const Pair5_0067DA00 &b) const { return a.id < b.id; } };
struct Prim5_0067DA00 { V4 V4 V1 V1 V1 virtual void Fill(S67_0067C380 *); char pad[0x18]; };
struct Holder5_0067DA00 {
    virtual void AddProperty(Prop5_0067DA00 *p, bool notify);
    char pad[0x14];
    std::vector<Pair5_0067DA00> v;
    void Check(Prop5_0067DA00 *p, bool notify);  // 0x5FF6D0
};
struct Outer5_0067DA00 : Prim5_0067DA00, Holder5_0067DA00 {
    void AddProperty(Prop5_0067DA00 *p, bool notify);
};
#pragma code_seg(".text$0067DA00")
void Outer5_0067DA00::AddProperty(Prop5_0067DA00 *p, bool notify)
{
    if (p)
    {
        Check(p, notify);
        unsigned id = p->GetID();
        Pair5_0067DA00 pr;
        pr.id = id;
        std::vector<Pair5_0067DA00>::iterator end = v.end();
        std::vector<Pair5_0067DA00>::iterator it = std::lower_bound(v.begin(), end, pr, Less5_0067DA00());
        if (it == end || it->id != id)
        {
            p->AddRef();
            pr.ref.p = p;
            v.insert(it, pr);
        }
        else
            it->ref = p;
        if (notify)
        {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)this);
        }
        if (pr.ref.p)
            pr.ref.p->Release();
    }
}
#pragma code_seg()
struct Outer5b_0067DA00 : Prim5_0067DA00, Holder5_0067DA00 {
    void AddProperty(Prop5_0067DA00 *p, bool notify);
};
#pragma code_seg(".text$0067DCE0")
void Outer5b_0067DA00::AddProperty(Prop5_0067DA00 *p, bool notify)
{
    if (p)
    {
        Check(p, notify);
        unsigned id = p->GetID();
        Pair5_0067DA00 pr;
        pr.id = id;
        std::vector<Pair5_0067DA00>::iterator end = v.end();
        std::vector<Pair5_0067DA00>::iterator it = std::lower_bound(v.begin(), end, pr, Less5_0067DA00());
        if (it == end || it->id != id)
        {
            p->AddRef();
            pr.ref.p = p;
            v.insert(it, pr);
        }
        else
            it->ref = p;
        if (notify)
        {
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            Fill(&s);
            FUN_0067c380_0067C380(0xc53d10aa, &s, (int)this);
        }
        if (pr.ref.p)
            pr.ref.p->Release();
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// merge-into: src/game/cSCResExemplar/GM1342_0067C380_MU.cpp
// merge-vas: 0067DA00 0067DCE0
