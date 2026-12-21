// nSGLDX7::cPrimitiveManager::QueueVersionA (Mac name): queue a draw of vertices
// copied into the first vertex buffer, merging it into the last queued draw when
// possible. Declarations follow reconstruction/src/game/cDevState/DX7DevState2.cpp
// (class cDevState).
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
extern const uint32_t kPrimTable[];                // 0x00AC4D74
uint32_t GDVertexFormatNumElements(uint32_t format, uint32_t elementType);   // 0x008D04F0
uint32_t VertexFormatToFVF(uint32_t format);   // 0x008891C0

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
	long Queue(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx);
	long QueueLarge(uint32_t fvf, uint32_t stride, uint32_t prim, int srcStride, uint32_t end, const void *data, uint32_t idxCount, uint16_t *idx);   // 0x00889450
	bool CopyVertices(uint32_t format, int srcStride, uint32_t count, const void *src, void *dst);   // 0x00889280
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

#pragma code_seg(".text$00889E00")
long cDevState::Queue(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx)
{
	if (!d3d)
		return 0x80004005;
	sTexEntry &vb = buffers[0];
	uint32_t fvf = VertexFormatToFVF(format);
	uint32_t stride = GDVertexFormatStride(format);
	const void *src = (const uint8_t *)data + srcStride * first;
	if (stride > 0x20)
		return QueueLarge(fvf, stride, prim, srcStride, first + count, data, idxCount, idx);
	sDraw draw;
	draw.prim = prim;
	draw.count = count;
	draw.idx = idx;
	draw.idxCount = idxCount;
	if (!draws.empty())
	{
		void *dst = vb.Lock(count, false);
		if (dst)
		{
			bool ok = CopyVertices(format, srcStride, count, src, dst);
			uint32_t start = vb.start;
			draw.start = start;
			vb.Unlock();
			if (!ok)
			{
				RecreateAll();
				return 0x80004005;
			}
			sDraw &last = draws.back();
			if (last.prim == prim && (prim == 4 || prim == 2 || prim == 1))
			{
				if (last.idx && idx)
				{
					uint32_t delta = start - last.start - first;
					last.idxCount += idxCount;
					last.count += count;
					for (uint32_t i = 0; i < idxCount; i++)
						idx[i] += (uint16_t)delta;
					return 0;
				}
				if (!last.idx && !idx)
				{
					last.count += count;
					return 0;
				}
			}
			if (first > 0)
			{
				for (uint32_t i = 0; i < idxCount; i++)
					idx[i] -= (uint16_t)first;
			}
			draws.PushBack(draw);
			return 0;
		}
	}
	Update();
	void *dst = vb.Lock(count, true);
	if (!dst)
		return 0;
	bool ok = CopyVertices(format, srcStride, count, src, dst);
	draw.start = vb.start;
	vb.Unlock();
	if (!ok)
	{
		RecreateAll();
		return 0x80004005;
	}
	if (first > 0)
	{
		for (uint32_t i = 0; i < idxCount; i++)
			idx[i] -= (uint16_t)first;
	}
	draws.PushBack(draw);
	return 0;
}
#pragma code_seg()
} // namespace nSGLDX7
// submitted: noratheexplora; model Claude Opus 5.5
