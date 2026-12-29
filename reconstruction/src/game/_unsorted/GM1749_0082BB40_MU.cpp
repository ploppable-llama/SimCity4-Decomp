#include <list>
struct M_0082BB40_0082BB40 { virtual void v0_0082BB40(); virtual void Lock(); virtual void Unlock(); };
struct Guard_0082BB40_0082BB40 {
    int x;
    M_0082BB40_0082BB40 *m;
    Guard_0082BB40_0082BB40(M_0082BB40_0082BB40 *p) : m(p) { m->Lock(); }
    ~Guard_0082BB40_0082BB40() { m->Unlock(); }
};
struct T_0082BB40_0082BB40 {
    virtual void v0_0082BB40(); virtual void v1_0082BB40(); virtual void v2_0082BB40(); virtual void v3(); virtual void v4(); virtual void v5_0082BB40();
    virtual void v6(); virtual void v7_0082BB40(); virtual void v8_0082BB40(); virtual bool v9(); virtual void v10_0082BB40(); virtual unsigned v11();
};
struct cGZDrawSystem_0082BB40 {
    char pad_0xad[0x24];
    std::list<T_0082BB40_0082BB40 *> l;
    unsigned f28;
    M_0082BB40_0082BB40 mtx;
    void FlushOldBufferCaches(int a);
};
#pragma code_seg(".text$0082BB40")
void cGZDrawSystem_0082BB40::FlushOldBufferCaches(int a)
{
    Guard_0082BB40_0082BB40 g(&mtx);
    std::list<T_0082BB40_0082BB40 *>::iterator e = l.end();
    for (std::list<T_0082BB40_0082BB40 *>::iterator it = l.begin(); it != e; ++it)
    {
        T_0082BB40_0082BB40 *t = *it;
        if (t->v9() && f28 - t->v11() >= 5)
            t->v6();
    }
}
#pragma code_seg()
