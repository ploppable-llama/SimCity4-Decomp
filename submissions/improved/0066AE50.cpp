//@@block 0066AE50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define M(T,o) (*(T*)((char*)this+(o)))
extern void* PTR_00a80810[];
void FUN_0090cf63(void*);
struct SS { char* p; char* a; char* b; __forceinline ~SS() { if (p) FUN_0090cf63(p); } };
struct RZS {
  void** vt; SS s; char pad[4];
  RZS();
  RZS(const char*);
  __forceinline ~RZS() { vt = PTR_00a80810; if (s.p) FUN_0090cf63(s.p); s.p = 0; }
  void Sprintf(const char*, ...);
};
struct RZN {
  void* vt; SS s; char pad[4];
  RZN();
  RZN(const SS&);
  void assign(const RZN&);
};
SS FUN_00408ae0(const SS&, const SS&);
struct Key { int a, b, c; };
struct Unk { virtual char QI(unsigned, void*); virtual void AddRef(); virtual void Release(); };
struct Db : Unk { V4 V1 V1 V1 virtual void f28(RZS*); };
struct View : Unk { V4 V4 V4 V1 V1 virtual char f44(Key*, RZS*); };
struct Obj { V1 V1 virtual void Release(); };
struct Mgr {
  V1 V1 V1 virtual char fc(Key*, unsigned, Obj**, int, int);
  V4 V4 virtual char f30(Key*, Db*); V1 virtual char f38(Key*);
  V16 virtual char f7c(int, Db**); virtual char f80(Key*, Db**);
};
extern Mgr* DAT_00b43ca8;
struct App { V16 V16 V4 V4 V1 V1 V1 V1 virtual void Box(RZS*, RZS&, int, int, int); };
struct Rg { V1 V1 V1 virtual void fc(Obj*, int); V1 virtual void f14(Obj*); };
struct Sys { V4 V1 virtual void f14(unsigned, unsigned, Rg**); };
Sys* FUN_008793ec();
struct J10Unk { virtual bool QI(unsigned long, void**); virtual unsigned long AddRef(); virtual unsigned long Release(); };
struct J10COM { V1 V1 V1 virtual bool CreateInstance(unsigned long, unsigned long, void**); };
J10COM* __cdecl GZCOM();
struct J10Msg : J10Unk {
  V1 V1 virtual void SetType(unsigned long);
  V4 V1 virtual void SetData1(int);
  V4 virtual void SetData2(int);
  V16 V1 V1 V1 virtual void SetVoid(void*);
};
struct J10Serv { V4 virtual bool Send(J10Msg*, int); };
struct J10FW { V4 V1 virtual bool GetSystemService(unsigned long, unsigned long, void**); };
J10FW* __cdecl RZGetFramework();
struct J10Ptr { J10Serv* p;
  __forceinline J10Ptr() { p = 0; J10FW* fw = RZGetFramework(); if (fw) fw->GetSystemService(0x4fa845b, 0x652294c7, (void**)&p); }
  ~J10Ptr(); };
#pragma code_seg(".text$00669470")
static __declspec(noinline) void FUN_00669470(unsigned long type, int a, int b, Obj* extra)
{
  J10Msg* msg;
  if (GZCOM()->CreateInstance(0x46df45e7, 0x65297976, (void**)&msg)) {
    J10Ptr svc;
    msg->SetType(type);
    msg->SetData1(a);
    msg->SetData2(b);
    if (extra) msg->SetVoid(extra);
    svc.p->Send(msg, 0);
    msg->Release();
  }
}
#pragma code_seg()
struct SP { Rg* p; void FUN_006627c0(); };
struct SRV { void saveResource(); };
#pragma code_seg(".text$0066AE50")
void SRV::saveResource()
{
    Mgr* mgr = DAT_00b43ca8;
    Key* key = &M(Key,0xf0);
    if (!mgr->f38(key))
        return;
    Db* db;
    if (mgr->f80(key, &db) || mgr->f7c(M(int,0xf4), &db))
    {
        if (!mgr->f30(key, db))
        {
            View* view = 0;
            if (db->QI(0x856c8cf7, &view))
            {
                RZS a;
                if (view->f44(key, &a))
                {
                    view->Release();
                    RZS b;
                    db->f28(&b);
                    RZN c;
                    c.assign(RZN(FUN_00408ae0(b.s, a.s)));
                }
            }
            {
            RZS m;
            m.Sprintf("Save failed. You may need to open the file (%08x) for edit in Perforce", M(int,0xf8));
            M(App*,4)->Box(&m, RZS("Unable to Save"), 0, 1, 0);
            }
        }
        else
        {
            M(char,0xfd) = 0;
        }
        db->Release();
    }
    {
    SP r;
    r.p = 0;
    Sys* s = FUN_008793ec();
    if (s)
        s->f14(0x2533df21, 0xa52ea0c8, &r.p);
    Obj* o;
    if (M(int,0xe8) == 0x5342861)
    {
        if (mgr->fc(key, 0x452160fb, &o, 0, 0))
        {
            r.p->f14(o);
            FUN_00669470(0x853d11f1, M(int,0xf4), M(int,0xf8), o);
            o->Release();
        }
    }
    else
    {
        if (mgr->fc(key, 0xa52160f5, &o, 0, 0))
        {
            r.p->fc(o, 1);
            FUN_00669470(0xc53d10aa, M(int,0xf4), M(int,0xf8), o);
            o->Release();
        }
    }
    r.FUN_006627c0();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft calls App::Box through vtable slot 110 (+0x1b8) instead of 44 (+0xb0), drops the esi argument (o) of 0x669470, and after the f30 success path (fd=0) calls mgr->f30 again instead of falling to db->Release()
// improves: 0066AE50
