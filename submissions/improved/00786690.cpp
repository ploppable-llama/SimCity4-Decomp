// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4SubBudgetWindow_VT {        // vtable 00ab5494, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 00786690
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* alloc_90cf54(unsigned n);
void free_90cf63(void* p);
void WCM_913c72();
extern char vt_a80810[];
struct Hdr { void* vptr; };
struct VS {
    char* b; char* e; char* c;
    void assign_range(char* a, char* z, char* tag);
    void init_range(char* a, char* z, char* tag);
    __forceinline void setFrom(VS* o) {
        if (o != this) { char t; assign_range(o->b, o->e, &t); }
    }
};
struct RS : Hdr, VS {
    unsigned f10;
    RS* sl(unsigned a, unsigned k, int c);
    RS* assign(RS* o);
    __forceinline void init() {
        b = 0; e = 0; c = 0;
        char* p = (char*)alloc_90cf54(8);
        b = p; e = p; c = p + 8; *p = 0;
        vptr = vt_a80810; f10 = 0;
    }
    __forceinline void copyFrom(VS* o) {
        b = 0; e = 0; c = 0;
        char* p = o->b;
        unsigned sz = o->e - p;
        unsigned np = (unsigned)-1;
        unsigned* q = sz < np ? &sz : &np;
        char t;
        init_range(p, p + *q, &t);
        vptr = vt_a80810; f10 = 0;
    }
    __forceinline void fini() {
        vptr = vt_a80810;
        if (b) free_90cf63(b);
    } int _pad_prm[6]; };
struct RefObj { V1 V1 virtual void release(); };
struct LNode { LNode* next; LNode* prev; RefObj* val; };
struct LList {
    LNode* head;
    void clear(); int _pad_prm[2]; };
struct Ctrl {
    V16 V16 V16 V4 V1 virtual void size(int w, int h);
    V4 V4 V4 V1 V1 virtual void show(int a, int b);
    V4 V1 virtual void setText(RS* s);
    V4 V4 V1 V1 V1 virtual void attach(void* w);
};
struct Win {
    V16 V16 V1 V1 V1 virtual Ctrl* child(int id);
};
struct Budget {
    V4 V4 V4 virtual float* rate();
    V16 V1 V1 V1 virtual void list(unsigned k, LList* l);
};
struct Mgr2 { V16 V4 V4 V4 virtual Budget* get(unsigned k); };
struct Mgr { V16 V16 V16 V4 virtual Mgr2* sub(); };
extern Mgr* g_b43cec;
struct RectI { int x, y, w, h; };
struct BufI { V4 V4 V4 virtual RectI* rect(); };
struct Buf {
    void* a; BufI* p; char pad[0x23];
    void ctor(unsigned a, unsigned b, unsigned c, int d, int e);
    void dtor(); char _dbs_prm[5]; int _pad_prm[7]; };
