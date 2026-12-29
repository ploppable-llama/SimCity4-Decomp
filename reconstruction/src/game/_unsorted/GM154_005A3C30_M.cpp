struct G154_Obj_005A3C30 { virtual bool V0(unsigned a, void **b); virtual void v1(); virtual void Release(); };
struct G154_Svc_005A3C30 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void Create(unsigned a, unsigned b, void *out); };
G154_Svc_005A3C30 *__cdecl G154_Get_0090DDF1();
struct G154_Hold_005A3C30 {
    G154_Obj_005A3C30 *p;
    G154_Hold_005A3C30() : p(0) {}
    G154_Obj_005A3C30 **Addr() { if (p) { G154_Obj_005A3C30 *t = p; p = 0; t->Release(); } return &p; }
    ~G154_Hold_005A3C30() { if (p) p->Release(); }
};
struct G154_Cls_005A3C30 { bool CreateInstance(unsigned iid, unsigned a, void **out); };
#pragma code_seg(".text$005A3C30")
bool G154_Cls_005A3C30::CreateInstance(unsigned iid, unsigned a, void **out)
{
    if (iid == 0xea5118b0) {
        G154_Hold_005A3C30 h;
        G154_Svc_005A3C30 *s = G154_Get_0090DDF1();
        s->Create(0x2a5118ad, 0xca51189b, h.Addr());
        if (h.p)
            return h.p->V0(a, out);
    }
    *out = 0;
    return false;
}
#pragma code_seg()
