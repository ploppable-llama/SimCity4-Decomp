//@@block 006F4E90
#include <hash_map>
#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#pragma intrinsic(fabs)
extern "C" double fabs(double);
typedef unsigned int u32_006F4E90;
typedef unsigned char u8_006F4E90;
struct Flag621_006F4E90 { bool v; };
struct P621_006F4E90 { V16 V4 V1 virtual void s21(int*, int*); virtual void s22(u8_006F4E90*, u8_006F4E90*); V4 V4 V4 V1 V1 virtual char s37(); };
struct Q621_006F4E90 { V16 V4 V1 V1 virtual void s22(u8_006F4E90*, u8_006F4E90*); };
struct Lots621_006F4E90 { V4 V1 V1 virtual Q621_006F4E90* s6(int, int, int); };
struct Prop621_006F4E90 { V4 V4 V4 V1 V1 virtual void s14(float*, float*); V1 virtual void s16(int); V4 virtual void s21(int, Flag621_006F4E90); virtual void z22_006F4E90(); };
struct Prop621b_006F4E90 { V16 V4 V1 virtual void s21(int, int); };
struct Msg621_006F4E90 {
  V1 virtual void AddRef(); virtual void Release(); V1 virtual u32_006F4E90 Type(); virtual void SetType(u32_006F4E90);
  V1 V1 V1 virtual int s9(); virtual int s10(); virtual void s11(int); V1 V1 virtual int s14(); V1 virtual void s16(int);
  V1 V1 virtual u32_006F4E90 s19(); V1 virtual void s21(int); V1 V1 virtual int s24(); V4 V1 V1 V1 virtual P621_006F4E90* s32();
};
struct Clock621_006F4E90 { V4 V1 V1 virtual int s6(); V1 V1 V1 virtual u32_006F4E90 s10(); V1 V1 virtual u32_006F4E90 s13(); };
struct Mode621_006F4E90 { V4 V4 V1 virtual char s9(); };
struct Rng621_006F4E90 { V4 V1 V1 V1 virtual int s7(); };
struct Bus621_006F4E90 { V4 virtual void s4(Msg621_006F4E90*, int); };
extern Clock621_006F4E90* g_b43dbc_006F4E90;
extern Mode621_006F4E90* g_b43ddc_006F4E90;
extern Rng621_006F4E90* g_b43d5c_006F4E90;
extern Bus621_006F4E90* g_b43ccc_006F4E90;
struct Node621_006F4E90 { Node621_006F4E90* next; Node621_006F4E90* prev; Prop621_006F4E90* val; };
struct LIt621_006F4E90 { Node621_006F4E90* n; __forceinline bool operator!=(const LIt621_006F4E90& o) const { return n != o.n; } __forceinline Prop621_006F4E90*& operator*() const { return n->val; } };
struct List621_006F4E90 { Node621_006F4E90* head; void pop_back();
  __forceinline LIt621_006F4E90 begin() { LIt621_006F4E90 r; r.n = head->next; return r; }
  __forceinline LIt621_006F4E90 end() { LIt621_006F4E90 r; r.n = head; return r; }
  __forceinline Prop621_006F4E90*& back() { return head->prev->val; } };
