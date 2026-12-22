#include <vector>
#include <string.h>
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &source) : pointer(source.pointer)
	{
		if (pointer)
			pointer->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (pointer)
			pointer->Release();
	}
	cRZAutoRefCount &operator=(T *source)
	{
		if (source != pointer)
		{
			T *old = pointer;
			if (source)
				source->AddRef();
			pointer = source;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &source)
	{
		if (&source != this)
			*this = source.pointer;
		return *this;
	}
	void Reset()
	{
		T *old = pointer;
		if (old)
		{
			pointer = 0;
			old->Release();
		}
	}
	T *operator->() const { return pointer; }
	operator T *() const { return pointer; }
	void **AsPPVoid() { return reinterpret_cast<void **>(&pointer); }
	T *pointer;
};
// the game's vector::resize takes the fill value by reference (the repository's STLport takes it by value)
template <class T, class A = std::allocator<T> > class cRZVector : public std::vector<T, A>
{
public:
	void resize(size_t newSize, const T &value = T())
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};
int GDExpandVertexFormat(int format);                            // 0x8D01F0
uint16_t GDVertexFormatStride(int format);                       // 0x8D0370
void *RZPoolAlloc(uint32_t size);                                // 0x800E80
void RZPoolFree(void *memory, uint32_t size);                    // 0x800EC0
// the allocator of the vertex data (its functions are called out of line)
template <class T> class cS3DPoolAllocator
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cS3DPoolAllocator<U> other; };
	cS3DPoolAllocator() {}
	cS3DPoolAllocator(const cS3DPoolAllocator &) {}
	pointer address(reference x) const { return &x; }
	T *allocate(size_type count, const void * = 0);
	void deallocate(T *memory, size_type count);                 // 0x614380
	size_type max_size() const { return size_t(-1) / sizeof(T); }
	void construct(pointer p, const T &value) { new (p) T(value); }
	void destroy(pointer p) { p->~T(); }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(kUndefined), y(kUndefined), z(kUndefined) {}
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}
	void Set(float newX, float newY, float newZ) { x = newX; y = newY; z = newZ; }
	static float kUndefined;                                     // 0xB4E714
};
struct cS3DBox
{
	cS3DVector3 minimum, maximum;
	// an empty box: the minimum lies above the maximum
	cS3DBox()
	{
		minimum.Set(1.0f, 1.0f, 1.0f);
		maximum.Set(0.0f, 0.0f, 0.0f);
	}
	cS3DBox &operator=(const cS3DBox &other)
	{
		maximum = other.maximum;
		minimum = other.minimum;
		return *this;
	}
};
class cS3DVertexBuffer
{
public:
	cS3DVertexBuffer() : format(2), stride(20), count(0), refCount(0) {}
	void *operator new(size_t size) { return RZPoolAlloc(size); }
	void operator delete(void *memory, size_t size) { RZPoolFree(memory, size); }
	void AddRef() { ++refCount; }
	uint32_t Release()                                           // out-of-line copy at 0x50C660
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
	void SetCount(uint32_t newCount)
	{
		count = static_cast<uint16_t>(newCount);
		data.resize(stride * newCount);
	}
	int format;                                                  // +0x00
	uint16_t stride;                                             // +0x04
	uint16_t count;                                              // +0x06
	cRZVector<char, cS3DPoolAllocator<char> > data;              // +0x08
	cS3DBox box;                                                 // +0x14
	uint16_t refCount;                                           // +0x2C
};
struct cS3DVector2
{
	float x, y;
	cS3DVector2 &operator=(const cS3DVector2 &other)
	{
		x = other.x;
		y = other.y;
		return *this;
	}
};
struct sTexturedVertex
{
	cS3DVector3 position;
	cS3DVector2 textureCoordinate;
};
struct sColoredVertex
{
	cS3DVector3 position;
	uint32_t color;
	cS3DVector2 textureCoordinate;
};
class cIS3DVertexBufferSet : public cIGZUnknown                  // iid 0x26A68448
{
public:
	virtual uint32_t GetCount();                                 // +0x0C
	virtual cRZAutoRefCount<cS3DVertexBuffer> &GetBuffer(uint32_t index);   // +0x10
};
class cIS3DModelInstanceBase
{
public:
	virtual void baseVfn_0x00();
	virtual void baseVfn_0x04();
	virtual void Release();
};
class cIS3DModelInstance : public virtual cIS3DModelInstanceBase // iid 0xA818EDD8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual int GetInstanceCount();                              // +0x30
};
extern uint32_t gDefaultVertexColor;                             // 0xB0E37C
template <class T> inline cRZAutoRefCount<T> QueryFor(cIGZUnknown *source, uint32_t riid)
{
	cRZAutoRefCount<T> result;
	source->QueryInterface(riid, result.AsPPVoid());
	return result;
}
class cS3DVertexColorizer
{
public:
	bool SetModel(cIGZUnknown *newModel);
	cRZAutoRefCount<cIGZUnknown> model;                          // +0x00
	cRZAutoRefCount<cIS3DVertexBufferSet> bufferSet;             // +0x04
	int vertexFormat;                                            // +0x08
	cRZVector<cRZAutoRefCount<cS3DVertexBuffer> > savedBuffers;  // +0x0C
	char pad_0x18[0x24 - 0x18];
	std::vector<std::vector<int> > field_0x24;                   // +0x24
	std::vector<char> field_0x30;                                // +0x30
	bool bufferSetIsStale;                                       // +0x3C
};
#pragma code_seg(".text$008038D0")
bool cS3DVertexColorizer::SetModel(cIGZUnknown *newModel)
{
	if (bufferSet)
	{
		for (uint32_t i = 0; i < savedBuffers.size(); ++i)
			bufferSet->GetBuffer(i) = savedBuffers[i];
		savedBuffers.clear();
		field_0x24.clear();
		field_0x30.clear();
		if (bufferSetIsStale)
			bufferSet.pointer = 0;
		else
			bufferSet.Reset();
	}
	model = newModel;
	bufferSetIsStale = false;
	if (newModel)
	{
		cIS3DModelInstance *instance = 0;
		if (newModel->QueryInterface(0xa818edd8, reinterpret_cast<void **>(&instance)))
		{
			if (instance->GetInstanceCount() > 1)
			{
				model.Reset();
				instance->Release();
				return false;
			}
			instance->Release();
		}
		bufferSet = QueryFor<cIS3DVertexBufferSet>(newModel, 0x26a68448);
		if (bufferSet)
		{
			for (uint32_t i = 0; i < bufferSet->GetCount(); ++i)
			{
				if (bufferSet->GetBuffer(i)->format != GDExpandVertexFormat(2))
				{
					bufferSet.Reset();
					break;
				}
			}
		}
	}
	if (bufferSet && bufferSet->GetCount())
	{
		uint32_t bufferCount = bufferSet->GetCount();
		savedBuffers.resize(bufferCount);
		for (uint32_t i = 0; i < bufferSet->GetCount(); ++i)
		{
			cRZAutoRefCount<cS3DVertexBuffer> &source = bufferSet->GetBuffer(i);
			cS3DVertexBuffer *colored = new cS3DVertexBuffer;
			savedBuffers[i] = source;
			colored->format = vertexFormat;
			colored->stride = GDVertexFormatStride(vertexFormat);
			colored->SetCount(source->count);
			colored->box = source->box;
			sColoredVertex *to = reinterpret_cast<sColoredVertex *>(&*colored->data.begin());
			const sTexturedVertex *from = reinterpret_cast<const sTexturedVertex *>(&*savedBuffers[i]->data.begin());
			for (uint32_t j = 0; j < savedBuffers[i]->count; ++j)
			{
				to[j].position = from[j].position;
				to[j].color = gDefaultVertexColor;
				to[j].textureCoordinate = from[j].textureCoordinate;
			}
			source = colored;
		}
		return true;
	}
	model.Reset();
	bufferSet.Reset();
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: format check loop: the old draft increments the index before the first test, so it skips buffer 0 and reads a buffer before it checks the count; the original (00803AC1) tests i < GetCount() first and starts at 0
// improves: 008038D0
