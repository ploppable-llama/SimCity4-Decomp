//@@block 004A34E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void FUN_0090cf63(void *);
void *FUN_005f7d80(unsigned);
extern bool PTR_FUN_00a80810;
struct V3_7_838 { float x, y, z; V3_7_838() {} V3_7_838(const V3_7_838& o) : x(o.x), y(o.y), z(o.z) {} };
struct RZS7_838 { void *vt; char *b, *e, *c; int f;
    RZS7_838();
    __forceinline ~RZS7_838() { vt = &PTR_FUN_00a80810; if (b) FUN_0090cf63(b); } };
struct Arg7_838 { V16 V16 V4 virtual float AsFloat(); V16 V1 V1 virtual void AsString(RZS7_838 *); };
struct Args7_838 { V1 V1 V1 virtual int Count(); V1 virtual Arg7_838 *Get(int); };
struct Ref7_838 { V1 virtual void AddRef(); virtual void Release(); };
struct AR7_838 { Ref7_838 *p; };
struct Msg7_838 { V4 virtual unsigned GetType(); V4 V1 virtual Args7_838 *Data(); V4 virtual AR7_838 *s15(); };
struct DPos7_838 { V4 V4 V1 virtual void SetPos(V3_7_838 *); };
struct Decal7_838 {
    V1 virtual void AddRef();
    V1 virtual int GetId();
    virtual void SetName(RZS7_838 *);
    V1 virtual void SetAlpha(float);
    V1 virtual void SetColor(V3_7_838);
    V1 virtual void SetC3(float);
    char pad[8];
    DPos7_838 pos;
    char padb[0xbc - 0x10];
    Decal7_838();
    static void *operator new(unsigned n) { return FUN_005f7d80(n); }
};
struct Own7_838 { V16 V1 V1 V1 virtual void s19(int); };
struct Ter7_838 { V4 V4 V4 V1 virtual float Height(float, float); };
extern Ter7_838 *DAT_00b43cf4;
struct Loc7_838 { float z; V3_7_838 col; float c3; float alpha; V3_7_838 p; RZS7_838 key; };
struct PM7_838 {
    void *vt;
    char pad[0x1c];
    Ref7_838 *f20;
    bool DoMessage(Msg7_838 *m);
};
#pragma code_seg(".text$004A34E0")
bool PM7_838::DoMessage(Msg7_838 *m)
{
    switch (m->GetType())
    {
    case 0xa6b79602:
        m->Data();
        m->s15();
        return true;
    case 0xbeaf1a2:
    {
        Args7_838 *a = m->Data();
        int n = a->Count();
        if (n > 2)
        {
            Loc7_838 l;
            a->Get(0)->AsString(&l.key);
            float x = a->Get(1)->AsFloat();
            l.z = a->Get(2)->AsFloat();
            if (n > 3)
                l.alpha = a->Get(3)->AsFloat();
            else
                l.alpha = 1.0f;
            l.col.x = 1.0f;
            l.col.y = 1.0f;
            l.col.z = 1.0f;
            l.c3 = 1.0f;
            if (n > 7)
            {
                l.col.x = a->Get(4)->AsFloat();
                l.col.y = a->Get(5)->AsFloat();
                l.col.z = a->Get(6)->AsFloat();
                l.c3 = a->Get(7)->AsFloat();
            }
            Decal7_838 *d = new Decal7_838;
            d->AddRef();
            Own7_838 *o = (Own7_838 *)((char *)this - 4);
            o->s19(d->GetId());
            l.p.y = DAT_00b43cf4->Height(x, l.z);
            l.p.x = x;
            l.p.z = l.z;
            d->pos.SetPos(&l.p);
            d->SetName(&l.key);
            d->SetColor(l.col);
            d->SetC3(l.c3);
            d->SetAlpha(l.alpha);
        }
        return true;
    }
    case 0x6cdb65b:
    {
        m->Data();
        AR7_838 *r = m->s15();
        if (r->p != f20)
        {
            if (r->p)
                r->p->AddRef();
            if (f20)
                f20->Release();
            f20 = r->p;
        }
        return true;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 004A34E0
