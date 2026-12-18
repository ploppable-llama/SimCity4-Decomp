// NEAR MISSES of f61_dev.cpp (see notes in the report)
// The vertex buffer manager of the Direct3D 7 driver (nSGLDX7::cDevState; class
// and member names inferred): a table of vertex buffers (0x30-byte entries), a
// list of queued draws and an index scratch buffer.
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
		if (this != &o)
		{
			IUnk7 *old = p;
			if (o.p != old)
			{
				if (o.p)
					o.p->AddRef();
				p = o.p;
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

struct sDraw
{
	uint32_t prim, start, count;
	uint16_t *idx;
	uint32_t idxCount;
};

class cDrawList : public std::vector<sDraw>
{
public:
	__declspec(noinline) void ClearAll();   // 0x00889B00
	void PushBack(const sDraw &x);          // 0x00889C90
	void Overflow(sDraw *pos, const sDraw &x, const char &ft, uint32_t n, bool atEnd);   // 0x00626330
};

class cDrvView { public: void FlushStages(); };    // 0x00885DD0
uint32_t VertexFormatToFVF(uint32_t format);
extern const uint32_t kPrimTable[];                // 0x00AC4D74
uint32_t GDVertexFormatNumElements(uint32_t format, uint32_t elementType);   // 0x008D04F0

class cIDevState
{
public:
	virtual bool QueryInterfaceDS(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t V3(uint32_t) = 0;
	virtual uint32_t GetField10(uint32_t index) = 0;
	virtual uint32_t GetField0C(uint32_t index) = 0;
	virtual void *Lock(uint32_t index, uint32_t count) = 0;
	virtual void *Alloc(uint32_t index, uint32_t count) = 0;
	virtual void Unlock(uint32_t index) = 0;
	virtual void Draw(uint32_t index, uint32_t prim) = 0;
	virtual void DrawIndexed(uint32_t index, uint32_t prim, uint32_t idxCount, uint16_t *idx) = 0;
	virtual void RecreateAll() = 0;
};

class cDevState : public cIDevState, public cRZRefCount
{
public:
	cDevState();                                         // 0x00889D80
	virtual ~cDevState();                                // deleting destructor 0x0088A140
	virtual bool QueryInterfaceDS(uint32_t iid, void **out);   // 0x00889220
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual uint32_t V3(uint32_t) { return 0; }
	virtual uint32_t GetField10(uint32_t index);         // 0x00889780
	virtual uint32_t GetField0C(uint32_t index);         // 0x008897A0
	virtual void *Lock(uint32_t index, uint32_t count);   // 0x0088A1F0
	virtual void *Alloc(uint32_t index, uint32_t count); // 0x008897C0
	virtual void Unlock(uint32_t index);                 // 0x00889AC0
	virtual void Draw(uint32_t index, uint32_t prim);    // 0x00889820
	virtual void DrawIndexed(uint32_t index, uint32_t prim, uint32_t idxCount, uint16_t *idx);   // 0x00889870
	virtual void RecreateAll();                          // 0x008898D0
	void SetDevices(cDrvView *owner, ID3D7 *d3d, ID3DDev7 *dev);   // 0x00889260
	long Update();                                       // 0x00889BF0
	long Prepare();                                      // 0x00889DE0
	void Release2();                                     // 0x00889B60
	void Reset();                                        // 0x0088A1A0
	void *IndexSpace(uint32_t count);                    // 0x0088A240
	void AddBuffer(IDDraw7 *dd, ID3D7 *d3d, uint32_t unused, ID3DDev7a *dev);   // 0x0088A2B0
private:
	cDrvView *owner;                  // +0x0C
	ID3D7 *d3d;                       // +0x10
	ID3DDev7 *dev;                    // +0x14
	cDrawList draws;         // +0x18
	std::vector<uint16_t> indices;    // +0x24
	uint32_t indexUsed;               // +0x30
	std::vector<sTexEntry> buffers;   // +0x34
};

#pragma code_seg(".text$008896B0")
long sTexEntry::Create(int count)
{
	capacity = count;
	cursor = 0;
	lockPtr = 0;
	discard = false;
	vb.Reset();
	if (count != 0)
	{
		if (dd->TestCooperativeLevel() < 0)
			return 0x80004005;
		struct { uint32_t size, caps, fvf, count; } desc;
		desc.size = 0x10;
		desc.caps = caps;
		desc.fvf = VertexFormatToFVF(fmt);
		desc.count = capacity;
		vb.Reset();
		long hr = d3d->CreateVertexBuffer(&desc, &vb.p, 0);
		if (hr < 0)
		{
			capacity = 0;
			vb.Reset();
			return hr;
		}
	}
	return 0;
}

#pragma code_seg(".text$008898D0")
void cDevState::RecreateAll()
{
	sTexEntry *b = buffers.begin();
	uint32_t n = buffers.size();
	for (uint32_t i = 0; i < n; i++)
		b[i].Create(0x10000 / (int)b[i].stride);
}

#pragma code_seg(".text$00889BF0")
long cDevState::Update()
{
	long hr = 0;
	cDrawList *v = &draws;
	if (v->end() != v->begin())
	{
		if (!d3d)
			return 0x80004005;
		sDraw *it = v->begin();
		sDraw *end = draws.end();
		sTexEntry *tex = buffers.begin();
		if (it != end)
		{
			void *vbuf = tex->vb.p;
			ID3DDev7 *d = dev;
			do
			{
				long r;
				if (it->idx)
					r = d->DrawIndexedPrimitiveVB(it->prim, vbuf, it->start, it->count, it->idx, it->idxCount, 0);
				else
					r = d->DrawPrimitiveVB(it->prim, vbuf, it->start, it->count, 0);
				hr = r;
			} while (++it != end);
		}
		v->ClearAll();
	}
	return hr;
}
#pragma code_seg()
}
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00889BF0
