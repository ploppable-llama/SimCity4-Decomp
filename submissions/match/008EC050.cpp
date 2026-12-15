#include <hash_map>
#include <deque>
#include <windows.h>
typedef unsigned char u8;
typedef unsigned int u32;
template <class T> struct Al_448_00448E30 : std::allocator<T> {
    template <class U> struct rebind { typedef Al_448_00448E30<U> other; };
    Al_448_00448E30() {}
    template <class U> Al_448_00448E30(const Al_448_00448E30<U> &) {}
};
struct s12 { void *p; u32 a, b; };
typedef std::hash_map<unsigned, void *, std::hash<unsigned>, std::equal_to<unsigned>, Al_448_00448E30<std::pair<const unsigned, void *> > > JitMap;
class cJitPool {
public:
	JitMap map;           // +0x00
	std::deque<s12> free; // +0x14
	u8 *base;             // +0x3c
	int f40;              // +0x40
	int stride;           // +0x44
	int count;            // +0x48
	int pad_0x4c;
	int f50, f54, f58;    // +0x50
	cJitPool(int w, int h);
};
#pragma code_seg(".text$008EC050")
cJitPool::cJitPool(int w, int h) : map(100)
{
	int s = (w + 0x1f) & ~0x1f;
	int total = (s * h + 0xfff) & ~0xfff;
	f40 = 0;
	stride = s;
	f50 = 0;
	f54 = 0;
	f58 = 0;
	count = total / s;
	base = (u8 *)VirtualAlloc(0, count * s, 0x1000, 0x40);
	for (w = 0; w < count; w++) {
		s12 e;
		e.p = base + stride * w;
		e.a = 0;
		free.push_back(e);
	}
}
#pragma code_seg()
// submitted: noratheexplora
