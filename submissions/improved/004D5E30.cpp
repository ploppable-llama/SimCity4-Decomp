//@@block 004D5E30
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
#define PV1(a) virtual void a();
#define PV2(a) virtual void a##0(); virtual void a##1();
#define PV4(a) PV2(a##_0) PV2(a##_1)
#define PV8(a) PV4(a##_0) PV4(a##_1)
#define PV16(a) PV8(a##_0) PV8(a##_1)
#define PV32(a) PV16(a##_0) PV16(a##_1)
#define PV64(a) PV32(a##_0) PV32(a##_1)

struct FV482 { float v; };
struct Vec482 { char* b; char* e; char* c; void assign(char* first, char* last, char* tag); };
struct Str482 { void* vt; Vec482 v; int x; void Assign(void* src); };
struct TStr482 { int d[4]; void* Load(unsigned a, unsigned b, int c); short Dtor(); };
struct Big482 { int d[10]; float f; int e[7]; void Ctor(); short Dtor(); };
struct Coord482 { int x; int y; int z; };
struct Stat482 { unsigned a; int b; int c; unsigned d; };
struct Flt482 { float v; bool Fn(void* p); };

struct QI482 { virtual bool QI(unsigned id, void** out); virtual void AddRef(); virtual void Release(); };
struct Prop482 : QI482 { virtual int fc(); virtual unsigned f10(); PV64(a) PV32(b) PV2(c) virtual int* f19c(); };
struct Holder482 { PV8(a) PV1(b) virtual QI482* f24(unsigned id); };
struct Obj482 : QI482 { PV2(a) PV1(b) virtual Holder482* f18(); PV1(c) virtual void f20(Coord482* c); };
struct Occ482 : QI482 { PV8(a) PV4(b) virtual void f3c(Coord482* c); PV16(c) PV8(d) PV4(e) PV2(f) virtual int fb8(int a); };
struct StrGet482 : QI482 { PV16(a) virtual void f4c(Str482* s); };
struct Gd08 { PV8(a) PV4(b) PV2(c) virtual Occ482* f38(Obj482* o); };
struct Z482 { PV8(a) PV4(b) virtual bool f30(Occ482* o, unsigned* a, unsigned* b); };
struct Gcec { PV64(a) PV8(b) PV4(c) virtual Z482* f130(); virtual Z482* f134(); PV16(d) PV1(e) virtual void f17c(int x, int z, unsigned* a, unsigned* b); };
struct Gd14 { PV8(a) PV4(b) virtual void* f30(unsigned a, unsigned b); };
struct Gd68 { PV16(a) PV8(b) PV4(c) PV2(d) virtual int f78(int a, int b); PV8(e) virtual int* f9c(int a); };
struct Gda8 { PV32(a) PV2(b) PV1(c) virtual bool f8c(unsigned a, unsigned b, Stat482* s); };
struct Gda0 { PV32(a) PV8(b) PV4(c) PV1(d) virtual FV482* fb4(FV482* o, Obj482* p); };
struct Gd94 { PV16(a) PV8(b) virtual void f60(Obj482* o, int a, int b, float* c, bool* d, int e); };
struct Gd9c { PV32(a) PV16(b) PV4(c) PV2(d) virtual void fd8(Obj482* o, float* a); virtual void fdc(Obj482* o, float* a); };
struct Gd98 { PV16(a) PV8(b) PV1(c) virtual FV482* f64(FV482* o, Obj482* p); PV2(d) virtual unsigned f70(Obj482* p); PV4(e) PV2(f) PV1(g) virtual FV482* f90(FV482* o); };
struct Gd78 { PV8(a) PV2(b) virtual FV482* f28(FV482* o, Obj482* p); };
struct Gda4 { PV16(a) PV8(b) PV2(c) virtual bool f68(Obj482* p, Big482* b); virtual bool f6c(Obj482* p, Big482* b); };

