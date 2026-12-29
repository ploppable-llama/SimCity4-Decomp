// flags: o1
// cGZPersistSurveyorWriter (clsid 0xBB194C78, vtable 0x00AD9FF0): the first pass
// of writing a resource. It is a writer that writes nothing (every write
// method does nothing) but collects the objects a resource refers to and the
// other resources those objects live in, so the real writer can number them.
// Layout (inferred): reference count +4, the real output stream +8, the
// resource being surveyed +0xC, the dependent resources +0x10 and their
// indices +0x1C, the object references +0x28 and their indices +0x34.
#include <deque>
#include <vector>
#include <map>
#include <stddef.h>
#include "gzcom.h"

class cIGZSerializable;
class cIGZPersistResource2;
class cIGZVariant;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q);   // 0x0096E773
	cRZAutoRefCount(cRZAutoRefCount const &other)
	{
		p = other.p;
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q);
	T *operator->() const { return p; }
	T &operator*() const { return *p; }
	operator T *() const { return p; }
	void **AsPPVoid() { return (void **)&p; }

	T *p;
};

template <class T> class cSP
{
public:
	cSP() : p(0) {}
	~cSP() { if (p) p->Release(); }
	void Assign(T *q);   // 0x005447B0 (game code)
	T *p;
};

class cIGZString : public cIGZUnknown
{
};

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8(int8_t value) = 0;
	virtual bool SetUint8(uint8_t value) = 0;
	virtual bool SetSint16(int16_t value) = 0;
	virtual bool SetUint16(uint16_t value) = 0;
	virtual bool SetSint32(int32_t value) = 0;
	virtual bool SetUint32(uint32_t value) = 0;
	virtual bool SetSint64(int64_t value) = 0;
	virtual bool SetUint64(uint64_t value) = 0;
	virtual bool SetFloat32(float value) = 0;
	virtual bool SetFloat64(double value) = 0;
	virtual bool SetRZCharStr(const char *str) = 0;
	virtual bool SetGZStr(const cIGZString &str) = 0;
	virtual bool SetGZSerializable(const cIGZSerializable &data) = 0;
	virtual bool SetVoid(const void *buffer, uint32_t size) = 0;
};

class cRZNullOStream : public cIGZUnknown
{
public:
	cRZNullOStream();   // 0x0092BC4A
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
private:
	uint8_t data[0x10 - 4];
};

// cIGZOStream's float and double setters are called through these free
// functions (operator<<-style, returning the stream).
cIGZOStream &WriteFloatToStream(cIGZOStream &stream, float value);    // 0x0040CEF0
cIGZOStream &WriteDoubleToStream(cIGZOStream &stream, double value);  // 0x004A7560

struct cGZPersistTypeInfo
{
	cRZAutoRefCount<cIGZString> name;
	uint32_t clsid;
	uint32_t data;
};

class cIGZPersistWriter;

class cIGZPersistSerializable2 : public cIGZUnknown
{
public:
	virtual bool ReadFrom(void *reader) = 0;
	virtual cGZPersistTypeInfo TypeInfo() const = 0;
	virtual void WriteTo(cIGZPersistWriter *writer) const = 0;
};

class cIGZPersistSerializableReferent : public cIGZPersistSerializable2
{
public:
	virtual cIGZPersistResource2 *Resource() const = 0;   // (inferred)
};

class __declspec(novtable) cIGZPersistWriter : public cIGZUnknown
{
public:
	virtual void WriteRoot(cIGZPersistResource2 const *resource, cIGZOStream *stream) = 0;
	virtual void WriteBool(char const *name, bool value) = 0;
	virtual void WriteSint8(char const *name, int8_t value) = 0;
	virtual void WriteUint8(char const *name, uint8_t value) = 0;
	virtual void WriteSint16(char const *name, int16_t value) = 0;
	virtual void WriteUint16(char const *name, uint16_t value) = 0;
	virtual void WriteSint32(char const *name, int32_t value) = 0;
	virtual void WriteUint32(char const *name, uint32_t value) = 0;
	virtual void WriteFloat32(char const *name, float value) = 0;
	virtual void WriteFloat64(char const *name, double value) = 0;
	virtual void WriteBoolArray(char const *name, bool const *array, uint32_t length) = 0;
	virtual void WriteSint8Array(char const *name, int8_t const *array, uint32_t length) = 0;
	virtual void WriteUint8Array(char const *name, uint8_t const *array, uint32_t length) = 0;
	virtual void WriteSint16Array(char const *name, int16_t const *array, uint32_t length) = 0;
	virtual void WriteUint16Array(char const *name, uint16_t const *array, uint32_t length) = 0;
	virtual void WriteSint32Array(char const *name, int32_t const *array, uint32_t length) = 0;
	virtual void WriteUint32Array(char const *name, uint32_t const *array, uint32_t length) = 0;
	virtual void WriteFloat32Array(char const *name, float const *array, uint32_t length) = 0;
	virtual void WriteFloat64Array(char const *name, double const *array, uint32_t length) = 0;
	virtual void WriteString(char const *name, cIGZString const *str) = 0;
	virtual void WriteString(char const *name, char const *str) = 0;
	virtual void WriteObject(char const *name, cIGZPersistSerializable2 const *obj) = 0;
	virtual void WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj) = 0;
	virtual void WriteObjectRef(char const *name, cIGZUnknown const *obj) = 0;
	virtual void WriteTypeInfo(cGZPersistTypeInfo const &info) = 0;
	virtual cIGZOStream *OutputStream() = 0;
};

