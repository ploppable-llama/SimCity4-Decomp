//@@block 004365C0
typedef unsigned int u32_555;
#define V1_555(a) virtual void a();
#define V5_555(a) V1_555(a##0) V1_555(a##1) V1_555(a##2) V1_555(a##3) V1_555(a##4)
#define V10_555(a) V5_555(a##A) V5_555(a##B)
#define V50_555(x) V10_555(x##a) V10_555(x##b) V10_555(x##c) V10_555(x##d) V10_555(x##e)

template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct IUnk555 {
    virtual bool QI(u32_555 id, void* out);
    virtual int AddRef();
    virtual int Release();
};

struct Rect555 { int a, b, c, d; };
struct RouteData555 { unsigned char a, b, c; };

struct Loc555 {
    IUnk555* p;
    float x, z;
    int i0, i1, i2, i3;
    char e1, e2;
    int f, g;
    void ctor();                          // 431320
    bool IsValid();                       // 434f90
    Loc555& assign(const Loc555* o);      // 425f80
    bool equals(const Loc555* o);         // 431690
    void Invalidate();                    // 4316f0
    __forceinline void init() {
        p = 0;
        i0 = -1; i1 = -1; i2 = -1; i3 = -1;
        e1 = 1; e2 = 0;
        f = 0; g = 0;
        *(u32_555*)&x = 0xc1800000;
        *(u32_555*)&z = 0xc1800000;
    }
};

struct LocDeque555 {
    Loc555* first; int s1, s2, s3;
    Loc555* last;  int e1, e2, e3;
    void pop_front();                     // 432c20
};

struct RouteDeque555 {
    int w[14];
    int size();                           // 431db0
    RouteData555* at(int i);              // 432ba0
    void push_back(RouteData555* d);      // 434470
};

struct RouteTmp555 {
    int w[39];
    void ctor(char* alloc);               // 432bf0
    void dtor();                          // 4334b0
};

struct Finder555 {
    V5_555(s0)
    virtual void v14(bool m);
    virtual void s6();
    virtual void s7();
    virtual void v20(void* d);
    virtual void v24(int m);
    virtual void s10();
    virtual void s11();
    virtual void s12();
    virtual void v34(int m, bool b);
    virtual void s14();
    virtual void s15();
    virtual void s16();
    virtual void s17();
    virtual void v48(int m);
    virtual void v4c(Rect555 r);
    virtual void v50(Rect555 r);
    virtual void s21();
    virtual void s22();
    virtual int v5c();
};

struct Occ555 : IUnk555 {
    V10_555(s3)
    V1_555(s13a)
    // slot 13 is reached through its own interface below
};

struct Veh555 : IUnk555 {
    V10_555(a)                 // 3..12
    virtual void v34(int m);   // 13
    V10_555(b)                 // 14..23
    V10_555(c)                 // 24..33
    V5_555(d)                  // 34..38
    V1_555(d39)                // 39
    virtual void va0(void* o); // 40
};

struct Win555 : IUnk555 {
    V10_555(a)                 // 3..12
    V1_555(a13) V1_555(a14)    // 13,14
    V10_555(b)                 // 15..24
    V5_555(c) V1_555(c5) V1_555(c6) V1_555(c7) V1_555(c8) V1_555(c9) // 25..34
    V10_555(d)                 // 35..44
    V50_555(e)                 // 45..94
    V50_555(f)                 // 95..144
    virtual void v244(RouteTmp555* d, int a, int b); // 145
};

struct WinRef555 {
    Win555* p;
    void** AsPPVoid();                    // 4f20a0
};

struct Dispatch555 {
    char pad0[8];
    W_prmw<unsigned> m8;
    char pad0c[0x2c - 0x0c];
    int m2c, m30, m34;
    char pad38[0x40 - 0x38];
    int m40, m44;
    u32_555 m48;
    int m4c, m50;
    int pad54;
    W_prmw<int> m58;
    Loc555 m5c, m84, mac, md4;
    char padfc[0x118 - 0xfc];
    IUnk555* m118;
    int pad11c, pad120;
    Finder555* m124;
    RouteDeque555 m128;
    LocDeque555 m160;

    int notify(u32_555 id, int a, int b, int c);    // 431a30
    bool setAutomataOccupant(int o);                // 432030
    int getOccupantToTrack();                       // 431780
    bool validateCommuteLocation(Loc555* l);        // 432f50
    bool updateTrackingOccupant();                  // 435780
    bool switchTravel();                            // 435840
    int basicDispatch(int a, int b);                // 435540
    int setStuck();                                 // 4320d0
    bool f431270(int a);                            // 431270
    int resetPath();                                // 432ee0
    Rect555 getRect(const Loc555* l);               // 431880
    bool updateNeighbor(int n, Loc555* l);          // 434c40
    bool setFlags(int m, bool b);                   // 431bc0
    int setNextPathLeg();                           // 434230
    bool getNextSwitch(RouteTmp555* d, int a);      // 434e30
    bool setState(int s);                           // 431c10

