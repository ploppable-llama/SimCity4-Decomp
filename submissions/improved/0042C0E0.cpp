//@@block 0042C0E0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

extern "C" void* FUN_0090cf54(unsigned n);
extern "C" void FUN_0090cf63(void* p);
extern "C" void* FUN_005e55e0(unsigned n);
extern "C" void* FUN_00602600();
extern "C" void FUN_00424a10();
extern "C" void FUN_00424e30();
extern "C" char DAT_00a80bf0[];
extern "C" int FUN_0068c180(void* a, const void* b, void* c, int d, int e, void* f);
extern "C" int FUN_00524970(void* a, const char* b, void (*c)(), void* d, int e, void* f, void* g);

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct gm608Unk {
    virtual bool QI(unsigned id, void* out);
    virtual void AddRef();
    virtual void Release();
    V4 V4 V1 V1
    virtual void f34(int a, int b);
};
struct gm608Ctor : gm608Unk {};
struct gm608Disp { gm608Unk* ctor(void* owner); };
struct gm608Bal { gm608Unk* ctor(void* arg); };
struct gm608Bal2 : gm608Unk { bool Init(); };

struct gm608Elem { gm608Unk* p; int b; int c; };
struct gm608Slot { gm608Unk* p; int a; int b; int c; };

struct gm608Vec {
    gm608Elem* start;
    gm608Elem* finish;
    gm608Elem* eos;
    void* erase(gm608Elem* a, gm608Elem* b);
    void insert_overflow(gm608Elem*, const gm608Elem&, int, unsigned, bool);
};

struct gm608Node {
    unsigned char color;
    gm608Node* parent;
    gm608Node* left;
    gm608Node* right;
    int key;
    W_prmw<int> val;
};
extern "C" gm608Node* FUN_0040daf0(gm608Node* z, gm608Node*& root, gm608Node*& left, gm608Node*& right);

struct gm608Pair { int key; int val; };

struct gm608Map {
    gm608Node* header;
    int count;
    void erase_(gm608Node* n);
    int& operator[](const int& k);
    void insert_(void*, gm608Node*, gm608Node*, const gm608Pair&, int);
    __forceinline void init() {
        header = 0;
        header = (gm608Node*)FUN_0090cf54(0x18);
        count = 0;
        header->color = 0;
        header->parent = 0;
        header->left = header;
        header->right = header;
    }
    __forceinline void clear() {
        if (count != 0) {
            erase_(header->parent);
            header->left = header;
            header->parent = 0;
            header->right = header;
            count = 0;
        }
    } int _pad_prm[1]; };

struct gm608LNode { gm608LNode* next; gm608LNode* prev; };
struct gm608List {
    gm608LNode* head;
    __forceinline void clear() {
        gm608LNode* n = head->next;
        while (n != head) {
            gm608LNode* t = n;
            n = n->next;
            FUN_0090cf63(t);
        }
        head->next = head;
        head->prev = head;
    }
};

struct gm608NodeVec {
    gm608Node** start;
    gm608Node** finish;
    gm608Node** eos;
    __forceinline void push_back(gm608Node* const& x) {
        if (finish != eos) {
            if (finish) *finish = x;
            ++finish;
        } else {
            gm608Node** s = start;
            unsigned one = 1;
            unsigned n = finish - s;
            const unsigned& m = n < one ? one : n;
            unsigned cap = n + m;
            gm608Node** p;
            if (cap) p = (gm608Node**)FUN_0090cf54(cap * 4);
            else p = 0;
            gm608Node** d = p;
            for (gm608Node** q = s; q != finish; ++q, ++d) {
                if (d) *d = *q;
            }
            if (d) *d = x;
            ++d;
            if (s) FUN_0090cf63(s);
            start = p;
            finish = d;
            eos = p + cap;
        }
    } int _pad_prm[1]; };

