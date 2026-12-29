#include <string.h>
typedef unsigned int u32_0070DE70;
#define V4_0070DE70(n) virtual void n##0(); virtual void n##1(); virtual void n##2(); virtual void n##3();
#define V16_0070DE70(n) V4_0070DE70(n##a) V4_0070DE70(n##b) V4_0070DE70(n##c) V4_0070DE70(n##d)
struct SubF_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual int Kind();
  V16_0070DE70(a) V16_0070DE70(b) V16_0070DE70(c) V16_0070DE70(d) V16_0070DE70(e) V4_0070DE70(g) V4_0070DE70(h) virtual void p92_0070DE70(); virtual void p93_0070DE70(); virtual void p94_0070DE70(); virtual void p95_0070DE70(); virtual void p96_0070DE70(); virtual void p97_0070DE70();
  virtual void Set188(unsigned short *v, int n); virtual unsigned short *A18c(); virtual void p100_0070DE70(); virtual void p101_0070DE70(); virtual void Set198(u32_0070DE70 *v, int n); virtual u32_0070DE70 *A19c(); };
struct Item_0070DE70 { virtual void p0_0070DE70(); virtual void AddRef(); virtual void Release(); virtual void p3_0070DE70(); virtual void SetID(u32_0070DE70); virtual SubF_0070DE70 *Sub(); Item_0070DE70 *Init(int); };
struct Holder_0070DE70 { virtual void p0_0070DE70(); virtual void p1(); virtual void p2_0070DE70(); virtual void p3_0070DE70(); virtual void p4_0070DE70(); virtual void p5_0070DE70(); virtual void p6_0070DE70(); virtual void p7_0070DE70(); virtual void p8_0070DE70(); virtual Item_0070DE70 *Get(u32_0070DE70 id);
  virtual void p10_0070DE70(); virtual void p11_0070DE70(); virtual void p12_0070DE70(); virtual void p13_0070DE70(); virtual void p14_0070DE70(); virtual void Add(Item_0070DE70 *, int); };
void *__cdecl Alloc_005fd840_0070DE70(unsigned);
#pragma code_seg(".text$0070DE70")
static void __declspec(noinline) SetVal(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    Item_0070DE70 *it = h->Get(0x8a0b4100);
    if (it == 0) {
        void *mem = Alloc_005fd840_0070DE70(0x1c);
        if (mem) it = ((Item_0070DE70 *)mem)->Init(0); else it = 0;
        it->AddRef();
        SubF_0070DE70 *s0 = it->Sub();
        unsigned short init[12];
        memset(init, 0, sizeof(init));
        s0->Set188(init, 12);
        it->SetID(0x8a0b4100);
        h->Add(it, 0);
        it->Release();
    }
    SubF_0070DE70 *s = it->Sub();
    if (s->Kind() == 0x8004) {
        unsigned short *a = s->A18c();
        if (val < 0xffff) { a[idx] = (unsigned short)val; return; }
        u32_0070DE70 b[12];
        for (int i = 0; i < 12; i++) b[i] = a[i];
        s->Set198(b, 12);
    }
    s->A19c()[idx] = val;
}
#pragma code_seg()
#pragma code_seg(".text$0070DF70")
void __stdcall SetMaxTripCapacity_0070DF70(Holder_0070DE70 *h, int idx, u32_0070DE70 val)
{
    SetVal(h, idx, val);
}
#pragma code_seg()
// submitted: wave3-b; model claude-opus-5-5

#pragma code_seg()
#pragma code_seg()
struct TSa_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual int Create(unsigned clsid, unsigned iid, void *out); };
struct TSb_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void *Alloc(int n); virtual void Free(void *p); };
struct THold_00714E60 { TSb_00714E60 *p; void Release(); };
TSa_00714E60 *__cdecl RZGetFramework_T_00714E60();
extern TSb_00714E60 *g_B207E0_00714E60;
__forceinline TSb_00714E60 *GetAllocator_00714E60()
{
    if (g_B207E0_00714E60 == 0) {
        THold_00714E60 loc;
        loc.p = g_B207E0_00714E60;
        TSa_00714E60 *s = RZGetFramework_T_00714E60();
        if (s != 0)
            s->Create(0x3ae4bea3, 0x3ae4beab, &loc);
        g_B207E0_00714E60 = loc.p;
        loc.Release();
    }
    return g_B207E0_00714E60;
}
struct TOcc_00714E60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void GetCell(int *x, int *z);
    virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11();
    virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15(); virtual void s16();
    virtual int GetCapacity(unsigned type);
};
struct TLNode_00714E60 { TLNode_00714E60 *next, *prev; TOcc_00714E60 *obj; };
struct TList_00714E60 { TLNode_00714E60 *h; void Clear(); };
struct cISC4Demand_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual float Get(); };
struct cISC4DemandSimulator_00714E60 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4();
    virtual void s5(); virtual cISC4Demand_00714E60 *GetDemand(unsigned id, unsigned flags); };
