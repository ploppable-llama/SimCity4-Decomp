// cS3DResModelFactory::SerialRead: reads an S3D model ("3DMD" record) with its HEAD, VERT, INDX, PRIM, MATS and ANIM
// chunks, and the PROP (minor version 1) and REGP (minor version 2) chunks of newer files.
// The function runs from 0x00806FA0 to 0x008085B2: "FUN_00808080" is its second half, not a separate function.
#include <algorithm>
#include <map>
#include <string.h>
#include <vector>
#include <string>
// codegen-only: the game copies char ranges with a byte loop (0x00807D10)
namespace _STL { template <> struct _OKToMemCpy<char, char> { typedef __false_type _Type; static _Type _Ret() { return _Type(); } }; }
#include "cRZString.h"

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistResource : public cIGZUnknown
{
public:
	virtual void GetKey(cGZPersistResourceKey *key) = 0;
	virtual bool SetKey(const cGZPersistResourceKey &key) = 0;
	virtual uint32_t GetType() = 0;   // +0x14
};

// Most value types have a single and an array reader. Used here: the single ones, the array reader for chars, and
// GetFieldVoid.
class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c() = 0;
	virtual bool GetFieldChars(char *buffer, uint32_t count) = 0;    // +0x10
	virtual bool GetFieldUint8(uint8_t &value) = 0;                  // +0x14
	virtual bool vfn_0x18() = 0;
	virtual bool vfn_0x1c() = 0;
	virtual bool vfn_0x20() = 0;
	virtual bool GetFieldUint16(uint16_t &value) = 0;                // +0x24
	virtual bool vfn_0x28() = 0;
	virtual bool GetFieldSint16(int16_t &value) = 0;                 // +0x2c
	virtual bool vfn_0x30() = 0;
	virtual bool GetFieldUint32(uint32_t &value) = 0;                // +0x34
	virtual bool vfn_0x38() = 0;
	virtual bool vfn_0x3c() = 0;
	virtual bool vfn_0x40() = 0;
	virtual bool vfn_0x44() = 0;
	virtual bool vfn_0x48() = 0;
	virtual bool vfn_0x4c() = 0;
	virtual bool vfn_0x50() = 0;
	virtual bool GetFieldFloat32(float &value) = 0;                  // +0x54
	virtual bool vfn_0x58() = 0;
	virtual bool vfn_0x5c() = 0;
	virtual bool vfn_0x60() = 0;
	virtual bool vfn_0x64() = 0;
	virtual bool vfn_0x68() = 0;
	virtual bool GetFieldVoid(void *buffer, uint32_t size) = 0;      // +0x6c
};

void *AllocateSharedObject(size_t size);   // 0x00800E80
void FreeSharedObject(void *object, size_t size);   // 0x00800EC0

// The allocator of the shared mesh data: it takes its blocks from the pools of the framework's heap (0x00B62698).
template <class T> class tPoolAllocator
{
public:
	typedef T value_type;
	typedef T *pointer;
	typedef const T *const_pointer;
	typedef T &reference;
	typedef const T &const_reference;
	typedef size_t size_type;
	typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef tPoolAllocator<U> other; };

	T *allocate(size_type count, const void * = 0);
	void deallocate(T *block, size_type count);   // 0x00614380
};

// std::vector with the STLport 4.5.3 resize (value by reference).
template <class T, class Allocator = std::allocator<T> > class tVector : public std::vector<T, Allocator>
{
public:
	void resize(size_type newSize, const T &value)
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
	void resize(size_type newSize) { resize(newSize, T()); }
};

struct cS3DMesh   // 0x30 bytes
{
	uint32_t format;
	uint16_t vertexSize;
	uint16_t vertexCount;
	tVector<char, tPoolAllocator<char> > data;   // +0x08
	float boundsMin[3];
	float boundsMax[3];
	uint16_t refCount;       // +0x2c

	cS3DMesh();              // 0x00802B90
	static void *operator new(size_t size) { return AllocateSharedObject(size); }
	static void operator delete(void *object, size_t size) { FreeSharedObject(object, size); }
	void ComputeBounds();    // 0x00801040
	void AddRef() { ++refCount; }
	uint32_t Release()   // 0x0050C660
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
};

