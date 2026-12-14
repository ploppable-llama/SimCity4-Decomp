// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioPreferencesWinProc_VT {        // vtable 00a94264, 7 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int ShowDialog();   // +0x14
    virtual int Shutdown();   // +0x18
};
// ---- end generated types ----
//@@block 004F44C0
typedef unsigned long uint;
#define V1(a) virtual void a();
#define V2(a) V1(a##0) V1(a##1)
#define V4(a) V2(a##0) V2(a##1)
#define V8(a) V4(a##0) V4(a##1)
#define V16(a) V8(a##0) V8(a##1)
#define V32(a) V16(a##0) V16(a##1)

struct Win;
struct Unk {
    virtual void Q();
    virtual void AddRef();
    virtual void Release();
    virtual Win* AsWin();
};
struct Win : Unk {
    V32(a) V1(a_)
    virtual bool GetChild(uint id, uint iid, void* out); // 37
    V16(b) V8(c) V4(d) V2(e)
    virtual void SetState(int which, bool on); // 68
    V16(f) V1(g)
    virtual void SetWinProc(void* proc); // 86
    V16(h) V4(i)
    virtual void F107(int r, int g, int b);
};
struct GS {
    V32(a) V2(b)
    virtual int Color(int r, int g, int b); // 34
};
struct Btn : Unk {
    V1(a)
    virtual void F5(int a, int b);
    V2(b) V1(c)
    virtual void SetToggle(bool on); // 9
    V2(d)
    virtual void F12(int a, int b, int c);
    V4(e)
    virtual void SetText(void* t); // 17
    V16(f) V8(g) V2(h) V1(i)
    virtual void F45(int a, uint b);
    V1(j)
    virtual void SetId(int id); // 47
    Btn* Ctor(); // 9b1c27
};
struct Slider : Unk {
    V1(a)
    virtual void SetPos(int v);
    virtual void SetMin(int v);
    V1(b)
    virtual void SetMax(int v);
};
struct List : Unk {
    V1(a)
    virtual Win* GetWin(); // 5
    V4(b)
    virtual void F10(int a);
    V1(c)
    virtual void F12(int a);
    V4(d)
    virtual void F17(int a, int b);
    V16(e) V4(f) V1(g)
    virtual void F39(int a, int b);
    V4(h) V2(i)
    virtual void F46();
    V16(j) V2(k)
    virtual void F65(int a, int b, int c);
    V32(l)
    virtual void F98();
    V8(m) V4(n) V1(o)
    virtual void Insert(int col, int row, char* s, int len, int a, int b); // 112
    V2(p) V1(q)
    virtual void SetItemWin(int col, int row, Win* w, int a, int b, int c); // 116
};
struct BR {
    Btn* p;
    __forceinline void Set(Btn* o) { if (p != o) { Btn* old = p; if (o) o->AddRef(); p = o; if (old) old->Release(); } }
};
struct S30 { unsigned short a[15]; };
struct PrefSub {
    char c0; char p1[3];
    uint u4, u8, uc;
    char p10[0x18];
    S30 s28, s46;
    char c64;
};
struct PrefG { int x; PrefSub sub; };
struct Entry { int x0; int a; int b; int x3; };
struct RKey { uint type, group, inst; };
struct SLBuffer {
    int m0; void* text; char rest[0x1b];
    unsigned char Init(RKey* k, int a, int b); // 602b00
    void Fini(); // 602be0
};
struct StdStr {
    char* b; char* e; char* cap; int al;
    void Assign(char* first, char* last, char* tag); // 408a70
};
struct SLStr {
    void* vt; StdStr s;
    SLStr* Make(uint group, int inst, int a); // 603580
    int Ctor(); // 578390
    int Len(); // 90e4b6
    char* CStr(); // 9d7e63
};
extern PrefG* DAT_00b43cd8;
extern char DAT_00b21a38;
extern uint DAT_00b09884, DAT_00b09888, DAT_00b21a3c, DAT_00b21a40;
extern int DAT_00b0987c, DAT_00b09880;
extern Entry* DAT_00b21a90;
extern Entry* DAT_00b21a94;
extern Entry* DAT_00b21ac0;
extern Entry* DAT_00b21ac4;
void __fastcall EnableWindow_4f21b0(Win* parent, unsigned __int64 id); // real one takes parent in ecx and the caller pops
bool __fastcall HasMusic_4f31c0(int user);
GS* __stdcall GS_913c1a();
void __cdecl Free_90cf63(void* p);
void* __cdecl New_5e55e0(uint n);

struct cSC4AudioPreferencesWinProc {
    void* vt; Win* m4; List* m8; char p0c[8];
    char m14; char p15[3];
    uint m18, m1c, m20;
    char p24[0x18];
    S30 m3c, m5a;
    char m78;
    long AudioFileExists(int user, int id); // 4f2a70
    void InsertMusicList();
};

