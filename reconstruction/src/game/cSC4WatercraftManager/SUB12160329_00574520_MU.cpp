#include <vector>
#include <hash_map>
struct cISC4Automaton_00574520 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void v03_00574520(); virtual void v04_00574520(); virtual void v05_00574520(); virtual void v06_00574520(); virtual void v07_00574520();
    virtual void v08_00574520(); virtual void v09_00574520(); virtual void v10_00574520(); virtual void v11_00574520(); virtual void v12_00574520(); virtual void v13_00574520(); virtual void v14_00574520(); virtual void v15_00574520();
    virtual void v16_00574520(); virtual void v17_00574520(); virtual void v18_00574520(); virtual void v19_00574520(); virtual void v20_00574520(); virtual void v21_00574520(); virtual void v22_00574520(); virtual void v23_00574520();
    virtual void v24_00574520(); virtual void v25_00574520(); virtual void v26_00574520(); virtual void v27_00574520(); virtual void v28_00574520(); virtual void v29_00574520(); virtual void v30_00574520(); virtual void v31_00574520();
    virtual void v32_00574520(); virtual void v33_00574520(); virtual void v34_00574520(); virtual void v35_00574520(); virtual void v36_00574520(); virtual void v37_00574520(); virtual void v38_00574520(); virtual void v39_00574520();
    virtual void v40_00574520(); virtual void v41_00574520(); virtual void v42_00574520(); virtual void v43_00574520(); virtual void v44_00574520(); virtual void v45_00574520(); virtual void v46_00574520(); virtual void v47_00574520();
    virtual void v48_00574520(); virtual void v49_00574520(); virtual void v50_00574520(); virtual void v51_00574520();
    virtual void Stop(int, int, float, int, int, int, int);
};
struct OccType_00574520 { virtual void v0_00574520(); virtual void v1_00574520(); virtual void v2_00574520(); virtual bool Has(unsigned); };
struct cISC4Occupant_00574520 {
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    virtual void v3(); virtual void v4(); virtual void v5_00574520(); virtual OccType_00574520 *AsPropertyHolder();
};
template <class T> struct AutoRef_00574520 {
    T *p;
    AutoRef_00574520(T *q) : p(q) { if (p) p->AddRef(); }
    AutoRef_00574520(const AutoRef_00574520 &o) : p(o.p) { if (p) p->AddRef(); }
    ~AutoRef_00574520() { if (p) p->Release(); }
    AutoRef_00574520 &operator=(const AutoRef_00574520 &o) { if (o.p) o.p->AddRef(); if (p) p->Release(); p = o.p; return *this; }
    T *operator->() const { return p; }
    operator T *() const { return p; }
};
template <class T> struct AutoRefHash_00574520 { size_t operator()(const AutoRef_00574520<T> &k) const { return (size_t)k.p; } };
template <class T> struct AutoRefEq_00574520 { bool operator()(const AutoRef_00574520<T> &a, const AutoRef_00574520<T> &b) const { return a.p == b.p; } };
template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    cRZAutoRefCount &operator=(T *q)
    {
        T *old = p;
        if (q != old)
        {
            if (q)
                q->AddRef();
            p = q;
            if (old)
                old->Release();
        }
        return *this;
    }
    cRZAutoRefCount &operator=(const cRZAutoRefCount &o)
    {
        if (&o != this)
            *this = o.p;
        return *this;
    }
    operator T *() const { return p; }
    T *operator->() const { return p; }
    T *p;
};
struct ElemState_00574520 {
    cRZAutoRefCount<cISC4Automaton_00574520> a, b;
    int pad_0xc[5];
    std::vector<int> v1_00574520;
    std::vector<int> v2_00574520;
    ElemState_00574520 &operator=(const ElemState_00574520 &o);
};
struct Elem_00574520 { cRZAutoRefCount<cISC4Automaton_00574520> v; ElemState_00574520 state; char flag; };
struct Group_00574520 { int a, b; std::vector<Elem_00574520> elems; cISC4Occupant_00574520 *occ; ~Group_00574520(); };
typedef std::hash_map<AutoRef_00574520<cISC4Occupant_00574520>, Group_00574520, AutoRefHash_00574520<cISC4Occupant_00574520>, AutoRefEq_00574520<cISC4Occupant_00574520> > Map1_00574520;
typedef std::hash_map<AutoRef_00574520<cISC4Occupant_00574520>, AutoRef_00574520<cISC4Automaton_00574520>, AutoRefHash_00574520<cISC4Occupant_00574520>, AutoRefEq_00574520<cISC4Occupant_00574520> > Map2_00574520;
struct cSC4WatercraftManager_00574520 {
    char pad_0x0[0xa8c];
    Map1_00574520 groups;     // 0xa8c
    Map2_00574520 map2;   // 0xaa0
    Map2_00574520 boats;     // 0xab4
    void HandleOccupantRemoved(cISC4Occupant_00574520 *occ);
};
#pragma code_seg(".text$00574520")
void cSC4WatercraftManager_00574520::HandleOccupantRemoved(cISC4Occupant_00574520 *occ)
{
    if (!occ)
        return;
    for (Map1_00574520::iterator it = groups.begin(); it != groups.end(); ++it) {
        if ((*it).second.occ == occ) {
            for (std::vector<Elem_00574520>::iterator e = (*it).second.elems.begin(); e != (*it).second.elems.end(); ++e)
                if (e->v)
                    e->v->Stop(0x49, 0, -1.0f, 0, 0, 0, 0);
            (*it).second.elems.clear();
            groups.erase(it);
            return;
        }
    }
    if (occ->AsPropertyHolder()->Has(0x4c18336d) || occ->AsPropertyHolder()->Has(0xac183320) || occ->AsPropertyHolder()->Has(0x6c183ffb)
        || occ->AsPropertyHolder()->Has(0x8c184040) || occ->AsPropertyHolder()->Has(0xac18330c) || occ->AsPropertyHolder()->Has(0x4c1832f5)
        || occ->AsPropertyHolder()->Has(0xec1832e7) || occ->AsPropertyHolder()->Has(0x6c1832d1) || occ->AsPropertyHolder()->Has(0xcc3a1723)
        || occ->AsPropertyHolder()->Has(0x6c36283c)) {
        Map2_00574520::iterator it = boats.find(occ);
        if (it != boats.end()) {
            if ((*it).second)
                (*it).second->Stop(0x49, 0, -1.0f, 0, 0, 0, 0);
            boats.erase(it);
        }
    }
    if (occ->AsPropertyHolder()->Has(0x8c392d39)) {
        for (Map2_00574520::iterator it = map2.begin(); it != map2.end(); ++it) {
            if ((void *)(*it).second.p == occ) {
                map2.erase(it);
                return;
            }
        }
    }
}
// submitted: ploppable-llama; model claude-opus-5-5