extern Gd08* DAT_00b43d08;
extern Gcec* DAT_00b43cec;
extern Gd14* DAT_00b43d14;
extern Gd68* DAT_00b43d68;
extern Gda8* DAT_00b43da8;
extern Gda0* DAT_00b43da0;
extern Gd94* DAT_00b43d94;
extern Gd9c* DAT_00b43d9c;
extern Gd98* DAT_00b43d98;
extern Gd78* DAT_00b43d78;
extern Gda4* DAT_00b43da4;
extern void* PTR_FUN_00a80810;
extern int DAT_00b21854;

extern "C" char* FUN_0090cf54(unsigned n);
extern "C" void FUN_0090cf63(void* p);
extern "C" void FUN_005fd570(Holder482* h, int a, Str482* s);
extern "C" void FUN_004ccf60(Obj482* o, int a);
extern "C" void FUN_004cf2b0(unsigned a, unsigned b, int c);
extern "C" void FUN_004cd820(unsigned a, unsigned b, int c);
extern "C" void FUN_004ce8a0(void* a, Coord482* b, int c);
extern "C" void FUN_004d5c90(Obj482* o, int a);
extern "C" int FUN_004d3260(Occ482* o);
extern "C" float FUN_004c3b10(unsigned a, unsigned b);

struct Cls482 {
    int d[11];
    Obj482* m2c;
    bool IsX();
    void F(Str482* arg1, int arg2, int* arg3, int* arg4, float* arg5);
};

#define FIND482(val, lbl) for (i = 0; i < n; i++) if (a[i] == (val)) goto lbl;
#define DFIND482(val, lbl) i = 0; do { if (a[i] == (val)) goto lbl; i++; } while (i < n);
#define SET482(t, id) { arg1->Assign(t.Load(0xea5524eb, id, 1)); t.Dtor(); goto done; }

