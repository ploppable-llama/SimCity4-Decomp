//@@block 00450350
struct G519Unk {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
};
struct G519Obj : G519Unk {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void Init();
    virtual void s9(); virtual void s10();
    virtual void Enable(int on);
};
struct G519Str;
struct G519Logger : G519Unk {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8();
    virtual void SetPath(G519Str* s);
};
struct G519Holder : G519Unk {
    virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void Set(G519Unk* u);
};
struct G519Res : G519Unk {
    virtual void Init();
    virtual void s4();
    virtual void Open();
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void SetPath(G519Str* s);
    virtual void SetA(int on);
    virtual void s13();
    virtual void SetB(int on);
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void SetHandler(void* h);
};
struct G519Handler {
    virtual void s0();
    virtual int Release();
    virtual int AddRef();
};
struct G519Framework {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
    virtual void AddSystemService(G519Unk* s);
    virtual void s4();
    virtual bool GetSystemService(unsigned a, unsigned b, void* out);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10();
    virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24(); virtual void s25();
    virtual void s26(); virtual void s27(); virtual void s28(); virtual void s29(); virtual void s30();
    virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void SetStream(int which, G519Unk* s);
};
struct G519COM {
    virtual bool QueryInterface(unsigned iid, void** out);
    virtual int AddRef();
    virtual int Release();
    virtual bool GetClassObject(unsigned clsid, unsigned iid, void* out);
};
struct G519Prefs {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14();
    virtual void s15(); virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19();
    virtual void s20(); virtual void s21(); virtual void s22(); virtual void s23(); virtual void s24();
    virtual void s25(); virtual void s26(); virtual void s27(); virtual void s28();
    virtual void GetLogPath(G519Str* s);
    virtual void s30(); virtual void s31(); virtual void s32(); virtual void s33(); virtual void s34();
    virtual void s35(); virtual void s36(); virtual void s37(); virtual void s38(); virtual void s39();
    virtual void s40(); virtual void s41(); virtual void s42(); virtual void s43(); virtual void s44();
    virtual void s45(); virtual void s46(); virtual void s47(); virtual void s48(); virtual void s49();
    virtual void s50(); virtual void s51(); virtual void s52(); virtual void s53(); virtual void s54();
    virtual void s55(); virtual void s56(); virtual void s57(); virtual void s58(); virtual void s59();
    virtual void s60(); virtual void s61(); virtual void s62();
    virtual void GetResPath(G519Str* s);
};
void* __cdecl RZSTLAlloc(unsigned n);
void __cdecl RZSTLFree(void* p);
extern char G519StrVt[];
struct G519Str {
    void* vt; char* b; char* e; char* c; int ref;
    __forceinline G519Str() {
        b = 0; e = 0; c = 0;
        char* p = (char*)RZSTLAlloc(8);
        c = p + 8; b = p; e = p; *p = 0;
        vt = G519StrVt; ref = 0;
    }
    __forceinline ~G519Str() { vt = G519StrVt; if (b) RZSTLFree(b); }
};
struct G519K { G519Obj* c930630(); G519Obj* c9304a6(); G519Obj* c8907aa(); G519Obj* c472e90(); G519Obj* c93035d(); G519Obj* c472eb0(); G519Obj* c92eb23(); G519Unk* c934c88(); G519Unk* c92bc4a(); G519Obj* c92af7c(); G519Obj* c4748f0(); G519Obj* c8b07c0(); G519Obj* c928afe(); G519Obj* c81f4a0(); G519Obj* c895268(); G519Obj* c9988bf(); G519Obj* c923272(); G519Obj* c996271(); G519Obj* c994a68(); G519Obj* c9744b2(); G519Obj* c922088(); G519Obj* c80a5b0(); G519Unk* c5f4860(); G519Obj* c8f9bed(); G519Obj* c5c22f0(); G519Obj* c4e1c20(); G519Handler* c78d050(); };
struct G519AutoRef { G519Holder* p; void Clear(); };
struct G519Home { void FindAndPossiblyFixIniFiles(); char pad[0xc]; G519Prefs prefs; char pad2[0x3b0 - 0x10]; char* p3b0; };
G519Framework* __cdecl RZGetFramework();
G519COM* __stdcall GZCOM();
void* __cdecl G519New(unsigned n);
extern char G519Flag;
#define G519N(sz) ((G519K*)G519New(sz))
#define G519ADD(p) if ((p)->QueryInterface(0x287fb697, &tmp)) { fw->AddSystemService((G519Unk*)tmp); ((G519Unk*)tmp)->Release(); tmp = 0; }
#define G519SVC(p, A, B, sz, C) { p = 0; if (!com->GetClassObject(A, B, &p)) { G519K* m = G519N(sz); p = m ? m->C() : 0; p->AddRef(); } G519ADD(p) p->Release(); }
#define G519SVCI(p, A, B, sz, C) { p = 0; if (!com->GetClassObject(A, B, &p)) { G519K* m = G519N(sz); G519Obj* o = m ? m->C() : 0; p = o ? (G519Obj*)((char*)o + 0x1c) : 0; p->AddRef(); } G519ADD(p) p->Release(); }
#define G519NEW(p, sz, C) { G519K* m = G519N(sz); p = m ? m->C() : 0; p->AddRef(); G519ADD(p) p->Release(); }
#pragma code_seg(".text$00450350")
void __fastcall G519AddSystemServices(G519Home* self)
{
    void* tmp = 0;
    G519Framework* fw = RZGetFramework();
    G519COM* com = GZCOM();
    G519Obj *pool, *sched, *fsys, *msg, *msg2, *gz1, *reg, *gz2, *gz3, *gz4, *gzlog, *gz5, *gz6, *gz7, *gz8, *gz9, *gz12, *gz13, *gz14, *tb, *gz15, *gz16;
    G519Logger* lg;
    G519Unk *log, *errStream, *outStream;
    G519Res* res;
    G519SVC(pool, 0xa9a1db23, 0x3ae4beaa, 0xb8, c930630)
    G519SVC(sched, 0x76c7821, 0x276c784b, 0x24, c9304a6)
    G519SVCI(fsys, 0x2073215d, 0xe0203660, 0x130, c8907aa)
    self->FindAndPossiblyFixIniFiles();
    msg = 0;
    if (G519Flag)
    {
        G519K* m = G519N(0xb0);
        G519Obj* o = m ? m->c472e90() : 0;
        msg = o ? (G519Obj*)((char*)o + 0x1c) : 0;
        msg->AddRef();
    }
    else if (!com->GetClassObject(0x4063236, 0xc1085722, &msg))
    {
        G519K* m = G519N(0xb0);
        G519Obj* o = m ? m->c93035d() : 0;
        msg = o ? (G519Obj*)((char*)o + 0x1c) : 0;
        msg->AddRef();
    }
    G519ADD(msg)
    msg->Enable(0);
    msg->Release();
    msg2 = 0;
    if (G519Flag)
    {
        G519K* m = G519N(0xb0);
        msg2 = m ? m->c472eb0() : 0;
        msg2->AddRef();
    }
    else if (!com->GetClassObject(0x252294e9, 0x652294c7, &msg2))
    {
        G519K* m = G519N(0xb0);
        msg2 = m ? m->c92eb23() : 0;
        msg2->AddRef();
    }
    G519ADD(msg2)
    msg2->Enable(0);
    msg2->Release();
    {
        G519K* m = G519N(0x5c);
        log = m ? m->c934c88() : 0;
    }
    if (log)
        log->AddRef();
    fw->AddSystemService(log);
    errStream = 0;
    outStream = 0;
    {
        G519K* m = G519N(0x10);
        G519Unk* o = m ? m->c92bc4a() : 0;
        if (o)
        {
            o->AddRef();
            errStream = o;
            o->AddRef();
            outStream = o;
        }
    }
    fw->SetStream(0, errStream);
    fw->SetStream(1, outStream);
    G519SVC(gz1, 0x8b985476, 0xcb90253a, 0x4c, c92af7c)
    reg = 0;
    if (!com->GetClassObject(0x8898ed08, 0xe898ed03, &reg))
    {
        G519K* m = G519N(0x44);
        G519Obj* r = m ? m->c4748f0() : 0;
        if (r != reg)
        {
            G519Obj* old = reg;
            if (r)
                r->AddRef();
            reg = r;
            if (old)
                old->Release();
        }
    }
    G519ADD(reg)
    G519SVC(gz2, 0xcbd101a9, 0x4bd10129, 0x4c, c8b07c0)
    G519SVC(gz3, 0xa3024279, 0x54b7d5, 0x60, c928afe)
    gz4 = 0;
    if (!com->GetClassObject(0x94af390c, 0x94af390c, &gz4))
    {
        G519K* m = G519N(0x1c8);
        gz4 = m ? m->c81f4a0() : 0;
        gz4->AddRef();
    }
    G519ADD(gz4)
    gz4->Init();
    gz4->Release();
    gzlog = 0;
    com->GetClassObject(0xa499932c, 0x73283c, &gzlog);
    if (gzlog->QueryInterface(0xc47b747c, (void**)&lg))
    {
        G519Str path;
        self->prefs.GetLogPath(&path);
        lg->SetPath(&path);
        lg->Release();
    }
    G519ADD(gzlog)
    gzlog->Release();
    gz5 = 0;
    com->GetClassObject(0x445fabbb, 0x66b217a1, &gz5);
    G519ADD(gz5)
    gz5->Release();
    G519SVC(gz6, 0x20673960, 0x673960, 0x70, c895268)
    gz7 = 0;
    com->GetClassObject(0x84174448, 0x5a4, &gz7);
    G519ADD(gz7)
    gz7->Release();
    G519SVCI(gz8, 0xc2c2eb0f, 0x22c2eb1f, 0x98, c9988bf)
    G519SVC(gz9, 0xc7ec0014, 0x7ec0010, 0x3c, c923272)
    if (self->p3b0[0x4ef])
        { G519Obj* gz10; G519SVC(gz10, 0x2ac4516b, 0x2ac44ae7, 0x9c, c996271) }
    if (self->p3b0[0x4ef])
        { G519Obj* gz11; G519SVC(gz11, 0x2ac4516d, 0x2ac44ae9, 0x68, c994a68) }
    G519SVC(gz12, 0x656b8f27, 0x656b8efc, 0x9c, c9744b2)
    G519NEW(gz13, 0x2c, c922088)
    G519SVC(gz14, 0x9ac0e23c, 0xfac0e219, 0x84, c80a5b0)
    tb = 0;
    {
        G519COM* c = GZCOM();
        if (tb)
        {
            G519Obj* t = tb;
            tb = 0;
            t->Release();
        }
        c->GetClassObject(0x9ac0e23d, 0xfac0e21a, &tb);
    }
    if (tb)
        G519ADD(tb)
    G519AutoRef holder;
    holder.p = 0;
    {
        G519Framework* f = RZGetFramework();
        if (f)
            f->GetSystemService(0x5a356e15, 0xfa3562fa, &holder.p);
    }
    if (holder.p)
    {
        G519K* m = G519N(8);
        G519Unk* o = m ? m->c5f4860() : 0;
        if (o)
            o->AddRef();
        holder.p->Set(o);
        if (o)
            o->Release();
    }
    res = 0;
    {
        G519COM* c = GZCOM();
        if (!c->GetClassObject(0x849b190a, 0x449b1912, &res))
        {
            G519K* m = G519N(0x60);
            G519Obj* o = m ? m->c8f9bed() : 0;
            res = o ? (G519Res*)((char*)o + 4) : 0;
            res->AddRef();
        }
    }
    if (res)
    {
        res->Init();
        G519Unk* svc = 0;
        if (res->QueryInterface(0x287fb697, (void**)&svc))
            fw->AddSystemService(svc);
        {
            G519Str path;
            self->prefs.GetResPath(&path);
            res->SetPath(&path);
            res->SetB(1);
            res->SetA(1);
            res->Open();
            G519K* m = G519N(0x10);
            G519Handler* h = m ? m->c78d050() : 0;
            if (h)
                h->AddRef();
            res->SetHandler(h ? (char*)h + 8 : 0);
            if (h)
                h->Release();
            res->Release();
        }
        if (svc)
            svc->Release();
    }
    G519NEW(gz15, 0x24, c5c22f0)
    G519NEW(gz16, 0x150, c4e1c20)
    holder.Clear();
    if (tb)
        tb->Release();
    if (reg)
        reg->Release();
    if (outStream)
        outStream->Release();
    if (errStream)
        errStream->Release();
    if (log)
        log->Release();
}
#pragma code_seg()
// submitted: noratheexplora
