#include <vector>
struct N__0053EBB0 { N__0053EBB0 *next; unsigned val; };
struct T__0053EBB0 { int hash; std::vector<N__0053EBB0 *> b; unsigned size() const { return b.size(); } };
struct It__0053EBB0
{
    N__0053EBB0 *cur; T__0053EBB0 *ht;
    N__0053EBB0 *skip(const N__0053EBB0 *old)
    {
        unsigned bucket = old->val % ht->size();
        unsigned sz = ht->size();
        N__0053EBB0 *i = 0;
        while (i == 0 && ++bucket < sz)
            i = ht->b[bucket];
        return i;
    }
    void operator++() { N__0053EBB0 *n = cur->next; cur = n ? n : skip(cur); }
};
struct H__0053EBB0 { void Begin_004B0390(It__0053EBB0 *); };
struct CB__0053EBB0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
 virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
 virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
 virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
 virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
 virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
 virtual void F(unsigned a, unsigned b, unsigned c); };
struct M__0053EBB0 { char pad_0xad[0x1c]; H__0053EBB0 h; void InitializeNetworkConnectionBitmap(CB__0053EBB0 *cb); };
#pragma code_seg(".text$0053EBB0")
void M__0053EBB0::InitializeNetworkConnectionBitmap(CB__0053EBB0 *cb)
{
    It__0053EBB0 b;
    h.Begin_004B0390(&b);
    It__0053EBB0 it = b;
    while (it.cur != 0)
    {
        unsigned k = it.cur->val;
        if ((k & 0xf0000000) == 0)
            cb->F((k >> 24) & 0xf, k >> 8, k);
        ++it;
    }
}
#pragma code_seg()
// submitted: t1-a; model opus
