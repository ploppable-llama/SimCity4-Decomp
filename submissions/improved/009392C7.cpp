// flags: o1
// cPropMapImpl (name from its constructor symbol, 0x00939237; vtable 0xAD27D4):
// a map of id -> object at +8 with a cursor at +0x14. Member names inferred.
#include "gzcom.h"

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct RbNode { uint32_t color; RbNode *parent; RbNode *left; RbNode *right; uint32_t key; uint32_t val; };
void *__cdecl F99RbInc(void *);   // 0x0040D4C0
struct SetIt { RbNode *n; SetIt(RbNode *x) : n(x) {} SetIt(const SetIt &o) : n(o.n) {} };
struct cMapRec
{
	RbNode *header;
	uint32_t cnt;
	uint32_t pad;
	RbNode *Find(const uint32_t &k);   // 0x0098129C
	void Erase(SetIt it);              // 0x00939380
};
class cIDst : public Fill<1>
{
public:
	virtual bool Put(uint32_t v) = 0;   // +4
};
class cIDtor { public: virtual ~cIDtor(); };

class cPropMapImpl
{
public:
	void *vptr;
	uint32_t ref;
	cMapRec map;       // +8
	RbNode *cur;       // +0x14
	__forceinline bool Read(RbNode *it, uint32_t *k, uint32_t *v)
	{
		bool r = it != map.header;
		if (r)
		{
			*k = it->key;
			*v = it->val;
		}
		return r;
	}
	bool First(uint32_t *k, uint32_t *v);   // 0x00939290
	bool Get(const uint32_t &key, cIDst *dst);     // 0x00939306
	bool Has(const uint32_t &key);                 // 0x0093932E
	bool Next(uint32_t *k, uint32_t *v);
	bool Remove(const uint32_t &key);              // 0x0093934A
};

#pragma code_seg(".text$009392C7")
bool cPropMapImpl::Next(uint32_t *k, uint32_t *v)
{
	cur = (RbNode *)F99RbInc(cur);
	if (!k || !v)
		return false;
	bool r = cur != map.header;
	if (!r)
		return r;
	RbNode *it = cur;
	*k = it->key;
	*v = it->val;
	return r;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009392C7
