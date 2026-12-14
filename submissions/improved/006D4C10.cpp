//@@block 006D4C10
typedef unsigned int uint; typedef unsigned char byte; typedef unsigned short ushort;
extern "C" void* FUN_0090cf54(uint);
extern "C" unsigned char FUN_0090cf63(void*);
struct UV { uint* b; uint* e; uint* c; void FillInsert(uint*, uint, const uint*); };
struct BV {
  char* b; char* e; char* c;
  BV() : b(0), e(0), c(0) {}
  BV(const BV&);
};
struct Trip {
  BV v0; BV v1; uint val; byte a; byte k; byte c; byte d; ushort w20; ushort w22; int f24; int f28;
  Trip() {}
  Trip(const Trip& o) : v0(o.v0), v1(o.v1), val(o.val), a(o.a), k(o.k), c(o.c), d(o.d), w20(o.w20), w22(o.w22), f24(o.f24), f28(o.f28) {}
};
inline void* operator new(uint, void* p) { return p; }
struct Node { Node* next; Node* prev; Trip t; };
struct Props { virtual void s0(); virtual void s1(); virtual void s2(); virtual void* Mgr(); };
struct PM { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual Props* Get(void*); };
extern PM* DAT_00b43d8c;
extern "C" char FUN_005ff510(void*, uint, UV*);
struct List {
  Node* head;
  void Clear();
  __forceinline void push_back(const Trip& x)
  {
    Node* pos = head;
    Node* nn = (Node*)FUN_0090cf54(sizeof(Node));
    new (&nn->t) Trip(x);
    nn->next = pos;
    nn->prev = pos->prev;
    pos->prev->next = nn;
    pos->prev = nn;
  }
  __forceinline Node* erase(Node* n)
  {
    Node* nx = n->next;
    Node* pv = n->prev;
    pv->next = nx;
    nx->prev = pv;
    if (n->t.v1.b) FUN_0090cf63(n->t.v1.b);
    if (n->t.v0.b) FUN_0090cf63(n->t.v0.b);
    FUN_0090cf63(n);
    return nx;
  }
};
struct T {
  char p0[0x20]; List list; char dirty;
  void Update();
};
#pragma code_seg(".text$006D4C10")
void T::Update()
{
    if (dirty)
    {
    dirty = 0;
    Props* props = DAT_00b43d8c->Get((char*)this - 0x1c);
    if (props)
    {
    uint tot[27];
    tot[0] = 0;
    tot[1] = 0;
    tot[2] = 0;
    tot[3] = 0;
    tot[4] = 0;
    tot[5] = 0;
    tot[6] = 0;
    tot[7] = 0;
    tot[8] = 0;
    tot[9] = 0;
    tot[10] = 0;
    tot[11] = 0;
    tot[12] = 0;
    tot[13] = 0;
    tot[14] = 0;
    Node* head = list.head;
    tot[15] = 0;
    tot[16] = 0;
    tot[17] = 0;
    tot[18] = 0;
    tot[19] = 0;
    tot[20] = 0;
    tot[21] = 0;
    tot[22] = 0;
    tot[23] = 0;
    tot[24] = 0;
    tot[25] = 0;
    tot[26] = 0;
    Node* n;
    for (n = head->next; n != head; n = n->next)
    {
        if (n->t.a <= 2)
        {
            tot[n->t.a * 9 + n->t.k] += n->t.val;
        }
    }
    uint zero = 0;
    uint* tp = tot;
    for (int i = 0; i < 3; i++)
    {
        UV vec;
        vec.b = 0;
        vec.e = 0;
        vec.c = 0;
        FUN_005ff510(props->Mgr(), i + 0xaa9ea81d, &vec);
        uint size = vec.e - vec.b;
        if (size > 9)
        {
            vec.e = vec.b + 9;
        }
        else
        {
            vec.FillInsert(vec.e, 9 - size, &zero);
        }
        for (int j = 0; j < 9; j++, tp++)
        {
            uint have = *tp;
            uint want = vec.b[j];
            if (have < want)
            {
                ushort d = (ushort)want - (ushort)have;
                for (n = list.head->next; n != head; n = n->next)
                {
                    if (d <= 0)
                    {
                        break;
                    }
                    if (n->t.a == i && n->t.k == j && n->t.d == 5)
                    {
                        n->t.val += d;
                        d = 0;
                    }
                }
                if (d != 0)
                {
                    Trip t;
                    t.val = d;
                    t.a = (byte)i;
                    t.c = 4;
                    t.f24 = 0;
                    t.d = 0;
                    t.k = (byte)j;
                    list.push_back(t);
                }
            }
            else if (have > want)
            {
                uint ex = have - want;
                for (n = list.head->next; n != head; )
                {
                    if (ex <= 0)
                    {
                        break;
                    }
                    if (n->t.a == i && n->t.k == j && n->t.d == 5)
                    {
                        uint v = n->t.val;
                        if (v <= ex)
                        {
                            ex -= v;
                            n = list.erase(n);
                            continue;
                        }
                        n->t.val = v - ex;
                        ex = 0;
                    }
                    n = n->next;
                }
                for (n = list.head->next; n != head; )
                {
                    if (ex <= 0)
                    {
                        break;
                    }
                    if (n->t.a == i && n->t.k == j)
                    {
                        uint v = n->t.val;
                        if (v > ex)
                        {
                            n->t.val = v - ex;
                            n = n->next;
                            ex = 0;
                        }
                        else
                        {
                            ex -= v;
                            n = list.erase(n);
                        }
                    }
                }
            }
        }
        if (vec.b)
        {
            FUN_0090cf63(vec.b);
        }
    }
    }
    else
    {
        list.Clear();
    }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is wrong code: it pre-increments the totals pointer (reads tot[1..27], off by one), zeroes the excess before subtracting it ('ex = 0; n->val = v - ex'), bumps j before the match test in the excess branch, and clears the dirty flag only when the property lookup fails (orig clears it first, always); clean rewrite with list push_back/erase helpers, same size as orig (1075 B)
// improves: 006D4C10
