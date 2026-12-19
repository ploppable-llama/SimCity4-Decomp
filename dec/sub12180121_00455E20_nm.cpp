//@@block 00455E20
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl StrAlloc(unsigned n);
void __cdecl StrFree(void* p);
extern void* g_strvt[];
__forceinline const unsigned& MaxU(const unsigned& a, const unsigned& b) { return a < b ? b : a; }
struct Str {
    void* vt; char* b; char* e; char* c; int x;
    __forceinline Str() { b = 0; e = 0; c = 0; char* p = (char*)StrAlloc(8); b = p; e = p; c = p + 8; *p = 0; vt = g_strvt; x = 0; }
    __forceinline ~Str() { char* p = b; vt = g_strvt; if (p) StrFree(p); }
    void Assign(Str* o);
    void Grow(unsigned n);
    __forceinline void PushBack(char ch) {
        if (e + 1 == c) {
            unsigned sz = e - b; unsigned n = 1;
            Grow(MaxU(sz, n) + (e - b));
        }
        e[1] = 0; *e = ch; e = e + 1;
    }
};
struct City { V4 V1 void* GetName14_dummy(); };
struct City2 { V4 V1 virtual void* Name(); V4 virtual void Prev(Str*); virtual void SetSave(Str*); virtual void Dir(Str*); V1 V1 virtual void Flag(int); };
struct File { V1 virtual void AddRef(); virtual void Release(); File* ctor(Str* s, int a, int b); };
struct Seg { V1 virtual void AddRef(); virtual void Release(); V1 virtual char Init(); virtual void Shutdown(); virtual char Open(int a, int b); V1 virtual void Close(); V1 V1 virtual void SetPath(Str*); };
struct SegObj { V4 V4 V1 V1 void ctor_dummy(); };
struct SegO2 { V1 V1 V1 virtual Seg* Get(); V4 V1 V1 virtual char Flush(); SegO2* ctor(); };
struct Msg { V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(unsigned t); V4 V1 V1 virtual void SetSeg(Seg*); V4 virtual void SetA(File*); V4 virtual void SetB(File*); V1 V1 V1 virtual void SetI(int i); Msg* ctor(); };
struct Mgr { V1 V1 V1 virtual void Send(Msg*); };
struct WS { V4 V4 V1 virtual void W(unsigned v); };
struct SS { int a[2]; WS* st; short r; SS(Seg* s, unsigned a1, unsigned a2, unsigned a3, int n); ~SS(); };
struct Ver { char d[0x24]; Ver(); ~Ver(); unsigned Get(int i); };
struct AR { Msg* p; AR(Msg* m); };
struct Allocr { V1 V1 V1 virtual void* Alloc(unsigned n); virtual void Free(void* p); };
struct Fw { V4 V1 virtual void GetSvc(unsigned a, unsigned b, void* out); };
struct Tmp { Allocr* p; void Rel(); };
Fw* __cdecl GetFw();
extern Allocr* g_alloc;
extern Mgr* g_mgr;
__forceinline Allocr* GetAlloc() {
    if (!g_alloc) {
        Tmp t; t.p = 0;
        Fw* f = GetFw();
        if (f) f->GetSvc(0x3ae4bea3, 0x3ae4beab, &t);
        g_alloc = t.p;
        t.Rel();
    }
    return g_alloc;
}
struct Item { V16 V16 virtual void _0(); };
struct Item2 { V16 V4 V4 V4 V1 V1 V1 virtual void Name(Str*); };
struct Node { Node* next; Node* prev; Item2* val; };
struct CList {
    Node* head;
    void Clear();
    __forceinline CList() { head = 0; Node* n = (Node*)GetAlloc()->Alloc(0xc); n->next = n; n->prev = n; head = n; }
    __forceinline ~CList() { Clear(); Node* h = head; GetAlloc()->Free(h); }
};
struct Reg { V16 V4 virtual void Regions(CList* l, int n); };
extern Reg* g_reg;
struct AutoCursor { char d; AutoCursor(int c); ~AutoCursor(); };
struct AutoFlush { char d[0x20]; AutoFlush(int n); ~AutoFlush(); };
struct AutoPause { char d[4]; AutoPause(int a, int b, int c, int d2); ~AutoPause(); };
struct AutoSwitch { char d[4]; AutoSwitch(); ~AutoSwitch(); };
struct App { char Write(WS* st, Seg* s); int Unreg(); void RegSeg(Str* s); };
void __cdecl CreateSavePath(Str* a, void* b, Str* c);
char __cdecl StrNe(Str* a, Str* b);
char __cdecl MakeTemp(Str* a, int b);
void* __cdecl New14(unsigned n);
void* __cdecl MsgNew(unsigned n);
void __cdecl WriteVer(Seg* s);
char __cdecl Exists(Str* s);
char __cdecl Remove(Str* s);
char __cdecl Rename(Str* a, Str* b);
void __cdecl WriteRegional(Str* s, Item2* i);
struct App2 { char f[0x50]; City2* m50; char SaveCity(Str* path, char flag); };
#pragma code_seg(".text$00455E20")
char App2::SaveCity(Str* path, char flag)
{
    char ok = 0;
    AutoCursor cur(0xf);
    AutoFlush fl(1000);
    AutoPause pa(0, 1, 1, 1);
    AutoSwitch sw;
    if (m50)
    {
        {
            Str A, B, C, D, E;
            m50->Dir(&C);
            CreateSavePath(&C, m50->Name(), &A);
            char diff = StrNe(&A, path);
            m50->Prev(&B);
            m50->SetSave(&A);
            if (MakeTemp(&E, 0))
            {
                void* p = New14(0x14);
                File* s1;
                if (p)
                {
                    s1 = ((File*)p)->ctor(&E, 0, -1);
                }
                else
                {
                    s1 = 0;
                }
                s1->AddRef();
                p = New14(0x14);
                File* s2;
                if (p)
                {
                    s2 = ((File*)p)->ctor(&A, 0, -1);
                }
                else
                {
                    s2 = 0;
                }
                s2->AddRef();
                p = New14(0x1dc);
                SegO2* so;
                if (p)
                {
                    so = ((SegO2*)p)->ctor();
                }
                else
                {
                    so = 0;
                }
                Seg* seg = so->Get();
                seg->AddRef();
                if (seg->Init())
                {
                    seg->SetPath(&E);
                    if (seg->Open(0, 1))
                    {
                        Mgr* mgr = g_mgr;
                        p = MsgNew(0x2c);
                        Msg* m1 = p ? ((Msg*)p)->ctor() : 0;
                        if (m1)
                        {
                            Msg* c_99 = m1;
                            c_99->AddRef();
                        }
                        m1->SetType(0x26c63343);
                        m1->SetSeg(seg);
                        m1->SetA(s1);
                        m1->SetB(s2);
                        int f = flag != 0;
                        m1->SetI(f);
                        mgr->Send(m1);
                        p = MsgNew(0x2c);
                        Msg* m2 = p ? ((Msg*)p)->ctor() : 0;
                        if (m2)
                        {
                            m2->AddRef();
                        }
                        m2->SetType(0x26c63346);
                        m2->SetSeg(seg);
                        m2->SetA(s1);
                        m2->SetB(s2);
                        m2->SetI(f);
                        mgr->Send(m2);
                        WriteVer(seg);
                        {
                            SS st(seg, 0xb7d45e0, 0xb7d45e1, 0xb7d45e2, 3);
                            unsigned v0, v1, v2, v3;
                            {
                                Ver ver;
                                v0 = ver.Get(0);
                                v1 = ver.Get(1);
                                v2 = ver.Get(2);
                                v3 = ver.Get(3);
                            st.st->W(v0);
                            st.st->W(v2);
                            st.st->W(v3);
                            st.st->W(v1);
                            }
                        }
                        {
                            SS st(seg, 0x49dd6f4c, 0x49dd6f4e, 1, 1);
                            if (((App*)((char*)this - 0xc))->Write(st.st, seg))
                            {
                                p = MsgNew(0x2c);
                                AR a1(p ? ((Msg*)p)->ctor() : 0);
                                Msg* m3 = a1.p;
                                m3->SetType(0x26c63344);
                                m3->SetSeg(seg);
                                m3->SetA(s1);
                                m3->SetB(s2);
                                m3->SetI(f);
                                mgr->Send(m3);
                                p = MsgNew(0x2c);
                                AR a2(p ? ((Msg*)p)->ctor() : 0);
                                a2.p->SetType(0x26c63345);
                                a2.p->SetA(s1);
                                a2.p->SetB(s2);
                                a2.p->SetI(f);
                                mgr->Send(a2.p);
                                ok = 1;
                                a2.p->Release();
                                m3->Release();
                            }
                        }
                        if (ok)
                        {
                            ok = so->Flush();
                        }
                        seg->Close();
                        m2->Release();
                        m1->Release();
                    }
                    seg->Shutdown();
                }
                seg->Release();
                s1->Release();
                s2->Release();
            }
            App* app = (App*)((char*)this - 0xc);
            app->Unreg();
            if (ok)
            {
                ((Seg*)0, m50->Flag(0));
                if (Exists(&A))
                {
                    D.Assign(&A);
                    D.PushBack('_');
                    if (Exists(&D))
                    {
                        if (!Remove(&D))
                        {
                            ok = 0;
                            goto done;
                        }
                    }
                    if (!Rename(&A, &D))
                    {
                        ok = 0;
                        goto done;
                    }
                }
                if (Rename(&E, &A))
                {
                    if (D.b != D.e)
                    {
                        Remove(&D);
                    }
                }
                else
                {
                    Remove(&E);
                    if (D.b != D.e)
                    {
                        Rename(&D, &A);
                    }
                    ok = 0;
                }
                if (diff && Exists(path))
                {
                    Remove(path);
                }
            }
            done:
            if (E.e != E.b)
            {
                Remove(&E);
            }
            City2* c_183 = m50;
            c_183->SetSave((ok ? &A : &B));
            {
                Str F;
                m50->Prev(&F);
                app->RegSeg(&F);
            }
        }
        if (ok)
        {
            CList L;
            g_reg->Regions(&L, 1);
            for (Node* n = L.head->next; n != L.head; n = n->next)
            {
                Item2* it = n->val;
                Str G;
                it->Name(&G);
                if (G.b != G.e)
                {
                    WriteRegional(&G, it);
                }
            }
        }
    }
    return ok;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never constructs the cBtnGuard(0xF) busy-cursor guard (0x891D9A/0x891DCA) or the cSC4AutoDisableAppSwitching guard (0x5F88A0/0x5F88C0): both declarations sit after the final return; now constructed first, in the original order (cursor, flush, pause, switch); guard sizes per the original frame
// improves: 00455E20

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00455E20