struct cSC4SubBudgetWindow {
    char p0[8]; char m8; char p9[7];
    long m10; char p14[0x10];
    unsigned m24; char p28[0x58];
    int m80, m84, m88, p8c, m90, m94, p98, m9c;
    char pa0[0x54];
    RS mf4;
    RS m108;
    char p11c[0xc];
    unsigned m128; char p12c[8];
    unsigned m134, m138;
    void initIndividualBudget(Win* win);
    char SetEmptyWindow(Win* w, RS* a, RS* b);
    void SetupWindowIndiv(Win* w, int n);
    int add_text(int p, int id, int x, int y, RS* s, int k, unsigned col, int r, int g, int bl);
    int add_fixed_text(int p, int id, int x, int y, int w, RS* s, int k, unsigned col, int r, int g, int bl);
    unsigned char f_779ca0(Win* w, int id, int x, int y, int cx, RS* s, int k, unsigned col, int r, int g, int bl);
    void f_77a250(unsigned k, int x, int y, Win* w, int id);
    void f_7794e0(Win* w, int id, int x, int y, int cx, int a, int b, int c, int d);
    void f_77b960(Win* w, int id, int x, int y, unsigned k, int a, int b);
    void f_785740(Win* w, int a);
};
#pragma code_seg(".text$00786690")
void cSC4SubBudgetWindow::initIndividualBudget(Win* win)
{
    int v24 = 0xabce200;
    RS s0;
    s0.init();
    RS s1;
    s1.init();
    RS s2;
    s2.init();
    RS s3;
    s3.init();
    RS s4;
    s4.init();
    WCM_913c72();
    Budget* bud = g_b43cec->sub()->get(m24);
    LList list;
    list.head = 0;
    {
        LNode* h = (LNode*)alloc_90cf54(0xc);
        (h->next) = h;
        h->prev = h;
        list.head = h;
    }
    m134 = 0;
    m138 = 0;
    switch (m24)
    {
        case 0x28F55A9F:
        {
            RS t;
            m138 = 0;
            m134 = 0xea567bc3;
            s0.assign(t.sl(0x6a3ff01c, 0x4c04a33a, 1));
            t.fini();
            break;
        }
        case 0x4a538cc6:
        case 0x09188f4c:
        {
            RS t;
            m134 = 0xea5654b6;
            m138 = 0x4a5654ba;
            {
                VS* v = t.sl(0x6a3ff01c, 0x6c04a35e, 1);
                VS* c_30 = *(VS* *)&v;
                s0.setFrom(c_30);
            }
            t.fini();
            RS u;
            {
                VS* v = u.sl(0x6a3ff01c, 0xc04a37a, 1);
                s3.setFrom(v);
            }
            u.fini();
            break;
        }
        case 0x8910bc8a:
        {
            RS t;
            m134 = 0xca58e540;
            s0.assign(t.sl(0x6a3ff01c, 0x2c04a366, 1));
            m138 = 0;
            t.fini();
            break;
        }
        case 0xa2963983:
        case 0xa2963984:
        {
            RS t;
            m134 = 0xa567baa;
            m138 = 0;
            s0.assign(t.sl(0x6a3ff01c, 0x8c04a34b, 1));
            t.fini();
            break;
        }
        case 0x09188f42:
        case 0xaa538cb3:
        {
            RS t;
            m134 = 0xca565486;
            m138 = 0xea56549e;
            {
                VS* v = t.sl(0x6a3ff01c, 0x4c04a355, 1);
                s0.setFrom(v);
            }
            t.fini();
            RS u;
            {
                VS* v = u.sl(0x6a3ff01c, 0x6c04a36e, 1);
                s3.setFrom(v);
            }
            u.fini();
            break;
        }
    }
    LList list_s1;
    bud->list(m134, &list_s1);
    {
        LNode* h = list_s1.head;
        LNode* p = h->next;
        unsigned cnt = 0;
        if (p != h)
        {
            do
            {
                p = p->next;
                cnt++;
            }
            while (p != h);
        }
        m128 = cnt;
    }
    float x = *bud->rate() * 100.0f;
    int v1c = (int)(9000.0 / x - 12.0f);
    Buf buf;
    buf.ctor(0x856ddbac, 0x46a006b0, 0x2bfeb0cc, 1, 0);
    m84 = buf.p->rect()->w;
    m88 = buf.p->rect()->h / 2;
    char* c_84 = *(char* *)&s0.b;
    RS s0_s2;
    if (m128 == 0)
    {
        RS t;
        t.sl(0x6a3ff01c, 0x4a5cb4b6, 1);
        SetEmptyWindow(win, &s0_s2, &t);
        m8 = 1;
        t.fini();
        buf.dtor();
        list_s1.clear();
        if (list_s1.head)
        {
            LNode* c_257 = list_s1.head;
            free_90cf63(c_257);
        }
        s4.fini();
        s3.fini();
        s2.fini();
        s1.fini();
        s0_s2.vptr = vt_a80810;
        goto done;
        void* c_168 = *(void* *)&s0_s2.vptr;
    }
    RS s0_s1;
    {
        int n = m128;
        int lim = 9;
        n = *(n > lim ? &lim : &n);
        if ((unsigned)n > 9)
        {
            n = 9;
        }
        SetupWindowIndiv(win, n);
        {
            int saved9c = m9c;
            add_text(m10, 0xabcde00, 0x14, 8, &s0_s1, 0, 0x4a809916, 0x44, 0x55, 0x66);
            {
                RS t;
                VS* v = t.sl(0x6a3ff01c, 0xac04a30f, 1);
                VS* c_170 = *(VS* *)&v;
                s1.setFrom(c_170);
                t.fini();
            }
            {
                RS t;
                VS* v = t.sl(0x6a3ff01c, 0x4c04a321, 1);
                s2.setFrom(v);
                t.fini();
            }
            {
                RS t;
                VS* v = t.sl(0x6a3ff01c, 0xcc04a330, 1);
                s4.setFrom(v);
                t.fini();
            }
            RS c_167 = s1;
            int a_45 = m9c - m88;
            add_text(m10, 0xabcde01, 0x15, a_45, &s1, 0, 0xea85d304, 0x44, 0x55, 0x66);
            RS c_25 = s2;
            add_fixed_text(m10, 0xabcde02, 0x96, m9c - m88, 0xbe, &s2, 3, 0xea85d304, 0x44, 0x55, 0x66);
            add_fixed_text(m10, 0xabcde03, 0xff, m9c - m88, 0xbe, &s3, 3, 0xea85d304, 0x44, 0x55, 0x66);
            add_fixed_text(m10, 0xabcde04, 0x15e, m9c - m88, 0xdc, &s4, 3, 0xea85d304, 0x44, 0x55, 0x66);
            add_fixed_text(m10, 0xabcde05, 0x1d6, m9c - m88, 0x87, &mf4, 6, 0xea85d304, 0x44, 0x55, 0x66);
            int id = 0xabcde06;
            m90 = 0;
            m94 = 0;
            if (n <= 0 == 0)
            {
                int v28 = v1c + 0x131;
                v1c += 200;
                int v4c = (int)x;
                int i = 0;
                do
                {
                    {
                        RS t;
                        t.init();
                        f_779ca0(win, id, 0x15, m9c, 0xb1, &t, 1, 0xac0c7170, 0x44, 0x55, 0x66);
                        ++id;
                        t.fini();
                    }
                    f_77a250(0x140155c8, v1c, m9c, win, v24);
                    v24++;
                    f_7794e0(win, i + 0xabce400, 0xc8, m9c, 0x5a, 1, 0, v4c, 0);
                    f_77a250(0x140155c8, v28, m9c, win, v24);
                    v24++;
                    f_7794e0(win, i + 0xabce500, 0x131, m9c, 0x5a, 1, 0, v4c, 0);
                    {
                        RS t;
                        t.init();
                        add_fixed_text(m10, id, 0x190, m9c, 0x78, &t, 3, 0xea85d305, 0x44, 0x55, 0x66);
                        id++;
                        t.fini();
                    }
                    {
                        RS t;
                        t.init();
                        add_fixed_text(m10, id, 0x208, m9c, 0x55, &t, 6, 0xea85d305, 0x44, 0x55, 0x66);
                        id++;
                        t.fini();
                    }
                    i++;
                    m9c += m88;
                }
                while (n > i);
            }
            if (!(n & 1))
            {
                m9c += m88;
            }
            add_text(m10, id, 0x159, m9c, &m108, 0, 0xea85d304, 0x44, 0x55, 0x66);
            {
                RS t;
                t.init();
                add_fixed_text(m10, id, 0x208, m9c, 0x55, &t, 6, 0xea85d304, 0x77, 0, 0);
                t.fini();
            }
            id++;
            f_77b960(win, 0x67, 0xe, m80 - 0x28, 0x144161eb, 0, 1);
            win->child(0x67)->size(0xb4, 0x1e);
            win->child(0x167)->size(0xb4, 0x1e);
            {
                Ctrl* c = win->child(0x67);
                RS t;
                VS* v = t.sl(0xa554ae8, 0x2a6cd8fd, 1);
                RS u;
                u.copyFrom(v);
                c->setText(&u);
                u.fini();
                t.fini();
            }
            win->child(0x67)->attach(win);
            int a_59 = m84 - 0xc3;
            f_77b960(win, 0x6d, a_59, m80 - 0x28, 0x144161eb, 0, 1);
            win->child(0x6d)->size(0xb4, 0x1e);
            win->child(0x16d)->size(0xb4, 0x1e);
            {
                Ctrl*  c = win->child(0x6d);
                RS t;
                VS* v = t.sl(0x6a231eaa, 0x6a56b0bb, 1);
                RS u;
                u.copyFrom(v);
                c->setText(&u);
                u.fini();
                t.fini();
            }
            win->child(0x6d)->attach(win);
            f_77b960(win, 0x453, m84 - 0x21, saved9c + 4, 0x140155cb, 0, 0);
            win->child(0x453)->attach(win);
            f_77b960(win, 0x454, m84 - 0x21, saved9c + m88 * 8 + 4, 0x140155cc, 0, 0);
        }
        win->child(0x454)->attach(win);
        win->child(0x453)->show(1, 0);
        if (m128 <= 9)
        {
            win->child(0x454)->show(1, 0);
        }
        f_785740(win, 1);
        m8 = 1;
        Buf c_70 = buf;
        buf.dtor();
        {
            LNode* p = list_s1.head->next;
            if (p != list_s1.head)
            {
                do
                {
                    LNode* cur = p;
                    p = p->next;
                    RefObj* c_29 = cur->val;
                    if (c_29)
                    {
                        c_29->release();
                    }
                    free_90cf63(cur);
                }
                while (!(p == list_s1.head));
            }
            list_s1.head->next = list_s1.head;
            list_s1.head->prev = list_s1.head;
            free_90cf63(list_s1.head);
        }
        s4.fini();
        s3.fini();
        s2.fini();
        s1.fini();
        (s0_s1.vptr) = vt_a80810;
    }
    done:
    if (c_84)
    {
        free_90cf63(c_84);
    }
}
#pragma code_seg()




// improves: 00786690
// submitted: noratheexplora
// fixes-bug: in two switch cases (0x4a538cc6/0x09188f4c and 0xa2963983/84) the best draft put 'break;' before the temporary string's fini(), so the localized-string temp leaked; the original destroys it in the shared tail at 0x786AB6 (free) before leaving the switch. fini() now comes before break
// improves: 00786690
