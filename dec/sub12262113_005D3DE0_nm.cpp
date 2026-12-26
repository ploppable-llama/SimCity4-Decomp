#include <map>
#include <algorithm>

typedef unsigned int uint32_t;
typedef int int32_t;

template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for out-parameters: releases the current object first
	T **AsPPObj()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return &p;
	}

	T *p;
};

class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};

// The file below a write stream; only the position calls are used here.
class cIGZFile : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual uint32_t GetPosition();
	virtual void SetPosition(uint32_t position);
};

class cIGZOStream : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual bool HasError();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual cIGZFile *GetFile();
};

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream *stream);
};

class cIGZPersistDBSerialSegment : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual bool OpenOStream(const cGZPersistResourceKey &key, cIGZOStream **stream, bool compress);
	virtual bool CloseOStream(cIGZOStream *stream);
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void SetProgress(float percent);
};

typedef std::map<uint32_t, cRZAutoRefCount<cIGZSerializable> > tObjectMap;

struct sClassEntry
{
	uint32_t pad_0x00;
	uint32_t count;
	tObjectMap objects;
};
typedef std::map<uint32_t, sClassEntry> tClassMap;

class cRZBaseUnknown_005D3DE0 : public cIGZUnknown
{
public:
	uint32_t mRefCount;
};

class cISC4DBSegment
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool Flush();
	virtual void vfn_0x20(); virtual void vfn_0x24();
};

class cGZDBSegmentPackedFile_005D3DE0 : public cRZBaseUnknown_005D3DE0, public cISC4DBSegment
{
public:
	virtual bool Flush();
	bool CalculateChecksum(cIGZFile *file, uint32_t length, uint32_t *checksum);

	bool mWriting;
	tClassMap mPending;
	tClassMap mClasses;
	int32_t mMode;
	int32_t mObjectCount;
	bool mModified;
	bool mFlushed;
	cRZAutoRefCount<cIGZPersistDBSerialSegment> mSegment;
};

static const uint32_t kMaxChecksumBytes = 250000;

#pragma code_seg(".text$005D3DE0")
bool cGZDBSegmentPackedFile_005D3DE0::Flush()
{
	if (mMode == 2 && !mFlushed && (mModified || mClasses.size() != 0))
	{
		cRZAutoRefCount<cIGZOStream> stream;
		mWriting = true;
		mPending = mClasses;
		int32_t done = 0;
		int32_t written = 0;
		while (done != mObjectCount)
		{
			for (tClassMap::iterator it = mPending.begin(), last = mPending.end(); it != last; )
			{
				tClassMap::iterator current = it++;
				sClassEntry &entry = (*current).second;
				if (entry.objects.size() == 0)
					continue;
				cGZPersistResourceKey key((*current).first, 0x299b2d1b, 0);
				if (mSegment->OpenOStream(key, stream.AsPPObj(), false))
				{
					cIGZFile *file = stream->GetFile();
					for (tObjectMap::iterator objectIt = entry.objects.begin(), lastObject = entry.objects.end(); objectIt != lastObject; )
					{
						uint32_t start = file->GetPosition();
						tObjectMap::iterator object = objectIt++;
						// size and checksum are filled in after the object is written
						stream->SetUint32(0);
						stream->SetUint32(0);
						stream->SetUint32(object->first);
						bool failed = false;
						bool ok;
						try
						{
							ok = (*object).second->Write(stream);
						}
						catch (...)
						{
							file->SetPosition(start);
							ok = false;
							failed = true;
						}
						if (ok)
						{
							uint32_t end = file->GetPosition();
							uint32_t size = end - start;
							file->SetPosition(start);
							stream->SetUint32(size);
							file->SetPosition(start + 8);
							// the smaller length is chosen before checksum is cleared
							uint32_t length = std::min(size - 8, kMaxChecksumBytes);
							uint32_t checksum = 0;
							CalculateChecksum(file, length, &checksum);
							file->SetPosition(start + 4);
							stream->SetUint32(checksum);
							file->SetPosition(end);
							++written;
						}
						else if (!failed)
							file->SetPosition(start);
						++done;
						entry.objects.erase(object);
						if (stream->HasError())
						{
							mSegment->CloseOStream(stream);
							return false;
						}
					}
					if (!mSegment->CloseOStream(stream))
						return false;
				}
				else
					return false;
			}
			mSegment->SetProgress((float)done * 100.0f / mObjectCount);
		}
		mWriting = false;
		// the index record: version, class count, object count, then one pair per class
		cGZPersistResourceKey indexKey(0x499b23fe, 0x299b2d1b, 0);
		if (mSegment->OpenOStream(indexKey, stream.AsPPObj(), true))
		{
			stream->SetUint32(1);
			stream->SetUint32(mClasses.size());
			stream->SetSint32(written);
			for (tClassMap::iterator it = mClasses.begin(); it != mClasses.end(); ++it)
			{
				stream->SetUint32((*it).first);
				stream->SetUint32((*it).second.count);
			}
			if (!mSegment->CloseOStream(stream) || stream->HasError())
				return false;
		}
		mFlushed = true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005D3DE0