struct cISC4NeighborsSimulator_00714E60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18(); virtual void s19(); virtual void s20();
    virtual void GetConnectedCities(TList_00714E60 *l, int filter);
};
extern cISC4DemandSimulator_00714E60 *g_B43D74_00714E60;
extern cISC4NeighborsSimulator_00714E60 *g_B43D8C_00714E60;
char __cdecl GetPropU32_00714E60(Holder_0070DE70 *h, unsigned id, int *out);
struct TNode_00714E60 { int color; TNode_00714E60 *parent; TNode_00714E60 *left; TNode_00714E60 *right; unsigned short key; Holder_0070DE70 *val; };
__forceinline void incp_00714E60(TNode_00714E60 *&p) {
    TNode_00714E60 *n = p;
    if (n->right != 0) {
        n = n->right;
        while (n->left != 0) n = n->left;
    } else {
        TNode_00714E60 *y = n->parent;
        while (n == y->right) { n = y; y = y->parent; }
        if (n->right != y) n = y;
    }
    p = n;
}
struct TIter_00714E60 { TNode_00714E60 *_M_node; __forceinline void incr() { incp_00714E60(_M_node); } };
struct TMap_00714E60 {
    TNode_00714E60 *_M_header;
    __forceinline TIter_00714E60 begin() { TIter_00714E60 r; r._M_node = _M_header->left; return r; }
    __forceinline TIter_00714E60 end() { TIter_00714E60 r; r._M_node = _M_header; return r; }
    __forceinline TIter_00714E60 find(const unsigned short &k) {
        TNode_00714E60 *y = _M_header;
        TNode_00714E60 *x = _M_header->parent;
        while (x != 0) {
            if (!(x->key < k)) { y = x; x = x->left; }
            else x = x->right;
        }
        if (y == _M_header || k < y->key)
            y = _M_header;
        TIter_00714E60 j; j._M_node = y;
        return j;
    }
};
struct TEnt_00714E60 { unsigned short a; unsigned short b; int w; };
struct TSide_00714E60 { TEnt_00714E60 *b; TEnt_00714E60 *e; TEnt_00714E60 *c; };
struct TRow_00714E60 { unsigned char *b; unsigned char *e; unsigned char *c; };
struct Traffic_00714E60 {
    virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7();
    virtual void s8(); virtual void s9(); virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void s14(); virtual void s15();
    virtual void s16(); virtual void s17(); virtual void s18();
    virtual void SetCapacity(Holder_0070DE70 *o, int type, int v);
    virtual int HasType(Holder_0070DE70 *o, int type);
    char pad_u1[0x48];
    TRow_00714E60 *cells;
    char pad_0x50[0x38];
    TSide_00714E60 sides[4];
    TMap_00714E60 map;
    int pbc, pc0;
    Holder_0070DE70 *defObj;
    char pad_0xc8[0xcc];
    int w;
    int h;
    char pad_0x19c[0x14];
    int counts[4];
    bool HasMapExit(int x, int z);
    void Run();
};
__forceinline TNode_00714E60 *MapFind_00714E60(TNode_00714E60 *hd, const unsigned short &k)
{
    TNode_00714E60 *lb = hd;
    TNode_00714E60 *c = hd->parent;
    while (c) {
        if (!(c->key < k)) { lb = c; c = c->left; }
        else c = c->right;
    }
    if (lb == hd || k < lb->key)
        lb = hd;
    return lb;
}
#pragma code_seg(".text$00714E60")
void Traffic_00714E60::Run()
{
    TList_00714E60 l;
    l.h = 0;
    TLNode_00714E60 *head = (TLNode_00714E60 *)GetAllocator_00714E60()->Alloc(sizeof(TLNode_00714E60));
    head->next = head;
    head->prev = head;
    l.h = head;
    cISC4DemandSimulator_00714E60 *cm = g_B43D74_00714E60;
    unsigned cap[3];
    cap[0] = (int)cm->GetDemand(0x2010, 0x10000)->Get();
    cap[1] = (int)cm->GetDemand(0x2020, 0x10000)->Get();
    cap[2] = (int)cm->GetDemand(0x2030, 0x10000)->Get();
    unsigned tot[3];
    tot[0] = 0; tot[1] = 0; tot[2] = 0;
    g_B43D8C_00714E60->GetConnectedCities(&l, 0);
    TLNode_00714E60 *end = l.h;
    TLNode_00714E60 *n;
    for (n = end->next; n != end; n = n->next) {
        TOcc_00714E60 *o = n->obj;
        tot[0] += o->GetCapacity(0x2010);
        tot[1] += o->GetCapacity(0x2020);
        tot[2] += o->GetCapacity(0x2030);
    }
    for (n = l.h->next; n != end; n = n->next) {
        TOcc_00714E60 *o = n->obj;
        int ox, oz;
        o->GetCell(&ox, &oz);
        TIter_00714E60 mend = map.end();
        TIter_00714E60 it;
        for (it = map.begin(); it._M_node != mend._M_node; it.incr()) {
            Holder_0070DE70 *cand = it._M_node->val;
            int px, pz;
            if (GetPropU32_00714E60(cand, 0x4a23576b, &px) && GetPropU32_00714E60(cand, 0x4a23576c, &pz) && px == ox && pz == oz) {
                if (cand) {
                    double r0 = (double)o->GetCapacity(0x2010) / (double)tot[0];
                    int v0 = (int)(r0 * (double)cap[0]);
                    SetCapacity(cand, 0, v0);
                    SetVal(cand, 4, 0);
                    double r1 = (double)o->GetCapacity(0x2020) / (double)tot[1];
                    int v1 = (int)(r1 * (double)cap[1]);
                    SetCapacity(cand, 1, v1);
                    SetVal(cand, 5, 0);
                    double r2 = (double)o->GetCapacity(0x2030) / (double)tot[2];
                    int v2 = (int)(r2 * (double)cap[2]);
                    SetCapacity(cand, 2, v2);
                    SetVal(cand, 6, 0);
                    SetCapacity(cand, 3, -1);
                    SetVal(cand, 7, 0);
                }
                break;
            }
        }
    }
    SetVal(defObj, 7, 0);
    int x, y;
    for (int side = 0; side < 4; side++) {
        for (int i = 0; i < w; i++) {
            TEnt_00714E60 *en = &sides[side].b[i];
            if (en->a == 0)
                continue;
            switch (side) {
            case 0: x = -1; y = i; break;
            case 1: x = i; y = -1; break;
            case 2: x = w + 1; y = i; break;
            case 3: x = i; y = h + 1; break;
            }
            if (!HasMapExit(x, y))
                continue;
            Holder_0070DE70 *tgt;
            if (en->b != 0) {
                TIter_00714E60 f = map.find(en->b);
                if (f._M_node != map.end()._M_node)
                    tgt = f._M_node->val;
                else {
                    en->b = 0;
                    tgt = defObj;
                }
            } else {
                tgt = defObj;
            }
            int j;
            int *cnt;
            for (j = 0, cnt = counts; j < 4; j++, cnt++) {
                if (HasType(tgt, j)) {
                    cells[x + 1].b[y + 1] |= (unsigned char)(1 << j);
                    ++*cnt;
                }
            }
        }
    }
    l.Clear();
    TLNode_00714E60 *hh = l.h;
    GetAllocator_00714E60()->Free(hh);
}
#pragma code_seg()
// submitted: noratheexplora
// merge-into: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
// merge-vas: 00714E60

typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;
__int64 ReadTimeStamp();                            // rdtsc, expanded in the binary
class cSC4LimitTimer
{
public:
	bool IsExpired() const;
private:
	__int64 mLimit;
};
// Not byte-verified (the binary reads the counter with an rdtsc instruction). The body is visible
// here because the caller keeps the step count in edi across this call although the call gets the
// address of the same object (0x70E560, 0x70E746).
// codegen-only: noinline, the binary calls it at 0x70E574.
#pragma code_seg()

struct cAdaptiveStep
{
	uint32_t step;
	int bias;
	cAdaptiveStep() : step(0x400), bias(0) {}
	void Adjust(uint32_t count)
	{
		int rounds = count >> 10;
		if (rounds != 0)
		{
			if (rounds > 20)
			{
				if (++bias >= 16)
				{
					bias = 0;
					if (step > 1)
						step >>= 1;
				}
			}
			else if (rounds < 5)
			{
				if (--bias <= -4)
				{
					bias = 0;
					if (step < 0x400)
						step *= 2;
				}
			}
		}
	}
};
class cTimedWork
{
public:
	cTimedWork(const cSC4LimitTimer &limit, cAdaptiveStep &adaptiveStep)
		: mTimer(limit), mCount(0), mStep(adaptiveStep.step), mDone(false), mAdaptiveStep(&adaptiveStep) {}
	bool IsExpired()
	{
		mCount += mStep;
		return (mCount & 0x3ff) == 0 && mTimer.IsExpired();
	}
	void Finish() { mAdaptiveStep->Adjust(mCount); }
private:
	cSC4LimitTimer mTimer;
	uint32_t mCount;
	uint32_t mStep;
	bool mDone;
	cAdaptiveStep *mAdaptiveStep;
};