struct cS3DIndexList   // 0x10 bytes
{
	tVector<uint16_t, tPoolAllocator<uint16_t> > indices;
	uint16_t refCount;       // +0x0c

	cS3DIndexList() : refCount(0) {}
	static void *operator new(size_t size) { return AllocateSharedObject(size); }
	static void operator delete(void *object, size_t size) { FreeSharedObject(object, size); }
	void AddRef() { ++refCount; }
	uint32_t Release()   // 0x006160D0
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
};

struct sPrimitive
{
	uint32_t type;
	uint32_t first;
	uint32_t count;
};

struct cS3DPrimitiveList   // 0x10 bytes
{
	uint16_t refCount;
	tVector<sPrimitive, tPoolAllocator<sPrimitive> > primitives;   // +0x04

	cS3DPrimitiveList() : refCount(0) {}
	static void *operator new(size_t size) { return AllocateSharedObject(size); }
	static void operator delete(void *object, size_t size) { FreeSharedObject(object, size); }
	void AddRef() { ++refCount; }
	uint32_t Release()   // 0x00616490
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
};

class cS3DTextureBinding
{
public:
	uint32_t Release();      // 0x008090E0
};

struct sTextureSlot   // 0x14 bytes
{
	uint32_t instance;
	cS3DTextureBinding *binding;
	uint32_t wrapU;
	uint32_t wrapV;
	uint32_t filter;
	~sTextureSlot()
	{
		if (binding)
			binding->Release();
	}
};

struct cS3DMaterial   // 0x34 bytes
{
	uint16_t flags;
	uint16_t refCount;
	uint32_t state[2];
	sTextureSlot slots[2];   // +0x0c

	void AddRef() { ++refCount; }
	uint32_t Release()
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
};

template <class T> class tSharedRef
{
public:
	tSharedRef() : object(0) {}
	tSharedRef(const tSharedRef &other) : object(other.object)
	{
		if (object)
			object->AddRef();
	}
	~tSharedRef()
	{
		if (object)
			object->Release();
	}
	tSharedRef &operator=(const tSharedRef &other)
	{
		if (&other != this)
			*this = other.object;
		return *this;
	}
	tSharedRef &operator=(T *newObject)
	{
		T *oldObject = object;
		if (newObject != oldObject)
		{
			if (newObject)
				newObject->AddRef();
			object = newObject;
			if (oldObject)
				oldObject->Release();
		}
		return *this;
	}
	void Reset()
	{
		if (object)
		{
			T *oldObject = object;
			object = 0;
			oldObject->Release();
		}
	}
	T **Receive()
	{
		Reset();
		return &object;
	}

private:
	T *object;
};

struct sFrameRef
{
	int16_t mesh;
	int16_t indices;
	int16_t primitives;
	int16_t material;
	sFrameRef() : mesh(-1), indices(-1), primitives(-1), material(-1) {}
};

struct sAnimPart   // 0x1c bytes
{
	uint8_t flags;
	cRZString name;        // +0x04
	sFrameRef *frames;     // +0x18, new[]
	sAnimPart() : frames(0) {}
};

struct sPropertyGroup   // 0x2c bytes
{
	int16_t mesh;
	int16_t frame;
	cRZString name;        // +0x04
	cRZString value;       // +0x18
	bool operator<(const sPropertyGroup &other) const
	{
		if (frame < other.frame)
			return true;
		return false;
	}
	sPropertyGroup &operator=(const sPropertyGroup &other)   // copies the key first: 0x008053F0
	{
		frame = other.frame;
		mesh = other.mesh;
		name = other.name;
		value = other.value;
		return *this;
	}
};

struct sRegistrationPoint   // 0x1c bytes
{
	float translation[3];
	float orientation[4];
};

struct sTextureDescription   // 0x20 bytes
{
	uint32_t instance;
	cRZString name;        // +0x04
	uint16_t animRate;     // +0x18
	uint16_t animMode;
	uint8_t wrapU;         // +0x1c
	uint8_t wrapV;
	uint8_t magFilter;
	uint8_t minFilter;
};

struct sMaterialDescription   // 0x54 bytes
{
	uint32_t flags;
	uint8_t alphaFunc;
	uint8_t depthFunc;
	uint8_t sourceBlend;
	uint8_t destBlend;
	uint16_t alphaThreshold;
	uint32_t materialClass;            // +0x0c
	uint32_t textureCount;             // +0x10
	sTextureDescription textures[2];   // +0x14
	sMaterialDescription();            // 0x00804B70
};

