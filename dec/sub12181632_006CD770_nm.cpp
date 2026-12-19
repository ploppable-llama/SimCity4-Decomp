//@@block 006CD770
typedef unsigned int uint;
struct Nd { Nd* next; int p; int m8; };
struct Own { Nd* m0; };
struct Itr { Nd* m0; Own* m4; };
struct Z {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14();
    virtual Itr* f15(); virtual int f16();
};
struct Cl {
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3();
    virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
    virtual uint f8();
};
struct LTCfg { int step; int b; };
struct LT {
    int t[2]; int cnt; int step; bool expired; LTCfg* cfg;
    void Init(int);
    void Done();
    ~LT() { Done(); }
    bool Poll();
};
extern Cl* DAT_00b43d5c;
extern uint DAT_00b49b10;
extern LTCfg DAT_00b49b08;
extern bool DAT_00b49ae9;
struct D {
  char a[0x24]; Z* m24; char b[0x35]; bool m5d; bool m5e; char c; uint m60; char d[0x48];
  int mac; Itr* mb0; int mb4; bool mb8; bool mb9; bool mba;
  char FUN_006cd3a0(int);
  bool FUN_006cd770();
};
#pragma code_seg(".text$006CD770")
bool D::FUN_006cd770()
{
    switch (mac)
    {
    case 0:
    case 3:
        if (mb0 == 0)
            mb0 = m24->f15();
        else if (mb0->m4 != 0)
            mb0->m0 = mb0->m4->m0->next;
        if (m24->f16() <= 0)
            break;
        mb4 = 0;
        mb8 = m5d;
        mb9 = m5e;
        m5e = false;
        m5d = false;
        mba = DAT_00b43d5c->f8() > m60;
        mac = 1;
    case 1:
    {
        if (!(DAT_00b49b10 & 1))
        {
            DAT_00b49b10 |= 1;
            DAT_00b49b08.step = 0x400;
            DAT_00b49b08.b = 0;
        }
        LT t;
        t.Init(5);
        int cnt = 0;
        int step = DAT_00b49b08.step;
        t.cnt = cnt;
        t.step = step;
        t.expired = false;
        t.cfg = &DAT_00b49b08;
        int n = m24->f16();
        if (n <= 0)
        {
            mac = 3;
            break;
        }
        int lim = n / 28 + 1;
        if (mb4 < lim)
        {
            do
            {
                cnt += step;
                t.cnt = cnt;
                if (!(cnt & 0x3ff) && t.Poll())
                {
                    t.expired = true;
                    break;
                }
                Itr* it = mb0;
                if (it->m4 == 0 || it->m0 == it->m4->m0)
                {
                    mac = 3;
                    DAT_00b49ae9 = false;
                    break;
                }
                Nd* nd = it->m0;
                it->m0 = nd->next;
                FUN_006cd3a0(nd->m8);
                ++mb4;
            } while (mb4 < lim);
        }
        int left = lim - mb4;
        if (left <= 0)
        {
            mb4 = 0;
            return true;
        }
        return false;
    }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-fable-5-2
// improves: 006CD770
