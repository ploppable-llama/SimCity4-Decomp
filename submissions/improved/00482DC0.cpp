extern int g_vt80810;
void* Alloc(unsigned n);    // 90cf54
void Free(void* p);         // 90cf63
struct S {
  void* vt; char* b; char* e; char* cap; int x;
  __forceinline void Init() {
    b = 0; e = 0; cap = 0;
    char* p = (char*)Alloc(8);
    b = p; e = p; cap = p + 8;
    *p = 0;
    vt = &g_vt80810;
    x = 0;
  }
  __forceinline void Done() {
    vt = &g_vt80810;
    if (b) Free(b);
  }
};
void Sprintf(S* s, const char* f, ...);
unsigned* HasVal(unsigned* b, unsigned* e, unsigned* v, char* d);
char* Mov(void* d, const void* s, unsigned n);
unsigned HexA(const char* s);
struct Key { unsigned a, b, c; };
struct VecU {
  unsigned* b; unsigned* e; unsigned* cap;
  void Ins(unsigned* pos, unsigned* v, char* d, int a, int n);
};
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32
struct LV {
  V2 virtual void Release();                                       // 0x08
  V16 V8 V2 V1 virtual void Setup(int a, int b, int c);              // 0x78
  V8 V2 virtual void GetSel(void* buf, int* n);                      // 0xa4
  V2 virtual void Sel(int c, int r, int on);                         // 0xb0
  V1 virtual void Sort();                                            // 0xb8
  V64 virtual void GetText(int c, unsigned r, S* s);                 // 0x1bc
  virtual void SetText(int c, int r, const char* p, int n, int a, int b); // 0x1c0
  V16 V2 virtual void Sort4(int a, int b, int c, int d);             // 0x20c
};
struct Mgr {
  V8 virtual void Fam(VecU* v);                                      // 0x20
  V1 virtual void Flora(VecU* v);                                    // 0x28
};
struct WinS {
  V2 virtual void Release();                                         // 0x08
  V2 virtual void Hide();                                            // 0x14
  V16 V8 V4 V2 virtual bool Find(unsigned a, unsigned b, LV** o);    // 0x90
  V64 V8 V4 V2 V1 virtual void SetTarget(void* p);                   // 0x1d0
  virtual void ClrTarget(void* p);                                   // 0x1d4
};
struct Dlg {
  V4 V2 virtual void Del(WinS* w);                                   // 0x18
  V2 V1 virtual void Add(WinS* w, int a);                            // 0x28
};
struct Eng {
  V32 V4 V1 virtual void Hook(void* p);                              // 0x94
  V2 V1 virtual unsigned Run(WinS* w);                               // 0xa4
};
extern unsigned g_b43dc8;
extern Dlg* g_b43ce0;
extern Mgr* g_b43d80;
WinS* CreateWin(Key* k, unsigned a, unsigned b);
struct Row { unsigned a, b; };
struct Ed {
  void* vt; Eng* m4;
  void Name(unsigned id, S* s);
  char DoSel(VecU* out, VecU* sel);
};
#pragma code_seg(".text$00482DC0")
char Ed::DoSel(VecU* out, VecU* sel)
{
    char result = 0;
    Key k;
    k.a = 0;
    k.b = 0x96a006b0;
    k.c = 0x89404462;
    WinS* win = CreateWin(&k, g_b43dc8, 0x89264bfa);
    if (win)
    {
        LV* lv;
        if (win->Find(0x69433083, 0xdaa6b9be, &lv))
        {
            int row = 0;
            lv->Setup(2, 0x20, 0);
            lv->Sort();
            Mgr* mgr = g_b43d80;
            VecU v;
            v.b = 0;
            v.e = 0;
            v.cap = 0;
            mgr->Flora(&v);
            unsigned i;
            if (v.b != v.e)
            {
                for (i = 0; i < (unsigned)(v.e - v.b); i++)
                {
                    unsigned id = v.b[i];
                    S s1;
                    s1.Init();
                    S s2;
                    s2.Init();
                    Name(id, &s2);
                    Sprintf(&s1, "0x%08x", id);
                    lv->SetText(0, row, s1.b, s1.e - s1.b, 1, 0);
                    lv->SetText(1, row, s2.b, s2.e - s2.b, 1, 0);
                    if (sel)
                    {
                        unsigned t = id;
                        unsigned* e = sel->e;
                        if (HasVal(sel->b, e, &t, &result) != e)
                        {
                            lv->Sel(0, row, 1);
                        }
                    }
                    row++;
                    s2.Done();
                    s1.Done();
                }
            }
            mgr->Fam(&v);
            if (v.b != v.e)
            {
                for (i = 0; i < (unsigned)(v.e - v.b); i++)
                {
                    unsigned id = v.b[i];
                    S s1;
                    s1.Init();
                    char* p = (char*)Alloc(8);
                    char* e2 = Mov(p, "<Flora>", 7) + 7;
                    *e2 = 0;
                    Sprintf(&s1, "0x%08x", id);
                    lv->SetText(0, row, s1.b, s1.e - s1.b, 1, 0);
                    lv->SetText(1, row, p, e2 - p, 1, 0);
                    if (sel)
                    {
                        unsigned t = id;
                        unsigned* e = sel->e;
                        if (HasVal(sel->b, e, &t, &result) != e)
                        {
                            lv->Sel(0, row, 1);
                        }
                    }
                    row++;
                    if (p)
                    {
                        Free(p);
                    }
                    s1.Done();
                }
            }
            lv->Sort4(0, 0, 1, 0);
            win->SetTarget(this ? (char*)this + 0x128 : 0);
            g_b43ce0->Add(win, 1);
            unsigned r = m4->Run(win);
            g_b43ce0->Del(win);
            m4->Hook(this);
            win->ClrTarget((char*)this + 0x128);
            if (r == 0x42b7c356)
            {
                Row rows[0x20];
                int n = 0x20;
                result = 1;
                lv->GetSel(rows, &n);
                for (int j = 0; j < n; j++)
                {
                    S s;
                    s.Init();
                    lv->GetText(0, rows[j].a, &s);
                    unsigned t = HexA(s.b);
                    if (t)
                    {
                        unsigned* pos = out->e;
                        if (pos != out->cap)
                        {
                            if (pos)
                            {
                                *pos = t;
                            }
                            out->e++;
                        }
                        else
                        {
                            out->Ins(pos, &t, &result, 1, 1);
                        }
                    }
                    s.Done();
                }
            }
            lv->Release();
            if (v.b)
            {
                Free(v.b);
            }
        }
        win->Hide();
        win->Release();
    }
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: clean rewrite: the old draft used wrong vtable slots for nearly every call (list view, window, manager, dialog, engine), passed an uninitialised Key copy to the window factory, walked v before mgr->Flora filled it, and copied a string object needlessly; now Flora list then Fam list, Sort4 at +0x20c, Run/Hook at +0xa4/+0x94, selections pushed into out
// improves: 00482DC0
