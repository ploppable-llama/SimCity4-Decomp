struct IUnk434 {
    virtual bool QueryInterface(unsigned iid, void **out);
    virtual unsigned AddRef();
    virtual unsigned Release();
};
struct ISim434 : IUnk434 {
    virtual void d03(); virtual void d04(); virtual void d05(); virtual void d06();
    virtual void d07(); virtual void d08(); virtual void d09(); virtual void d0a();
    virtual void d0b(); virtual void d0c(); virtual void S34(int);
    virtual void d0e(); virtual void d0f(); virtual void d10(); virtual void d11();
    virtual void d12(); virtual void d13(); virtual void d14(); virtual void d15();
    virtual void d16(); virtual void d17(); virtual void d18(); virtual void d19();
    virtual void d1a(); virtual void d1b(); virtual void d1c(); virtual void d1d();
    virtual void d1e(); virtual void d1f(); virtual void d20(); virtual void d21();
    virtual void d22(); virtual void d23(); virtual void d24(); virtual void d25();
    virtual void d26(); virtual void d27(); virtual void SA0(void *);
};
struct Track434 {
    IUnk434 *m0;
    float m4, m8;
    int mC, m10, m14, m18;
    bool m1c, m1d;
    int m20, m24;
    Track434() : m0(0), mC(-1), m10(-1), m14(-1), m18(-1),
                 m1c(true), m1d(false), m20(0), m24(0) { m4 = -16.0f; m8 = -16.0f; }
    Track434 &operator=(const Track434 &o);
};
struct List434 { void clear(); };
struct Disp434 {
    char p0[8];
    char m8[0x34 - 8];
    int m34;
    char p38[0x40 - 0x38];
    int m40, m44, m48;
    char p4c[0x50 - 0x4c];
    int m50;
    char p54[0x5c - 0x54];
    Track434 m5c;
    Track434 m84;
    Track434 mac;
    char pd4[0x118 - 0xd4];
    IUnk434 *m118;
    char p11c[0x160 - 0x11c];
    List434 m160;

    bool Untrack();
    void Notify(unsigned id, unsigned o, unsigned n, unsigned z);
    void Reset2();
    bool Reset();
};
#pragma code_seg(".text$00434080")
bool Disp434::Reset()
{
    Untrack();
    ISim434 *sim = 0;
    if (m118 && m118->QueryInterface(0xa9b40f05, (void **)&sim)) {
        sim->SA0(m8);
        sim->S34(0);
    }
    int old = m48;
    m48 = 0;
    if (old) {
        Notify(0x4bb2d020, old, 0, 0);
        m34++;
    }
    m160.clear();
    m5c = Track434();
    mac = Track434();
    m84 = Track434();
    if (m50 != 0xff)
        m34++;
    m50 = 0xff;
    m44 = m40;
    m40 = -1;
    if (m44 != -1) {
        Notify(0x4bb2cfc0, m44, -1, 0);
        m34++;
    }
    Reset2();
    if (m118) {
        IUnk434 *p = m118;
        m118 = 0;
        p->Release();
    }
    if (sim)
        sim->Release();
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