struct Entry621_006F4E90 { int k0; int k1; Node621_006F4E90* head; };
struct It621_006F4E90 { Entry621_006F4E90* e; int _pad_prm[1]; };
struct Map621_006F4E90 { void find(It621_006F4E90*, int*); };
typedef std::hash_map<int, std::list<Prop621b_006F4E90*> > PMap621_006F4E90;
struct Key621_006F4E90 { int a, b, c, d; __forceinline Key621_006F4E90(int A, int B, int C, int D) { a = A; b = B; c = C; d = D; } };
struct Std621_006F4E90 { Msg621_006F4E90* ctor(); };
void* xnew621_006F4E90(u32_006F4E90);
void xdel621_006F4E90(void*);
void shuffle621_006F4E90(u32_006F4E90*, u32_006F4E90*);
struct Dev621_006F4E90 {
  bool F10e0(int); void F1270(int*); void F4e10(int); void F0ec0(u32_006F4E90); void F2ff0(int); void F1360(int);
  void F3b70(int); void F2480(Key621_006F4E90&); void F2790(Q621_006F4E90*); void F2330(Q621_006F4E90*);
};
#define OWN ((Dev621_006F4E90*)((char*)this - 4))
struct Vec621_006F4E90 { u32_006F4E90* b; u32_006F4E90* e; u32_006F4E90 size() const { return e - b; } };
struct Tgt621_006F4E90 {
  char p0[0xa0c]; Lots621_006F4E90* a0c; char p1[0xc]; Vec621_006F4E90 v1c; char p2[4]; int a28; int a2c; u32_006F4E90 a30; char p3[4];
  char a38; char p4[3]; float a3c; float a40; PMap621_006F4E90 a44; Node621_006F4E90* a58; List621_006F4E90 a5c;
  bool DoMessage(Msg621_006F4E90* m);
};
#pragma code_seg(".text$006F4E90")
bool Tgt621_006F4E90::DoMessage(Msg621_006F4E90* m)
{
    u32_006F4E90 t0 = m->Type();
    switch (t0)
    {
        case 0x44778231:
        {
            Clock621_006F4E90* c = g_b43dbc_006F4E90;
            float t = (float)c->s13() * 0.016666668f;
            t = (float)c->s10() + t;
            if ((float)fabs(a40 - t) >= a3c)
            {
                a40 = t;
                Node621_006F4E90* it = a5c.head->next;
                while (it != a5c.head)
                {
                    Prop621_006F4E90* p = it->val;
                    if (p)
                    {
                        float start, end;
                        p->s14(&start, &end);
                        Flag621_006F4E90 on;
                        if (end >= start)
                        {
                            if (t >= start && t <= end) on.v = true; else on.v = false;
                        }
                        else
                        {
                            if (t <= end || t >= start) on.v = true; else on.v = false;
                        }
                        p->s21(1, on);
                        it = it->next;
                    }
                    else
                    {
                        if (it->next != a5c.head) it->val = a5c.head->prev->val;
                        a5c.pop_back();
                    }
                }
                break;
            }
            else
            {
                break;
            }
        }
        case 0x26d31ec1:
        {
            char v = g_b43ddc_006F4E90->s9();
            a38 = v;
            if (v)
            {
                OWN->F10e0(1);
            }
            else
            {
                OWN->F10e0(0);
            }
            break;
        }
        case 0x44778234:
        {
            Clock621_006F4E90* c_27 = g_b43dbc_006F4E90;
            Clock621_006F4E90* c = c_27;
            if (c)
            {
                int v = m->s14();
                if (v == 0)
                {
                    if (c->s6() == 2)
                    {
                        OWN->F10e0(1);
                    }
                }
                else
                {
                    if (v == 1)
                    {
                        if (c->s6() == 1)
                        {
                            OWN->F10e0(0);
                        }
                    }
                }
            }
            break;
        }
        case 0x278e6003:
        case 0x678e6e3a:
        {
            int s[2];
            m->s9();
            m->s14();
            OWN->F1270(s);
            break;
        }
        case 0x6695681a:
        OWN->F4e10(m->s19());
        break;
        case 0x66956814:
        {
            OWN->F4e10(5);
            int r = g_b43d5c_006F4E90->s7();
            Node621_006F4E90* it = a58->next;
            if (it != a58)
            {
                do
                {
                    Prop621_006F4E90* p = it->val;
                    if (p)
                    {
                        p->s16(r);
                    }
                    it = it->next;
                }
                while (it != a58);
            }
            break;
        }
        case 0x86ad10ee:
        if (a2c == 0)
        {
            return false;
        }
        OWN->F0ec0((u32_006F4E90)m->s14() / 1000);
        break;
        case 0x99ef1143:
        if (m->s19() == 0xa823821e)
        {
            OWN->F2ff0(m->s10());
        }
        else
        {
            if (m->s19() == 0xc772bf98)
            {
                OWN->F1360(m->s10());
            }
        }
        break;
        case 0x99ef1142:
        if (m->s19() == 0xa823821e)
        {
            OWN->F3b70(m->s10());
        }
        break;
        case 0x8a07ae00:
        {
            Key621_006F4E90 k(m->s9(), m->s14(), m->s19(), m->s24());
            OWN->F2480(k);
            break;
        }
        case 0xaa375fe8:
        {
            int key = m->s9();
            int on = m->s14();
            {
                PMap621_006F4E90::iterator f = a44.find(key);
                if (f != a44.end())
                {
                    std::list<Prop621b_006F4E90*>& l = (*f).second;
                    for (std::list<Prop621b_006F4E90*>::iterator it = l.begin(); it != l.end(); )
                    {
                        Prop621b_006F4E90* p = *it;
                        if (p)
                        {
                            if (on)
                                p->s21(4, 1);
                            else
                                p->s21(4, 0);
                            ++it;
                        }
                        else
                            it = l.erase(it);
                    }
                }
            }
            break;
        }
        case 0xc9da96e8:
        case 0xc9da96e9:
        if (t0 == 0xc9da96e9)
        {
            a2c = 1;
            a38 = 1;
        }
        else
        {
            a2c = 2;
            a38 = 0;
        }
        shuffle621_006F4E90(v1c.b, v1c.e);
        a30 = v1c.size() / 8;
        if (v1c.size() % 8 > 0)
        {
            a30 = a30 + 1;
        }
        a28 = 0;
        break;
        case 0xca5e5027:
        {
            Q621_006F4E90* q = a0c->s6(m->s9(), m->s14(), 0);
            if (q)
            {
                OWN->F2790(q);
            }
            break;
        }
        case 0xe8bda2e7:
        {
            P621_006F4E90* p = m->s32();
            int a, b;
            u8_006F4E90 c0;
            u8_006F4E90 c1;
            u8_006F4E90 d0;
            p->s21(&a, &b);
            p->s22(&c0, &c1);
            Q621_006F4E90* q = a0c->s6(a, b, 1);
            if (q)
            {
                u8_006F4E90 d1;
                q->s22(&d0, &d1);
                if (c0 == d0 && c1 == d1)
                {
                    if (!p->s37())
                    {
                        OWN->F2330(q);
                    }
                    u8_006F4E90 st = (u8_006F4E90)m->s9();
                    u8_006F4E90 u = (u8_006F4E90)m->s14();
                    void* mem = xnew621_006F4E90(0x2c);
                    if (mem)
                    {
                        m = ((Std621_006F4E90*)mem)->ctor();
                    }
                    else
                    {
                        m = 0;
                    }
                    m->AddRef();
                    m->SetType(0xca5e5027);
                    m->s11(a);
                    m->s16(b);
                    m->s21(st == 2 && u == 3);
                    g_b43ccc_006F4E90->s4(m, 0);
                    m->Release();
                }
            }
            break;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
