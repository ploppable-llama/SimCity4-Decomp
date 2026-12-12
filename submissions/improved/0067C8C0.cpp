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
    char pad4[0x2c];
    O67_0067C380* m30;
    void Set(O67_0067C380* o, bool notify);
};
struct H67_0067C6C0 { V1 V1 V1 virtual bool Has(int); V4 V1 virtual int Val(int); };
struct P67_0067C6C0 { V4 V4 V1 virtual H67_0067C6C0* Get(); };
struct X67_0067C6C0 { void Set(int); };
struct E67_0067C6C0 { int id; X67_0067C6C0 x; };
struct K67_0067C6C0 { int id; int b; };
struct T67_0067C6C0 { E67_0067C6C0* a; E67_0067C6C0* end; void Erase(E67_0067C6C0*); };
struct C67_0067C6C0 { };
E67_0067C6C0* FUN_005fe940_0067C6C0(E67_0067C6C0*, E67_0067C6C0*, const K67_0067C6C0*, C67_0067C6C0, int*);
struct U67_0067C6C0 {
    V1 char pad[0x10];
    P67_0067C6C0* m14;
    T67_0067C6C0 m18;
    bool Check(int, bool);
    bool Remove(int id, bool notify);
};
#pragma code_seg(".text$0067C6C0")
bool U67_0067C6C0::Remove(int id, bool notify)
{
    if (Check(id, notify)) {
        {
            K67_0067C6C0 key;
            key.b = 0;
            key.id = id;
            E67_0067C6C0* end = m18.end;
            C67_0067C6C0 c;
            E67_0067C6C0* e = FUN_005fe940_0067C6C0(m18.a, end, &key, c, 0);
            if (end != e && e->id == id) {
                if (m14 && m14->Get()->Has(id))
                    e->x.Set(m14->Get()->Val(id));
                else
                    m18.Erase(e);
            }
        }
        if (notify) {
            W67_0067C380* w = (W67_0067C380*)((char*)this - 0x1c);
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            w->Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)w);
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// 0067C8C0: the same Remove for a second class with the same layout.
struct U67_0067C8C0 {
    V1 char pad[0x10];
    P67_0067C6C0* m14;
    T67_0067C6C0 m18;
    bool Check(int, bool);
    bool Remove(int id, bool notify);
};
#pragma code_seg(".text$0067C8C0")
bool U67_0067C8C0::Remove(int id, bool notify)
{
    if (Check(id, notify)) {
        {
            K67_0067C6C0 key;
            key.b = 0;
            key.id = id;
            E67_0067C6C0* end = m18.end;
            C67_0067C6C0 c;
            E67_0067C6C0* e = FUN_005fe940_0067C6C0(m18.a, end, &key, c, 0);
            if (end != e && e->id == id) {
                if (m14 && m14->Get()->Has(id))
                    e->x.Set(m14->Get()->Val(id));
                else
                    m18.Erase(e);
            }
        }
        if (notify) {
            W67_0067C380* w = (W67_0067C380*)((char*)this - 0x1c);
            S67_0067C380 s;
            s.m0 = 0;
            s.m4 = 0;
            s.m8 = 0;
            w->Fill(&s);
            FUN_0067c380_0067C380(0x853d11f1, &s, (int)w);
        }
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
// improves: 0067C8C0
