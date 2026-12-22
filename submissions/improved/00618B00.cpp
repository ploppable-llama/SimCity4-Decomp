#include <stddef.h>
#include <algorithm>
#include <vector>
// allocator of the mesh vectors: pool functions of the game
template <class T> class MeshAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef MeshAlloc<U> other; };
	MeshAlloc() {}
	MeshAlloc(const MeshAlloc &) {}
	template <class U> MeshAlloc(const MeshAlloc<U> &) {}
	T *allocate(size_type n, const void * = 0);
	void deallocate(T *p, size_type n);              // 0x614380
	size_type max_size() const { return size_type(-1) / sizeof(T); }
};
void *__cdecl AllocateMeshObject(size_t size);           // 0x800E80
void __cdecl FreeMeshObject(void *p, size_t size);       // 0x800EC0
void __cdecl FreeClipper(void *p);                       // 0x5E5620

struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	Vec3 &operator=(const Vec3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	float operator[](int i) const { return (&x)[i]; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DBox
{
	Vec3 low, high;
	cS3DBox() : low(1.0f, 1.0f, 1.0f), high(0.0f, 0.0f, 0.0f) {}
};
struct PrimitiveRange
{
	int type, first, count;
};
// The game's resize takes the fill value by reference (0x616CC0), the header's by value.
struct RangeVector : std::vector<PrimitiveRange, MeshAlloc<PrimitiveRange> >
{
	void resize(size_type n, const PrimitiveRange &fill);
	void resize(size_type n) { resize(n, PrimitiveRange()); }
};
typedef std::vector<unsigned short, MeshAlloc<unsigned short> > IndexVector;
typedef std::vector<char, MeshAlloc<char> > ByteVector;
struct RangeBuffer
{
	unsigned short references;
	RangeVector ranges;                  // +0x04
	RangeBuffer() : references(0) {}
	static void *operator new(size_t size) { return AllocateMeshObject(size); }
	static void operator delete(void *p, size_t size) { FreeMeshObject(p, size); }
	void AddRef() { ++references; }
	// codegen-only: __forceinline (tested: plain inline leaves one of the three deletes out of line)
	__forceinline void Release() { if (references > 1) --references; else delete this; }
};
struct IndexBuffer
{
	IndexVector indices;
	unsigned short references;           // +0x0C
	IndexBuffer() : references(0) {}
	static void *operator new(size_t size) { return AllocateMeshObject(size); }
	static void operator delete(void *p, size_t size) { FreeMeshObject(p, size); }
	void AddRef() { ++references; }
	__forceinline void Release() { if (references > 1) --references; else delete this; }
};
struct VertexBuffer
{
	int format;
	unsigned short stride;               // +0x04
	unsigned short count;                // +0x06
	ByteVector vertices;                 // +0x08
	Vec3 low, high;                      // +0x14
	unsigned short references;           // +0x2C
	VertexBuffer(int format);   // 0x6156B0
	static void *operator new(size_t size) { return AllocateMeshObject(size); }
	static void operator delete(void *p, size_t size) { FreeMeshObject(p, size); }
	void AddRef() { ++references; }
	__forceinline void Release() { if (references > 1) --references; else delete this; }
};
struct Primitive
{
	VertexBuffer *vertices;
	IndexBuffer *indices;
	RangeBuffer *ranges;
	void SetVertices(VertexBuffer *buffer)
	{
		if (buffer != vertices)
		{
			VertexBuffer *old = vertices;
			if (buffer)
				buffer->AddRef();
			vertices = buffer;
			if (old)
				old->Release();
		}
	}
	void SetIndices(IndexBuffer *buffer)
	{
		if (buffer != indices)
		{
			IndexBuffer *old = indices;
			buffer->AddRef();                // no null test in the original (0x618F17)
			indices = buffer;
			if (old)
				old->Release();
		}
	}
	// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
	__forceinline void SetRanges(RangeBuffer *buffer)
	{
		if (buffer != ranges)
		{
			RangeBuffer *old = ranges;
			if (buffer)
				buffer->AddRef();
			ranges = buffer;
			if (old)
				old->Release();
		}
	}
};
struct ReservedVector
{
	void *first, *last, *end;
};
struct TexturedVertices : ReservedVector { void reserve(unsigned int n); };      // 0x615E80, 24-byte vertices
struct PlainVertices : ReservedVector { void reserve(unsigned int n); };         // 0x615DD0, 20-byte vertices
struct ClipIndices : ReservedVector { void reserve(unsigned int n); };           // 0x615BB0
struct TexturedClipper                   // 0x50 bytes
{
	cS3DBox box;
	const char *vertices;                // +0x18
	unsigned int stride;                 // +0x1C
	TexturedVertices clippedVertices;    // +0x20
	ClipIndices clippedIndices;          // +0x2C
	char pad_0x38[0x14];
	bool heightOnly;                     // +0x4C
	TexturedClipper(const TexturedClipper &other);                               // 0x6183C0
	~TexturedClipper();                                                          // 0x6164E0
	static void operator delete(void *p) { FreeClipper(p); }
	void Clear();                                                                // 0x616430
	int Clip(PrimitiveRange *ranges, const unsigned short *indices, int count);  // 0x618A70
	unsigned short TakeResult(ByteVector &vertices, IndexVector &indices);       // 0x616DA0
};
struct PlainClipper                      // 0x50 bytes
{
	cS3DBox box;
	const char *vertices;                // +0x18
	unsigned int stride;                 // +0x1C
	PlainVertices clippedVertices;       // +0x20
	ClipIndices clippedIndices;          // +0x2C
	char pad_0x38[0x14];
	bool heightOnly;                     // +0x4C
	~PlainClipper();                                                             // 0x6162F0
	static void operator delete(void *p) { FreeClipper(p); }
	void Clear();                                                                // 0x6163D0
	int Clip(PrimitiveRange *ranges, const unsigned short *indices, int count);  // 0x6189E0
	unsigned short TakeResult(ByteVector &vertices, IndexVector &indices);       // 0x616D20
};
TexturedClipper *AcquireTexturedClipper();                                       // 0x618500
PlainClipper *AcquirePlainClipper();                                             // 0x618440
extern TexturedClipper *gFreeTexturedClipper;                                    // 0xB45244
extern PlainClipper *gFreePlainClipper;                                          // 0xB45240
inline void ReleaseClipper(TexturedClipper *clipper)
{
	if (gFreeTexturedClipper)
		delete clipper;
	else
	{
		gFreeTexturedClipper = clipper;
		clipper->Clear();
	}
}
inline void ReleaseClipper(PlainClipper *clipper)
{
	if (gFreePlainClipper)
		delete clipper;
	else
	{
		gFreePlainClipper = clipper;
		clipper->Clear();
	}
}
class cBoundedModel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetBoundingBox(cS3DBox &box);           // +0x1c
};
class cPrimitiveModel
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual unsigned int GetPrimitiveCount();            // +0x0c
	virtual Primitive *GetPrimitive(unsigned int index); // +0x10
	char pad_0x04[0x1c];
};
class cClippedModel : public cPrimitiveModel, public virtual cBoundedModel
{
public:
	void Clip(const Vec3 *low, const Vec3 *high, bool heightOnly);
	char pad_0x24[0x40];
	Vec3 clipLow;                        // +0x64
	Vec3 clipHigh;                       // +0x70
};
#pragma code_seg(".text$00618B00")
void cClippedModel::Clip(const Vec3 *low, const Vec3 *high, bool heightOnly)
{
	if (!low)
		return;
	cS3DBox bounds;
	GetBoundingBox(bounds);
	if (heightOnly)
	{
		if (bounds.low.y >= low->y && bounds.high.y <= high->y)
			return;
	}
	else
	{
		if (bounds.low.x >= low->x && bounds.low.z >= low->z && bounds.high.x <= high->x && bounds.high.z <= high->z)
			return;
	}
	unsigned int primitiveCount = GetPrimitiveCount();
	for (unsigned int i = 0; i < primitiveCount; ++i)
	{
		Primitive *primitive = GetPrimitive(i);
		int rangeCount = primitive->ranges->ranges.size();
		RangeBuffer *newRanges = new RangeBuffer;
		RangeVector &ranges = newRanges->ranges;
		ranges = primitive->ranges->ranges;
		IndexBuffer *oldIndices = primitive->indices;
		VertexBuffer *oldVertices = primitive->vertices;
		VertexBuffer *newVertices = new VertexBuffer(oldVertices->format);
		IndexBuffer *newIndices = new IndexBuffer;
		const unsigned short *indices = oldIndices ? &oldIndices->indices[0] : 0;
		switch (oldVertices->format)
		{
		case 10:
			{
				TexturedClipper clipper(*AcquireTexturedClipper());
				clipper.box.low = *low;
				clipper.box.high = *high;
				clipper.heightOnly = heightOnly;
				clipper.vertices = &oldVertices->vertices[0];
				clipper.stride = oldVertices->stride;
				clipper.clippedIndices.reserve(12);
				clipper.clippedVertices.reserve(12);
				if (!ranges.empty())
					ranges.resize(clipper.Clip(&ranges[0], indices, rangeCount));
				newVertices->count = clipper.TakeResult(newVertices->vertices, newIndices->indices);
				ReleaseClipper(&clipper);
			}
			break;
		case (int)0x80004001:
		case 2:
			{
				PlainClipper *clipper = AcquirePlainClipper();
				clipper->box.low = *low;
				clipper->box.high = *high;
				clipper->heightOnly = heightOnly;
				clipper->vertices = &oldVertices->vertices[0];
				clipper->stride = oldVertices->stride;
				clipper->clippedIndices.reserve(12);
				clipper->clippedVertices.reserve(12);
				if (!ranges.empty())
					ranges.resize(clipper->Clip(&ranges[0], indices, rangeCount));
				newVertices->count = clipper->TakeResult(newVertices->vertices, newIndices->indices);
				ReleaseClipper(clipper);
			}
			break;
		}
		primitive->SetVertices(newVertices);
		primitive->SetIndices(newIndices);
		primitive->SetRanges(newRanges);
	}
	for (int axis = 0; axis < 3; ++axis)
	{
		clipLow[axis] = std::max(clipLow[axis], (*low)[axis]);
		clipHigh[axis] = std::min(clipHigh[axis], (*high)[axis]);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00618B00