#pragma code_seg(".text$004D5E30")
void Cls482::F(Str482* arg1, int arg2, int* arg3, int* arg4, float* arg5)
{
    Holder482* holder = m2c->f18();
    Occ482* occ = DAT_00b43d08->f38(m2c);
    Str482 s;
    Coord482 c;
    Prop482* v;
    StrGet482* sg;
    char tag;
    float f;
    unsigned ua, ub;
    FV482 fv;
    Stat482 st;
    TStr482 t1, t2, t3, t4, t5;
    Big482 big;
    Z482* z;
    bool r;
    Cls482* self = this;
    char* mem;
    s.v.b = 0;
    s.v.e = 0;
    s.v.c = 0;
    mem = FUN_0090cf54(8);
    s.v.c = mem + 8;
    s.v.b = mem;
    s.v.e = mem;
    *mem = 0;
    s.vt = &PTR_FUN_00a80810;
    s.x = 0;
    if (IsX())
    {
        *arg3 = 0;
        FUN_005fd570(holder, 0x20, arg1);
        FUN_004ccf60(m2c, arg2);
        if (occ)
        {
            occ->f3c(&c);
            unsigned* a_45 = &ub;
            DAT_00b43cec->f17c(c.x, c.z, &ua, a_45);
            FUN_004cf2b0(ua, ub, arg2);
            FUN_004cd820(ua, ub, arg2);
            {
                Gd14* c_30 = DAT_00b43d14;
                void* rr = c_30->f30(ua, ub);
                FUN_004ce8a0(rr, &c, arg2);
            }
        }
    }
    else
    {
        Obj482* c_44 = m2c;
        if (c_44 && c_44->QI(0x87dda3a9, (void**)&sg))
        {
            sg->f4c(&s);
            sg->Release();
        }
        if (&s.v != &arg1->v)
        {
            arg1->v.assign(s.v.b, s.v.e, &tag);
        }
        QI482* q = holder->f24(0xaa1dd396);
        if (q && q->QI(0x60fd4d2b, (void**)&v))
        {
            if (v->fc() == 0x8006)
            {
                unsigned n = v->f10();
                int* a = v->f19c();
                Gd68* mgr = DAT_00b43d68;
                int i;
                FIND482(0x1000, L1000)
                FIND482(0x1001, L1001)
                FIND482(0x1002, L1002)
                FIND482(0x1003, L1003)
                FIND482(0x1004, L1004)
                FIND482(0x1501, L1501)
                FIND482(0x1500, L1500)
                FIND482(0x1502, L1502)
                FIND482(0x1503, L1503)
                FIND482(0x1504, L1503)
                FIND482(0x1505, L1505)
                FIND482(0x1506, L1505)
                FIND482(0x1507, L1507)
                FIND482(0x150a, L150a)
                FIND482(0x150b, L150b)
                FIND482(0x1006, L1006)
                arg1->Assign(&s);
                *arg3 = 0x14416200;
                goto done;
                L1000:
                arg1->Assign(&s);
                *arg3 = 0x14416208;
                if (occ)
                {
                    int* p = mgr->f9c(occ->fb8(0));
                    switch (mgr->f78(*p, FUN_004d3260(occ)))
                    {
                        case 0x1010:
                        SET482(t2, 0xca95f27e)
                    case 0x1020: SET482(t3, 0x6a95f2b0)
                    case 0x1030: SET482(t1, 0xca95f2b8)
                    }
                }
                goto done;
                L1001:
                arg1->Assign(&s);
                *arg3 = 0x14416202;
                if (occ)
                {
                    int* p = mgr->f9c(occ->fb8(0));
                    switch (mgr->f78(*p, FUN_004d3260(occ)))
                    {
                        case 0x3110:
                        SET482(t3, 0x8a95f2bf)
                    case 0x3120: SET482(t2, 0xaa95f2dc)
                    case 0x3130: SET482(t1, 0x8a95f2e4)
                    case 0x3320: SET482(t5, 0x0a95f39a)
                    case 0x3330: SET482(t4, 0x6a95f3b3)
                    }
                }
                goto done;
                L1002:
                arg1->Assign(&s);
                *arg3 = 0x14416206;
                if (occ)
                {
                    switch (mgr->f78(*(mgr->f9c(occ->fb8(0))), FUN_004d3260(occ)))
                    {
                        case 0x4100:
                        SET482(t4, 0x4a95f2eb)
                    case 0x4200: SET482(t5, 0x2a95f324)
                    case 0x4300: SET482(t2, 0x6a95f313)
                    case 0x4400: SET482(t3, 0xca95f31c)
                    }
                }
                goto done;
                L1003:
                DFIND482(0x1508, L1508)
                DFIND482(0x1509, L1509)
                st.c = 0;
                self->m2c->f20(&c);
                DAT_00b43cec->f17c(c.x, c.z, &ua, &ub);
                {
                    float* p = arg5;
                    void*  c_88 = *(void* *)&p;
                    *p = 0;
                    if (DAT_00b43da8->f8c(ua, ub, &st) && st.a != 0)
                    {
                        if (st.d == 0 || (*p = (float)st.a / (float)st.d) > 1.0f)
                        {
                            *p = 1.0f;
                        }
                    }
                }
                DFIND482(0x1307, L131c)
                DFIND482(0x1300, L131b)
                DFIND482(0x1301, L131a)
                DFIND482(0x1302, L131c)
                DFIND482(0x1303, L131c2)
                DFIND482(0x1304, L1315)
                DFIND482(0x130b, L130f)
                goto L67ca;
                L1508:
                *arg4 = 0x14416214;
                if (!occ)
                {
                    goto L67ca;
                }
                z = DAT_00b43cec->f134();
                L671a:
                if (z->f30(occ, &ua, &ub))
                {
                    *arg5 = FUN_004c3b10(ua, ub);
                }
                goto L67ca;
                L1509:
                *arg4 = 0x14416215;
                if (!occ)
                {
                    goto L67ca;
                }
                z = DAT_00b43cec->f130();
                goto L671a;
                L131c:
                *arg4 = 0x1441621c;
                goto L67ca;
                L131b:
                *arg4 = 0x1441621b;
                goto L67ca;
                L131a:
                *arg4 = 0x1441621a;
                goto L67ca;
                L131c2:
                *arg4 = 0x1441621c;
                goto L67ca;
                L1315:
                *arg4 = 0x14416215;
                goto L67ca;
                L130f:
                *arg4 = 0x1441620f;
                L67ca:
                arg1->Assign(&s);
                *arg3 = 0x14416209;
                goto done;
                L1004:
                arg1->Assign(&s);
                *arg3 = 0x1441620a;
                DFIND482(0x1400, L1400)
                DFIND482(0x1401, L1401)
                DFIND482(0x1402, L1402)
                goto done;
                L1400:
                *(FV482*)arg5 = *DAT_00b43da0->fb4(&fv, self->m2c);
                *arg4 = 0x14416218;
                goto done;
                L1401:
                {
                    f = 0;
                    bool flag = false;
                    *arg4 = 0x14416219;
                    bool* a_11 = &flag;
                    DAT_00b43d94->f60(self->m2c, 0, 0, &f, a_11, 0);
                    *arg5 = f;
                    if (flag)
                    {
                        SET482(t5, 0x4a5fb66a)
                    }
                }
                goto done;
                L1402:
                {
                    float fa, fb;
                    fb = 0;
                    fa = 0;
                    *arg4 = 0x14416217;
                    DAT_00b43d9c->fd8(self->m2c, &fa);
                    DAT_00b43d9c->fdc(self->m2c, &fb);
                    *arg5 = 0;
                    void* a_224 = &DAT_00b21854;
                    if (((Flt482*)&fb)->Fn(a_224))
                    {
                        if ((*arg5 = fb / fa) > 1.0f)
                        {
                            *arg5 = 1.0f;
                        }
                    }
                }
                goto done;
                L1501:
                {
                    unsigned cnt;
                    arg1->Assign(&s);
                    *arg3 = 0x14416207;
                    *arg4 = 0x14416212;
                    FV482 fv_ip2 = *DAT_00b43d98->f90(&fv);
                    cnt = DAT_00b43d98->f70(self->m2c);
                    *arg5 = FUN_004c3b10((unsigned)((float)cnt * fv_ip2.v), cnt);
                }
                goto done;
                L1500:
                arg1->Assign(&s);
                *arg3 = 0x14416207;
                *arg4 = 0x14416212;
                *(FV482*)arg5 = *DAT_00b43d98->f64(&fv, self->m2c);
                goto done;
                L1502:
                arg1->Assign(&s);
                *arg3 = 0x14416203;
                *arg4 = 0x14416211;
                *(FV482*)arg5 = *DAT_00b43d78->f28(&fv, self->m2c);
                goto done;
                L1507:
                arg1->Assign(&s);
                *arg3 = 0x14416201;
                *arg4 = 0x14416216;
                big.Ctor();
                r = DAT_00b43da4->f6c(self->m2c, &big);
                goto L6c00;
                L150a:
                arg1->Assign(&s);
                *arg3 = 0x1441620c;
                goto done;
                L150b:
                arg1->Assign(&s);
                *arg3 = 0x1441620c;
                goto done;
                L1006:
                arg1->Assign(&s);
                *arg3 = 0x14416204;
                goto done;
                L1505:
                arg1->Assign(&s);
                *arg3 = 0x14416201;
                *arg4 = 0x14416210;
                goto L6bdf;
                L1503:
                arg1->Assign(&s);
                *arg4 = 0x14416210;
                *arg3 = 0x14416201;
                L6bdf:
                big.Ctor();
                r = DAT_00b43da4->f68(self->m2c, &big);
                L6c00:
                if (r)
                {
                    *arg5 = big.f;
                }
                big.Dtor();
            }
            done:
            v->Release();
        }
        FUN_004d5c90(self->m2c, arg2);
    }
    s.vt = &PTR_FUN_00a80810;
    if (s.v.b)
    {
        FUN_0090cf63(s.v.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: for the 0x1509 property the draft stored f130()'s result in an unused z_s1 and then called f30 through the uninitialised z (should assign z = f130() before jumping to the shared f30 call)
// improves: 004D5E30
