// 004933A0 cSC4ModelMaker lot-state effect plus its three file-static
// custom-convention helpers 0048F380 / 004906B0 / 00490820 (model set in
// eax), which only compile that way next to their caller.
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int u32;
void *New_48F(u32);
void Del_48F(void *);
struct Tex_48F { void AddRef(); void Release(); };
struct TexPtr_48F {
    Tex_48F *p;
    TexPtr_48F() : p(0) {}
    ~TexPtr_48F() { if (p) p->Release(); }
    TexPtr_48F &operator=(const TexPtr_48F &o);
    TexPtr_48F &operator=(Tex_48F *t) {
        if (p != t) {
            if (t) t->AddRef();
            Tex_48F *old = p;
            p = t;
            if (old) old->Release();
        }
        return *this;
    }
    void Clear() { if (p) { Tex_48F *t = p; p = 0; t->Release(); } }
};
struct Item_48F {
    char pad[0xb]; unsigned char lvl; char pad1[4]; u32 id; char pad2[0xc]; u32 inst; TexPtr_48F tex;
    unsigned char b28, b29, b2a, b2b, b2c, b2d, b2e, b2f; u32 f30;
};
struct List_48F { V1 V1 virtual void Release(); virtual u32 Count(); V1 V1 virtual Item_48F *Get(u32); };
struct Unk_48F { virtual bool QI(u32, void **); };
struct Src_48F { V1 virtual void AddRef(); virtual void Release(); virtual u32 Count(); virtual void GetAll(Unk_48F **out, u32 *n); };
struct SB_48F {
    u32 cap; Unk_48F **heap; Unk_48F *buf[10];
    SB_48F() : cap((u32)-1), heap(0) {}
    ~SB_48F() { if (cap != (u32)-1 && heap) Del_48F(heap); }
    Unk_48F **Alloc(u32 n);
    Unk_48F **Init(u32 n) {
        heap = 0;
        cap = n;
        if (n < 10)
            return buf;
        heap = (Unk_48F **)New_48F(n * 4);
        return heap;
    }
};
struct Key_48F { u32 type, group, inst; };
struct Info_48F { u32 group, inst; u32 extra[5]; };
struct ResMgr_48F { V4 V1 V1 virtual bool Load(Key_48F *k, TexPtr_48F *t); V1 virtual void GetInfo(u32 id, Info_48F *info); };
struct ResMgrPtr_48F { ResMgr_48F *p; ResMgrPtr_48F() : p(0) {} ~ResMgrPtr_48F(); };
struct COM_48F { V4 V1 virtual bool GetClassObject(u32 clsid, u32 iid, ResMgrPtr_48F *out); };
COM_48F *GZCOM_48F();
struct G_b43cc4_44 { char pad[0x44]; u32 v; };
struct G_b43cc4 { char pad[0x24]; G_b43cc4_44 *p; };
extern G_b43cc4 *DAT_00b43cc4;

#pragma code_seg(".text$0048F380")
static __declspec(noinline) bool ClearModelEffects(Src_48F *r)
{
    u32 n = r->Count();
    bool changed = false;
    if (n != 0) {
        SB_48F sb;
        Unk_48F **data = sb.Init(n);
        r->GetAll(data, &n);
        for (u32 i = 0; i < n; i++) {
            List_48F *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                u32 m = l->Count();
                for (u32 j = 0; j < m; j++) {
                    Item_48F *it = l->Get(j);
                    if (it->lvl > 1) {
                        it->lvl = 1;
                        it->tex.Clear();
                        changed = true;
                    }
                }
                l->Release();
            }
        }
    }
    return changed;
}
#pragma code_seg()

#pragma code_seg(".text$004906B0")
static __declspec(noinline) void SetModelEffect(Src_48F *r, Tex_48F *tex, unsigned char a, bool b)
{
    u32 n = r->Count();
    u32 v = DAT_00b43cc4->p->v;
    if (n != 0) {
        SB_48F sb;
        Unk_48F **data = sb.Init(n);
        r->GetAll(data, &n);
        for (u32 i = 0; i < n; i++) {
            List_48F *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                u32 m = l->Count();
                for (u32 j = 0; j < m; j++) {
                    Item_48F *it = l->Get(j);
                    it->lvl = 2;
                    it->tex = tex;
                    it->b2c = a;
                    it->b2e = 1;
                    it->f30 = v;
                    if (b) {
                        it->b28 = 2; it->b29 = 2; it->b2a = 0; it->b2b = 0;
                    } else {
                        it->b28 = 3; it->b29 = 3; it->b2a = 1; it->b2b = 1;
                    }
                }
                l->Release();
            }
        }
    }
}
#pragma code_seg()