struct tCellIterator
{
	char state;                                     // 0 = new, 1 = running, 2 = finished
	int x, z;
	int step;
	int firstX, firstZ;
	int lastX, lastZ;
	bool Next()
	{
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > lastX)
			{
				x = firstX;
				z += step;
				if (z > lastZ)
				{
					state = 2;
					return false;
				}
			}
		}
		return true;
	}
};

class cISC4Lot
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual Holder_0070DE70 *AsPropertyHolder();   // +0x0c
};
class cISC4LotManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISC4Lot *GetLot(int x, int z, bool flag);   // +0x18
};
extern cISC4LotManager *gLotManager;                // 0xB43D08

// Counterpart of SetVal, one value of the traffic property 0x8a0b4100; the member at 0x0070DF90 has the same body. Both
// callers that expand it, 0x00714BE0 and 0x0070E4F0, need the array pointers as locals, like the one in SetVal.
inline uint32_t GetVal(Holder_0070DE70 *holder, int index)
{
	Item_0070DE70 *property = holder->Get(0x8a0b4100);
	if (!property)
		return 0;
	SubF_0070DE70 *value = property->Sub();
	if (value->Kind() == 0x8004)
	{
		unsigned short *values = value->A18c();
		return values[index];
	}
	uint32_t *values = value->A19c();
	return values[index];
}

class cSC4LotTrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int GetTraffic(Holder_0070DE70 *holder, int kind);   // +0x50
	bool WorkOnLots(const cSC4LimitTimer &limit);
private:
	char pad_0x004[0x1c0 - 4];
	int mTotals[3];                                 // +0x1c0
	char pad_0x1cc[0x818 - 0x1cc];
	tCellIterator *mCellIterator;                   // +0x818
};

#pragma code_seg()

#include <stddef.h>
#include <new>
#include <list>
#include <vector>
struct cIGZFramework {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *DAT_00b207dc;   // 0xB207DC

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (DAT_00b207dc == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			DAT_00b207dc = hold.p;
		}
		return DAT_00b207dc;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

typedef std::vector<unsigned long> tValueArray;
bool GetPropertyValues(Holder_0070DE70 *holder, uint32_t id, tValueArray &values);         // 0x005FF510
void SetPropertyValues(Holder_0070DE70 *holder, uint32_t id, const tValueArray &values);   // 0x005FE6B0

class cISC4NeighborConnection
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual Holder_0070DE70 *AsISCPropertyHolder();    // +0x0c
};
typedef std::list<cISC4NeighborConnection *, ListAlloc<cISC4NeighborConnection *> > tConnectionList;
class cISC4NeighborsSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void GetAllConnections(tConnectionList &connections);   // +0x40
};
extern cISC4NeighborsSimulator *DAT_00b43d8c;


class cSC4TrafficSimulator
{
public:
	bool WorkOnUpdateNeighborConnections(const cSC4LimitTimer &limit);
};

#pragma code_seg(".text$00714BE0")
bool cSC4TrafficSimulator::WorkOnUpdateNeighborConnections(const cSC4LimitTimer &)
{
	tValueArray volumes;
	tValueArray zeros;
	volumes.resize(9);
	zeros.resize(9);
	tConnectionList connections;
	DAT_00b43d8c->GetAllConnections(connections);
	for (tConnectionList::iterator it = connections.begin(), end = connections.end(); it != end; ++it)
	{
		Holder_0070DE70 *holder = (*it)->AsISCPropertyHolder();
		// Move this period's volumes of the three properties to the last period's and clear them.
		for (int i = 0; i < 3; i++)
		{
			if (GetPropertyValues(holder, 0xaa9ea81a + i, volumes))
				SetPropertyValues(holder, 0xaa9ea81d + i, volumes);
			SetPropertyValues(holder, 0xaa9ea81a + i, zeros);
		}
		for (int side = 0; side < 4; side++)
		{
			SetVal(holder, side + 8, GetVal(holder, side + 4));   // the new values become the old ones
			SetVal(holder, side + 4, 0);
		}
	}
	return true;
}
#pragma code_seg()

