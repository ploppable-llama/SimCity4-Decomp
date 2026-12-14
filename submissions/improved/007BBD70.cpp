// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4WinSnapshotAlbum_VT {        // vtable 00ab9e54, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int operator_();   // +0x8
    virtual int DoWinProcMessage(int, int);   // +0xc
    virtual int DoWinMsg(int, int, int, int, int);   // +0x10
    virtual int slot5(int);   // +0x14
};
// ---- end generated types ----
//@@block 007BBD70
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810;
void __cdecl FUN_0090cf63(void*);
void* __cdecl FUN_0090cf54(int);
int __fastcall FUN_00a044f0(char*, char*, uint);
struct Iface { void* vt; };
struct StdStr {
    char* b; char* e; char* cap;
    int FUN_004089b0(const StdStr*, int, int, char*);
    void FUN_004081d0(char*, char*, char*);
};
struct cRZString : Iface, StdStr {
    int refs;
    void FUN_00424380(cRZString*);
    void FUN_00578390();
};
struct Node { Node* next; Node* prev; cRZString s; };
struct List {
    Node* head;
    void FUN_007ba6d0(List*);
    void FUN_0043aba0();
    void FUN_0043af20();
};
struct Dir {
    char d[0x28];
    void FUN_0091bd31(cRZString*, int, int, int);
    void FUN_0091b2f7();
    char FUN_0091bcad(cRZString*, int);
    char FUN_0091b9c7(List*); char _dbs_prm[12]; };
void __cdecl FUN_007b75f0(List*, Node*);
char __cdecl FUN_00918417(cRZString*, cRZString*);
char __cdecl FUN_007b6c60(List*, List*);
struct O24 { V4 V4 V4 virtual int s12(); V16 V1 virtual int s30(); };
struct OC { V64 V4 V1 V1 V1 virtual char s71(); };
struct VD { V16 V4 V4 V4 virtual void s28(int); };
struct T {
    char p0[0x10];
    OC* mc;
    char p10[0x14];
    O24* m24;
    char p28[0x18];
    cRZString m40;
    cRZString* m54;
    char p58[4];
    cRZString m60;
    List m74;
    char p78[0xbc - 0x78];
    cRZString* mbc;
    cRZString* mc0;
    void FUN_007b72d0(int);
    char FUN_007bb5c0(int);
    void FUN_007b78b0();
    unsigned FUN_007bbd70(char* changed);
};
#pragma code_seg(".text$007BBD70")
unsigned T::FUN_007bbd70(char* changed)
{
    cRZString ext;
    Dir dir;
    List t;
    Node* h;
    List* l;
    char* p;
    cRZString* p40;
    StdStr* base;
    StdStr* m;
    char al;
    Node* nd;
    Node* nx;
    Node* pv;
    Node* c0;
    Node* c1;
    int cnt;
    int i;
    int off;
    int k1;
    int k2;
    int rc;
    uint la;
    {
        uint lc;
        uint* pm;
        StdStr* it;
        char* eb;
        if (m40.e != m40.b)
        {
            if (mc && !mc->s71())
            {
                goto done;
            }
        }
        else
        {
            goto done;
        }
        {
            cRZString tmp;
            tmp.b = 0;
            tmp.e = 0;
            tmp.cap = 0;
            p = (char*)FUN_0090cf54(8);
            tmp.cap = p + 8;
            tmp.b = p;
            tmp.e = p;
            *p = 0;
            tmp.vt = &PTR_FUN_00a80810;
            tmp.refs = 0;
            cRZString tmp_s1;
            dir.FUN_0091bd31(&tmp_s1, 0, 0, 0);
            tmp_s1.vt = &PTR_FUN_00a80810;
            if (tmp_s1.b)
            {
                FUN_0090cf63(tmp_s1.b);
            }
        }
        h = (Node*)FUN_0090cf54(0x1c);
        h->next = h;
        h->prev = h;
        if (m60.e == m60.b)
        {
            if (m24)
            {
                if (m24->s30())
                {
                    m60.FUN_00424380(&m54[m24->s12()]);
                }
                else
                {
                    FUN_007b72d0(1);
                    t.FUN_0043af20();
                    dir.FUN_0091b2f7();
                    return 0;
                }
            }
            else
            {
                t.FUN_0043aba0();
                FUN_0090cf63(h);
                dir.FUN_0091b2f7();
                return 0;
            }
        }
        if (changed)
        {
            *changed = 0;
            t.FUN_007ba6d0(&m74);
        }
        t.head = h;
        l = &m74;
        l->FUN_0043aba0();
        p40 = &m40;
        base = p40 ? (StdStr*)((char*)p40 + 4) : 0;
        {
            cRZString s;
            s.FUN_004089b0(base, 0, -1, &al);
            m = (StdStr*)&m60;
            s.vt = &PTR_FUN_00a80810;
            s.refs = 0;
            s.FUN_004081d0(m->b, m->e, &al);
            dir.FUN_0091bcad(&s, 0);
            dir.FUN_0091b9c7(l);
            FUN_007b75f0(l, h);
            if (l->head->next == l->head)
            {
                if (m24)
                {
                    FUN_007bb5c0(m24->s12());
                }
                FUN_007b72d0(1);
            }
            else
            {
                ext.FUN_00578390();
                nd = l->head->next;
                while (nd != l->head)
                {
                    FUN_00918417(&nd->s, &ext);
                    cnt = mc0 - mbc;
                    i = 0;
                    if (cnt > 0)
                    {
                        off = 0;
                        for (;;)
                        {
                            it = (StdStr*)((char*)mbc + off + 4);
                            eb = ext.b;
                            la = ext.e - eb;
                            lc = it->e - it->b;
                            pm = &la;
                            if (!(la < lc))
                            {
                                pm = &lc;
                            }
                            rc = FUN_00a044f0(it->b, eb, *pm);
                            if (rc != 0)
                            {
                                off += 0x14;
                                ++i;
                                if (!(i < cnt))
                                {
                                    goto rm;
                                }
                            }
                            else
                            {
                                break;
                            }
                        }
                        if (i < cnt)
                        {
                            goto keep;
                        }
                    }
                    rm:
                    nx = nd->next;
                    pv = nd->prev;
                    pv->next = nx;
                    nx->prev = pv;
                    ((VD*)&nd->s)->s28(0);
                    FUN_0090cf63(nd);
                    nd = nx;
                    continue;
                    keep:
                    Node* nd_ip49 = nd->next;
                }
                FUN_007b78b0();
                ext.vt = &PTR_FUN_00a80810;
                if (ext.b)
                {
                    FUN_0090cf63(ext.b);
                }
            }
            if (changed)
            {
                k1 = 0;
                for (c0 = h->next; c0 != h; c0 = c0->next)
                {
                    ++k1;
                }
                c1 = l->head;
                k2 = 0;
                for (pv = c1->next; pv != c1; pv = pv->next)
                {
                    ++k2;
                }
                if (k1 != k2)
                {
                    *changed = 1;
                }
                else
                {
                    *changed = FUN_007b6c60(&t, l);
                }
            }
            s.vt = &PTR_FUN_00a80810;
            if (s.b)
            {
                FUN_0090cf63(s.b);
            }
        }
    }
    t.FUN_0043aba0();
    FUN_0090cf63(changed);
    dir.FUN_0091b2f7();
    changed = (char*)(h);
    return 1;
    done:
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft never calls this->FUN_007b72d0(1) on the m24->s30() == false path (dead after return); the original calls it before the list cleanup and returns false
// improves: 007BBD70
