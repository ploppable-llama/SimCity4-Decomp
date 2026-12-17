// flags: o1
#include <map>
#include <utility>

typedef unsigned int u32;
void *RZHeapAlloc(unsigned int n);  // 0x0090CF72
void RZHeapFree2(void *p, unsigned n);  // 0x0090CF86
template <class T> struct HA : public std::allocator<T>
{
	template <class U> struct rebind { typedef HA<U> other; };
	HA() {}
	HA(const HA &) {}
	template <class U> HA(const HA<U> &) {}
	T *allocate(size_t n, const void * = 0) { return (T *)RZHeapAlloc(n * sizeof(T)); }
	void deallocate(T *p, size_t n) { RZHeapFree2(p, n); }
};

typedef std::map<u32, u32, std::less<u32>, HA<std::pair<const u32, u32> > > MapU;

// chunked bitmap pool: t1 holds blocks with free bits, t2 the full ones (key = block base, value = used bits)
struct cPoolB
{
	virtual u32 AllocBlock(u32 *size);
	virtual void FreeBlock(u32 *bits, u32 base);
	MapU t1;               // +0x04
	MapU t2;               // +0x10
	u32 cursor;            // +0x1C
	MapU::iterator cur;    // +0x20
	u32 Alloc(u32 n);
};

#pragma code_seg(".text$0090D6AB")
u32 cPoolB::Alloc(u32 n)
{
	for (;;)
	{
		if (cur == t1.end())
			cur = t1.begin();
		MapU::iterator it = cur;
		if (it != t1.end())
		{
			u32 k = n - 9;
			u32 bitsPer = 1 << k;
			u32 m0 = (1 << bitsPer) - 1;
			u32 rot = ((0x1f << k) & cursor) & 0x1f;
			do
			{
				u32 mask = m0;
				if (rot)
					mask <<= rot;
				for (u32 cnt = 0; cnt < 32; cnt += bitsPer)
				{
					if ((it->second & mask) == 0)
					{
						it->second |= mask;
						u32 idx = cnt + rot;
						cursor = idx + bitsPer;
						cur = it;
						u32 r = ((idx * 0x200) & 0x3e00) + it->first;
						if (it->second == 0xffffffff)
						{
							++cur;
							t2.insert(*it);
							t1.erase(it);
						}
						return r;
					}
					mask = (mask >> (32 - bitsPer)) + (mask << bitsPer);
				}
				++it;
				if (it == t1.end())
					it = t1.begin();
			} while (it != cur);
		}
		u32 size = 0;
		u32 blk = AllocBlock(&size);
		if (!blk)
			return 0;
		cur = t1.insert(MapU::value_type(blk, size)).first;
	}
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 0090D6AB