#define RESET(T, p) { if (p) { T* t_ = (p); (p) = 0; t_->Release(); } }
#define RESET2(T, p) RESET(T, p)
#define WP(x) { Win* o_ = m4; Win* w_ = (x); w_->SetWinProc(o_->AsWin()); }
#define STRFREE(x) { char* b_ = (x).s.b; (x).vt = (void*)0xa80810; if (b_) Free_90cf63(b_); }

#pragma code_seg(".text$004F44C0")
void cSC4AudioPreferencesWinProc::InsertMusicList()
{
    PrefSub* p = &DAT_00b43cd8->sub;
    DAT_00b21a38 = 1;
    m14 = p->c0;
    m18 = p->u4;
    m20 = p->uc;
    m1c = p->u8;
    m78 = p->c64;
    m5a = p->s46;
    m3c = p->s28;
    Win* win = m4->AsWin();
    Btn* btn = 0;
    Slider* slider = 0;
    EnableWindow_4f21b0(win, 0x8a550c57);
    RESET(Btn, btn);
    if (win->GetChild(0x8a550c57, 0x8810, &btn))
    {
        WP(btn->AsWin());
        RESET(Btn, btn);
    }
    Btn* c_222 = btn;
    RESET2(Btn, c_222);
    if (win->GetChild(0x8a550c58, 0x8810, &btn))
    {
        WP(btn->AsWin());
        RESET(Btn, btn);
    }
    RESET2(Btn, btn);
    if (win->GetChild(0x8a550c5a, 0x8810, &btn))
    {
        bool a_59 = m78 != 0;
        btn->SetToggle(a_59);
        Win* w = btn->AsWin();
        bool has = HasMusic_4f31c0(1);
        if (!has)
        {
            has = HasMusic_4f31c0(0);
        }
        w->SetState(2, has);
        WP(btn->AsWin());
        RESET(Btn, btn);
    }
    RESET2(Btn, btn);
    void* a_49 = &btn;
    if (win->GetChild(0x8a550c52, 0x8810, a_49))
    {
        btn->SetToggle(m14 != 0);
        WP(btn->AsWin());
        RESET(Btn, btn);
    }
    RESET2(Btn, btn);
    if (win->GetChild(0x8a550c50, 0x8810, &btn))
    {
        btn->SetToggle(m20 != 0);
        WP(btn->AsWin());
        RESET(Btn, btn);
    }
    RESET2(Slider, slider);
    if (win->GetChild(0x8a550c51, 0x21325207, &slider))
    {
        uint v = m1c;
        slider->SetMin(0);
        slider->SetMax(1000);
        WP(slider->AsWin());
        if (v > DAT_00b09884)
        {
            v = DAT_00b09884;
        }
        else
        {
            if (v < DAT_00b21a3c)
            {
                v = DAT_00b21a3c;
                m1c = 0;
            }
        }
        int pos;
        if (v <= DAT_00b21a3c)
        {
            pos = 0;
        }
        else
        {
            pos = v >= 1000 ? 1000 : (int)((float)(v - DAT_00b21a3c) / (float)(DAT_00b09884 - DAT_00b21a3c) * 1000.0f);
        }
        slider->SetPos(pos);
        RESET2(Slider, slider);
    }
    RESET2(Slider, slider);
    if (win->GetChild(0x8a550c53, 0x21325207, &slider))
    {
        uint v;
        v = m18;
        slider->SetMin(0);
        slider->SetMax(1000);
        WP(slider->AsWin());
        if (v > DAT_00b09888)
        {
            v = DAT_00b09888;
        }
        else
        {
            if (DAT_00b21a40 > v)
            {
                m18 = 0;
            }
        }
        long pos;
        if (v <= DAT_00b21a40)
        {
            pos = 0;
        }
        else
        {
            if (1000 <= v)
            {
                pos = 1000;
            }
            else
            {
                pos = (int)((float)(v - DAT_00b21a40) / (float)(DAT_00b09888 - DAT_00b21a40) * 1000.0f);
            }
        }
        slider->SetPos(pos);
        RESET2(Slider, slider);
    }
    List** pl = &m8;
    {
        List* t_ = *pl;
        if (t_)
        {
            List** c_51 = pl;
            *pl = 0;
            t_->Release();
        }
    }
    if (win->GetChild(0x8a550c56, 0xdaa6b9be, pl))
    {
        (*pl)->F46();
        (*pl)->F98();
        (*pl)->F12(2);
        (*pl)->F12(0x8000);
        (*pl)->F10(0x2000);
        (*pl)->F10(0x80000);
        (*pl)->F39(2, 1);
        (*pl)->GetWin()->F107(0xed, 0xf3, 0xf0);
        int c0 = GS_913c1a()->Color(0xed, 0xf3, 0xf0);
        int c1 = GS_913c1a()->Color(0, 0, 0xff);
        int c2 = GS_913c1a()->Color(0xff, 0xff, 0xff);
        (*pl)->GetWin()->SetState(0x20000, true);
        (*pl)->F17(c0, 1);
        (*pl)->F17(c1, 5);
        (*pl)->F17(c2, 4);
        (*pl)->F65(0, 1, 0xff);
        char* flags = (char*)&DAT_00b43cd8->sub.s46;
        if (flags)
        {
            BR b;
            int i = 0;
            b.p = 0;
            RKey k;
            SLBuffer buf;
            k.type = 0x856ddbac;
            k.group = 0x46a006b0;
            k.inst = 0x14416244;
            buf.Init(&k, 1, 0);
            void* text = buf.text;
            Entry* end = DAT_00b21a94;
            if (DAT_00b21a90 != end)
            {
                SLStr str;
                str.Ctor();
                for (Entry* it = DAT_00b21a90; it != end; it++, ++i)
                {
                    if (i >= 30)
                    {
                        break;
                    }
                    char exists = AudioFileExists(0, it->a);
                    SLStr tmp;
                    SLStr* r = tmp.Make(0x8a635d24, it->b, 1);
                    {
                        StdStr* s = r ? &r->s : 0;
                        if (s != &str.s)
                        {
                            str.s.Assign(s->b, s->e, &exists);
                        }
                    }
                    STRFREE(tmp);
                    void* mem = New_5e55e0(0x1b4);
                    Btn* nb = mem ? ((Btn*)mem)->Ctor() : 0;
                    b.Set(nb);
                    b.p->AddRef();
                    b.p->F12(4, 0, 0);
                    b.p->SetId(DAT_00b0987c + i);
                    b.p->SetToggle(flags[i] != 0);
                    b.p->SetText(text);
                    b.p->F5(4, 0);
                    WP(b.p->AsWin());
                    b.p->AsWin()->SetState(2, exists != 0);
                    b.p->F45(2, 0x8a5c324a);
                    (*pl)->Insert(0, i, str.CStr(), str.Len(), 1, 0);
                    (*pl)->SetItemWin(1, i, b.p->AsWin(), 0, 1, 1);
                    b.p->Release();
                    if (b.p) { Btn* t = b.p; b.p = 0; t->Release(); }
                }
                STRFREE(str);
            }
            buf.Fini();
            if (b.p != 0)
            {
                b.p->Release();
            }
        }
        int n = DAT_00b21a94 - DAT_00b21a90;
        char* flags2 = (char*)&DAT_00b43cd8->sub.s28;
        if (flags2)
        {
            BR b;
            b.p = 0;
            int i;
            i = 0;
            RKey k;
            SLBuffer buf;
            k.type = 0x856ddbac;
            k.group = 0x46a006b0;
            k.inst = 0x14416244;
            buf.Init(&k, 1, 0);
            void* text = buf.text;
            if (DAT_00b21ac0 != DAT_00b21ac4)
            {
                SLStr str;
                str.Ctor();
                for (Entry* it = DAT_00b21ac0; it != DAT_00b21ac4; ++it, ++i)
                {
                    if (i >= 30)
                    {
                        break;
                    }
                    char exists = AudioFileExists(1, it->a);
                    SLStr tmp;
                    SLStr* r = tmp.Make(0x8a635d24, it->b, 1);
                    {
                        StdStr* s = r ? &r->s : 0;
                        if (s != &str.s)
                        {
                            str.s.Assign(s->b, s->e, &exists);
                        }
                    }
                    STRFREE(tmp);
                    void* mem = New_5e55e0(0x1b4);
                    Btn* nb = mem ? ((Btn*)mem)->Ctor() : 0;
                    b.Set(nb);
                    b.p->AddRef();
                    b.p->F12(4, 0, 0);
                    b.p->SetId(DAT_00b09880 + i);
                    b.p->SetToggle(flags2[i] != 0);
                    b.p->SetText(text);
                    b.p->F5(4, 0);
                    WP(b.p->AsWin());
                    b.p->AsWin()->SetState(2, exists != 0);
                    b.p->F45(2, 0x8a5c324a);
                    (*pl)->Insert(0, n + i, str.CStr(), str.Len(), 1, 0);
                    (*pl)->SetItemWin(1, n + i, b.p->AsWin(), 0, 1, 1);
                    b.p->Release();
                    if (b.p) { Btn* t = b.p; b.p = 0; t->Release(); }
                }
                STRFREE(str);
            }
            buf.Fini();
            if (b.p != 0)
            {
                b.p->Release();
            }
        }
        (*pl)->F46();
        WP((*pl)->GetWin());
    }
    if (slider)
    {
        slider->Release();
    }
    if (btn)
    {
        btn->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: second music loop passed an uninitialised flag to SetState(2, ...) instead of the AudioFileExists result (which it also called after the string build), and swapped SetId/F12; first loop called SetText/F5 in the wrong order and SetItemWin after the Release; third Color() call was made after SetState; best draft also relies on volatile
// improves: 004F44C0