class cIS3DMaterialFactory : public cIGZUnknown
{
public:
	virtual bool CreateMaterial(const sMaterialDescription &description, cS3DMaterial **material) = 0;   // +0x0c
};

struct tMaterialFactoryRef
{
	cIS3DMaterialFactory *object;
	tMaterialFactoryRef() : object(0) {}
	~tMaterialFactoryRef();   // 0x00804220
	cIS3DMaterialFactory *operator->() { return object; }
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void *out) = 0;   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

int GDVertexFormatStride(int format);   // 0x008D0370

class cIS3DResModel
{
public:
	virtual void vfn_0x00() = 0;
};

class cGZPersistResourceImpl : public cIGZPersistResource
{
	uint32_t refCount;                // +0x04
	uint32_t field_0x08;
	cGZPersistResourceKey key;        // +0x0c
};

class cS3DResModel : public cIS3DResModel, public cGZPersistResourceImpl
{
public:
	tVector<tSharedRef<cS3DMesh> > meshes;                     // +0x1c
	tVector<tSharedRef<cS3DIndexList> > indexLists;            // +0x28
	tVector<tSharedRef<cS3DPrimitiveList> > primitiveLists;    // +0x34
	tVector<tSharedRef<cS3DMaterial> > materials;              // +0x40
	uint16_t frameCount;                                           // +0x4c
	uint16_t frameRate;
	uint8_t animMode;                                              // +0x50
	uint8_t animFlags;
	float displacement;                                            // +0x54
	uint16_t partCount;                                            // +0x58
	uint32_t groupCount;                                           // +0x5c
	sPropertyGroup *groups;                                        // +0x60, new[]
	std::map<cRZString, std::vector<sRegistrationPoint> > registrationPoints;   // +0x64
	tVector<sAnimPart> animParts;                              // +0x70
};

class cS3DResModelFactory
{
public:
	bool SerialRead(cIGZPersistResource *resource, cIGZPersistDBSerialRecord *record);
};

__forceinline bool ReadTag(cIGZPersistDBSerialRecord *record, uint32_t &tag, const char *expected)
{
	bool ok = record->GetFieldUint32(tag);
	return ok && strncmp(reinterpret_cast<const char *>(&tag), expected, 4) == 0;
}

