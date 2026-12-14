#include <hash_set>
#include <list>
struct Tgt_448B70 { virtual bool QueryInterface(unsigned long, void **); virtual void AddRef(); virtual void Release(); };
template <class T> struct Al_448B70 : std::allocator<T> {
    template <class U> struct rebind { typedef Al_448B70<U> other; };
    Al_448B70() {}
    template <class U> Al_448B70(const Al_448B70<U> &) {}
};
struct PtrHash_448B70 { size_t operator()(Tgt_448B70 *p) const { return (size_t)p >> 2; } };
typedef std::hash_set<Tgt_448B70 *, PtrHash_448B70, std::equal_to<Tgt_448B70 *>, Al_448B70<Tgt_448B70 *> > Set_448B70;
struct IdHash_448B70 { size_t operator()(Tgt_448B70 *p) const { return (size_t)p; } };
typedef std::hash_set<Tgt_448B70 *, IdHash_448B70, std::equal_to<Tgt_448B70 *>, Al_448B70<Tgt_448B70 *> > AllSet_448B70;
struct Item_448B70 {
    bool added;
    Tgt_448B70 *t;
    unsigned n;
};
struct ATM_448B70 {
    virtual void v0_448B70();
    char p4[0x29];
    bool mInTick;
    char p2e[0x82];
    std::list<Item_448B70, Al_448B70<Item_448B70> > mPending;
    AllSet_448B70 mAll;
    Set_448B70 mSets[4];
    bool AddTickableObject(Tgt_448B70 *t, unsigned rate);
};
#pragma code_seg(".text$00448B70")
bool ATM_448B70::AddTickableObject(Tgt_448B70 *t, unsigned rate)
{
    if (mInTick)
    {
        t->AddRef();
        Item_448B70 item;
        item.added = true;
        item.t = t;
        item.n = rate;
        mPending.push_back(item);
        mAll.insert(t);
    }
    else
    {
        int idx = rate >= 0xc0 ? 0 : rate >= 0x80 ? 1 : rate >= 0x40 ? 2 : 3;
        Set_448B70 &s = mSets[idx];
        Set_448B70::iterator it = s.find(t);
        if (it == s.end())
        {
            t->AddRef();
            s.insert(t);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
