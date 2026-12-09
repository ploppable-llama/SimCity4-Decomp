#include <vector>
#include "cRZRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

uint32_t GDVertexFormatStride(int format);         // 0x008D0370
namespace nSGLDX7
{
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

class IUnk7
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
class IDDraw7 : public Fill<26> { public: virtual long __stdcall TestCooperativeLevel() = 0; };
class ID3D7 : public Fill<5> { public: virtual long __stdcall CreateVertexBuffer(void *desc, IUnk7 **vb, uint32_t flags) = 0; };
class ID3DDev7a : public Fill<3> { public: virtual long __stdcall GetCaps(void *caps) = 0; };
class ID3DDev7 : public Fill<31>
{
public:
	virtual long __stdcall DrawPrimitiveVB(uint32_t type, void *vb, uint32_t start, uint32_t count, uint32_t flags) = 0;
	virtual long __stdcall DrawIndexedPrimitiveVB(uint32_t type, void *vb, uint32_t start, uint32_t count, uint16_t *idx, uint32_t idxCount, uint32_t flags) = 0;
};
class IVB7 : public Fill<3>
{
public:
	virtual long __stdcall Lock(uint32_t flags, void **data, uint32_t *size) = 0;
	virtual long __stdcall Unlock() = 0;
};

class cSurfPtr
{
public:
	cSurfPtr() : p(0) {}
	cSurfPtr(const cSurfPtr &o) : p(o.p) { if (p) p->AddRef(); }
	~cSurfPtr() { if (p) p->Release(); }
	cSurfPtr &operator=(const cSurfPtr &o)
	{
		if (&o != this)
		{
			IUnk7 *q = o.p;
			IUnk7 *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	void Reset()
	{
		if (p)
		{
			IUnk7 *t = p;
			p = 0;
			t->Release();
		}
	}
	IUnk7 *p;
};

struct sTexEntry
{
	sTexEntry() {}
	sTexEntry(const sTexEntry &o);               // 0x008895B0
	sTexEntry &operator=(const sTexEntry &o);    // 0x00889620
	sTexEntry(IDDraw7 *dd_, ID3D7 *d3d_, uint32_t fmt_, uint32_t caps_)
		: dd(dd_), d3d(d3d_), capacity(0), fmt(fmt_), caps(caps_), cursor(0), batchStart(0), discard(false), locked(false)
	{
		stride = GDVertexFormatStride(fmt_);
	}
	long Create(int count);                      // 0x008896B0
	void *Lock(int count, bool disc);          // 0x008899B0
	void Unlock();                               // 0x00889A90
	__forceinline void UnlockInl();
	IDDraw7 *dd;           // +0x00
	ID3D7 *d3d;            // +0x04
	cSurfPtr vb;           // +0x08
	int capacity;          // +0x0C
	uint32_t fmt;          // +0x10
	uint32_t caps;         // +0x14
	void *lockPtr;         // +0x18
	int cursor;            // +0x1C
	int start;             // +0x20
	int batchStart;        // +0x24
	uint32_t stride;       // +0x28
	bool discard;          // +0x2C
	bool locked;           // +0x2D
};

#pragma code_seg(".text$00889620")
sTexEntry &sTexEntry::operator=(const sTexEntry &o)
{
	dd = o.dd;
	d3d = o.d3d;
	vb = o.vb;
	capacity = o.capacity; fmt = o.fmt; caps = o.caps; lockPtr = o.lockPtr; cursor = o.cursor; start = o.start; batchStart = o.batchStart; stride = o.stride; discard = o.discard; locked = o.locked;
	return *this;
}
#pragma code_seg()
}
// submitted: noratheexplora; model claude-opus-5-5
// improves: 00889620