#pragma code_seg(".text$00806FA0")
bool cS3DResModelFactory::SerialRead(cIGZPersistResource *resource, cIGZPersistDBSerialRecord *record)
{
	if (resource->GetType() == 0x5ad0e817)
	{
		cS3DResModel &model = static_cast<cS3DResModel &>(*resource);
		uint32_t tag;
		uint32_t size;
		uint32_t count;
		uint32_t i;
		uint16_t major;
		uint16_t minor;

		bool ok = ReadTag(record, tag, "3DMD") && record->GetFieldUint32(size)
			&& ReadTag(record, tag, "HEAD") && record->GetFieldUint32(size)
			&& record->GetFieldUint16(major) && record->GetFieldUint16(minor);
		if (!((major < 1 || (major == 1 && minor <= 5)) && ok))
			return false;

		ok = ReadTag(record, tag, "VERT") && record->GetFieldUint32(size) && record->GetFieldUint32(count);
		if (!ok)
			return false;
		model.meshes.resize(count);
		bool oldVertexFormat = major == 1 && minor <= 3;
		for (i = 0; ok && i < count; i++)
		{
			cS3DMesh *mesh = new cS3DMesh;
			model.meshes[i] = mesh;

			uint16_t flags;
			uint16_t vertexCount;
			ok = ok && record->GetFieldUint16(flags) && record->GetFieldUint16(vertexCount);
			if (oldVertexFormat)
			{
				uint16_t format;
				uint16_t vertexSize;
				ok = ok && record->GetFieldUint16(format);
				mesh->format = format;
				ok = ok && record->GetFieldUint16(vertexSize);
				mesh->vertexSize = vertexSize;
			}
			else
			{
				uint32_t format;
				ok = ok && record->GetFieldUint32(format);
				mesh->format = format;
				mesh->vertexSize = GDVertexFormatStride(format);
			}
			uint32_t vertexTotal = vertexCount;
			mesh->vertexCount = vertexTotal;
			mesh->data.resize(mesh->vertexSize * vertexTotal);
			ok = ok && record->GetFieldVoid(mesh->data.begin(), mesh->data.size());
			mesh->ComputeBounds();
		}
		ok = ok && ReadTag(record, tag, "INDX") && record->GetFieldUint32(size) && record->GetFieldUint32(count);
		if (!ok)
			return false;
		model.indexLists.resize(count);
		for (i = 0; ok && i < count; i++)
		{
			uint16_t flags;
			uint16_t stride;
			uint16_t indexCount;
			ok = ok && record->GetFieldUint16(flags) && record->GetFieldUint16(stride) && record->GetFieldUint16(indexCount);
			if (stride == sizeof(uint16_t))
			{
				if (indexCount == 0)
					model.indexLists[i] = 0;
				else
				{
					cS3DIndexList *list = new cS3DIndexList;
					model.indexLists[i] = list;
					list->indices.resize(indexCount);
					ok = ok && record->GetFieldVoid(list->indices.begin(), indexCount * sizeof(uint16_t));
				}
			}
		}
		ok = ok && ReadTag(record, tag, "PRIM") && record->GetFieldUint32(size) && record->GetFieldUint32(count);
		if (!ok)
			return false;
		model.primitiveLists.resize(count);
		for (i = 0; ok && i < count; i++)
		{
			cS3DPrimitiveList *list = new cS3DPrimitiveList;
			model.primitiveLists[i] = list;

			uint16_t primitiveCount;
			ok = ok && record->GetFieldUint16(primitiveCount);
			if (!ok)
				return false;
			list->primitives.resize(primitiveCount);
			if (primitiveCount > 0)
				ok = ok && record->GetFieldVoid(list->primitives.begin(), primitiveCount * sizeof(sPrimitive));
		}
		ok = ok && ReadTag(record, tag, "MATS") && record->GetFieldUint32(size) && record->GetFieldUint32(count);
		if (!ok)
			return false;
		model.materials.resize(count);
		tMaterialFactoryRef factory;
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x1ac0e11b, 0xfac0e21a, &factory);
		for (i = 0; ok && i < count; i++)
		{
			sMaterialDescription description;
			uint8_t textureCount;
			ok = ok && record->GetFieldUint32(description.flags)
				&& record->GetFieldUint8(description.alphaFunc) && record->GetFieldUint8(description.depthFunc)
				&& record->GetFieldUint8(description.sourceBlend) && record->GetFieldUint8(description.destBlend)
				&& record->GetFieldUint16(description.alphaThreshold) && record->GetFieldUint32(description.materialClass)
				&& record->GetFieldUint8(textureCount)   // this byte is read and discarded
				&& record->GetFieldUint8(textureCount);
			description.textureCount = textureCount;
			bool hasTexture = false;
			for (uint32_t j = 0; j < textureCount; j++)
			{
				sTextureDescription &texture = description.textures[j];
				ok = ok && record->GetFieldUint32(texture.instance);
				hasTexture = texture.instance != 0;   // only the last texture counts (as in the original)
				ok = ok && record->GetFieldUint8(texture.wrapU) && record->GetFieldUint8(texture.wrapV);
				if (major > 1 || (major == 1 && minor > 4))
					ok = ok && record->GetFieldUint8(texture.magFilter) && record->GetFieldUint8(texture.minFilter);
				else
				{
					texture.magFilter = 0;
					texture.minFilter = 0;
				}
				uint8_t nameLength;
				char name[256];
				ok = ok && record->GetFieldUint16(texture.animRate) && record->GetFieldUint16(texture.animMode)
					&& record->GetFieldUint8(nameLength) && record->GetFieldChars(name, nameLength);
				texture.name.FromChar(name);
			}
			if (!hasTexture)
				description.textureCount = 0;
			factory->CreateMaterial(description, model.materials[i].Receive());
		}
		if (!ok)
			return false;

		uint16_t animMode;
		ok = ReadTag(record, tag, "ANIM") && record->GetFieldUint32(size)
			&& record->GetFieldUint16(model.frameCount) && record->GetFieldUint16(model.frameRate)
			&& record->GetFieldUint16(animMode);
		model.animMode = static_cast<uint8_t>(animMode);
		uint32_t animFlags;
		ok = ok && record->GetFieldUint32(animFlags);
		model.animFlags = static_cast<uint8_t>(animFlags);
		ok = ok && record->GetFieldFloat32(model.displacement) && record->GetFieldUint16(model.partCount);
		if (!ok)
			return false;
		model.animParts.reserve(model.partCount);
		for (i = 0; ok && i < model.partCount; i++)
		{
			sAnimPart part;
			part.frames = new sFrameRef[model.frameCount];

			uint8_t nameLength;
			char name[256];
			ok = ok && record->GetFieldUint8(nameLength) && record->GetFieldUint8(part.flags)
				&& record->GetFieldChars(name, nameLength);
			part.name.FromChar(name);
			ok = ok && record->GetFieldVoid(part.frames, model.frameCount * sizeof(sFrameRef));
			if (ok)   // on a failed read part.frames is not freed (as in the original)
			{
				// a part that refers to a missing list is dropped
				int meshCount = model.meshes.size();
				int indexListCount = model.indexLists.size();
				int primitiveListCount = model.primitiveLists.size();
				int materialCount = model.materials.size();
				for (int frame = 0; frame < model.frameCount; frame++)
				{
					const sFrameRef &ref = part.frames[frame];
					if (ref.mesh < 0 || ref.mesh >= meshCount || ref.indices < 0 || ref.indices >= indexListCount
						|| ref.primitives < 0 || ref.primitives >= primitiveListCount
						|| ref.material < 0 || ref.material >= materialCount)
					{
						ok = false;
						break;
					}
				}
				if (ok)
					model.animParts.push_back(part);
				else
				{
					delete[] part.frames;
					ok = true;
				}
			}
		}
		if (!ok)
			return false;
		model.partCount = model.animParts.size();

		if (major > 1 || (major == 1 && minor >= 1))
		{
			ok = ReadTag(record, tag, "PROP") && record->GetFieldUint32(size) && record->GetFieldUint32(count);
			if (ok && count)
			{
				model.groupCount = count;
				sPropertyGroup *groups = new sPropertyGroup[count];
				model.groups = groups;
				for (i = 0; ok && i < count; i++)
				{
					int16_t mesh;
					int16_t frame;
					ok = ok && record->GetFieldSint16(mesh);
					groups[i].mesh = mesh;
					ok = ok && record->GetFieldSint16(frame);
					groups[i].frame = frame;
					if (!ok)
						return false;

					uint8_t length;
					char text[256];
					ok = record->GetFieldUint8(length) && record->GetFieldChars(text, length);
					groups[i].name.FromChar(text);
					ok = ok && record->GetFieldUint8(length) && record->GetFieldChars(text, length);
					groups[i].value.FromChar(text);
				}
				if (count)
					std::sort(groups, groups + count);
			}
			else
			{
				model.groupCount = 0;
				model.groups = 0;
			}
		}

		if (major > 1 || (major == 1 && minor >= 2))
		{
			ok = ok && ReadTag(record, tag, "REGP") && record->GetFieldUint32(size) && record->GetFieldUint32(count);
			if (!ok)
				return false;
			for (i = 0; ok && i < count; i++)
			{
				uint8_t nameLength;
				char text[256];
				ok = ok && record->GetFieldUint8(nameLength) && record->GetFieldChars(text, nameLength);
				cRZString name;
				name.FromChar(text);
				name.MakeLower();

				uint16_t pointCount;
				ok = ok && record->GetFieldUint16(pointCount);
				model.registrationPoints.insert(
					std::pair<const cRZString, std::vector<sRegistrationPoint> >(name, std::vector<sRegistrationPoint>()));
				std::vector<sRegistrationPoint> &points = model.registrationPoints.find(name)->second;
				for (uint32_t j = 0; j < pointCount; j++)
				{
					sRegistrationPoint point;
					ok = ok && record->GetFieldFloat32(point.translation[0]) && record->GetFieldFloat32(point.translation[1])
						&& record->GetFieldFloat32(point.translation[2]) && record->GetFieldFloat32(point.orientation[0])
						&& record->GetFieldFloat32(point.orientation[1]) && record->GetFieldFloat32(point.orientation[2])
						&& record->GetFieldFloat32(point.orientation[3]);
					points.push_back(point);
				}
			}
		}
		return ok;
	}
	return false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00806FA0

// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00806FA0
