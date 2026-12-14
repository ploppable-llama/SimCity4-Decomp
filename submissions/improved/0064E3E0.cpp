//@@block 0064E3E0
typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* __cdecl FUN_0090cf54(uint);
void __cdecl FUN_0090cf63(void*);
char __cdecl FUN_0061f4c0(uint, uint, uint, uint);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct Vec3i { int x, y, z; };
void __cdecl FUN_006493b0(Vec3i*, Vec3i*, Vec3i*, Vec3i*, Vec3i*, int);
extern int DAT_00b46778;
extern float DAT_00b46760, DAT_00b4675c;
struct V12 { Vec3i* b; Vec3i* e; Vec3i* c; void FUN_004fbd30(int, int, Vec3i*); void FUN_0050bcb0(V12*); };
struct VV { V12* b; V12* e; V12* c; void FUN_0064d020(V12*, V12*, char*, int, int); };
struct LNode { LNode* next; LNode* prev; int v; };
struct PP;
struct W { PP* o; LNode* head; char dir; char f; short pad; uint x; uint z; VV v1; VV v2; void FUN_0064cfa0(W*); };
struct VW { W* b; W* e; W* c; void FUN_0064e0e0(W*, W*, char*, int, int); };
struct B8 { V4 V4 V4 V1 V1 V1 virtual void s15(uint, int); };
struct Grid { V16 V16 V1 V1 virtual char s34(uint, uint); };
extern Grid* DAT_00b43cf4;
struct PP {
  V1 virtual void AddRef(); V1 V4 V1 virtual void s8(uint*, uint*);
  char p4[0xa0 - 4]; float ma0; int ma4; W_prmw<float> ma8; VW mac; char pb8[0xc8 - 0xb8]; uint mc8; uint mcc; char md0;
  void FUN_00649ba0(uint, Vec3i*);
  void FUN_0064a6c0(Vec3i, Vec3i, Vec3i*, Vec3i*, int*);
  void FUN_0064b6e0(W*, int);
  void f(PP* o, int a2);
};
#pragma code_seg(".text$0064E3E0")
void PP::f(PP* o, int a2)
{
    W w;
    if (!o)
    {
        return;
    }
    uint x, z;
    o->s8(&x, &z);
    W* lend = mac.e;
    VW* lst = &mac;
    W* it = lst->b;
    if (it != lend)
    {
        do
        {
            if (it->x == x && it->z == z)
            {
                return;
            }
            it++;
        }
        while (it != lend);
    }
    uint a = (int)(ma0 / DAT_00b46760);
    uint b = (int)(ma8 / DAT_00b4675c);
    if (x == a && z == b)
    {
        return;
    }
    char dir = FUN_0061f4c0(a, b, x, z);
    char dn;
    if (b < z || b == z && a < x)
    {
        dn = 1;
    }
    else
    {
        dn = 0;
    }
    LNode* head = (LNode*)FUN_0090cf54(0xc);
    head->next = head;
    head->prev = head;
    {
        w.head = head;
        w.v1.b = 0;
        w.v1.e = 0;
        w.v1.c = 0;
        w.v2.b = 0;
        w.v2.e = 0;
        w.v2.c = 0;
        w.f = dn;
        w.dir = 0;
        o->AddRef();
        w.o = o;
        w.z = z;
        w.x = x;
        char fl;
        if (!(DAT_00b43cf4->s34(mc8, mcc)) && DAT_00b43cf4->s34(x, z) == 0)
        {
            fl = 0;
        }
        else
        {
            fl = 1;
        }
        char tag;
        if (dn)
        {
            Vec3i a1[4];
            Vec3i a2_[4];
            {
                Vec3i* q = a2_;
                int c = 4;
                do
                {
                    q->x = DAT_00b46778;
                    q->y = DAT_00b46778;
                    q->z = DAT_00b46778;
                    q++;
                }
                while (--c != 0);
            }
            {
                Vec3i* q = a1;
                int c = 4;
                do
                {
                    q->x = DAT_00b46778;
                    q->y = DAT_00b46778;
                    q->z = DAT_00b46778;
                    q++;
                }
                while (--c);
            }
            o->FUN_00649ba0(dir, a2_);
            FUN_00649ba0(dir, a1);
            for (int i = 0; i < 4; ++i)
            {
                Vec3i c1, c2;
                int t = DAT_00b46778;
                c1.x = t;
                c2.x = t;
                c1.y = t;
                c1.z = t;
                c2.y = t;
                int n;
                c2.z = t;
                Vec3i* e1 = &a2_[i];
                FUN_0064a6c0(a1[i], a2_[i], &c2, &c1, &n);
                Vec3i* e0 = &a1[i];
                V12 tv;
                {
                    Vec3i v3;
                    int u = DAT_00b46778;
                    v3.y = u;
                    v3.x = u;
                    v3.z = u;
                    tv.b = 0;
                    tv.e = 0;
                    tv.c = 0;
                    tv.FUN_004fbd30(0, n, &v3);
                }
                Vec3i* tb = tv.b;
                tb->x = e0->x;
                tb->y = e0->y;
                tb->z = e0->z;
                FUN_006493b0(e0, &c1, &c2, e1, tb + 1, n - 1);
                {
                    V12* e = w.v1.e;
                    if (e != w.v1.c)
                    {
                        if (e)
                        {
                            e->FUN_0050bcb0(&tv);
                        }
                        w.v1.e = e + 1;
                    }
                    else
                    {
                        w.v1.FUN_0064d020(e, &tv, &tag, 1, 1);
                    }
                }
                if (fl)
                {
                    V12 t2;
                    {
                        Vec3i v4;
                        int u = DAT_00b46778;
                        v4.y = u;
                        v4.x = u;
                        v4.z = u;
                        t2.b = 0;
                        t2.e = 0;
                        t2.c = 0;
                        t2.FUN_004fbd30(0, 3, &v4);
                    }
                    V12* e = w.v2.e;
                    FUN_006493b0(e0, &c1, &c2, e1, t2.b, 3);
                    if (e != w.v2.c)
                    {
                        if (e)
                        {
                            e->FUN_0050bcb0(&t2);
                        }
                        w.v2.e = e + 1;
                    }
                    else
                    {
                        w.v2.FUN_0064d020(e, &t2, &tag, 1, 1);
                    }
                    if (t2.b)
                    {
                        FUN_0090cf63(t2.b);
                    }
                }
                FUN_0090cf63(tb);
            }
            FUN_0064b6e0(&w, a2);
            ((B8*)((char*)this + 8))->s15(0x99ef1145, 0);
        }
        md0 = 1;
        {
            W* e = lst->e;
            if (lst->c != e)
            {
                lst->e = lst->e + 1;
                if (e)
                {
                    e->FUN_0064cfa0(&w);
                }
            }
            else
            {
                lst->FUN_0064e0e0(e, &w, &tag, 1, 1);
            }
        }
        {
            V12* vb = w.v2.b;
            V12* q = vb;
            if (q != w.v2.e)
            {
                do
                {
                    if (q->b)
                    {
                        FUN_0090cf63(q->b);
                    }
                    q++;
                }
                while (w.v2.e != q);
            }
            if (vb)
            {
                FUN_0090cf63(vb);
            }
        }
        {
            V12* vb = w.v1.b;
            V12* q = vb;
            {
                V12* ve = w.v1.e;
                if (ve != q)
                {
                    do
                    {
                        if (q->b)
                        {
                            FUN_0090cf63(q->b);
                        }
                        q++;
                    }
                    while (q != ve);
                }
            }
            if (vb)
            {
                FUN_0090cf63(vb);
            }
        }
        {
            LNode* h = w.head;
            {
                LNode* q = h->next;
                if (q != w.head)
                {
                    do
                    {
                        LNode* c = q;
                        q = q->next;
                        FUN_0090cf63(c);
                    }
                    while (h != q);
                }
            }
            h->next = h;
            h->prev = h;
            FUN_0090cf63(h);
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft reads tv.b before the vector is filled (writes the start point through an uninitialised pointer), passes uninitialised fill values to both fill_inserts, reads this+0xa0 as int (orig fld float), and copies w.v1 into dead temps; fixed, char dir, no volatile
// improves: 0064E3E0
