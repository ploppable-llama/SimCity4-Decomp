#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
inline void *operator new(unsigned, void *p) { return p; }
struct IStr { V1 virtual void AddRef(); virtual void Release(); };
struct RZStr : IStr { char d[0x10]; RZStr(const IStr &s); };
struct Lua {
  V4 V4 V1 V1 V1 virtual void Pop(int n);
  V16 V1 V1 V1 virtual void PushNumber(double d);
  V1 virtual void PushString(const char *s);
  V4 V4 V1 virtual void SetTop(int t);
  virtual void NewEnv();
  V1 virtual void SetTable(int idx);
  V1 V1 V1 virtual int GetTop(int n);
  V16 V1 V1 virtual void PushRZString(IStr *s, int e);
};
struct Enc { V16 V4 V1 V1 virtual int Encoding(int n); };
struct App { V64 V16 V1 virtual Enc *Encodings(); };
extern App *DAT_00b43cec;
void *__cdecl FUN_005e55e0(unsigned n);
struct ILoc : IStr { V4 virtual void Set(void *o); };
struct ICOM { V1 V1 V1 virtual bool GetClassObject(unsigned clsid, unsigned iid, void **out); };
ICOM *__cdecl GZCOM_00429080();
template <class T> struct ARef_00429080 {
  T *p;
  ARef_00429080() : p(0) {}
  ~ARef_00429080() { if (p) p->Release(); }
  void **AsPPVoid() { if (p) { T *t = p; p = 0; t->Release(); } return (void **)&p; }
  T *operator->() const { return p; }
  operator T *() const { return p; }
};
struct NameSrc { V4 V4 virtual const IStr *Name(); };
struct MySim {
  char p0[8]; NameSrc names; char pc[0xb4]; int state; void *home; char pc8[0x18]; void *job; char pe4[0x28];
  long wealth; unsigned short generation; unsigned char zodiac; unsigned char isMale; char p114[0x14];
  unsigned char age; char p129[0x2f]; unsigned char retired; char p159[3]; unsigned lastDisaster; int m160;
  int top; char p168[0x88]; Lua *L;
  void UpdateQuickVariables();
  void FUN_00427770(int a, int b, int c, int d, int e);
};
#pragma code_seg(".text$00425BD0")
static void PushLocation(Lua *L, const char *name, void *o)
{
    L->PushString(name);
    if (o)
    {
        ARef_00429080<ILoc> p;
        if (GZCOM_00429080()->GetClassObject(0x6a26d049, 0x6a26d050, p.AsPPVoid()))
        {
            p->Set(o);
            p->AddRef();
            L->PushRZString(p, DAT_00b43cec->Encodings()->Encoding(0));
        }
    }
    else
    {
        L->PushRZString(0, 0);
    }
    L->SetTable(-3);
}
__forceinline void SetNum(const char *name, int v, Lua *L)
{
    L->PushString(name);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
__forceinline void SetNumU(const char *name, unsigned v, Lua *L)
{
    L->PushString(name);
    L->PushNumber((double)v);
    L->SetTable(-3);
}
#pragma code_seg(".text$00429080")
void MySim::UpdateQuickVariables()
{
    if (top == 0 && L)
    {
        L->NewEnv();
        top = L->GetTop(1);
        FUN_00427770(-1, -1, -1, -1, 1);
    }
    if (L)
    {
        L->SetTop(top);
        SetNum("state", state, L);
        SetNum("age", age, L);
        SetNum("wealth", wealth, L);
        SetNum("generation", generation, L);
        SetNum("retired", retired, L);
        SetNum("zodiac", zodiac, L);
        SetNum("is_male", isMale, L);
        SetNumU("last_local_disaster", lastDisaster, L);
        PushLocation(L, "home_location", home);
        PushLocation(L, "job_location", job);
        void *m = FUN_005e55e0(0x14);
        IStr *s = m ? new (m) RZStr(*names.Name()) : 0;
        if (s)
            s->AddRef();
        Lua *l = L;
        l->PushString("name");
        s->AddRef();
        l->PushRZString(s, DAT_00b43cec->Encodings()->Encoding(1));
        l->SetTable(-3);
        L->Pop(1);
        s->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude
