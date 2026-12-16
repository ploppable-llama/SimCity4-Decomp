// flags: o1
// hashtable<pair<const cRZString, cRZString>, cRZString, sCharSum>::resize (bucket vector regrow).
#include "cRZString.h"
void RZSTLFree(void *p);   // 0x0090CF63
unsigned __stdcall HashNextSize(unsigned n);   // 0x0090DF7C

struct sCharSum { unsigned operator()(const cRZString &s) const; };   // 0x008FE87E
struct sNode { sNode *next; cRZString key; cRZString value; };
struct sAlloc { sAlloc() {} };
struct sBucketVec
{
	sNode **b, **e, **eos;
	sBucketVec(unsigned n, sNode *const &v, const sAlloc &a);   // 0x0097C01D
	void swap(sBucketVec &o);                                    // 0x0096EDF7
	~sBucketVec() { if (b) RZSTLFree(b); }
	unsigned size() const { return e - b; }
	sNode *&operator[](unsigned i) { return b[i]; }
};
struct cStrTab
{
	sCharSum hash;
	sBucketVec buckets;   // +4
	void resize(unsigned hint);
};

#pragma code_seg(".text$008FF066")
void cStrTab::resize(unsigned hint)
{
	const unsigned old_n = buckets.size();
	if (hint > old_n)
	{
		const unsigned n = HashNextSize(hint);
		if (n > old_n)
		{
			sBucketVec tmp(n, (sNode *)0, sAlloc());
			for (unsigned bucket = 0; bucket < old_n; ++bucket)
			{
				sNode *first = buckets[bucket];
				if (first)
				{
					sNode **cur = &buckets[bucket];
					do
					{
						unsigned nb = hash(first->key) % n;
						*cur = first->next;
						sNode **dst = &tmp[nb];
						first->next = *dst;
						*dst = first;
						cur = &buckets[bucket];
						first = *cur;
					} while (first);
				}
			}
			buckets.swap(tmp);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008FF066
