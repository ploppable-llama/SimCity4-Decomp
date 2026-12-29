typedef unsigned int u32;
struct G143Sa_005208A0 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(u32 clsid, u32 iid, void *out); };
struct G143Tgt_005208A0;
struct G143O_005208A0 { virtual void o0(); virtual void o1(); virtual void Release(); virtual void o3();
    virtual void Stop(); };
struct G143Hold_005208A0 { void *p; void Rel_00424E70(); };
struct G143Reg_005208A0 { virtual void r0(); virtual void r1(); virtual void r2(); virtual void r3(); virtual void r4(); virtual void r5();
    virtual void Reg(void *who, int id); };
G143Sa_005208A0 *__cdecl G143GetSrv_008793EC();
G143Reg_005208A0 *__cdecl G143GetReg_00602600();
struct G143Tgt_005208A0;
void __cdecl G143Fn_0058DF10(G143Tgt_005208A0 *t, void *p);
struct G143Tgt_005208A0 {
    char pad[4]; char pad_0xad4[0xc];
    char on;
    char pad_0xad11[7];
    G143O_005208A0 *obj;
    void A_00520120(); void B_005201D0();
    bool Shutdown();
};
#pragma code_seg(".text$005208A0")
bool G143Tgt_005208A0::Shutdown()
{
    if (on) {
        G143Hold_005208A0 h;
        h.p = 0;
        G143Sa_005208A0 *s = G143GetSrv_008793EC();
        if (s)
            s->Create(0xebe0e860, 0xe898ed03, &h.p);
        G143Fn_0058DF10(this, h.p);
        h.Rel_00424E70();
        G143Reg_005208A0 *r = G143GetReg_00602600();
        if (r) r->Reg(&pad[4], 0xc0);
        if (obj) {
            obj->Stop();
            if (obj) {
                G143O_005208A0 *o = obj;
                obj = 0;
                o->Release();
            }
        }
        A_00520120();
        B_005201D0();
        on = 0;
    }
    return true;
}
#pragma code_seg()
