// nSGLDX7::cPrimitiveManager::QueueVersionA (Mac name): queue a draw of vertices
// copied into the first vertex buffer, merging it into the last queued draw when
// possible. Declarations follow reconstruction/src/game/cDevState_00889E00/DX7DevState2.cpp
// (class cDevState_00889E00).
#include <vector>
#include "cRZRefCount.h"
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

uint32_t GDVertexFormatStride_00889E00(int format);         // 0x008D0370
namespace nSGLDX7
{
template <int N> struct Idx_00889E00 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_00889E00<N>) = 0; };
template <> struct Fill<0> {};

class IUnk7_00889E00
{
public:
	virtual long __stdcall QueryInterface(const void *, void **) = 0;
	virtual uint32_t __stdcall AddRef() = 0;
	virtual uint32_t __stdcall Release() = 0;
};
class IDDraw7_00889E00 : public Fill<26> { public: virtual long __stdcall TestCooperativeLevel_00889E00() = 0; };
class ID3D7_00889E00 : public Fill<5> { public: virtual long __stdcall CreateVertexBuffer_00889E00(void *desc, IUnk7_00889E00 **vb, uint32_t flags) = 0; };
class ID3DDev7a_00889E00 : public Fill<3> { public: virtual long __stdcall GetCaps_00889E00(void *caps_00889E00) = 0; };
class ID3DDev7_00889E00 : public Fill<31>
{
public:
	virtual long __stdcall DrawPrimitiveVB_00889E00(uint32_t type, void *vb, uint32_t start, uint32_t count, uint32_t flags) = 0;
	virtual long __stdcall DrawIndexedPrimitiveVB_00889E00(uint32_t type, void *vb, uint32_t start, uint32_t count, uint16_t *idx, uint32_t idxCount, uint32_t flags) = 0;
};
class IVB7_00889E00 : public Fill<3>
{
public:
	virtual long __stdcall Lock(uint32_t flags, void **data, uint32_t *size) = 0;
	virtual long __stdcall Unlock() = 0;
};

class cSurfPtr_00889E00
{
public:
	cSurfPtr_00889E00() : p(0) {}
	cSurfPtr_00889E00(const cSurfPtr_00889E00 &o) : p(o.p) { if (p) p->AddRef(); }
	~cSurfPtr_00889E00() { if (p) p->Release(); }
	cSurfPtr_00889E00 &operator=(const cSurfPtr_00889E00 &o)
	{
		if (this != &o)
		{
			IUnk7_00889E00 *old = p;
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
			IUnk7_00889E00 *t = p;
			p = 0;
			t->Release();
		}
	}
	IUnk7_00889E00 *p;
};

struct sTexEntry_00889E00
{
	sTexEntry_00889E00() {}
	sTexEntry_00889E00(const sTexEntry_00889E00 &o);               // 0x008895B0
	sTexEntry_00889E00 &operator=(const sTexEntry_00889E00 &o);    // 0x00889620
	sTexEntry_00889E00(IDDraw7_00889E00 *dd_, ID3D7_00889E00 *d3d_, uint32_t fmt_, uint32_t caps_)
		: dd_00889E00(dd_), d3d_00889E00(d3d_), capacity(0), fmt_00889E00(fmt_), caps_00889E00(caps_), cursor(0), batchStart_00889E00(0), discard(false), locked_00889E00(false)
	{
		stride = GDVertexFormatStride_00889E00(fmt_);
	}
	long Create(int count);                      // 0x008896B0
	void *Lock(int count, bool disc);          // 0x008899B0
	void Unlock();                               // 0x00889A90
	__forceinline void UnlockInl_00889E00();
	IDDraw7_00889E00 *dd_00889E00;           // +0x00
	ID3D7_00889E00 *d3d_00889E00;            // +0x04
	cSurfPtr_00889E00 vb;           // +0x08
	int capacity;          // +0x0C
	uint32_t fmt_00889E00;          // +0x10
	uint32_t caps_00889E00;         // +0x14
	void *lockPtr;         // +0x18
	int cursor;            // +0x1C
	int start;             // +0x20
	int batchStart_00889E00;        // +0x24
	uint32_t stride;       // +0x28
	bool discard;          // +0x2C
	bool locked_00889E00;           // +0x2D
};

struct sDraw_00889E00
{
	uint32_t prim, start, count;
	uint16_t *idx;
	uint32_t idxCount;
};

class cDrawList_00889E00 : public std::vector<sDraw_00889E00>
{
public:
	__declspec(noinline) void ClearAll_00889E00();   // 0x00889B00
	void PushBack(const sDraw_00889E00 &x);          // 0x00889C90
	void Overflow(sDraw_00889E00 *pos, const sDraw_00889E00 &x, const char &ft, uint32_t n, bool atEnd);   // 0x00626330
};

class cDrvView_00889E00 { public: void FlushStages_00889E00(); };    // 0x00885DD0
extern const uint32_t kPrimTable_00889E00[];                // 0x00AC4D74
uint32_t GDVertexFormatNumElements_00889E00(uint32_t format, uint32_t elementType);   // 0x008D04F0
uint32_t VertexFormatToFVF_00889E00(uint32_t format);   // 0x008891C0

