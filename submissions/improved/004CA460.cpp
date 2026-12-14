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
//@@block 004CA460
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Rect { int x0, y0, x1, y1; };
struct Vec3 { float x, y, z; };
struct Terrain { V64 V16 V4 virtual int s84(); V4 V4 V4 virtual void s97(int, int, float*, float*); };
struct ViewUtil { void FUN_007f66a0(int*, int*); };
struct PV {
  V1 virtual void AddRef(); virtual void Release();
  PV* FUN_007ddd50(); bool FUN_007dcd90(); void FUN_008b6de0(float);
};
struct Mgr { V16 V16 virtual void s32(PV*, int, int); };
struct Path { char pad[0x1e]; unsigned unsigned char flags; };
struct PNode { PNode* next; PNode* prev; Path val; };
struct RList { PNode* head; };
struct Obj { V1 V1 V1 virtual RList* s3(); V1 virtual Rect* s5(Rect*); };
struct Own { V4 virtual Obj* s4(); };
struct Node2 { Node2* next; Node2* prev; Own* val; };
struct List2 { Node2* head; void FUN_00411d70(); };
struct It { Node2* cur; List2* list; };
struct Reg { V4 V4 V4 V1 V1 V1 virtual It* s15(); };
struct Serv { V16 virtual void s16(List2*); };
struct Al { V1 V1 V1 virtual Node2* Alloc(int); virtual void Free(void*); };
struct AP { Al* p; void FUN_00411870(); };
struct Fw { V4 V1 virtual void s5(int, int, AP*); };
extern Terrain* DAT_00b43cec;
extern ViewUtil* DAT_00b43dd8;
extern Mgr* DAT_00b43dd0;
extern Reg* DAT_00b43d08;
extern Serv* DAT_00b43d8c;
extern Al* DAT_00b207dc;
void* __cdecl FUN_005e55e0(unsigned);
char __cdecl FUN_009afebc(int, unsigned);
float __cdecl FUN_004c38d0(float, float);
Fw* __cdecl FUN_008793ec();
__forceinline Al* GetAl671() {
  if (!DAT_00b207dc) {
    AP ap; ap.p = 0;
    Fw* f = FUN_008793ec();
    if (f) f->s5(0x3ae4bea3, 0x3ae4beab, &ap);
    DAT_00b207dc = ap.p;
    ap.FUN_00411870();
  }
  return DAT_00b207dc;
}
struct Q {
  char pad0[0x48]; int win; char pad1[0x9c - 0x4c]; PV* pv;
  bool FUN_004c4ae0(Path*, Rect*, bool);
  void FUN_004c5e20(Obj*, Path*, Vec3, char, unsigned);
  void Show(Rect* rect);
};
#define ROUTES(o, stopvar) \
    { \
    PNode* end_ = (o)->s3()->head; \
    PNode* n_ = end_->next; \
    stopvar = end_; \
    (o)->s5(&r1); \
    cross = 0; \
    Rect* bb = (o)->s5(&r2); \
    if (rect->x1 >= bb->x0 && rect->x0 <= bb->x1 && rect->y1 >= bb->y0 && rect->y0 <= bb->y1) cross = 1; \
    t->s97(r1.x0, r1.y0, &a, &b); \
    t->s97(r1.x1, r1.y1, &c, &d); \
    { float sx_ = c + a; pos.x = sx_ * 0.5f; } \
    pos.z = (d + b) * 0.5f; \
    pos.y = FUN_004c38d0(pos.x, pos.z); \
    if (n_ != end_) { \
      do { \
        unsigned char fl_ = n_->val.flags; \
        Path* p_ = &n_->val; \
        if ((fl_ & 8) && !(fl_ & 2)) { \
          if (cross || this->FUN_004c4ae0(p_, rect, all)) \
            this->FUN_004c5e20((o), p_, pos, all, mask); \
        } \
        n_ = n_->next; \
      } while (n_ != stopvar); \
    } \
    }