// (inferred layout: the surveyor collects the object references of one resource)
class cIGZPersistSurveyorWriter : public cIGZPersistWriter
{
public:
	virtual void Clear() = 0;                                                           // +0x74
	virtual cIGZPersistResource2 *Resource() = 0;                                       // +0x78
	// (names kept from the integrated w14 file; from the vtable and the callers the
	// object-ref methods are slots 31-33 and the dependent-resource ones 34-36)
	virtual uint32_t NumDependentResources() = 0;                                       // +0x7C
	virtual cIGZPersistResource2 *DependentResource(uint32_t index) = 0;                // +0x80
	virtual uint32_t IndexOfObjectRef(cIGZPersistSerializableReferent *obj) = 0;        // +0x84
	virtual uint32_t NumObjectRefs() = 0;                                               // +0x88
	virtual cIGZPersistSerializableReferent *ObjectRef(uint32_t index) = 0;             // +0x8C
	virtual uint32_t IndexOfDependentResource(cIGZPersistResource2 *resource) = 0;      // +0x90
};


class cIGZPersistResource2 : public cIGZPersistSerializableReferent
{
};

class cGZPersistSurveyorWriter : public cIGZPersistSurveyorWriter
{
public:
	cGZPersistSurveyorWriter();   // 0x0098158E
	virtual ~cGZPersistSurveyorWriter();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void WriteRoot(cIGZPersistResource2 const *resource, cIGZOStream *stream);
	virtual void WriteBool(char const *name, bool value);
	virtual void WriteSint8(char const *name, int8_t value);
	virtual void WriteUint8(char const *name, uint8_t value);
	virtual void WriteSint16(char const *name, int16_t value);
	virtual void WriteUint16(char const *name, uint16_t value);
	virtual void WriteSint32(char const *name, int32_t value);
	virtual void WriteUint32(char const *name, uint32_t value);
	virtual void WriteFloat32(char const *name, float value);
	virtual void WriteFloat64(char const *name, double value);
	virtual void WriteBoolArray(char const *name, bool const *array, uint32_t length);
	virtual void WriteSint8Array(char const *name, int8_t const *array, uint32_t length);
	virtual void WriteUint8Array(char const *name, uint8_t const *array, uint32_t length);
	virtual void WriteSint16Array(char const *name, int16_t const *array, uint32_t length);
	virtual void WriteUint16Array(char const *name, uint16_t const *array, uint32_t length);
	virtual void WriteSint32Array(char const *name, int32_t const *array, uint32_t length);
	virtual void WriteUint32Array(char const *name, uint32_t const *array, uint32_t length);
	virtual void WriteFloat32Array(char const *name, float const *array, uint32_t length);
	virtual void WriteFloat64Array(char const *name, double const *array, uint32_t length);
	virtual void WriteString(char const *name, cIGZString const *str);
	virtual void WriteString(char const *name, char const *str);
	virtual void WriteObject(char const *name, cIGZPersistSerializable2 const *obj);
	virtual void WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj);
	virtual void WriteObjectRef(char const *name, cIGZUnknown const *obj);
	virtual void WriteTypeInfo(cGZPersistTypeInfo const &info);
	virtual cIGZOStream *OutputStream();

	virtual void Clear();
	virtual cIGZPersistResource2 *Resource();
	virtual uint32_t NumDependentResources();
	virtual cIGZPersistResource2 *DependentResource(uint32_t index);
	virtual uint32_t IndexOfObjectRef(cIGZPersistSerializableReferent *obj);
	virtual uint32_t NumObjectRefs();
	virtual cIGZPersistSerializableReferent *ObjectRef(uint32_t index);
	virtual uint32_t IndexOfDependentResource(cIGZPersistResource2 *resource);

	void AddObjectRef(cIGZPersistSerializableReferent *obj);       // 0x0098188D
	void AddDependentResource(cIGZPersistResource2 *resource);     // 0x009818E8

