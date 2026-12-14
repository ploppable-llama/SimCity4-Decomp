//@@block 00723AF0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G627Rect { int x1, z1, x2, z2; };
struct G627Pt { int x, z; };
struct G627Byte { unsigned char v; };
struct G627Rule { unsigned char kind; unsigned char p1[5]; unsigned short val; unsigned char p2[2]; };

struct G627Props { V1 V1 V1 virtual char Has(unsigned id); };
struct G627Hold {
    V1 virtual void AddRef();
    V4 virtual G627Props* Props();
    V4 virtual void GetLoc(G627Pt* out);
};
struct G627Cfg { V1 V1 V1 virtual G627Hold* GetHolder(); };
struct G627Lot {
    V1 V1 V1 virtual void* Conn(int i);
    V4 V4 V1 V1 virtual void GetBounds(G627Rect* r);
    V16 V16 V1 virtual G627Cfg* GetCfg();
};
struct G627Occ {
    V1 V1 V1 virtual void* Holder();
    V16 V1 virtual void GetCell(int* a, int* b);
};
struct G627Mover { V4 V4 virtual void GetPos(float* out); };
struct G627LNode { G627LNode* next; G627LNode* prev; G627Mover* val; };
struct G627List { G627LNode* head; void Ctor(); void Dtor(); };
struct G627LotMgr { V4 V1 V1 virtual G627Occ* Get(int x, int z, int k); };
struct G627OccMgr {
    V16 V16 V4 V4 V1 virtual void Find(G627List* l, G627Pt* a, G627Pt* b, unsigned t, int k);
    V4 V1 V1 virtual void Free(G627List* l);
};
struct G627Terrain { V64 V16 V4 V4 V4 V1 V1 V1 virtual void Cell(float x, float z, int* a, int* b); };
struct G627Row { char* data; char* e; char* c; };
struct G627Rows { G627Row* rows; };
struct G627Grid { V16 V4 V4 virtual G627Rows* GetData(); };

struct G627TS {
    G627Hold* holder;
    unsigned m04;
    unsigned p08;
    unsigned p0c;
    unsigned char flags;
    unsigned char on;
    unsigned char cx;
    unsigned char cz;
    unsigned m14;
    unsigned m18;
    G627Rule* begin;
    G627Rule* end;
    G627Rule* cap;
    unsigned m28;
    unsigned p2c;
    unsigned char b30;
    void* Copy(G627TS* o);
};
struct G627Pair { unsigned id; G627TS ts; };
struct G627Hash {
    char p[0x10];
    unsigned count;
    void Resize(unsigned n);
    void Insert(void* ret, G627Pair* v);
};
struct G627TNode { void* c; void* p; G627TNode* left; G627TNode* right; unsigned key; };
struct G627THdr { void* c; G627TNode* root; };
struct G627Val { unsigned key; unsigned char x, z; };
struct G627Tree {
    G627THdr* hdr;
    void Insert(void* ret, G627TNode* x, G627TNode* y, G627Val* v, int k);
};
struct G627Rng { unsigned Uniform(unsigned n); };
struct G627Info { char p[0x10]; __int64 cost; unsigned v; unsigned z; };
struct G627Budget {
    V16 V16 V16 V1 V1 V1 virtual char Query(G627Props* p, unsigned id, G627Info* i);
    V1 V1 V1 virtual void Add(void* ph, unsigned v);
    V1 V1 virtual void Set(G627Props* p, void* ph);
};
struct G627Vec { char* b; char* e; char* c; };

#pragma pack(push, 4)
struct G627Sim {
    V16 V4 virtual int Check(void* c);
    char p04[0x10];
    G627Terrain* terrain;
    char p18[0x34];
    G627Row* m4c;
    char p50[0x150];
    G627Tree tree;
    char p1a4[0xc];
    int counts[4];
    char p1c0[0x53c];
    G627Rng* rng;
    G627Grid* grid700;
    G627Grid* grid704;
    W_prmw<unsigned> nextId;
    G627Hash hash;
    char p720[0x58];
    __int64 total;
    char p780[0x94];
    int mode;
    char p818[0x10c];
    unsigned idx;
    char p928[0x324];
    unsigned idxMax;