    __forceinline void setF(u32_555 n) {
        u32_555 o = m48;
        m48 = n;
        if (o != n) {
            notify(0x4bb2d020, o, n, 0);
            m34++;
        }
    }
    __forceinline void setS(int n) {
        int o = m40;
        m44 = o;
        m40 = n;
        if (o != n) {
            notify(0x4bb2cfc0, o, n, 0);
            m34++;
        }
    }
    unsigned char updateState();
};

#pragma code_seg(".text$004365C0")
unsigned char Dispatch555::updateState()
{
    Rect555 rect;
    u32_555 fl;
    Rect555 a_138;
    switch (m40)
    {
        Loc555 loc;
        case 3:
        mac.Invalidate();
        if (m5c.p)
        {
            setAutomataOccupant(0);
        }
        if (m4c > m5c.g || !(m5c.IsValid()) || !(getOccupantToTrack()))
        {
            if (!m5c.IsValid())
            {
                if (m5c.e2 && (m5c.IsValid() || validateCommuteLocation(&m5c)))
                {
                    md4.assign(&m5c);
                    notify(0xeba06bf4, 0, 0, 0);
                }
                else
                {
                    if (m84.IsValid())
                    {
                        m5c.assign(&m84);
                        notify(0xeba06c12, 0, 0, 0);
                    }
                }
            }
            {
                u32_555 o = m48;
                bool b;
                b = m5c.e1;
                u32_555 n = o;
                if (!b)
                {
                    n |= 4;
                }
                else
                {
                    n &= ~4;
                }
                m48 = n;
                if (o != n)
                {
                    notify(0x4bb2d020, o, n, 0);
                    m34++;
                }
            }
            while (m160.last != m160.first)
            {
                if (m160.first->IsValid())
                {
                    break;
                }
                m160.pop_front();
            }
            loc.ctor();
            if (m160.first != m160.last)
            {
                loc.assign(m160.first);
                m160.pop_front();
            }
            else
            {
                if (((m48 >> 7) & 1))
                {
                    if (m5c.equals(&m84) && m84.IsValid())
                    {
                        loc.assign(&m84);
                    }
                }
            }
            m58 = 0;
            if (loc.e2 && !loc.IsValid() && validateCommuteLocation(&loc))
            {
                md4.assign(&loc);
                notify(0xeba06bf4, 0, 0, 0);
            }
            if (loc.IsValid())
            {
                if (m5c.equals(&loc))
                {
                    mac.assign(&loc);
                    mac.g = mac.f + m4c;
                    setS(2);
                    setF(m48 & 0xffffa7ff);
                }
            }
            else
            {
                if ((m48 >> 7) & 1 == 0 || m5c.equals(&m84))
                {
                    setS(-1);
                }
            }
            if (loc.p)
            {
                loc.p->Release();
            }
            break;
            case 2:
            {
                char flag;
                fl = m48;
                if ((fl >> 12) & 1)
                {
                    if (!((fl >> 16) & 1))
                    {
                        if ((fl >> 6) & 1)
                        {
                            setS(-1);
                        }
                        else
                        {
                            if ((fl >> 10) & 1)
                            {
                                switchTravel();
                            }
                            else
                            {
                                if (!((fl >> 9) & 1))
                                {
                                    int r = basicDispatch(0, 0);
                                    if (r == 0xff)
                                    {
                                        setStuck();
                                    }
                                    else
                                    {
                                        setF(m48 | 0x200);
                                        setF(m48 & 0xfffffbff);
                                        f431270(r);
                                    }
                                }
                            }
                        }
                        break;
                    }
                    else
                    {
                        return true;
                    }
                }
                flag = 0;
                if (!((fl >> 11) & 1))
                {
                    char last;
                    flag = ((char)((fl >> 14) & 1)) && m118 && m50 != 0xff && m50 != 0xfe ? 1 : 0;
                    m124->v14(1);
                    resetPath();
                    void* a_137 = &m128;
                    m124->v20(a_137);
                    m124->v24(3);
                    m124->v14(0x10);
                    m124->v48(1);
                    if (((char)((fl >> 14) & 1)) && m50 != 0xff && m50 != 0xfe)
                    {
                        bool a_410 = m50 == 1;
                        m124->v34(2, a_410);
                        m124->v34(1, m50 == 0);
                        m124->v34(4, m50 == 2);
                        m124->v34(8, m50 == 3);
                        m124->v34(0x40, m50 == 6);
                        m124->v34(0x80, m50 == 7);
                        last = m50 == 8;
                        m124->v34(0x100, last);
                    }
                    else
                    {
                        char c = (char)((m48 >> 17) & 1);
                        m124->v34(2, 1);
                        unsigned a_117 = c == 0;
                        m124->v34(1, a_117);
                        m124->v34(4, !m5c.e1 && !c);
                        m124->v34(8, !m5c.e1 && !c);
                        m124->v34(0x40, !m5c.e1 && !c);
                        m124->v34(0x80, !m5c.e1 && !c);
                        last = !m5c.e1 && !c;
                        Finder555* c_3 = m124;
                        c_3->v34(0x100, last);
                    }
                    if (mac.e2)
                    {
                        md4.assign(&mac);
                    }
                    const Loc555* a_328 = &m5c;
                    m124->v4c(getRect(a_328));
                    rect = getRect(&mac);
                    m124->v50(rect);
                }
                switch (m124->v5c())
                {
                    default:
                    if (!mac.e1)
                    {
                        if (updateNeighbor(m58 + 1, &mac))
                        {
                            Finder555* c_56 = m124;
                            c_56->v50(getRect(&mac));
                            goto done;
                        }
                    }
                    else
                    {
                        if ((!m5c.e1) && (updateNeighbor(m58 + 1, &m5c)))
                        {
                            a_138 = getRect(&m5c);
                            m124->v4c(a_138);
                            goto done;
                        }
                    }
                    setS(-1);
                    notify(0xeba06c12, 0, 0, 0);
                    break;
                    case 1:
                    {
                        int n = m128.size();
                        RouteData555* rd;
                        {
                            RouteData555 t;
                            setF(m48 & 0xfffff7df);
                            u32_555 a_170 = m48 | 0x1000;
                            setF(a_170);
                            setFlags(0x400, !flag || (m48 & 1));
                            m30 = 0;
                            m2c = 0;
                            rd = m128.at(n - 1);
                            if (rect.c - rect.a == 0 && rect.d - rect.b == 0)
                            {
                                t.a = (unsigned char)rect.a;
                                t.c = rd->c;
                                t.b = (unsigned char)rect.b;
                                m128.push_back(&t);
                            }
                            t.a = rd->a;
                            t.b = rd->b;
                            t.c = 0xfe;
                            m128.push_back(&t);
                        }
                        setNextPathLeg();
                        if (flag)
                        {
                            WinRef555 win;
                            RouteTmp555 dq;
                            win.p = 0;
                            IUnk555* c_32 = m118;
                            c_32->QI(0x8b99ee7c, win.AsPPVoid());
                            dq.ctor(&flag);
                            RouteTmp555 dq_s1;
                            win.p->v244(&dq_s1, 1, 0);
                            getNextSwitch(&dq_s1, 0);
                            dq_s1.dtor();
                            if (win.p)
                            {
                                win.p->Release();
                            }
                        }
                        else
                        {
                            notify(0x4bb71a7e, 0, 0, 0);
                        }
                        break;
                    }
                    case 2:
                    break;
                }
                break;
            }
            case -1:
            loc.init();
            setF((m48 & 0xffff01b2));
            fl = m48;
            if ((fl >> 7) & 1 == 0)
            {
                goto check;
            }
            if (m5c.equals(&m84))
            {
                setF(fl & 0xffffffcd);
                if ((m48 >> 7) & 1 == 0 || !m5c.equals(&m84))
                {
                    goto check;
                }
                loc.assign(&m84);
                m5c.assign(&loc);
                if (m50 != 0xfe)
                {
                    m34++;
                }
                m50 = 0xfe;
                m34++;
                notify(0xeba06c12, 0, 0, 0);
                if (m118 != 0)
                {
                    Veh555* q = 0;
                    m118->QI(0xa9b40f05, &q);
                    if (q)
                    {
                        IUnk555* t118;
                        q->va0(&m8);
                        q->v34(0);
                        t118 = m118;
                        if (t118)
                        {
                            m118 = 0;
                            t118->Release();
                        }
                        if (q)
                        {
                            q->Release();
                        }
                    }
                }
                m44 = m40;
                m40 = 3;
                setF(m48 | 2);
                if (m44 != m40)
                {
                    notify(0x4bb2cfc0, m44, m40, 0);
                    m34++;
                }
                m5c.g = m5c.f + m4c;
                if (loc.p)
                {
                    loc.p->Release();
                }
                break;
            }
            else
            {
                goto stuck;
            }
        }
        else
        {
            break;
        }
    }
    done:
    updateTrackingOccupant();
    return true;
    stuck:
    setState(3);
    check:
    if (m160.first != m160.last)
    {
        setState(3);
    }
    updateTrackingOccupant();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft skips m124->v4c(getRect(&m5c)) (vtable slot 19, placed after goto done) on the m5c neighbour-update path; call moved before the goto
// improves: 004365C0