protected:
	int32_t refCount;                                                                  // +0x04
	cSP<cIGZUnknown> stream;                                                           // +0x08
	cRZAutoRefCount<cIGZPersistResource2> resource;                                    // +0x0C
	std::vector<cRZAutoRefCount<cIGZPersistSerializableReferent> > objectRefs;         // +0x10
	std::map<cIGZPersistSerializableReferent *, uint32_t> objectRefIndex;              // +0x1C
	std::vector<cRZAutoRefCount<cIGZPersistResource2> > dependentResources;            // +0x28
	std::map<cIGZPersistResource2 *, uint32_t> dependentResourceIndex;                 // +0x34
};


#pragma code_seg(".text$0098158E")
cGZPersistSurveyorWriter::cGZPersistSurveyorWriter() : refCount(0)
{
}

#pragma code_seg(".text$0098116D")
bool cGZPersistSurveyorWriter::QueryInterface(uint32_t iid, void **outPtr)
{
	if (outPtr == NULL)
		return false;
	if (iid != 1 && iid != 0x1B0AAB0E && iid != 0x9B194C66)
		return false;
	*outPtr = this;
	AddRef();
	return true;
}

#pragma code_seg(".text$009812D4")
cIGZOStream *cGZPersistSurveyorWriter::OutputStream()
{
	if (stream.p)
		return (cIGZOStream *)stream.p;
	static cRZAutoRefCount<cIGZOStream> nullStream((cIGZOStream *)new cRZNullOStream);
	return nullStream;
}

#pragma code_seg(".text$009815CA")
cGZPersistSurveyorWriter::~cGZPersistSurveyorWriter()
{
}

#pragma code_seg(".text$0098178F")
void cGZPersistSurveyorWriter::Clear()
{
	resource = 0;
	objectRefs.clear();
	objectRefIndex.clear();
	dependentResources.clear();
	dependentResourceIndex.clear();
}

#pragma code_seg(".text$009817C7")
uint32_t cGZPersistSurveyorWriter::IndexOfObjectRef(cIGZPersistSerializableReferent *obj)
{
	if (objectRefIndex.find(obj) != objectRefIndex.end())
		return objectRefIndex[obj];
	return (uint32_t)-1;
}

#pragma code_seg(".text$009817F2")
uint32_t cGZPersistSurveyorWriter::IndexOfDependentResource(cIGZPersistResource2 *res)
{
	if (dependentResourceIndex.find(res) != dependentResourceIndex.end())
		return dependentResourceIndex[res];
	return (uint32_t)-1;
}

#pragma code_seg(".text$0098188D")
void cGZPersistSurveyorWriter::AddObjectRef(cIGZPersistSerializableReferent *obj)
{
	if (objectRefIndex.find(obj) == objectRefIndex.end())
	{
		{
			cRZAutoRefCount<cIGZPersistSerializableReferent> ref(obj);
			objectRefs.push_back(ref);
		}
		objectRefIndex[obj] = objectRefs.size() - 1;
	}
}

#pragma code_seg(".text$009818E8")
void cGZPersistSurveyorWriter::AddDependentResource(cIGZPersistResource2 *res)
{
	if (dependentResourceIndex.find(res) == dependentResourceIndex.end())
	{
		{
			cRZAutoRefCount<cIGZPersistResource2> ref(res);
			dependentResources.push_back(ref);
		}
		dependentResourceIndex[res] = dependentResources.size() - 1;
	}
}

#pragma code_seg(".text$00981943")
void cGZPersistSurveyorWriter::WriteRoot(cIGZPersistResource2 const *root, cIGZOStream *s)
{
	Clear();
	resource = (cIGZPersistResource2 *)root;
	AddObjectRef((cIGZPersistResource2 *)root);
	for (uint32_t i = 0; i < objectRefs.size(); i++)
		objectRefs[i]->WriteTo(this);
	stream.Assign(s);
}

#pragma code_seg(".text$0098199B")
void cGZPersistSurveyorWriter::WriteObjectRef(char const *name, cIGZPersistSerializableReferent const *obj)
{
	if (obj)
	{
		cIGZPersistResource2 *r = obj->Resource();
		if (r != resource)
			AddDependentResource(r);
		else
			AddObjectRef((cIGZPersistSerializableReferent *)obj);
	}
}

#pragma code_seg()