struct gm608Srv { V4 V1 virtual void f14(void* target, unsigned id); };
struct gm608App { V64 V4 V1 V1 V1 virtual void* f11c(); };
struct gm608Com { V4 V1 virtual void f14(unsigned a, unsigned b, void* out); };
struct gm608Reg { V4 V4 V1 virtual int f24(void* a); };
struct gm608Tmp { gm608Reg* p; void dtor(); };

extern "C" gm608Srv* DAT_00b43ccc;
extern "C" gm608App* DAT_00b43cec;
extern "C" gm608Com* FUN_008793ec();

__forceinline void gm608Get(gm608Tmp& t) {
    t.p = 0;
    gm608Com* c = FUN_008793ec();
    if (c != 0) c->f14(0xebe0e860, 0xe898ed03, &t.p);
}
__forceinline void gm608Assign(gm608Unk*& dst, gm608Unk* p) {
    gm608Unk* old = dst;
    if (p != old) {
        if (p != 0) p->AddRef();
        dst = p;
        if (old != 0) old->Release();
    }
}

struct gm608MySim {
    char pad0[0x10];
    char target[8];
    char nameObj[0x44];
    int m5c;
    char pad60[0xc];
    gm608Node* m6c;
    int m70;
    char pad74[0x10];
    gm608Slot* m84;
    gm608Slot* m88;
    char pad8c[0x2c];
    char mb8[0x70];
    char m128[0xbc];
    char m1e4;
    char pad1e5[0x27];
    gm608Unk* m20c;
    char pad210[4];
    gm608Vec v;
    gm608Map m;
    gm608List l1;
    gm608List l2;
    char pad234[4];
    gm608Unk* m238;
    void init_balloons();
};

