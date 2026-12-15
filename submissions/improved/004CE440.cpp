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
//@@block 004CE440
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" void* FUN_0090cf54(uint);
extern "C" void FUN_0090cf63(void*);
extern "C" void FUN_004c3750(const char*, ...);
extern "C" void FUN_004ce320(void*);
extern char PTR_FUN_00a80810;
struct OutcomeText
{
    char pad[0x14];
    OutcomeText(const char* s);   // 0x00408480
    ~OutcomeText();               // 0x00414250
};
struct Str { void* vt; char* b; char* e; char* c; int rc; void Assign(const OutcomeText& o); /* 0x00424380 */ };
struct NameStr { V4 V1 virtual const char* c_str(); NameStr(const char*); ~NameStr(); char d[0x10]; };
struct Rec { char pad[8]; ushort cap; };
struct Obj { V16 V16 V4 V1 V1 virtual NameStr* Name(int); virtual Rec* Info(int); };
struct Dev { V4 V1 V1 virtual int Type(); };
struct Lot { V4 V1 V1 V1 virtual void Size(int*, int*); };
struct TN { int color; TN* parent; TN* left; TN* right; Lot* val; };
struct Cand { int type; int f4; int x; int y; int f10; byte w; byte h; char p16[0xe]; int cap; int aband; char p2c[8]; float score; };
struct Att { Att* next; Att* prev; char notFussy; char p9[3]; TN* sizes; char p10[8]; Cand** b; Cand** e; char p20[8]; int bld; char p2c[4]; int minc; int maxc; int outcome; };
struct Q { V1 V1 virtual void Date(Str*, int); int f4; Dev* dev; int tx; int ty; int pop; int f18; int cap; int maxc; int des; int f28; int res; Att* list; };
extern Obj* DAT_00b43d68;
struct __declspec(align(8)) Sz { int w; int h; };
__forceinline TN* NextN(TN* x) {
  TN* y = x;
  TN* z = x->right;
  if (z) {
    y = z;
    z = y->left;
    while (z) { y = z; z = y->left; }
  } else {
    z = x->parent;
    if (x == z->right) {
      do { y = z; z = z->parent; } while (y == z->right);
    }
    if (y->right != z) y = z;
  }
  return y;
}
#define C(n, t) case n: { OutcomeText s(t); out->Assign(s); } return;
#pragma code_seg(".text$004CDF80")
static __declspec(noinline) void FUN_004cdf80(int code, Str* out)
{
    switch (code) {
    C(27, "success")
    C(20, "not enough construction resources")
    C(5, "no lot configuration")
    C(11, "no building big enough")
    C(13, "all buildings too big")
    C(12, "stage too small")
    C(14, "stage too big")
    C(22, "wrong land value")
    C(6, "wrong zone")
    C(7, "wrong purpose")
    C(8, "wrong wealth")
    C(9, "wrong style")
    C(3, "no lot")
    C(4, "lot not ready")
    C(1, "nothing to reoccupy")
    C(15, "resident has different purpose")
    C(16, "resident has different wealth")
    C(17, "not bigger than existing stage")
    C(19, "just built recently")
    C(18, "historical")
    C(26, "no power")
    C(25, "no water")
    C(23, "no fire coverage")
    C(24, "no park")
    C(21, "poor roads")
    C(10, "too steep")
    C(2, "monopoly piece")
    case 0: { OutcomeText s("unknown failure"); out->Assign(s); } break;
    }
}
#pragma code_seg()
#undef C
#pragma code_seg(".text$004CE440")
void FUN_004ce440(Q* q)
{
    int cnt;
    static NameStr unk("unknown building");
    if (q)
    {
        Obj* obj = DAT_00b43d68;
        Str s;
        s.b = 0;
        s.e = 0;
        s.c = 0;
        char* p = (char*)FUN_0090cf54(8);
        s.b = p;
        s.e = p;
        s.c = p + 8;
        *p = 0;
        void* vt = &PTR_FUN_00a80810;
        s.vt = vt;
        s.rc = 0;
        q->Date(&s, 0);
        FUN_004c3750("|   Sim date %s\n", s.b);
        FUN_004c3750("|   Developer type ");
        switch (q->dev->Type())
        {
            case 0x1010:
            FUN_004c3750("R$");
            break;
            case 0x1020:
            FUN_004c3750("R$$");
            break;
            case 0x1030:
            FUN_004c3750("R$$$");
            break;
            case 0x3110:
            FUN_004c3750("Cs$");
            break;
            case 0x3120:
            FUN_004c3750("Cs$$");
            break;
            case 0x3130:
            FUN_004c3750("Cs$$$");
            break;
            case 0x3320:
            FUN_004c3750("Co$$");
            break;
            case 0x3330:
            FUN_004c3750("Co$$$");
            break;
            case 0x4100:
            FUN_004c3750("Ir");
            break;
            case 0x4200:
            FUN_004c3750("Id");
            break;
            case 0x4300:
            FUN_004c3750("Im");
            break;
            case 0x4400:
            FUN_004c3750("Ih");
            break;
        }
        FUN_004c3750("\n");
        FUN_004c3750("|   Tract (%d, %d)\n", q->tx, q->ty);
        FUN_004c3750("|   Population:             %d\n", q->pop);
        FUN_004c3750("|   Existing capacity:      %d\n", q->cap);
        FUN_004c3750("|   Maximum capacity:       %d\n", q->maxc);
        FUN_004c3750("|   Desirability:           %d\n", q->des);
        FUN_004c3750("|   Construction Resources: %d\n", q->res);
        FUN_004ce320(q);
        Att* h = q->list;
        Att* n = h->next;
        if (n != h)
        {
            Str s2;
            s2.vt = vt;
            do
            {
                FUN_004c3750("|   \n");
                const char* fs = n->notFussy ? "not fussy" : "fussy";
                FUN_004c3750("|   Build attempt (%s):\n", fs);
                FUN_004c3750("|     Lot sizes:");
                TN* it = n->sizes->left;
                if (it != n->sizes)
                {
                    do
                    {
                        Sz sz;
                        it->val->Size(&sz.h, &sz.w);
                        FUN_004c3750(" %dx%d", sz.h, sz.w);
                        it = NextN(it);
                    }
                    while (it != n->sizes);
                }
                FUN_004c3750("\n");
                FUN_004c3750("|     Candidates (in order of preference):\n");
                Cand** ci = n->b;
                cnt = 0;
                if (ci != n->e)
                {
                    do
                    {
                        Cand* c = *ci;
                        FUN_004c3750("|       ");
                        switch (c->type)
                        {
                            case 1:
                            FUN_004c3750("Refurbish");
                            break;
                            case 2:
                            FUN_004c3750("Build new");
                            break;
                            case 3:
                            FUN_004c3750("Aggregate");
                            break;
                            case 4:
                            FUN_004c3750("Subdivide");
                            break;
                            case 0:
                            break;
                        }
                        FUN_004c3750(" (%d, %d) %dx%d, existing capacity %d (+ %d abandoned), score:%d\n", c->x, c->y, c->w, c->h, c->cap, c->aband, (double)c->score);
                        cnt++;
                        if (cnt >= 10)
                        {
                            break;
                        }
                        ci++;
                    }
                    while (ci != n->e);
                    if (ci != n->e)
                    {
                        FUN_004c3750("|       ...\n");
                    }
                }
                NameStr* nm;
                if (n->bld != 0)
                {
                    nm = obj->Name(n->bld);
                }
                else
                {
                    nm = &unk;
                }
                {
                    int cap = 0;
                    if (n->bld)
                    {
                        cap = obj->Info(n->bld)->cap;
                    }
                    FUN_004c3750("|     Want building capacity [%d, %d]. Selected %s (capacity %d)\n", n->minc, n->maxc, nm->c_str(), cap);
                }
                char* p2 = (char*)FUN_0090cf54(8);
                s2.b = p2;
                s2.e = p2;
                s2.c = p2 + 8;
                *p2 = 0;
                s2.rc = 0;
                FUN_004cdf80(n->outcome, &s2);
                char* sb = s2.b;
                FUN_004c3750("|     Outcome: %s\n", sb);
                s2.vt = &PTR_FUN_00a80810;
                if (sb)
                {
                    FUN_0090cf63(sb);
                }
                n = n->next;
            }
            while (n != q->list);
        }
        s.vt = &PTR_FUN_00a80810;
        if (s.b)
        {
            FUN_0090cf63(s.b);
        }
    }
}
#pragma code_seg()


// submitted: wave13-d; model claude-opus-5-5
// fixes-bug: best draft never advances the attempt list (n = n->next missing: infinite loop), prints the outcome string before FUN_004cdf80 fills it, and increments the candidate iterator before the 10-item break
// improves: 004CE440
// submitted: noratheexplora
// improves: 004CE440 004CDF80
