// flags: o1
// Chunked bitmap pool (one 32-slot bitmap each, 512-byte slots): Alloc(n) hands out 2^(n-9) slots.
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

struct cPoolB
{
	virtual u32 AllocChunk(u32 *used);           // slot 0
	virtual void FreeChunk(u32 *bits, u32 base); // slot 1
	MapU partial;              // +0x04 chunks with free slots: base -> used-slot bitmap
	MapU full;                 // +0x10 chunks with every slot in use
	u32 cursor;                // +0x1c next slot index to try
	MapU::iterator current;    // +0x20 chunk to try first
	u32 Alloc(u32 n);
};

#pragma code_seg(".text$0090D6AB")
u32 cPoolB::Alloc(u32 n)
{
	for (;;)
	{
		if (current == partial.end())
			current = partial.begin();
		MapU::iterator it = current;
		if (it != partial.end())
		{
			u32 slots = 1 << (n - 9);
			u32 start = ((0x1f << (n - 9)) & cursor) & 0x1f;
			do
			{
				u32 mask = (1 << slots) - 1;
				if (start)
					mask <<= start;
				for (u32 bit = 0; bit < 32; bit += slots)
				{
					if ((it->second & mask) == 0)
					{
						it->second |= mask;
						u32 index = bit + start;
						cursor = index + slots;
						current = it;
						u32 result = ((index * 0x200) & 0x3e00) + it->first;   // 512-byte slots in a 16 KB chunk
						if (it->second == 0xffffffff)
						{
							++current;
							full.insert(*it);
							partial.erase(it);
						}
						return result;
					}
					mask = (mask >> (32 - slots)) + (mask << slots);
				}
				++it;
				if (it == partial.end())
					it = partial.begin();
			} while (it != current);
		}
		u32 used = 0;
		u32 chunk = AllocChunk(&used);
		if (!chunk)
			return 0;
		current = partial.insert(std::pair<const u32, u32>(chunk, used)).first;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0090D6AB