#pragma code_seg(".text$0042C0E0")
void gm608MySim::init_balloons()
{
    v.erase(v.start, v.finish);
    l1.clear();
    l2.clear();
    m.clear();
    {
        gm608Map counts;
        gm608Slot* it = m84;
        counts.init();
        if (it != m88)
        {
            int off = 0;
            do
            {
                gm608Unk* p = 0;
                if (it->p->QI(0x6b70e6d9, &p))
                {
                    int key = off >> 4;
                    int& r = counts[key];
                    r = v.finish - v.start;
                    p->f34(7, 0);
                    gm608Elem val;
                    val.p = 0;
                    if (p != 0)
                    {
                        p->AddRef();
                        val.p = p;
                    }
                    val.b = m5c;
                    val.c = 0;
                    {
                        gm608Elem* f = v.finish;
                        if (f != v.eos)
                        {
                            if (f != 0)
                            {
                                f->p = val.p;
                                if (val.p != 0)
                                {
                                    val.p->AddRef();
                                }
                                f->b = val.b;
                                f->c = val.c;
                            }
                            v.finish = f + 1;
                        }
                        else
                        {
                            long tag;
                            v.insert_overflow(f, val, (int)(tag), 1, (bool)(1));
                        }
                    }
                    if (val.p != 0)
                    {
                        val.p->Release();
                    }
                }
                ++it;
                off += 0x10;
                if (p != 0)
                {
                    p->Release();
                }
            }
            while (it != m88);
        }
        gm608NodeVec rm;
        rm.start = 0;
        rm.finish = 0;
        rm.eos = 0;
        gm608Node* n = m6c->left;
        if (n != m6c)
        {
            do
            {
                long idx = n->val;
                int key = n->key;
                gm608Unk* q = 0;
                if (m84[idx].p->QI(0x6b70e6d9, &q))
                {
                    rm.push_back(n);
                    gm608Node* hdr = counts.header;
                    gm608Node* y = hdr;
                    gm608Node* x = hdr->parent;
                    while (0 != x)
                    {
                        if (x->key >= idx)
                        {
                            y = x;
                            x = x->left;
                        }
                        else
                        {
                            x = x->right;
                        }
                    }
                    if (y != hdr)
                    {
                        if (idx >= y->key)
                        {
                            gm608Pair pr;
                            pr.key = key;
                            pr.val = y->val;
                            gm608Node* yy = m.header;
                            gm608Node* xx = yy->parent;
                            while (xx != 0)
                            {
                                yy = xx;
                                xx = key < xx->key ? xx->left : xx->right;
                            }
                            void* ret;
                            (m.insert_(&ret, xx, yy, pr, 0), (void *)0);
                        }
                    }
                }
                if (n->right != 0)
                {
                    n = n->right;
                    while (n->left != 0)
                    {
                        n = n->left;
                    }
                }
                else
                {
                    gm608Node* y = n->parent;
                    while (n == y->right)
                    {
                        n = y;
                        y = y->parent;
                    }
                    if (n->right != y)
                    {
                        n = y;
                    }
                }
                if (q != 0)
                {
                    q->Release();
                }
            }
            while (n != m6c);
            gm608Node** b = rm.start;
            gm608Node** e = rm.finish;
            if (rm.start != e)
            {
                do
                {
                    gm608Node* a_65 = e[-1];
                    gm608Node* d = FUN_0040daf0(a_65, m6c->parent, (m6c->left), m6c->right);
                    if (d != 0)
                    {
                        FUN_0090cf63(d);
                    }
                    m70--;
                    --e;
                }
                while (e != b);
            }
        }
        if (m1e4 == 0)
        {
            if (m20c == 0)
            {
                void* mem = FUN_005e55e0(0x18c);
                gm608Unk* d = mem != 0 ? ((gm608Disp*)mem)->ctor(this) : 0;
                gm608Assign(m20c, d);
            }
            void* mem2 = FUN_005e55e0(0x58);
            gm608Assign(m238, (mem2 != 0 ? ((gm608Bal*)mem2)->ctor(mb8) : 0));
            ((gm608Bal2*)m238)->Init();
            gm608Srv* srv = DAT_00b43ccc;
            void* tgt = target;
            srv->f14(tgt, 0x0b6f3e27);
            srv->f14(tgt, 0xab6f3e2d);
            srv->f14(tgt, 0x4b6f3ebf);
            srv->f14(tgt, 0x0bb04126);
            srv->f14(tgt, 0x4bc42c48);
            srv->f14(tgt, 0x26d31ec1);
            gm608Srv* atm = (gm608Srv*)FUN_00602600();
            if (atm != 0)
            {
                atm->f14(tgt, 0xff);
            }
            m1e4 = 1;
            void* app = DAT_00b43cec->f11c();
            gm608Tmp t1;
            gm608Get(t1);
            gm608Reg* reg = t1.p;
            t1.dtor();
            if (reg->f24(app) == 0)
            {
                gm608Tmp t2;
                gm608Get(t2);
                FUN_0068c180(app, "mysims", 0, 0, 0, t2.p);
                t2.dtor();
            }
            gm608Tmp t3;
            gm608Get(t3);
            FUN_0068c180(this, DAT_00a80bf0, app, 0, 0, t3.p);
            t3.dtor();
            gm608Tmp t4;
            gm608Get(t4);
            FUN_00524970(m128, "age", FUN_00424a10, this, 0, 0, t4.p);
            t4.dtor();
            {
                gm608Tmp t5;
                gm608Get(t5);
                FUN_00524970(nameObj, "name", FUN_00424e30, this, 2, this, t5.p);
                t5.dtor();
            }
        }
        if (!(rm.start == 0))
        {
            FUN_0090cf63(rm.start);
        }
        counts.clear();
        if (counts.header != 0)
        {
            FUN_0090cf63(counts.header);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: gm608MySim member offsets were all wrong (odd pads put m5c at 0x60, v at 0x220, lists at 0x240.. instead of 0x5c/0x214/0x22c/0x230; rebuilt from the asm); the slot loop advanced it before the first QI (skipping m84[0], reading past m88); the map walk never advanced n (increment result went to an uninitialised c_s1) and the removal loop compared against rm.start captured while the vector was still empty. Volatile casts and two _pad_prm members removed
// improves: 0042C0E0
