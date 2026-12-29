struct G172Tgt_005C45A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual void Set(unsigned id, const char* s, int z); };
struct G172Rc_005C45A0 { G172Tgt_005C45A0* p; void Dtor(); };
struct G172Svc_005C45A0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
    virtual void Get(unsigned a, unsigned b, G172Rc_005C45A0* out); };
G172Svc_005C45A0* FUN_008793ec();
struct G172Sub_005C45A0 { void Init(void* owner, int z); };
extern const char DAT_00aa1808[];
extern const char DAT_00aa17ec[];
extern const char DAT_00aa17e0[];
extern const char DAT_00aa17d4[];
extern const char DAT_00aa17c8[];
extern const char DAT_00aa17b8[];
extern const char DAT_00aa17a8[];
struct cGZToolCommandSystemSupport_005C45A0 {
    char p[8]; bool inited; char pad_u1[3]; G172Sub_005C45A0 sub;
    bool Init();
};
#pragma code_seg(".text$005C45A0")
bool cGZToolCommandSystemSupport_005C45A0::Init()
{
    if (!inited) {
        inited = true;
        sub.Init(this, 0);
        G172Rc_005C45A0 rc;
        rc.p = 0;
        G172Svc_005C45A0* s = FUN_008793ec();
        if (s) s->Get(0xeb903a32, 0xcb90253a, &rc);
        if (rc.p) {
            rc.p->Set(0xcbade58e, DAT_00aa1808, 0);
            rc.p->Set(0x2badf573, DAT_00aa17ec, 0);
            rc.p->Set(0x2bb48d26, DAT_00aa17e0, 0);
            rc.p->Set(0xebb48d31, DAT_00aa17d4, 0);
            rc.p->Set(0x2bb48d41, DAT_00aa17c8, 0);
            rc.p->Set(0x0bb9853c, DAT_00aa17b8, 0);
            rc.p->Set(0x8bb756a4, DAT_00aa17a8, 0);
        }
        rc.Dtor();
    }
    return true;
}
#pragma code_seg()