    void ReadRules(G627TS* ts);
    void Ferry(G627Lot* lot);
    void Conns(int x1, int z1, int x2, int z2);
    void DoLotActivated(G627Lot* lot);
};
#pragma pack(pop)

char FUN_005ffb40(G627Props* p, unsigned id, G627Vec* out);
char FUN_005fd4f0(G627Props* p, unsigned id, unsigned* out);
char FUN_005fd390(G627Props* p, unsigned id, unsigned char* out);
void FUN_005fe3c0(void* ph, unsigned id, unsigned v);
void FUN_005fe2a0(void* ph, unsigned id, G627Byte v);
void FUN_0090cf63(void* p);
extern G627LotMgr* DAT_00b43d08;
extern G627OccMgr* DAT_00b43d0c;
extern G627Budget* DAT_00b43d64;
extern unsigned DAT_00b4b2e8;

#pragma code_seg(".text$00723AF0")
void G627Sim::DoLotActivated(G627Lot* lot)
{
    if (lot == 0)
    {
        return;
    }
    G627Cfg* cfg = lot->GetCfg();
    if (cfg == 0)
    {
        return;
    }
    G627Cfg* c_410 = cfg;
    G627Hold* holder = c_410->GetHolder();
    G627Rect r;
    G627Info info;
    lot->GetBounds(&r);
    G627Occ* occ = DAT_00b43d08->Get(r.x1, r.z1, 0);
    G627Vec vec;
    vec.b = 0;
    unsigned char changed = 0;
    vec.e = 0;
    vec.c = 0;
    if (FUN_005ffb40((holder->Props()), 0xe90e25a1, (&vec)))
    {
        G627Rows* ids = grid704->GetData();
        G627Rows* masks = grid700->GetData();
        if ((vec.e - vec.b) & 3)
        {
            goto done;
        }
        G627TS ts;
        ts.m18 = 0;
        ts.begin = 0;
        ts.end = 0;
        ts.cap = 0;
        ts.holder = holder;
        holder->AddRef();
        ts.m04 = 0;
        ts.m14 = 0;
        ts.m18 = DAT_00b4b2e8;
        if (!FUN_005fd4f0(holder->Props(), 0xe90e25a2, &ts.p08))
        {
            ts.p08 = 0;
        }
        if (!FUN_005fd4f0(holder->Props(), 0xe90e25a3, &ts.p0c))
        {
            ts.p0c = 0;
        }
        if (!FUN_005fd4f0(holder->Props(), 0x0bfc0a4c, &ts.p2c))
        {
            *(&ts.p2c) = 0;
        }
        if (!FUN_005fd390(holder->Props(), 0x4bfc47b0, &ts.b30))
        {
            ts.b30 = 0;
        }
        ReadRules(&ts);
        if (ts.flags & 4)
        {
            G627List list;
            list.Ctor();
            G627Pt a, b;
            a.x = r.x1;
            a.z = r.z1;
            b.x = r.x2;
            b.z = r.z2;
            {
                G627Pt* a_332 = &b;
                DAT_00b43d0c->Find(&list, &a, a_332, 0x8a13918a, -1);
            }
            {
                if (list.head->next != list.head)
                {
                    float pos[3];
                    list.head->next->val->GetPos(pos);
                    int cx, cz;
                    terrain->Cell(pos[0], pos[2], &cx, &cz);
                    ts.cx = (unsigned char)cx;
                    ts.cz = (unsigned char)cz;
                    ts.on = 1;
                    DAT_00b43d0c->Free(&list);
                    list.Dtor();
                }
                else
                {
                    ts.on = 1;
                    G627Pt loc;
                    ts.holder->GetLoc(&loc);
                    ts.cz = (unsigned char)loc.z;
                    ts.cx = (unsigned char)loc.x;
                    list.Dtor();
                }
            }
        }
        else
        {
            ts.on = 0;
        }
        {
            G627Rule* p = ts.begin;
            unsigned char mask = 0;
            int n = ts.end - p;
            if (n != 0)
            {
                unsigned short* q = &p->val;
                do
                {
                    if (((unsigned char*)q)[-6] == 0)
                    {
                        unsigned short v = *q;
                        if (v < 8)
                        {
                            mask |= (unsigned char)(1 << v);
                        }
                    }
                    q += 5;
                }
                while (--n != 0);
            }
            int x;
            x = r.x1;
            if (x <= r.x2)
            {
                do
                {
                    {
                        int z;
                        z = r.z1;
                        if (z <= r.z2)
                        {
                            do
                            {
                                ((unsigned*)ids->rows[x].data)[z] = nextId;
                                masks->rows[x].data[z] = mask;
                                ++z;
                            }
                            while (z <= r.z2);
                        }
                    }
                    x++;
                }
                while (x <= r.x2);
            }
        }
        {
            G627Pair pr;
            pr.id = nextId;
            pr.ts.Copy(&ts);
            {
                G627Hash* h = &hash;
                h->Resize(h->count + 1);
                int ret[2];
                h->Insert(ret, &pr);
            }
            if (pr.ts.begin != 0)
            {
                FUN_0090cf63(pr.ts.begin);
            }
        }
        nextId++;
        changed = 1;
        if (ts.begin != 0)
        {
            FUN_0090cf63(ts.begin);
        }
    }
    if (!(!(holder->Props()->Has(0x0bd86fd3))))
    {
        G627Lot* c_184 = lot;
        Ferry(c_184);
    }
    else
    {
        if (!changed)
        {
            goto noconn;
        }
    }
    Conns(r.x1, r.z1, r.x2, r.z2);
    if (occ != 0)
    {
        unsigned i = idx;
        idx = i + 1;
        if (i + 1 == idxMax)
        {
            idx = 0;
        }
        FUN_005fe3c0(occ->Holder(), 0x691c863c, i);
        int cz, cx;
        occ->GetCell(&cx, &cz);
        G627Val val;
        val.z = (unsigned char)cz;
        val.x = (unsigned char)cx;
        G627THdr* c_184 = tree.hdr;
        G627TNode* y = (G627TNode*)c_184;
        G627TNode* t = c_184->root;
        val.key = i;
        if (t != 0)
        {
            do
            {
                y = t;
                if (i < t->key)
                {
                    t = t->left;
                }
                else
                {
                    t = t->right;
                }
            }
            while (t != 0);
        }
        char ret[8];
        tree.Insert(ret, t, y, &val, 0);
        G627Byte rb;
        G627Rng* c_331 = rng;
        rb.v = (unsigned char)c_331->Uniform(100);
        rb = rb;
        FUN_005fe2a0(occ->Holder(), 0x4a611773, rb);
    }
    noconn:
    {
        info.z = 0;
        {
            G627Budget* bud = DAT_00b43d64;
            if (bud->Query(holder->Props(), 0xca550301, &info))
            {
                if (occ != 0)
                {
                    bud->Set(holder->Props(), occ->Holder());
                    bud->Add(occ->Holder(), info.v);
                    total += info.cost;
                }
            }
            else
            {
                G627Budget* c_85 = bud;
                if ((c_85->Query((holder->Props()), 0x0c3bf549, &info)))
                {
                    if ((occ != 0))
                    {
                        c_85->Set(holder->Props(), occ->Holder());
                        c_85->Add(occ->Holder(), info.v);
                    }
                }
            }
        }
    }
    if (mode != 10)
    {
        unsigned char bits = 0;
        int i;
        i = 0;
        int* c = counts;
        do
        {
            if (Check(lot->Conn(i)))
            {
                bits |= (unsigned char)(1 << i);
                ++*c;
            }
            ++i;
            c++;
        }
        while (i < 4);
        {
            int x;
            x = r.x1;
            if (x <= r.x2)
            {
                do
                {
                    int z;
                    z = r.z1;
                    if (z <= r.z2)
                    {
                        do
                        {
                            m4c[x + 1].data[z + 1] = bits;
                            z++;
                        }
                        while (z <= r.z2);
                    }
                    ++x;
                }
                while (x <= r.x2);
            }
        }
    }
    done:
    if (vec.b != 0)
    {
        FUN_0090cf63(vec.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: inserted an uninitialised second pair into the hash map and freed its garbage pointer instead of inserting the copied pair; info.z = 0 stored after the budget queries
// improves: 00723AF0
