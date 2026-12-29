typedef unsigned int uint32_t;

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cISC4DBSegmentIStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual bool GetUint32(uint32_t &value);                     // +0x24
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool GetError();                                     // +0x48
};

class cStoreBase
{
public:
	virtual void vfn_0x00();
	int field_0x04;
};
class cSaveGameObjectStore
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int ReadObject(cISC4DBSegmentIStream *stream, cIGZUnknown **object, bool load);
};
// the save game object store of 0x005D3DE0; the function is an override of the second base
class cGZDBSegmentPackedFile : public cStoreBase, public cSaveGameObjectStore
{
public:
	virtual int ReadObject(cISC4DBSegmentIStream *stream, cIGZUnknown **object, bool load);

private:
	bool GetObject(cIGZUnknown **object, uint32_t instance, uint32_t classID);    // 0x005D2DD0
	bool LoadObject(cIGZUnknown *object, uint32_t instance, uint32_t classID);    // 0x005D4600
	// codegen-only: __forceinline; the binary expands it
	__forceinline bool Read(cISC4DBSegmentIStream *stream, cIGZUnknown **object, bool load)
	{
		uint32_t instance;
		stream->GetUint32(instance);
		if (instance)
		{
			uint32_t classID;
			stream->GetUint32(classID);
			if (!GetObject(object, instance, classID))
				return false;
			if (load)
				LoadObject(*object, instance, classID);
		}
		else
			*object = 0;
		if (stream->GetError())
			return false;
		return true;
	}

	char pad_0x0c[0x28 - 0x0c];
	int mMode;                                                   // +0x28
	int field_0x2c;
	int field_0x30;
	void *mSegment;                                              // +0x34
};

// Reads the instance and the class of an object from the stream, finds the object and loads it when that is wanted.
#pragma code_seg(".text$005D4880")
int cGZDBSegmentPackedFile::ReadObject(cISC4DBSegmentIStream *stream, cIGZUnknown **object, bool load)
{
	if (mSegment && mMode && Read(stream, object, load))
		return 1;
	return 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 005D4880
