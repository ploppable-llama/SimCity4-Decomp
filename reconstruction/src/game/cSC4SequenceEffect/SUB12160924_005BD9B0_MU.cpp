#include <vector>
struct cISC4Obj_005BD9B0 { virtual bool QueryInterface(unsigned, void **); virtual unsigned AddRef(); virtual unsigned Release(); virtual void d3_005BD9B0(); virtual void d4_005BD9B0(); virtual bool IsDone(); };
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p) { if (p) p->AddRef(); }
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old) { if (q) q->AddRef(); p = q; if (old) old->Release(); }
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &o)
	{
		if (&o != this) *this = o.p;
		return *this;
	}
	T *operator->() const { return p; }
	T *p;
};
typedef std::vector<cRZAutoRefCount<cISC4Obj_005BD9B0> > ObjVec_005BD9B0;
struct G179_C_005BD9B0_005BD9B0 {
    char pad[0x9c]; ObjVec_005BD9B0 v;
    void Cull();
};
#pragma code_seg(".text$005BD9B0")
void G179_C_005BD9B0_005BD9B0::Cull()
{
    unsigned i;
    int j;
    i = j = 0;
    for (; i < v.size(); i++) {
        if (v[i]->IsDone()) {
            if ((int)i > j)
                v[j] = v[i];
            j++;
        }
    }
    v.erase(v.begin() + j, v.end());
}
#pragma code_seg()
// submitted: noratheexplora
