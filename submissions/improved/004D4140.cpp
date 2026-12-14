// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlQuery_VT {        // vtable 00a90a88, 30 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua();   // +0x14
    virtual int Initialize(int);   // +0x18
    virtual int GetInstanceID();   // +0x1c
    virtual int SetCursor(int);   // +0x20
    virtual int SetCursor_9(int);   // +0x24
    virtual int SetWindow(int);   // +0x28
    virtual int OnMouseExit();   // +0x2c
    virtual int OnMouseExit_12();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int DoWinProcMessage(int, int);   // +0x38
    virtual int DoWinProcMessage_15(int, int);   // +0x3c
    virtual int OnMouseDownL(int, int, int);   // +0x40
    virtual int CreateMaterialVariant(int, int, int);   // +0x44
    virtual int OnMouseUpL(int, int, int);   // +0x48
    virtual int CreateMaterialVariant_19(int, int, int);   // +0x4c
    virtual int OnMouseMove(int, int, int);   // +0x50
    virtual int Pick(int, int, int, int);   // +0x54
    virtual int OnMouseExit_22();   // +0x58
    virtual int slot23();   // +0x5c
    virtual int slot24();   // +0x60
    virtual int AmCapturing();   // +0x64
    virtual int slot26(int);   // +0x68
    virtual int EndInput();   // +0x6c
    virtual int PlayResultSound(int);   // +0x70
    virtual int FinalRelease();   // +0x74
};
// ---- end generated types ----
//@@block 004D4140
typedef unsigned int uint;
typedef unsigned char uchar;
#define D1(a) virtual void a();
#define D2(a) D1(a##0) D1(a##1)
#define D4(a) D2(a##0) D2(a##1)
#define D8(a) D4(a##0) D4(a##1)
#define D16(a) D8(a##0) D8(a##1)
#define D32(a) D16(a##0) D16(a##1)
#define D64(a) D32(a##0) D32(a##1)
struct Str {
    char* b; char* e; char* c;
    void init(const char*, const char*, char*);
    void assign(char*, char*, char*);
    void append(char*, char*, char*);
    void appendS(Str*);
    void appendC(const char*);
};
struct RS {
    void* vt; Str s;
    void ctor0();
    void ctorC(const char*);
    void dtor();
};
struct QD { int a; void* p; int r[2]; void ctor(); };
struct I { virtual bool QI(uint, void*); virtual uint AddRef(); virtual uint Release(); };
struct Occ : I { D2(a) D1(b) virtual void* props(); virtual uint type(); virtual void pos(float*); };
struct Bldg2 : I { virtual Occ* occ(); };
struct Tmpl : I { virtual uint id(); virtual void name(RS*); };
struct Bldg : I {
    D4(a) D2(b) virtual Tmpl* tmpl(); D4(c) virtual void bounds(int*); D4(d) D2(e)
    virtual void f54(int*, int*); D16(f) D8(g) D2(h) virtual Bldg2* owner();
};
struct OMgr { D4(a) D2(b) virtual Bldg* at(int, int, int); D4(c) D2(d) D1(e) virtual Bldg* get(Occ*); };
struct View { D32(a) D4(b) virtual bool pick(int, int, float*, int); };
struct Conv { D64(a) D16(b) D8(c) D4(d) D2(e) D1(f) virtual void conv(float, float, int*, int*); };
struct Zone { D8(a) D4(b) virtual uint zone(int, int); };
struct Snd : I { D8(a) virtual void f2c(int, uint, int, int, int); };
struct NetA : I { D16(a) D4(b) D1(c) virtual char rot(); virtual char flip(); D64(d) D4(e) D2(f) virtual void f180(uint*, float*, float*, float*); };
struct NetB { D8(a) virtual void getpos(float*); };
struct Net : NetA, NetB { };
struct Piece : I { D16(a) D4(b) virtual int id(); virtual char rot(); virtual char flip(); };
struct Text : I { D4(a) virtual uint len(); D16(b) D2(c) D1(d) virtual void Fmt(const char*, ...); Str s; };
struct Sub { D4(a) D2(b) D1(c) virtual uchar f1c(int, int); };
struct Sim { D8(a) virtual Sub* f20(); D8(b) D4(c) D2(d) virtual float f5c(int, int, int); };
struct Alloc { D2(a) D1(b) virtual void* alloc(int); };
struct M { D4(a) D1(b) virtual void f14(uint, uint, void*); };
struct Node { Node* next; Node* prev; Occ* val; };
struct Lst { Node* head; void dtor(); };
struct SP { Alloc* p; void dtor(); };
struct LMgr { D32(a) D8(b) D1(c) virtual void fa4(Lst*, int*, int*, uint, int); D4(d) D2(e) virtual void fc0(Lst*); };
struct RMgr { D32(a) D2(b) D1(c) virtual float f8c(int, int); virtual float f90(int, int); };
struct Filter : I { void ctor(); };
extern View* DAT_00b43dc4;
extern OMgr* DAT_00b43d08;
extern Conv* DAT_00b43cec;
extern Zone* DAT_00b43d14;
extern Snd* DAT_00b43cb8;
extern Sim* DAT_00b43da8;
extern RMgr* DAT_00b43da4;
extern LMgr* DAT_00b43d0c;
extern Alloc* DAT_00b207e4;
void FUN_0090cf63(void*);
void* FUN_005e55e0(int);
bool FUN_004c4c90(int, int, Occ**, Filter*);
void FUN_004c4f40(Occ*);
char FUN_004cc6e0(Occ*);
bool FUN_005fd480(void*, uint, uint*);
void FUN_004d3c30(Occ*);
char FUN_004cccb0(uint, int, int);
void FUN_0090f574(RS*, const char*, ...);
void FUN_004d12a0(int, int);
M* FUN_008793ec();
void FUN_004ccf60(Occ*, RS*);
void FUN_004cf2b0(int, int, RS*);
void FUN_004cd820(int, int, void*);
void FUN_004ce8a0(uint, float*, RS*);
#define ASSIGNLIT(dst, lit, n) { Str t; t.b = 0; t.e = 0; t.c = 0; t.init(lit, lit + n, &b12); char* tb = t.b; Str* d = (dst); if (&t != d) d->assign(tb, t.e, &b12); if (tb) FUN_0090cf63(tb); }
#define KILL(rs) { char* kb = (rs).s.b; (rs).vt = (void*)0xa80810; if (kb) FUN_0090cf63(kb); }
#pragma code_seg(".text$004D4140")
void FUN_004d4140(int x, int y, Text* q, Text* ex, Text* ex2, char dbg)
{
    SP sp;
    char b12, b13, b27;
    Str* px;
    ASSIGNLIT(&q->s, "Query", 5)
    ASSIGNLIT((px = &ex->s), "Query extra: none", 17)
    ASSIGNLIT(&ex2->s, "Query extra2: none", 18)
    View* view = DAT_00b43dc4;
    Occ* p48 = 0;
    if (0 == view)
    {
        return;
    }
    RS s30, s58, s78, s9c;
    float v4c[3], v8c[3], f58[4], x28;
    int i14, i18, i1c, i20, i28, i2c, i44;
    I* p44;
    I* p20I;
    Net* p1c;
    Occ* occ;
    Occ* p18;
    Bldg* b;
    Bldg2* c;
    Filter* flt;
    Filter* mem;
    uint type, z, zone2c;
    int pa[2], pb[2];
    s30.ctorC("empty");
    b12 = 0;
    p18 = 0;
    b27 = 0;
    b13 = 0;
    mem = (Filter*)FUN_005e55e0(12);
    if (mem)
    {
        mem->ctor();
        ((uint*)mem)[0] = 0xa90b18;
        ((uint*)mem)[1] = 0xa90b00;
        flt = mem;
    }
    else
    {
        flt = 0;
    }
    if (flt)
    {
        flt->AddRef();
    }
    if (FUN_004c4c90(x, y, &p18, flt))
    {
        occ = p18;
        b = DAT_00b43d08->get(occ);
        if (b)
        {
            b->AddRef();
            c = b->owner();
            if (c)
            {
                c->AddRef();
                occ->Release();
                occ = c->occ();
                occ->AddRef();
                c->Release();
            }
            b->Release();
        }
    }
    else
    {
        if (view->pick(x, y, v4c, 0))
        {
            DAT_00b43cec->conv(v4c[0], v4c[2], &i20, &i44);
            b = DAT_00b43d08->at(i20, i44, 0);
            if (b)
            {
                b->AddRef();
                c = b->owner();
                if (c)
                {
                    c->AddRef();
                    occ = c->occ();
                    occ->AddRef();
                    c->Release();
                    b->Release();
                    goto gotocc;
                }
                occ = p18;
                b->Release();
                goto gotocc;
            }
        }
        occ = p18;
    }
    gotocc:
    if (occ == 0)
    {
        goto nooccupant;
    }
    type = occ->type();
    FUN_004c4f40(occ);
    p44 = 0;
    if (occ->QI(0xa821ef94, &p44))
    {
        FUN_004cc6e0(occ);
        b13 = 0;
    }
    else
    {
        p20I = 0;
        if (occ->QI(0xa8c86142, &p20I))
        {
            FUN_004cc6e0(occ);
            b13 = 1;
        }
        if (p20I)
        {
            p20I->Release();
        }
        if (b13)
        {
            goto dotype;
        }
    }
    if (FUN_005fd480(occ->props(), 0x2a499f85, (uint*)&i2c))
    {
        FUN_004d3c30(occ);
        b13 = 1;
        goto dotype;
    }
    occ->pos(v8c);
    DAT_00b43cec->conv(v8c[0], v8c[2], &i28, &i20);
    z = DAT_00b43d14->zone(i28, i20);
    if (z >= 0xb && (z <= 0xc || z == 0xe))
    {
        FUN_004cccb0(z, i28, i20);
        b13 = 1;
        b27 = 1;
    }
    else
    {
        Snd* snd = DAT_00b43cb8;
        if (snd)
        {
            snd->AddRef();
            snd->f2c(1, 0xaa62c9d5, 0, 0, 0);
            snd->Release();
        }
    }
    dotype:
    if (type == 0x278128a0)
    {
        QD qd;
        b12 = 1;
        qd.ctor();
        if (!b27)
        {
            p48 = occ;
            occ->pos(v4c);
            occ->AddRef();
        }
        if (qd.p)
        {
            FUN_0090cf63(qd.p);
        }
    }
    else
    {
        Piece* pc;
        if (type == 0xc772bf98)
        {
            if (occ->QI(0x4a10afc2, &p1c))
            {
                f58[0] = 0.0f;
                f58[1] = 0.0f;
                f58[3] = 0.0f;
                f58[2] = 0.0f;
                x28 = 0.0f;
                p1c->f180((uint*)&i18, v8c, f58, &x28);
                p1c->getpos(v4c);
                Net* c_24 = p1c;
                char fl = c_24->flip();
                int r = (uchar)c_24->rot();
                DAT_00b43cec->conv(v4c[0], v4c[2], &i2c, &i14);
                q->Fmt("Query cell (%d, %d): Id %08lx, flip: %s, rotation: %d, model Y Height %f, floor heights %f %f %f %f\n",
                   i2c, i14, i18, fl ? "yes" : "no", r, (double)x28, (double)f58[0], (double)f58[1], (double)f58[2], (double)f58[3]);
                c_24->Release();
            }
            else
            {
                if (occ->QI(0xa821ef94, &pc))
                {
                    int id = pc->id();
                    int r = (uchar)pc->rot();
                    i2c = pc->flip() != 0;
                    occ->pos(v4c);
                    int* a_200 = &i14;
                    DAT_00b43cec->conv(v4c[0], v4c[2], &i18, a_200);
                    q->Fmt("Query cell (%d, %d): Piece Id: %08lx, Rotation:%d, Flipped:%d \n", i18, i14, id, r, i2c);
                    s78.ctor0();
                    Sim* sim = DAT_00b43da8;
                    x28 = sim->f5c(1, i18, i14);
                    if (x28 == 0.0f)
                    {
                        x28 = sim->f5c(2, i18, i14);
                    }
                    i2c = sim->f20()->f1c(i18, i14) * 10;
                    FUN_0090f574(&s78, ", traffic cap(%.0f) vol(%d) cong(%f)", (double)x28, i2c, (double)((float)i2c / x28));
                    q->s.appendS(&s78.s);
                    if (dbg)
                    {
                        FUN_004d12a0(i18, i14);
                    }
                    pc->Release();
                    s78.dtor();
                }
            }
            b12 = 1;
        }
    }
    occ->Release();
    if (b27)
    {
        if (p44)
        {
            p44->Release();
        }
        if (flt)
        {
            flt->Release();
        }
        KILL(s30)
        return;
    }
    if (p44)
    {
        p44->Release();
    }
    if (b12)
    {
        goto describe;
    }
    nooccupant:
    if (view->pick(x, y, v4c, 0))
    {
        describe:
        DAT_00b43cec->conv(v4c[0], v4c[2], &i1c, &i14);
        if (!b13)
        {
            z = DAT_00b43d14->zone(i1c, i14);
            if (z >= 0xb && (z <= 0xc || z == 0xe))
            {
                FUN_004cccb0(z, i1c, i14);
            }
        }
        if (dbg)
        {
            FUN_004d12a0(i1c, i14);
        }
        pa[1] = i14;
        pb[1] = i14;
        pa[0] = i1c;
        pb[0] = i1c;
        s9c.ctorC("no lot template");
        b = DAT_00b43d08->at(i1c, i14, 0);
        if (b)
        {
            int r58[4];
            b->bounds(r58);
            pa[1] = r58[1];
            pa[0] = r58[0];
            pb[0] = r58[2];
            pb[1] = r58[3];
            b->f54(&i1c, &i14);
            Tmpl* t = b->tmpl();
            if (t)
            {
                s78.ctor0();
                t->name(&s78);
                {
                    char* nm = s78.s.b;
                    FUN_0090f574(&s9c, "%s_%08x", nm, t->id());
                }
                KILL(s78)
            }
        }
        zone2c = DAT_00b43d14->zone(i1c, i14);
        occ = p48;
        if (occ == 0)
        {
            Lst lst;
            lst.head = 0;
            if (DAT_00b207e4 == 0)
            {
                M* m = FUN_008793ec();
                if (!(!m))
                {
                    m->f14(0x3ae4bea3, 0x3ae4beab, &sp);
                }
                DAT_00b207e4 = sp.p;
                sp.p = 0;
                sp.dtor();
            }
            Node* n = (Node*)DAT_00b207e4->alloc(12);
            n->next = n;
            n->prev = n;
            lst.head = n;
            DAT_00b43d0c->fa4(&lst, pa, pb, 0x278128a0, 1);
            Node* h = lst.head;
            {
                Node* f = h->next;
                if (f != h)
                {
                    occ = f->val;
                    occ->AddRef();
                    p48 = occ;
                }
            }
            DAT_00b43d0c->fc0(&lst);
            lst.dtor();
        }
        if (occ)
        {
            s58.ctor0();
            FUN_004cf2b0(i1c, i14, &s58);
            char* a2 = s78.s.b;
            FUN_004ccf60(occ, &s30);
            s78.ctor0();
            FUN_004cd820(i1c, i14, &s78);
            char* a1 = s58.s.b;
            ex->Fmt("%s %s\n", a1, a2);
            if (a1)
            {
                FUN_0090cf63(a1);
            }
            if (a2)
            {
                FUN_0090cf63(a2);
            }
            s58.ctor0();
        }
        else
        {
            s78.ctor0();
            {
                char* a = s78.s.b;
                {
                    char* e = s78.s.e;
                    if (a != e)
                    {
                        s30.s.appendC(": ");
                        s30.s.append(a, e, &b12);
                    }
                    else
                    {
                        if (b == 0)
                        {
                            s30.s.appendC(": no lot");
                        }
                    }
                }
                FUN_004cd820(i1c, i14, ex);
                if (a)
                {
                    FUN_0090cf63(a);
                }
            }
            s58.ctor0();
        }
        {
            FUN_0090f574(&s58, " EQ: %f HQ: %f", (double)DAT_00b43da4->f8c(i1c, i14), (double)DAT_00b43da4->f90(i1c, i14));
        }
        px->append(s58.s.b, s58.s.e, &b12);
        KILL(s58)
    s78.ctor0();
        FUN_004ce8a0(zone2c, v4c, &s78);
        {
            char* a = s78.s.b;
            q->Fmt("Query cell (%d, %d): %s\n", i1c, i14, a);
            if (a)
            {
                FUN_0090cf63(a);
            }
        }
        if (q->len() > 10)
        {
            ex2->Fmt("[Building %s] [Lot: %s] %s\n", s30.s.b, s9c.s.b, q->s.b);
        }
        else
        {
            ex2->Fmt("[Building %s] [Lot: %s]\n", s30.s.b, s9c.s.b);
        }
        KILL(s9c)
cleanup:
    if (flt) flt->Release();
        KILL(s30)
    if (p48) p48->Release();
    }
    else
    {
        goto cleanup;
    }
}
#pragma code_seg()








// submitted: noratheexplora
// fixes-bug: in the terrain-pick path the best draft released the building and jumped out before its 'if (owner)' block (dead code after goto), so it never swapped to the owner's occupant (missing slot-3 occ() call, AddRef, and the owner and building Release calls). Restructured to the original order (0x4D43B2-0x4D43EC): owner path, or else occ = picked, b->Release()
// improves: 004D4140
