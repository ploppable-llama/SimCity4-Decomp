// flags: o1
// Reads a sound property map (key, typed value) from a stream; the writer is 0x0094017F. Names are inferred.
#include <new>
#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"

// ---- typed values (as SndValue.cpp, with a value constructor) ----
class cSndValue_009409E0
{
public:
	virtual ~cSndValue_009409E0() {}
	virtual bool CopyFrom_009409E0(const cSndValue_009409E0 *other) = 0;
	virtual bool Assign(const cSndValue_009409E0 &other) = 0;
	virtual cSndValue_009409E0 *CloneInto_009409E0(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize_009409E0() const = 0;
	virtual uint32_t GetDataSize_009409E0() const = 0;
	virtual int Compare(const cSndValue_009409E0 &other) const = 0;
	virtual int Compare2_009409E0(const cSndValue_009409E0 &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue_009409E0 : public cSndValue_009409E0
{
public:
	tSndValue_009409E0(T v) : value(v) {}
	virtual bool CopyFrom_009409E0(const cSndValue_009409E0 *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue_009409E0 *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue_009409E0 &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue_009409E0 &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue_009409E0 *CloneInto_009409E0(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue_009409E0(*this);
		return (cSndValue_009409E0 *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize_009409E0() const { return sizeof(*this); }
	virtual uint32_t GetDataSize_009409E0() const { return GetSize_009409E0() - 4; }
	virtual int Compare(const cSndValue_009409E0 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_009409E0 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2_009409E0(const cSndValue_009409E0 &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue_009409E0 &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	T value;
};

class cSndStringValue_009409E0 : public cSndValue_009409E0
{
public:
	cSndStringValue_009409E0(const cIGZString &text);   // 0x009407F4
	~cSndStringValue_009409E0();                        // 0x0094002A
	virtual bool CopyFrom_009409E0(const cSndValue_009409E0 *other);
	virtual bool Assign(const cSndValue_009409E0 &other);
	virtual cSndValue_009409E0 *CloneInto_009409E0(void *buffer) const;
	virtual uint32_t GetType() const;
	virtual uint32_t GetSize_009409E0() const;
	virtual uint32_t GetDataSize_009409E0() const;
	virtual int Compare(const cSndValue_009409E0 &other) const;
	virtual int Compare2_009409E0(const cSndValue_009409E0 &other) const;
private:
	cRZAutoRefCount<cIGZString> value;   // +0x04
};

class cIGZIStream_009409E0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009409E0() = 0;
	virtual void vfn_0x10_009409E0() = 0;
	virtual bool GetUint8(uint8_t &value) = 0;     // +0x14
	virtual void vfn_0x18_009409E0() = 0;
	virtual bool GetUint16(uint16_t &value) = 0;   // +0x1C
	virtual void vfn_0x20_009409E0() = 0;
	virtual bool GetUint32(uint32_t &value) = 0;   // +0x24
	virtual void vfn_0x28_009409E0() = 0;
	virtual void vfn_0x2c_009409E0() = 0;
	virtual bool GetFloat32(float &value) = 0;     // +0x30
	virtual void vfn_0x34_009409E0() = 0;
	virtual void vfn_0x38_009409E0() = 0;
	virtual bool GetGZStr(cIGZString &value) = 0;   // +0x3C
};

class cISndPropertyMap_009409E0 : public cIGZUnknown
{
public:
	virtual bool SetValue(const uint32_t &key, const cSndValue_009409E0 &value) = 0;   // +0x0C
};

class cSndPropertyMapSerializer_009409E0 : public cIGZUnknown
{
public:
	virtual bool Load(cIGZIStream_009409E0 *stream, cISndPropertyMap_009409E0 *map);

private:
	uint32_t refCount;   // +0x04
	uint16_t version;    // +0x08
};

#pragma code_seg(".text$009409E0")
bool cSndPropertyMapSerializer_009409E0::Load(cIGZIStream_009409E0 *stream, cISndPropertyMap_009409E0 *map)
{
	uint32_t signature, count;
	uint32_t key;
	if (!stream->GetUint32(signature))
		return false;
	if (signature != 0x2BEA4862)
		return false;
	if (!stream->GetUint16(version))
		return false;
	if (version > 1)
		return false;
	if (!stream->GetUint32(count))
		return false;
	while (count)
	{
		uint32_t type, storedKey;
		--count;
		if (!stream->GetUint32(type) || !stream->GetUint32(storedKey))
			return false;
		key = storedKey;
		switch (type)
		{
		case 0x0B8BEA18:
			{
				cRZString text;
				if (!stream->GetGZStr(text))
					return false;
				map->SetValue(key, cSndStringValue_009409E0(text));
			}
			break;
		case 0xABC78708:
			{
				float value;
				if (!stream->GetFloat32(value))
					return false;
				map->SetValue(key, tSndValue_009409E0<float, 0xABC78708>(value));
			}
			break;
		case 0xCBA908E1:
			{
				uint8_t value;
				if (!stream->GetUint8(value))
					return false;
				map->SetValue(key, tSndValue_009409E0<bool, 0xCBA908E1>(value != 0));
			}
			break;
		case 0xEB61E4F7:
			{
				uint32_t value;
				if (!stream->GetUint32(value))
					return false;
				map->SetValue(key, tSndValue_009409E0<uint32_t, 0xEB61E4F7>(value));
			}
			break;
		}
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