#pragma code_seg(".text$004CA460")
void Q::Show(Rect* rect)
{
    Terrain* t = DAT_00b43cec;
    t->s84();
    int zoom, rot;
    bool all;
    all = 0;
    unsigned mask = 0xffffffff;
    char cross;
    float th[6];
    Rect r1, r2;
    float a;
    float b;
    float c;
    float d;
    Vec3 pos;
    PNode* stop;
    th[0] = 2.0f;
    th[1] = 2.0f;
    th[2] = 2.0f;
    th[3] = 2.0f;
    th[4] = 1.4f;
    th[5] = 1.2f;
    int* a_181 = &rot;
    DAT_00b43dd8->FUN_007f66a0((&zoom), a_181);
    if (!pv)
    {
        void* mem = FUN_005e55e0(0x2c);
        PV* nv;
        if (mem)
        {
            nv = ((PV*)mem)->FUN_007ddd50();
        }
        else
        {
            nv = 0;
        }
        PV* old = pv;
        if (old != nv)
        {
            if (nv)
            {
                nv->AddRef();
            }
            pv = nv;
            if (old)
            {
                old->Release();
            }
        }
        pv->FUN_007dcd90();
        PV* c_33 = pv;
        DAT_00b43dd0->s32(c_33, 5, 1000);
    }
    pv->FUN_008b6de0(th[zoom]);
    if (FUN_009afebc(win, 0xebb0f666))
    {
        all = 1;
    }
    if (!FUN_009afebc(win, 0x2bb0f616))
    {
        mask &= 0xfffffffe;
    }
    if (!FUN_009afebc(win, 0x4bb0f628))
    {
        mask &= 0xfffffffd;
    }
    if (!FUN_009afebc(win, 0xebb0f630))
    {
        mask &= 0xfffffffb;
    }
    if (!FUN_009afebc(win, 0x4bb91326))
    {
        mask &= 0xfffffff7;
    }
    if (!FUN_009afebc(win, 0x6bb91318))
    {
        mask &= 0xffffffef;
    }
    if (!FUN_009afebc(win, 0x2bb9131f))
    {
        mask &= 0xffffffdf;
    }
    if (!FUN_009afebc(win, 0xabb0f639))
    {
        mask &= 0xffffff3f;
    }
    if (!FUN_009afebc(win, 0x4c081783))
    {
        mask &= 0xfffffeff;
    }
    if (!FUN_009afebc(win, 1))
    {
        mask &= 0x7fffffff;
    }
    It* it = DAT_00b43d08->s15();
    while (1)
    {
        List2* l = it->list;
        if (!l)
        {
            break;
        }
        if (l->head == it->cur)
        {
            break;
        }
        it->cur = it->cur->next;
        Obj* o = it->cur->val->s4();
        if (!o)
        {
            continue;
        }
        ROUTES(o, stop)
    }
    {
        List2 lst;
        lst.head = 0;
        {
            Node2* h = GetAl671()->Alloc(0xc);
            h->next = h;
            h->prev = h;
            lst.head = h;
        }
        DAT_00b43d8c->s16(&lst);
        {
            Node2* last = lst.head;
            Node2* cur = last->next;
            if (cur != last)
            {
                do
                {
                    Obj* o = cur->val->s4();
                    if (o)
                    {
                        ROUTES(o, stop)
                    }
                    cur = cur->next;
                }
                while (last != cur);
            }
        }
        lst.FUN_00411d70();
        {
            Node2* h2 = lst.head;
            GetAl671()->Free(h2);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best uses volatile (removed); the 0x4bb0f628 test ran before SetZoom and its &= ~2 was then overwritten by the later mask = 0xfffffffe (original: &= ~1 test first, then &= ~2); second list loop advanced cur only when the object was non-null (infinite loop on a null object; original jumps to the advance)
// improves: 004CA460