class cIDevState_00889E00
{
public:
	virtual bool QueryInterfaceDS_00889E00(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t V3_00889E00(uint32_t) = 0;
	virtual uint32_t GetField10_00889E00(uint32_t index) = 0;
	virtual uint32_t GetField0C_00889E00(uint32_t index) = 0;
	virtual void *Lock(uint32_t index, uint32_t count) = 0;
	virtual void *Alloc(uint32_t index, uint32_t count) = 0;
	virtual void Unlock(uint32_t index) = 0;
	virtual void Draw_00889E00(uint32_t index, uint32_t prim) = 0;
	virtual void DrawIndexed_00889E00(uint32_t index, uint32_t prim, uint32_t idxCount, uint16_t *idx) = 0;
	virtual void RecreateAll_00889E00() = 0;
};

class cDevState_00889E00 : public cIDevState_00889E00, public cRZRefCount
{
public:
	cDevState_00889E00();                                         // 0x00889D80
	virtual ~cDevState_00889E00();                                // deleting destructor 0x0088A140
	virtual bool QueryInterfaceDS_00889E00(uint32_t iid, void **out);   // 0x00889220
	virtual uint32_t AddRef() { return cRZRefCount::AddRef(); }
	virtual uint32_t Release() { return cRZRefCount::Release(); }
	virtual uint32_t V3_00889E00(uint32_t) { return 0; }
	virtual uint32_t GetField10_00889E00(uint32_t index);         // 0x00889780
	virtual uint32_t GetField0C_00889E00(uint32_t index);         // 0x008897A0
	virtual void *Lock(uint32_t index, uint32_t count);   // 0x0088A1F0
	virtual void *Alloc(uint32_t index, uint32_t count); // 0x008897C0
	virtual void Unlock(uint32_t index);                 // 0x00889AC0
	virtual void Draw_00889E00(uint32_t index, uint32_t prim);    // 0x00889820
	virtual void DrawIndexed_00889E00(uint32_t index, uint32_t prim, uint32_t idxCount, uint16_t *idx);   // 0x00889870
	virtual void RecreateAll_00889E00();                          // 0x008898D0
	void SetDevices_00889E00(cDrvView_00889E00 *owner, ID3D7_00889E00 *d3d_00889E00, ID3DDev7_00889E00 *dev);   // 0x00889260
	long Update_00889E00();                                       // 0x00889BF0
	long Queue(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx);
	long QueueLarge_00889E00(uint32_t fvf, uint32_t stride, uint32_t prim, int srcStride, uint32_t end, const void *data, uint32_t idxCount, uint16_t *idx);   // 0x00889450
	bool CopyVertices_00889E00(uint32_t format, int srcStride, uint32_t count, const void *src, void *dst);   // 0x00889280
	long Prepare_00889E00();                                      // 0x00889DE0
	void Release2_00889E00();                                     // 0x00889B60
	void Reset();                                        // 0x0088A1A0
	void *IndexSpace_00889E00(uint32_t count);                    // 0x0088A240
	void AddBuffer_00889E00(IDDraw7_00889E00 *dd_00889E00, ID3D7_00889E00 *d3d_00889E00, uint32_t unused, ID3DDev7a_00889E00 *dev);   // 0x0088A2B0
private:
	cDrvView_00889E00 *owner;                  // +0x0C
	ID3D7_00889E00 *d3d_00889E00;                       // +0x10
	ID3DDev7_00889E00 *dev;                    // +0x14
	cDrawList_00889E00 draws;         // +0x18
	std::vector<uint16_t> indices;    // +0x24
	uint32_t indexUsed;               // +0x30
	std::vector<sTexEntry_00889E00> buffers;   // +0x34
};

#pragma code_seg(".text$00889E00")
long cDevState_00889E00::Queue(uint32_t format, uint32_t prim, int srcStride, uint32_t first, uint32_t count, const void *data, uint32_t idxCount, uint16_t *idx)
{
	if (!d3d_00889E00)
		return 0x80004005;
	sTexEntry_00889E00 &vb = buffers[0];
	uint32_t fvf = VertexFormatToFVF_00889E00(format);
	uint32_t stride = GDVertexFormatStride_00889E00(format);
	const void *src = (const uint8_t *)data + srcStride * first;
	if (stride > 0x20)
		return QueueLarge_00889E00(fvf, stride, prim, srcStride, first + count, data, idxCount, idx);
	sDraw_00889E00 draw;
	draw.prim = prim;
	draw.count = count;
	draw.idx = idx;
	draw.idxCount = idxCount;
	if (!draws.empty())
	{
		void *dst = vb.Lock(count, false);
		if (dst)
		{
			bool ok = CopyVertices_00889E00(format, srcStride, count, src, dst);
			uint32_t start = vb.start;
			draw.start = start;
			vb.Unlock();
			if (!ok)
			{
				RecreateAll_00889E00();
				return 0x80004005;
			}
			sDraw_00889E00 &last = draws.back();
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
	Update_00889E00();
	void *dst = vb.Lock(count, true);
	if (!dst)
		return 0;
	bool ok = CopyVertices_00889E00(format, srcStride, count, src, dst);
	draw.start = vb.start;
	vb.Unlock();
	if (!ok)
	{
		RecreateAll_00889E00();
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