void RZSTLFree(void *);
template <class T> class cGameVector_00714740 : public std::vector<T>
{
public:
	// The resize of the game's vector, value by const reference, as in the matched 0x00721990 of this class.
	void resize(size_t count, const T &value)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), value);
	}
};
bool __cdecl GetPropertyValues_00714740(Holder_0070DE70 *holder, unsigned int id, cGameVector_00714740<unsigned int> &out);
void __cdecl SetPropertyValues_00714740(Holder_0070DE70 *holder, unsigned int id, const cGameVector_00714740<unsigned int> &in);
struct SC4RectI { int x0, z0, x1, z1; };
struct cISC4Lot_00714740 { virtual void s0(); virtual void s1(); virtual void s2(); virtual Holder_0070DE70 *AsPropertyHolder();
    virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void s9();
    virtual void s10(); virtual void s11(); virtual void s12(); virtual void s13(); virtual void GetBoundingRect(SC4RectI &r); };
struct cISC4LotManager_00714740 { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5();
    virtual cISC4Lot_00714740 *GetLot_00714740(int x, int z, bool b); };
extern cISC4LotManager_00714740 *gLotManager_00714740;
struct cISC4NeighborConnection_00714740 { virtual void s0(); virtual void s1(); virtual void s2(); virtual Holder_0070DE70 *AsISCPropertyHolder(); };
// row of the flag grid (one border cell), as in the integrated 0x00713AB0
struct TripFlagRow { unsigned char *row; unsigned char *end; unsigned char *cap; };
class cSC4TrafficSimulator_00714740 {
public:
    virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void v5();
    virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11();
    virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
    virtual void v18(); virtual void v19();
    virtual unsigned int GetMaxTripCapacity(Holder_0070DE70 *holder, unsigned int type);
    char pad4[0x4c - 4];
    TripFlagRow *mTripFlags;
    char pad50[0x18c - 0x50];
    SC4RectI mCityRect;
    char pad19c[0x1b0 - 0x19c];
    int mConnectionCounts[3];
    Holder_0070DE70 *GetNeighborPoolPropertyHolder(int type, int x, int z);
    cISC4NeighborConnection_00714740 *GetNeighborConnection(int type, int x, int z);
    unsigned int GetUsedTripCapacity(Holder_0070DE70 *holder, unsigned int type);
    void ApplyTrafficToDestination(unsigned int count, short x, short z, unsigned char network, unsigned char tripType);
};
#pragma code_seg(".text$00714740")
void cSC4TrafficSimulator_00714740::ApplyTrafficToDestination(unsigned int count, short x, short z, unsigned char network, unsigned char tripType)
{
    Holder_0070DE70 *dest;
    Holder_0070DE70 *conn = 0;
    SC4RectI r;
    int ix = x;
    int iz = z;
    if (ix < mCityRect.x0 || iz < mCityRect.z0 || ix > mCityRect.x1 || iz > mCityRect.z1) {
        dest = GetNeighborPoolPropertyHolder(network, ix, iz);
        cISC4NeighborConnection_00714740 *nc = GetNeighborConnection(network, ix, z);
        if (nc) {
            conn = nc->AsISCPropertyHolder();
            if (tripType < 3) {
                cGameVector_00714740<unsigned int> volumes;
                if (!GetPropertyValues_00714740(conn, 0xaa9ea81a + tripType, volumes)) {
                    volumes.resize(9, 0);
                }
                volumes[network] += count;
                SetPropertyValues_00714740(conn, 0xaa9ea81a + tripType, volumes);
            }
        }
        r.x0 = ix;
        r.z0 = z;
        r.x1 = ix;
        r.z1 = z;
    } else {
        cISC4Lot_00714740 *lot = gLotManager_00714740->GetLot_00714740(ix, iz, false);
        if (!lot)
            return;
        dest = lot->AsPropertyHolder();
        lot->GetBoundingRect(r);
    }
    if (!dest)
        return;
    unsigned int type = tripType;
    unsigned int maximum = GetMaxTripCapacity(dest, type);
    unsigned int used = GetUsedTripCapacity(dest, type) + count;
    SetVal(dest, type + 4, used);
    if (conn)
        SetVal(conn, type + 4, used);
    if (used < maximum)
        return;
    int bit = 1 << type;
    for (int i = r.x0; i <= r.x1; i++)
        for (int j = r.z0; j <= r.z1; j++)
            mTripFlags[i + 1].row[j + 1] &= ~bit;
    mConnectionCounts[type]--;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4TrafficSimulator/SUB11301925_0070DE70_MU.cpp
// merge-vas: 00714BE0
