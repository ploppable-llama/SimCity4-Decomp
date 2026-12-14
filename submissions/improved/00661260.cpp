// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4ViewInputControlNetworkIntxTool_VT {        // vtable 00aaaf20, 30 slots (OpenSC4 ABI tables)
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
    virtual int operator_new();   // +0x30
    virtual int CanHandleOccupant(int);   // +0x34
    virtual int OnKeyDown(int, int);   // +0x38
    virtual int DoWinProcMessage(int, int);   // +0x3c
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
//@@block 00661260
extern "C" double __stdcall sin(double);
extern "C" double __cdecl cos(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sin, cos, fabs)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern float DAT_00b46894;
#define GZ DAT_00b46894
struct Vec3 { float x, y, z;
  __forceinline void set(const Vec3& o) { *(int*)&x = *(int*)&o.x; *(int*)&y = *(int*)&o.y; *(int*)&z = *(int*)&o.z; } };
struct Row { float x, y, z; };
struct Mat3 { Row r[3];
  __forceinline void init() { Row* p = r; unsigned n = 3; do { p->x = GZ; p->y = GZ; p->z = GZ; ++p; } while (--n); } };
struct Transform { unsigned char type; unsigned unsigned char flags; char pad[2]; Mat3 rot; Vec3 trans; float scale; int _pad_prm[6]; };
struct StrBody { char* b; char* e; char* c;
  void FUN_00408a70(char* f, char* l, void* alloc);
  void FUN_00410f00(const char* s); };
struct Rz { void* vt; StrBody s; int pad;
  void FUN_00408480(const char* s);
  void FUN_00408be0(const Rz* o, int pos, int n);
  bool FUN_00414250();
  void FUN_00424380(const Rz* o);
  void FUN_00578390(); };
struct IFx { V1 V1 virtual void release(); virtual void start(int); virtual void stop(int); virtual char active(); V1 virtual void place(const Transform*); virtual void setXform(const Transform*); };
struct FxRef { IFx* p; void** FUN_004f20a0(); };
struct IView { V16 V16 V4 virtual char pick(int x, int y, Vec3* out, int m); V1 V1 V1 virtual void tip(unsigned id, int a, int b, Rz* s, int c); virtual void untip(unsigned id); V1 virtual void cursorT(int t); virtual void cursor(int c); };
struct IMode { V16 V4 virtual char isOff(); };
struct Helper { void FUN_005fb360(const Vec3* p); int FUN_005fb2d0(bool on); };
struct NetTool { V1 V1 V1 virtual void addRef(); virtual void release(); virtual void reset(); V4 V4 V4 V1  virtual unsigned cost();
  V16 V16 virtual void msg(int a, Rz* s); char pad[0x208]; int a20c;
  char FUN_0062cd50(int x, char z, unsigned rule, int a); };
struct Elem { int a0; unsigned char rot; unsigned char flip; char p6[2]; float x; float z; };
struct Rule { Elem* a0pad; Elem* b; Elem* e; char pc[0x70]; unsigned a7c; Rz name; int ax; int az; char p9c[0x54]; unsigned next;
  char FUN_00608cd0(int x, char z, int a, int b);
  char FUN_006097e0(int x, int z, NetTool* t); };
