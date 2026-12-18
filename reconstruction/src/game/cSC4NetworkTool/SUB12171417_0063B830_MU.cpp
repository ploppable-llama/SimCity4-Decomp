//@@block 0063B830
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct RzStr_0063B830 { int vt; char body[0x10]; RzStr_0063B830(const char*); ~RzStr_0063B830(); };
struct Entry_0063B830 { char p0[0x1c]; unsigned m1c; int m20; char p24[0xf0]; };
extern Entry_0063B830 g_b452c8_0063B830[];
struct Sub1c_0063B830 { char p[0x34]; void FUN_00647e40(); void FUN_00647b40(); void FUN_00647e20(); };
struct Sub84_0063B830 { char p[0x14]; void FUN_008eba60(); };
struct Sub98_0063B830 { char p[0x34]; void FUN_00626130(); };
void __cdecl FUN_0090cf63_0063B830(void*);
struct SX006240D0_006240D0_0063B830 { char d[24]; };
struct E16_0063B830_0063B830 { int a, b, c, d; };
struct X80_0063B830_0063B830 { char p[0x44]; void* q; char p48[8]; X80_0063B830_0063B830(const X80_0063B830_0063B830&); X80_0063B830_0063B830& operator=(const X80_0063B830_0063B830&); ~X80_0063B830_0063B830() { if (q) FUN_0090cf63_0063B830(q); } };
struct E40_0063B830_0063B830 { int a[6]; char c; std::vector<X80_0063B830_0063B830> s; E40_0063B830_0063B830(const E40_0063B830_0063B830&); E40_0063B830_0063B830& operator=(const E40_0063B830_0063B830&); };
struct S252_0062BE80_0063B830 { char pad_0xad[28]; void* p; char pad_0xad2[8]; S252_0062BE80_0063B830() : p(0) {} S252_0062BE80_0063B830(const S252_0062BE80_0063B830&); S252_0062BE80_0063B830& operator=(const S252_0062BE80_0063B830&); ~S252_0062BE80_0063B830() { if (p) FUN_0090cf63_0063B830(p); } };
struct Node_0063B830 { Node_0063B830* next; Node_0063B830* prev; struct Occ_0063B830* val; };
struct Occ_0063B830 { V16 V16 V16 virtual int vC0(); };
struct LotList_0063B830 { Node_0063B830* head; void FUN_004f5a00(void*); void FUN_0050a2a0(); void FUN_005650a0(); };
struct Crew_0063B830 { void FUN_00606b50(void*, void*, void*); };
struct AutoRel_0063B830 { virtual void a(); virtual void b(); virtual void Release(); };
struct AutoRef_0063B830 { AutoRel_0063B830* p; void FUN_004f20c0(int); };
struct OccSet_0063B830 { char p[0xc]; void FUN_00467b80(void*, void*); };
struct IntVec_0063B830 { int b, e, c; };
void __cdecl FUN_00605b30_0063B830(void*, int);
struct Tool_0063B830 {
    V16 V16 V16 V4 V1
    virtual char vD4_0063B830(int, int);
    V1
    virtual void vDC_0063B830(void*, void*, int);
    virtual char vE0_0063B830(int);
    virtual void vE4_0063B830(void*);
    V1
    virtual int vEC_0063B830(int);
    virtual void vF0_0063B830();
    V4 V1
    virtual void v108_0063B830(int*);
    V1
    virtual void v110_0063B830(int*, int, int);
    virtual void v114_0063B830(int*);
    virtual void v118_0063B830();
    virtual void v11C_0063B830(int);
    char PlaceNetwork(char a1, Crew_0063B830* crew, int a3, int a4, int type);
    void FUN_00639490_0063B830(int*);
    void FUN_00632830_0063B830(int*, int);
    void FUN_00632ad0_0063B830(int, int);
    void FUN_00639040_0063B830();
    void FUN_00638160_0063B830(int);
    void FUN_006383a0_0063B830(int);
    void FUN_00648f10_0063B830(const RzStr_0063B830&);
    void FUN_006384e0_0063B830();
    int FUN_0063b340_0063B830(int, int);
    void FUN_006355c0_0063B830();
    void FUN_0063a640_0063B830(int);
    void FUN_00626eb0_0063B830();
    int FUN_00635cb0_0063B830(int, int);
    char FUN_00637a80_0063B830(int);
    char FUN_00628bd0_0063B830(int, int);
    void FUN_0063b7f0_0063B830(int);
    void FUN_00624610_0063B830();
    void FUN_00629cf0_0063B830();
    void FUN_00629eb0_0063B830(void*);
    void FUN_00626000_0063B830();
    void FUN_0062f610_0063B830(void*);
    void FUN_006287d0_0063B830(int);
    void FUN_0062c4b0_0063B830(void*);
    void FUN_00624bf0_0063B830(int);
    char p04[0x18];
    Sub1c_0063B830 m1c;
    char m50; char p51; char m52; char p53;
    int m54[3];
    int m60[4];
    int m70, m74, m78;
    char p7c[8];
    Sub84_0063B830 m84;
    Sub98_0063B830 m98;
    std::vector<S252_0062BE80_0063B830> mcc;
    std::vector<E40_0063B830_0063B830> md8;
    std::vector<E16_0063B830_0063B830> me4;
    char pf0[0x10];
    std::vector<SX006240D0_006240D0_0063B830> m100;
    std::vector<SX006240D0_006240D0_0063B830> m10c;
    int m118, m11c;
    char p120[0xec];
    int m20c;
    char p210[0x18];
    OccSet_0063B830 m228;
    char m234;
    char p235[0x11f];
    char m354;
};
#pragma code_seg(".text$0063B830")
char Tool_0063B830::PlaceNetwork(char a1, Crew_0063B830* crew, int a3, int a4, int type)
{
    int t = type;
    Entry_0063B830* entry = &g_b452c8_0063B830[t];
    char retried = 0;
    int n;
    LotList_0063B830 list;
    if (m70 == 0)
    {
        return 1;
    }
    m50 = a1;
    m100.clear();
    m10c.clear();
    if (vD4_0063B830(a3, a4))
    {
        return 1;
    }
    if (1)
    {
        do
        {
            m1c.FUN_00647e40();
            md8.clear();
            me4.clear();
            mcc.clear();
            n = m78 = m70;
            int* a_123 = &n;
            v108_0063B830(a_123);
            if (n < m78)
            {
                m20c = 0xf0000001;
                m78 = 0;
            }
            FUN_00639490_0063B830(&n);
            if (n < m78)
            {
                m20c = 0xf0000004;
                m78 = 0;
            }
            v110_0063B830(&n, t, 0);
            if (n < m78)
            {
                m20c = 0xf0000002;
                m78 = 0;
            }
            n = vEC_0063B830(m78);
            if (n < m78)
            {
                m20c = 0xf0000002;
                m78 = 0;
            }
            FUN_00632830_0063B830(&n, t);
            if (n < m78)
            {
                m20c = 0xf0000003;
                m78 = 0;
            }
            v114_0063B830(&n);
            if (n < m78)
            {
                m20c = 0xf0000001;
                m78 = 0;
            }
            if (m354)
            {
                FUN_00632ad0_0063B830(m78, t);
            }
            while (m78 > 0)
            {
                m84.FUN_008eba60();
                m98.FUN_00626130();
                m1c.FUN_00647b40();
                FUN_00639040_0063B830();
                v11C_0063B830(t);
                FUN_00638160_0063B830(t);
                if (entry->m1c > 1)
                {
                    FUN_006383a0_0063B830(t);
                }
                if (m50)
                {
                    FUN_00648f10_0063B830(RzStr_0063B830("ET: Initial"));
                }
                FUN_006384e0_0063B830();
                n = FUN_0063b340_0063B830(m78, t);
                if (n < m78)
                {
                    m20c = 0xf0000005;
                    m78 = 0;
                }
                else
                {
                    FUN_006355c0_0063B830();
                    if (t == 10)
                    {
                        FUN_0063a640_0063B830(t);
                    }
                    FUN_00626eb0_0063B830();
                    n = FUN_00635cb0_0063B830(t, 0);
                    if (n < m78)
                    {
                        m20c = 0xf0000007;
                        m78 = 0;
                    }
                    else
                    {
                        if (m50)
                        {
                            FUN_00648f10_0063B830(RzStr_0063B830("ET: Post-solve"));
                        }
                        int i = !md8.empty();
                        int err;
                        do
                        {
                            if (!FUN_00637a80_0063B830(i))
                            {
                                err = 0xf0000006;
                            }
                            else
                            {
                                if (vE0_0063B830(t))
                                {
                                    goto solved;
                                }
                                err = 0xf0000008;
                            }
                            i++;
                        }
                        while (i < 4);
                        m20c = err;
                        m78 = 0;
                    }
                }
                m1c.FUN_00647e20();
                if (!m52)
                {
                    return 0;
                }
            }
            solved:
            if ((char)a4 && m78 == m70)
            {
                if (!retried)
                {
                    if ((unsigned)((m11c - m118) >> 3) >= 2 && FUN_00628bd0_0063B830(a3, t))
                    {
                        retried = 1;
                        FUN_0063b7f0_0063B830(0);
                        continue;
                    }
                }
                else
                {
                    if (m50)
                    {
                        FUN_00624610_0063B830();
                    }
                }
            }
            break;
        }
        while (1);
    }
    list.FUN_004f5a00(&n);
    list.FUN_0050a2a0();
    if (m78 > 0)
    {
        if (m50)
        {
            IntVec_0063B830 v;
            v.b = 0;
            v.e = 0;
            v.c = 0;
            v118_0063B830();
            vF0_0063B830();
            vE4_0063B830(&v);
            FUN_00629cf0_0063B830();
            FUN_00629eb0_0063B830(&v);
            if (v.b)
            {
                FUN_0090cf63_0063B830((void*)v.b);
            }
        }
        else
        {
            FUN_00626000_0063B830();
        }
        if (m234)
        {
            vDC_0063B830(&m98, &list, 0);
            FUN_0062f610_0063B830(&list);
            FUN_006287d0_0063B830(t);
            FUN_0062c4b0_0063B830(&list);
        }
    }
    if (m50)
    {
        if (crew)
        {
            if ((m74 == m78 || m74 == 0 || (entry->m1c == 1 && entry->m20 == 1)))
            {
                crew->FUN_00606b50(&list, m54, m60);
            }
        }
        FUN_00605b30_0063B830(&list, 1);
    }
    else
    {
        Node_0063B830* head = list.head;
        Node_0063B830* it = head->next;
        if (it != head)
        {
            OccSet_0063B830* set = &m228;
            do
            {
                AutoRef_0063B830 r;
                int ret[2];
                r.FUN_004f20c0(it->val->vC0());
                set->FUN_00467b80(ret, &r);
                if (r.p)
                {
                    r.p->Release();
                }
                it = it->next;
            }
            while (it != head);
        }
        if (m234)
        {
            FUN_00624bf0_0063B830(m78);
        }
    }
    if (m50)
    {
        FUN_00648f10_0063B830(RzStr_0063B830("ET: Final"));
    }
    list.FUN_005650a0();
    return 1;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
