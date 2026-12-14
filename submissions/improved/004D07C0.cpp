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
//@@block 004D07C0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern char DAT_00a80810;
extern "C" void* FUN_0090cf54(unsigned);
extern "C" void FUN_0090cf63(void*);
extern "C" char FUN_009afebc(void*, unsigned);
extern "C" void FUN_0090f574(void*, const char*, ...);
struct Str4 {
  char* b;
  char* e;
  char* c;
  void Assign(char*, char*, char*);
  void Ctor(const Str4*, int, int, char*);
  void PushBack(char);
  void Append(char*, char*, char*);
};
struct RZ4 {
  void* vt;
  Str4 str;
  int m10;
  RZ4() {}
  __forceinline void Init() {
    str.b = 0; str.e = 0; str.c = 0;
    char* p = (char*)FUN_0090cf54(8);
    str.b = p; str.e = p; str.c = p + 8;
    *p = 0;
    vt = &DAT_00a80810;
    m10 = 0;
  }
  __forceinline RZ4(const Str4* q, char* al) {
    str.Ctor(q, 0, -1, al);
    vt = &DAT_00a80810;
    m10 = 0;
  }
  void Dtor();
  const char* CStr();
  void Set(RZ4*);
  __forceinline void Inl() {
    vt = &DAT_00a80810;
    if (str.b) FUN_0090cf63(str.b);
  }
};
struct SL4 : RZ4 {
  int k0, k1, k2;
  SL4* Ctor(unsigned, unsigned, int);
};
__forceinline Str4* StrOf(RZ4* r) { return r ? &r->str : 0; }
struct Occ4 { V1 V1 virtual void Release(); V16 V1 V1 V1 virtual char Is(int); };
struct View4 { virtual char QI(unsigned, Occ4**); V4 V4 V1 V1 virtual void GetCell(int*); };
struct Res4 { char pad[0x20]; unsigned short count; };
struct Mgr4 { V4 V4 V4 virtual Res4* Get(int, int, int, char); };
struct Ent4 { int mode; unsigned id; };
extern Mgr4* DAT_00b43da8;
struct Q4 {
  char pad[0x2c];
  View4* view;
  char pad30[0x18];
  void* win;
  void GetNetworkOccupantTrafficInfo(RZ4* name, RZ4* out);
};
#pragma code_seg(".text$004D07C0")
void Q4::GetNetworkOccupantTrafficInfo(RZ4* name, RZ4* out)
{
    char al;
    Occ4* occ;
    if (view->QI(0xa821ef94, &occ))
    {
        Mgr4* mgr = DAT_00b43da8;
        SL4 s;
        Str4 buf;
        buf.b = (char*)FUN_0090cf54(8);
        buf.e = buf.b;
        buf.c = buf.b + 8;
        *buf.b = 0;
        char toggle = 0;
        if (FUN_009afebc(win, 0xebb0f666))
        {
            toggle = 1;
        }
        Ent4 tab[12];
        tab[0].mode = 0;
        tab[0].id = 0x2b8b39fe;
        tab[1].mode = 1;
        tab[1].id = 0x2b8b3a10;
        tab[2].mode = 2;
        tab[2].id = 0x8b8b3a1a;
        tab[3].mode = 4;
        tab[3].id = 0x8b8b3ab4;
        tab[4].mode = 7;
        tab[4].id = 0x2bc7e0d2;
        tab[5].mode = 8;
        tab[5].id = 0xcc05a60f;
        tab[6].mode = 9;
        tab[6].id = 0;
        tab[7].mode = 6;
        tab[7].id = 0xab8b3a4a;
        tab[8].mode = 9;
        tab[8].id = 0;
        tab[9].mode = 3;
        tab[9].id = 0x4b8b4693;
        tab[10].mode = 5;
        tab[10].id = 0xcb8c5c08;
        tab[11].mode = 9;
        tab[11].id = 0;
        int cell[6];
        view->GetCell(cell);
        Ent4* p;
        if (occ->Is(0))
        {
            SL4 s0;
            Str4* q = StrOf(s0.Ctor(0xea5524eb, 0x6a5589d4, 1));
            if (q != &name->str)
            {
                name->str.Assign(q->b, q->e, &al);
            }
            s0.Inl();
            p = tab;
        }
        else if (occ->Is(1))
        {
            SL4 s0;
            name->Set(s0.Ctor(0xea5524eb, 0x4a5589f3, 1));
            s0.Inl();
            p = &tab[9];
        }
        else if (occ->Is(2))
        {
            SL4 s0;
            name->Set(s0.Ctor(0xea5524eb, 0xaa5589fb, 1));
            s0.Inl();
            p = tab;
        }
        else
        {
            if (occ->Is(3))
            {
                name->Set(s.Ctor(0xea5524eb, 0x8a558a04, 1));
                s.Dtor();
            }
            else if (occ->Is(7))
            {
                name->Set(s.Ctor(0xea5524eb, 0x8a558a10, 1));
                s.Dtor();
                p = &tab[7];
                goto L4A;
            }
            else if (occ->Is(6))
            {
                name->Set(s.Ctor(0xea5524eb, 0x8b8c5cd0, 1));
                s.Dtor();
            }
            else if (occ->Is(8))
            {
                name->Set(s.Ctor(0xea5524eb, 0x8b8c5cbd, 1));
                s.Dtor();
            }
            else if (occ->Is(9))
            {
                name->Set(s.Ctor(0xea5524eb, 0xbe09ca2, 1));
                s.Dtor();
            }
            else if (occ->Is(10))
            {
                name->Set(s.Ctor(0xea5524eb, 0x4bd9fdd8, 1));
                s.Dtor();
            }
            else if (occ->Is(11))
            {
                name->Set(s.Ctor(0xea5524eb, 0xcbe09c9b, 1));
                s.Dtor();
            }
            else if (occ->Is(12))
            {
                name->Set(s.Ctor(0xea5524eb, 0x2be09c9e, 1));
                s.Dtor();
            }
            else
            {
                goto LCA0;
            }
            p = tab;
        }
        L4A:
        unsigned id = p->id;
        if (id) do
        {
            Res4* res = mgr->Get(cell[0], cell[1], p->mode, toggle);
            if (res->count > 0)
            {
                RZ4 line;
                line.Init();
                RZ4 a(StrOf(s.Ctor(0xea5524eb, id, 1)), &al);
                s.Inl();
                FUN_0090f574(&line, "%s: %d", a.CStr(), (int)res->count);
                if (out->str.b != out->str.e)
                {
                    out->str.PushBack(10);
                }
                out->str.Append(line.str.b, line.str.e, &al);
                a.Inl();
                line.Inl();
            }
            id = (++p)->id;
        } while (id);
        LCA0:
        if (out->str.b == out->str.e)
        {
            Str4* q = StrOf(s.Ctor(0xea5524eb, 0x2baab5c0, 1));
            if (q != &out->str)
            {
                out->str.Assign(q->b, q->e, &al);
            }
            s.Inl();
        }
        occ->Release();
        FUN_0090cf63(buf.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: read res->count at +0x2a instead of +0x20 and passed p[1].id instead of p->id
// improves: 004D07C0