struct Node { Node* next; unsigned key; Rule val; };
struct RuleMap { int a0; Node** bb; Node** be; };
extern RuleMap DAT_00b452b0;
__forceinline Node* FindNode(unsigned key) {
  Node** bb = DAT_00b452b0.bb;
  Node* n = bb[key % (unsigned)(DAT_00b452b0.be - bb)];
  if (n) do { if (n->key == key) break; n = n->next; } while (n);
  return n;
}
struct IClock { V4 V1 V1 virtual __int64 now(); };
struct IApp { V16 V16 V16 V4 virtual IClock* clock(); V16 V16 V4 V4 virtual int w(); virtual int h(); };
struct IGrid { V4 V1 V1 V1 virtual int cx(); virtual int cz(); V4 V1 V1 virtual float height(float x, float z); };
struct IRes { V4 V1 V1 V1 virtual char load(char* key, void** out); };
struct INetMgr { V4 V1 virtual NetTool* tool(int a, int b); };
struct IUpd { V16 V1 V1 virtual void update(); };
struct IUi { V4 V4 V4 V1 V1 virtual IUpd* upd(); };
extern IApp* DAT_00b43cec;
extern IGrid* DAT_00b43cf4;
extern IRes* DAT_00b43d1c;
extern IUi* DAT_00b43c9c;
struct Off { int x; int z; };
extern Off DAT_00aaafcc[5];
double __cdecl ABI_009eff60(double);
INetMgr* __cdecl ABI_00602680();
void* __cdecl ABI_0090cf54(unsigned n);
void __cdecl ABI_0090cf63(void* p);
char __cdecl ABI_00603040(Rz* out, unsigned g, unsigned id, int a);
char __cdecl ABI_00454bb0(const Rz* a, const Rz* b);
__forceinline int FastFloor(float x) {
  float t = x - 0.5f + 12582912.0f;
  int i = *(int*)&t + (int)0xb4c00000;
  int j = i + 1;
  if (x == (float)j) i = j;
  return i;
}
struct Tool {
  V4 V4 virtual void notify(unsigned id); V16 virtual char busy();
  char p4[0x12]; IView* view; int p20; unsigned p24; IMode* mode; float grid; Vec3 pos; IFx* ghost; FxRef fx; Helper helper;
  Rule* rule; unsigned ruleId; unsigned cx; int cz; __int64 until; Rz tipText; Rz fxName; char ok; char m89;
  char FUN_00661260(int x, int y, unsigned flags);
};
#pragma code_seg(".text$00661260")
char Tool::FUN_00661260(int x, int y, unsigned flags)
{
    IApp *app;
    Vec3 p;
    char hit = 0;
    char moved;
    Rule *nr;
    Rz nm;
    p.set(pos);
    if (view->pick(x, y, &p, 0))
    {
        double g = grid;
        hit = 1;
        double a_78 = p.x / g;
        p.x = (float)(ABI_009eff60(a_78) * g + grid * 0.5);
        g = grid;
        p.z = (float)(ABI_009eff60(p.z / g) * g + grid * 0.5);
    }
    if (!(fabs(p.x - pos.x) < 0.0001f))
    {
        moved = 1;
    }
    if (!((float)fabs(p.y - pos.y) < 0.0001f) || (moved = 0, !((float)fabs(p.z - pos.z) < 0.0001f)))
    {
        moved = 1;
    }
    pos.set(p);
    if (hit && !busy())
    {
        if (moved)
        {
            Helper* hp = &helper;
            hp->FUN_005fb360(&p);
            bool a_9 = (!mode->isOff());
            hp->FUN_005fb2d0(a_9);
            IFx* c_458 = ghost;
            if (c_458)
            {
                Transform t;
                t.rot.init();
                float s = grid;
                t.rot.r[0].x = 1.0f;
                t.scale = s;
                t.rot.r[1].x = 0;
                t.rot.r[2].x = 0;
                t.rot.r[0].y = 0;
                t.rot.r[1].y = 1.0f;
                t.rot.r[2].y = 0;
                t.rot.r[0].z = 0;
                t.rot.r[1].z = 0;
                t.rot.r[2].z = 1.0f;
                unsigned char fl = (s == 1.0f) ? 0 : 2;
                t.trans.set(p);
                t.flags = fl | 1;
                t.type = 2;
                ghost->setXform(&t);
                if (!ghost->active())
                {
                    ghost->start(0);
                }
            }
            int rx, rz, cxi, czi;
            cxi = FastFloor((float)(p.x * 0.0625));
            cz = czi = FastFloor((float)(p.z * 0.0625));
            unsigned startId = ruleId;
            cx = cxi;
            Rz msg;
            msg.FUN_00578390();
            INetMgr* mgr = ABI_00602680();
            ok = 0;
            rule = 0;
            app = DAT_00b43cec;
            {
                Rule* r = 0;
                int w = app->w();
                int h = app->h();
                NetTool* tool = mgr->tool(2, 0);
                tool->addRef();
                void* itMap;
                int off[3];
                off[2] = h;
                char placed;
                unsigned i = 0;
                if (i < 5)
                {
                    do
                    {
                        off[0] = DAT_00aaafcc[i].x;
                        off[1] = DAT_00aaafcc[i].z;
                        do
                        {
                            Node* n = FindNode(ruleId);
                            if (!n)
                            {
                                r = 0;
                                goto step;
                            }
                            r = &n->val;
                            itMap = &DAT_00b452b0;
                            step:
                            unsigned id = ruleId;
                            if (r)
                            {
                                rx = cxi - r->ax + off[0];
                                rz = czi - r->az + off[1];
                                if (r->FUN_00608cd0(rx, rz, w, off[2]))
                                {
                                    tool->reset();
                                    r->FUN_006097e0(rx, rz, tool);
                                    m89 = 0;
                                    placed = tool->FUN_0062cd50(rx, rz, ruleId, 0);
                                    if (!placed)
                                    {
                                        if (r == rule)
                                        {
                                            if (tool->a20c != 0)
                                            {
                                                tool->msg(tool->a20c, &msg);
                                            }
                                        }
                                    }
                                    else
                                    {
                                        until = tool->cost();
                                    }
                                    if (rule == 0 || placed)
                                    {
                                        rule = r;
                                    }
                                    tool->reset();
                                    if (placed)
                                    {
                                        ok = 1;
                                        cx = rx;
                                        cz = rz;
                                        goto searched;
                                    }
                                }
                            }
                            n = FindNode(id);
                            itMap = &DAT_00b452b0;
                            if (n)
                            {
                                nr = &n->val;
                                if (nr)
                                {
                                    id = nr->next;
                                }
                            }
                            ruleId = id;
                        }
                        while (ruleId != startId);
                        ++i;
                    }
                    while (i < 5);
                }
                searched:
                tool->release();
                if (ok)
                {
                    char* buf = (char*)ABI_0090cf54(8);
                    buf[0] = 0;
                    Rz* tt = &tipText;
                    if (!ABI_00603040(tt, 0x2a592fd1, r->a7c, 0))
                    {
                        Rz tmp;
                        tmp.FUN_00408480("## Intersection placement string missing ##");
                        if (&tmp.s != &tipText.s)
                        {
                            tipText.s.FUN_00408a70(tmp.s.b, tmp.s.e, &placed);
                        }
                        if (tmp.s.b)
                        {
                            ABI_0090cf63(tmp.s.b);
                        }
                    }
                    notify(0x417ee36b);
                    view->tip(0xea282ca4, 0, 0, tt, 0);
                    view->cursorT((int)until);
                    ABI_0090cf63(buf);
                }
                else
                {
                    view->cursor(0);
                    if (msg.s.b != msg.s.e)
                    {
                        if (&msg.s != &tipText.s)
                        {
                            tipText.s.FUN_00408a70(msg.s.b, msg.s.e, (&placed));
                        }
                        view->tip(0xea282ca4, 0, 0, &tipText, 0);
                    }
                    else
                    {
                        view->untip(0xea282ca4);
                    }
                    notify(0x88e70b76);
                }
                if (DAT_00b43cec->clock()->now() < until)
                {
                    ok = 0;
                }
                if (!ok)
                {
                    r = rule;
                    if (!r)
                    {
                        goto done;
                    }
                    cx -= r->ax;
                    cz -= r->az;
                }
                if (r && r->b != r->e && r->name.s.b != r->name.s.e)
                {
                    Elem* el = r->b;
                    IGrid* gr = DAT_00b43cf4;
                    Vec3 q;
                    q.x = ((float)cx + 0.5f) * 16.0f + el->x;
                    q.z = ((float)cz + 0.5f) * 16.0f + el->z;
                    if (q.x < 0.0f || q.z < 0.0f || (float)(gr->cx() << 4) < q.x || (float)(gr->cz() << 4) < q.z)
                    {
                        if (fx.p)
                        {
                            fx.p->stop(0);
                            IFx* e = fx.p;
                            if (e)
                            {
                                fx.p = 0;
                                e->release();
                            }
                            if (fxName.s.b != fxName.s.e)
                            {
                                *fxName.s.b = 0;
                                fxName.s.e = fxName.s.b;
                            }
                        }
                    }
                    else
                    {
                        q.y = DAT_00b43cf4->height(q.x, q.z) + 0.5f;
                        {
                            {
                                const Rz* a_25 = &r->name;
                                nm.FUN_00408be0(a_25, 0, -1);
                            }
                            if (!ok)
                            {
                                nm.s.FUN_00410f00("_red");
                            }
                            if (ABI_00454bb0(&nm, &fxName))
                            {
                                FxRef* fr = &fx;
                                if (fr->p)
                                {
                                    fr->p->stop(0);
                                    IFx* e = fr->p;
                                    if (e)
                                    {
                                        fr->p = 0;
                                        e->release();
                                    }
                                    if (fxName.s.b != fxName.s.e)
                                    {
                                        *fxName.s.b = 0;
                                        fxName.s.e = fxName.s.b;
                                    }
                                }
                                IRes* res = DAT_00b43d1c;
                                IRes* c_249 = res;
                                if (c_249->load(nm.s.b, fr->FUN_004f20a0()))
                                {
                                    fxName.FUN_00424380(&nm);
                                    fr->p->start(0);
                                }
                            }
                            if (fx.p)
                            {
                                Transform t;
                                t.rot.init();
                                t.trans.set(q);
                                t.scale = 1.0f;
                                t.flags = 1;
                                Mat3 m2;
                                t.type = 1;
                                m2.init();
                                float ang = (float)(int)el->rot * -1.5707964f;
                                float c = (float)cos(ang);
                                float sn = (float)sin(ang);
                                float zs = 0.0 * sn;
                                float zc = 0.0 * c;
                                float r0x = c - zs;
                                m2.r[0].z = sn + zc;
                                (t.rot).r[1].x = (zc - zs);
                                (t.rot).r[2].x = zc - sn;
                                if (el->flip)
                                {
                                    r0x = -r0x;
                                    m2.r[0].z = -m2.r[0].z;
                                }
                                (t.rot).r[0].x = r0x;
                                (t.rot).r[1].z = (zs + zc);
                                (t.rot).r[0].z = m2.r[0].z;
                                (t.rot).r[2].z = (zs + c);
                                (t.rot).r[0].y = 0;
                                (t.rot).r[1].y = 1.0f;
                                (t.rot).r[2].y = 0;
                                t.flags |= 4;
                                t.type++;
                                IFx* c_1093 = fx.p;
                                c_1093->place(&t);
                            }
                            nm.FUN_00414250();
                        }
                    }
                }
            }
            done:
            {
                char* bb = msg.s.b;
                if (bb)
                {
                    ABI_0090cf63(bb);
                }
                msg.vt = (void*)0xa80810;
            }
        }
    }
    else
    {
        if (fx.p)
        {
            fx.p->stop(0);
            IFx* e = fx.p;
            if (e)
            {
                fx.p = 0;
                e->release();
            }
            if (fxName.s.b != fxName.s.e)
            {
                *fxName.s.b = 0;
                fxName.s.e = fxName.s.b;
            }
        }
        if (ghost->active())
        {
            ghost->stop(0);
        }
        helper.FUN_005fb2d0(0);
    }
    DAT_00b43c9c->upd()->update();
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best relies on volatile (5 uses, removed); grid at +0x2c is a float (original fld, draft int/fild); effect rotation wrote r[2].x (zc - sin) into a dead Mat3 copy and stored r[0].x before the el->flip negation; dropped dead struct copies
// improves: 00661260