#pragma code_seg(".text$00490820")
static __declspec(noinline) bool ApplyModelEffect(Src_48F *r, u32 base, unsigned char a, bool b)
{
    ResMgrPtr_48F rm;
    if (COM_48F *c = GZCOM_48F())
        c->GetClassObject(0x1ac0e11a, 0xfac0e219, &rm);
    if (!rm.p)
        return false;
    u32 n = r->Count();
    bool changed = false;
    if (n != 0) {
        SB_48F sb;
        Unk_48F **data = sb.Alloc(n);
        r->GetAll(data, &n);
        for (u32 i = 0; i < n; i++) {
            List_48F *l = 0;
            if (data[i]->QI(0x26a68448, (void **)&l)) {
                u32 m = l->Count();
                for (u32 j = 0; j < m; j++) {
                    Item_48F *it = l->Get(j);
                    if (it->lvl > 0 && it->id != 0) {
                        it->lvl = 1;
                        it->tex.Clear();
                        Info_48F info;
                        rm.p->GetInfo(it->id, &info);
                        if (info.inst != 0) {
                            TexPtr_48F t;
                            Key_48F k;
                            k.type = 0x7ab50e44;
                            k.group = info.group;
                            k.inst = info.inst + base;
                            bool ok = rm.p->Load(&k, &t);
                            if (ok) {
                                it->inst = info.inst + base;
                                it->lvl = 2;
                                it->tex = t;
                                it->b2c = a;
                                it->b2d = 0;
                                it->b2e = 0;
                                it->f30 = 0x3f800000;
                                if (b) {
                                    it->b28 = 2; it->b29 = 2; it->b2a = 0; it->b2b = 0;
                                } else {
                                    it->b28 = 3; it->b29 = 3; it->b2a = 1; it->b2b = 1;
                                }
                            }
                            changed |= ok;
                        }
                    }
                }
                l->Release();
            }
        }
    }
    return changed;
}
#pragma code_seg()

struct Y_49 { V16 V16 V16 V4 V4 V4 V1 V1 V1 virtual char *str(); };
struct X_49 { V4 V1 virtual Y_49 *get(); };
struct P_49 { V4 V4 V1 virtual X_49 *find(u32); };
struct O_49 { virtual bool QI(u32, void **); V4 V1 virtual P_49 *props(); V4 V4 V4 virtual Src_48F *getR(); };
struct I1_49 { V1 V1 virtual void Release(); V4 V4 V4 V1 virtual bool f16(); };
struct I2_49 { V1 V1 virtual void Release(); V16 V16 V16 V4 V4 V1 virtual bool f60(); };
struct G_49 { V4 V4 V1 V1 V1 virtual void rect(int *); };
struct I3_49 { V1 V1 virtual void Release(); virtual G_49 *g3(); };
struct C_49 { V16 V16 V16 virtual I1_49 *f48(); };
struct Mg_49 { V4 V1 V1 virtual C_49 *at(int, int, int); };
template <class T> struct AR_49 {
    T *p;
    AR_49() : p(0) {}
    ~AR_49() { if (p) p->Release(); }
    void **AsPPVoid();
};
bool FUN_005fd3c0(P_49 *, u32, bool *);
struct cSC4ModelMaker_49 {
    char p0[0x68]; Mg_49 *mg; char p6c[0xd0 - 0x6c]; Tex_48F *tex[5];
    void LoadEffectTexture(int);
    bool FUN_0048f290(O_49 *, u32, int);
    bool ApplyLotStateEffect(O_49 *o, int a2, int state, int a4);
};

#pragma code_seg(".text$004933A0")
bool cSC4ModelMaker_49::ApplyLotStateEffect(O_49 *o, int a2, int state, int a4)
{
    Src_48F *r = o->getR();
    if (r)
        r->AddRef();
    bool flag = false;
    FUN_005fd3c0(o->props(), 0x9f00e59, &flag);
    if (!flag) {
        Tex_48F *t;
        switch (state) {
        case 2:
            if (!tex[0]) LoadEffectTexture(0);
            t = tex[0];
            goto apply;
        case 3:
            if (!tex[1]) LoadEffectTexture(1);
            t = tex[1];
            goto apply;
        case 5:
            if (!tex[2]) LoadEffectTexture(2);
            t = tex[2];
            goto apply;
        case 6:
            if (!tex[3]) LoadEffectTexture(3);
            t = tex[3];
            goto apply;
        case 4:
            if (!tex[4]) LoadEffectTexture(4);
            t = tex[4];
        apply:
            if (t) {
                SetModelEffect(r, t, 2, false);
                FUN_0048f290(o, 0x278128a0, 2);
                if (r)
                    r->Release();
                return true;
            }
            break;
        case 0: {
            AR_49<I1_49> p1;
            AR_49<I2_49> p2;
            AR_49<I3_49> p3;
            bool ok;
            if (o->QI(0x87dda3a9, p1.AsPPVoid())) {
                ok = p1.p->f16();
            } else if (o->QI(0xa821ef94, p2.AsPPVoid())) {
                ok = p2.p->f60();
            } else {
                if (!o->QI(0xe9793a65, p3.AsPPVoid()))
                    break;
                X_49 *x = o->props()->find(0x4a9f188b);
                if (!x || !*x->get()->str())
                    break;
                int rc[4];
                p3.p->g3()->rect(rc);
                C_49 *c = mg->at((rc[0] + rc[2]) >> 1, (rc[1] + rc[3]) >> 1, 0);
                if (!c)
                    break;
                I1_49 *d = c->f48();
                if (!d)
                    break;
                ok = d->f16();
            }
            if (ok && ApplyModelEffect(r, 0x8000, 2, true)) {
                FUN_0048f290(o, 0x278128a0, 2);
                if (r)
                    r->Release();
                return true;
            }
            break;
        }
        }
        if (ClearModelEffects(r))
            FUN_0048f290(o, 0x278128a0, 2);
    }
    if (r)
        r->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0048F380 00490820
