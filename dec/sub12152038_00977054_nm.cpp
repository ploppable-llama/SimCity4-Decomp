// flags: o1
// cGZPersistDBSerialRecord: a database record read and written as a typed
// stream (primary vtable 0x00AD7CF0 in its subclasses). Multi-byte integers
// are stored little-endian unless the record was opened big-endian; floats
// are never swapped. The record is also a cRZOStream (+0x1C) and a cRZIStream
// (+0x2C) and shares cGZPersistDBRecord's reference count. Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include <string>

class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual void Unused16() = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
};

class cIGZVariant : public cIGZUnknown
{
};

class cIGZIStream;
class cIGZOStream;

class cIGZSerializable : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream &stream) = 0;
	virtual bool Read(cIGZIStream &stream) = 0;
};

// byte order helpers (bswap through a stack temporary, as in the original)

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
	virtual bool GetError() const = 0;
	virtual void SetUserData(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData() = 0;
};

class cIGZIStream : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t bytes) = 0;
	virtual bool GetSint8(int8_t &out) = 0;
	virtual bool GetUint8(uint8_t &out) = 0;
	virtual bool GetSint16(int16_t &out) = 0;
	virtual bool GetUint16(uint16_t &out) = 0;
	virtual bool GetSint32(int32_t &out) = 0;
	virtual bool GetUint32(uint32_t &out) = 0;
	virtual bool GetSint64(int64_t &out) = 0;
	virtual bool GetUint64(uint64_t &out) = 0;
	virtual bool GetFloat32(float &out) = 0;
	virtual bool GetFloat64(double &out) = 0;
	virtual bool GetRZCharStr(char *buffer, uint32_t size) = 0;
	virtual bool GetGZStr(cIGZString &out) = 0;
	virtual bool GetGZSerializable(cIGZSerializable &out) = 0;
	virtual bool GetVoid(void *buffer, uint32_t size) = 0;
	virtual bool GetError() const = 0;
	virtual void SetUserData(cIGZVariant *data) = 0;
	virtual cIGZVariant *GetUserData() = 0;
};

class cRZOStream : public cIGZOStream
{
public:
	cRZOStream(bool useLittleEndian);
	virtual ~cRZOStream();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool SetSint8(int8_t value);
	virtual bool SetUint8(uint8_t value);
	virtual bool SetSint16(int16_t value);
	virtual bool SetUint16(uint16_t value);
	virtual bool SetSint32(int32_t value);
	virtual bool SetUint32(uint32_t value);
	virtual bool SetSint64(int64_t value);
	virtual bool SetUint64(uint64_t value);
	virtual bool SetFloat32(float value);
	virtual bool SetFloat64(double value);
	virtual bool SetRZCharStr(const char *str);
	virtual bool SetGZStr(const cIGZString &str);
	virtual bool SetGZSerializable(const cIGZSerializable &data);
	virtual void SetUserData(cIGZVariant *data);
	virtual cIGZVariant *GetUserData();

	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();

protected:
	void EncodeStringLength(uint32_t length);

	uint32_t refCount;
	bool useLittleEndian;
	cRZAutoRefCount<cIGZVariant> userData;
};

class cRZIStream : public cIGZIStream
{
public:
	cRZIStream(bool useLittleEndian);
	virtual ~cRZIStream();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool GetSint8(int8_t &out);
	virtual bool GetUint8(uint8_t &out);
	virtual bool GetSint16(int16_t &out);
	virtual bool GetUint16(uint16_t &out);
	virtual bool GetSint32(int32_t &out);
	virtual bool GetUint32(uint32_t &out);
	virtual bool GetSint64(int64_t &out);
	virtual bool GetUint64(uint64_t &out);
	virtual bool GetFloat32(float &out);
	virtual bool GetFloat64(double &out);
	virtual bool GetRZCharStr(char *buffer, uint32_t size);
	virtual bool GetGZStr(cIGZString &out);
	virtual bool GetGZSerializable(cIGZSerializable &out);
	virtual void SetUserData(cIGZVariant *data);
	virtual cIGZVariant *GetUserData();

	virtual bool Init(bool useLittleEndian);
	virtual bool Shutdown();

protected:
	void DecodeStringLength(uint32_t &length);

	uint32_t refCount;
	bool useLittleEndian;
	cRZAutoRefCount<cIGZVariant> userData;
};


struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment;

class cIGZPersistDBRecord : public cIGZUnknown
{
public:
	virtual cGZPersistResourceKey GetKey() = 0;
	virtual int32_t GetAccessFlags() = 0;
	virtual bool Close() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid(void const *data, uint32_t length) = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

class cGZPersistDBRecord : public cIGZPersistDBRecord
{
public:
	cGZPersistDBRecord(cIGZPersistDBSegment *segment);   // 0x00976192
	virtual ~cGZPersistDBRecord();                      // 0x0097598D

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cGZPersistResourceKey GetKey();
	virtual int32_t GetAccessFlags();
	virtual bool Close();

	virtual void SetKey(cGZPersistResourceKey const &key);
	virtual void SetAccessFlags(int32_t flags);

protected:
	uint16_t refCount;
	uint16_t accessFlags;
	cGZPersistResourceKey key;
	cIGZPersistDBSegment *segment;
};

class cIGZPersistDBSerialRecord : public cIGZUnknown
{
public:
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord() = 0;

	virtual bool GetFieldUint8(uint8_t &value) = 0;
	virtual bool GetFieldUint8(uint8_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint8(int8_t &value) = 0;
	virtual bool GetFieldSint8(int8_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint16(uint16_t &value) = 0;
	virtual bool GetFieldUint16(uint16_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint16(int16_t &value) = 0;
	virtual bool GetFieldSint16(int16_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint32(uint32_t &value) = 0;
	virtual bool GetFieldUint32(uint32_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint32(int32_t &value) = 0;
	virtual bool GetFieldSint32(int32_t *array, uint32_t length) = 0;
	virtual bool GetFieldUint64(uint64_t &value) = 0;
	virtual bool GetFieldUint64(uint64_t *array, uint32_t length) = 0;
	virtual bool GetFieldSint64(int64_t &value) = 0;
	virtual bool GetFieldSint64(int64_t *array, uint32_t length) = 0;
	virtual bool GetFieldFloat32(float &value) = 0;
	virtual bool GetFieldFloat32(float *array, uint32_t length) = 0;
	virtual bool GetFieldFloat64(double &value) = 0;
	virtual bool GetFieldFloat64(double *array, uint32_t length) = 0;
	virtual bool GetFieldString(cIGZString &string) = 0;
	virtual bool GetFieldResKey(cGZPersistResourceKey &key) = 0;
	virtual bool GetFieldVariant(cIGZVariant **outPtr) = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8(uint8_t value) = 0;
	virtual bool SetFieldUint8(uint8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint8(int8_t value) = 0;
	virtual bool SetFieldSint8(int8_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint16(uint16_t value) = 0;
	virtual bool SetFieldUint16(uint16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint16(int16_t value) = 0;
	virtual bool SetFieldSint16(int16_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint32(uint32_t value) = 0;
	virtual bool SetFieldUint32(uint32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint32(int32_t value) = 0;
	virtual bool SetFieldSint32(int32_t const *array, uint32_t length) = 0;
	virtual bool SetFieldUint64(uint64_t value) = 0;
	virtual bool SetFieldUint64(uint64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldSint64(int64_t value) = 0;
	virtual bool SetFieldSint64(int64_t const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat32(float value) = 0;
	virtual bool SetFieldFloat32(float const *array, uint32_t length) = 0;
	virtual bool SetFieldFloat64(double value) = 0;
	virtual bool SetFieldFloat64(double const *array, uint32_t length) = 0;
	virtual bool SetFieldString(cIGZString const &string) = 0;
	virtual bool SetFieldResKey(cGZPersistResourceKey const &key) = 0;
	virtual bool SetFieldVariant(cIGZVariant const *variant) = 0;
	virtual bool SetFieldVoid(void const *data, uint32_t length) = 0;

	virtual uint32_t GetSize() = 0;
	virtual bool SetSize(uint32_t size) = 0;
	virtual uint32_t GetPosition() = 0;
	virtual bool SeekAbsolute(uint32_t position) = 0;
	virtual bool SeekRelative(int32_t offset) = 0;
};

class cGZPersistDBSerialRecord :
	public cIGZPersistDBSerialRecord,
	public cGZPersistDBRecord,
	public cRZOStream,
	public cRZIStream
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord();

	virtual bool GetFieldUint8(uint8_t &value);
	virtual bool GetFieldUint8(uint8_t *array, uint32_t length);
	virtual bool GetFieldSint8(int8_t &value);
	virtual bool GetFieldSint8(int8_t *array, uint32_t length);
	virtual bool GetFieldUint16(uint16_t &value);
	virtual bool GetFieldUint16(uint16_t *array, uint32_t length);
	virtual bool GetFieldSint16(int16_t &value);
	virtual bool GetFieldSint16(int16_t *array, uint32_t length);
	virtual bool GetFieldUint32(uint32_t &value);
	virtual bool GetFieldUint32(uint32_t *array, uint32_t length);
	virtual bool GetFieldSint32(int32_t &value);
	virtual bool GetFieldSint32(int32_t *array, uint32_t length);
	virtual bool GetFieldUint64(uint64_t &value);
	virtual bool GetFieldUint64(uint64_t *array, uint32_t length);
	virtual bool GetFieldSint64(int64_t &value);
	virtual bool GetFieldSint64(int64_t *array, uint32_t length);
	virtual bool GetFieldFloat32(float &value);
	virtual bool GetFieldFloat32(float *array, uint32_t length);
	virtual bool GetFieldFloat64(double &value);
	virtual bool GetFieldFloat64(double *array, uint32_t length);
	virtual bool GetFieldString(cIGZString &string);
	virtual bool GetFieldResKey(cGZPersistResourceKey &key);
	virtual bool GetFieldVariant(cIGZVariant **outPtr);
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;

	virtual bool SetFieldUint8(uint8_t value);
	virtual bool SetFieldUint8(uint8_t const *array, uint32_t length);
	virtual bool SetFieldSint8(int8_t value);
	virtual bool SetFieldSint8(int8_t const *array, uint32_t length);
	virtual bool SetFieldUint16(uint16_t value);
	virtual bool SetFieldUint16(uint16_t const *array, uint32_t length);
	virtual bool SetFieldSint16(int16_t value);
	virtual bool SetFieldSint16(int16_t const *array, uint32_t length);
	virtual bool SetFieldUint32(uint32_t value);
	virtual bool SetFieldUint32(uint32_t const *array, uint32_t length);
	virtual bool SetFieldSint32(int32_t value);
	virtual bool SetFieldSint32(int32_t const *array, uint32_t length);
	virtual bool SetFieldUint64(uint64_t value);
	virtual bool SetFieldUint64(uint64_t const *array, uint32_t length);
	virtual bool SetFieldSint64(int64_t value);
	virtual bool SetFieldSint64(int64_t const *array, uint32_t length);
	virtual bool SetFieldFloat32(float value);
	virtual bool SetFieldFloat32(float const *array, uint32_t length);
	virtual bool SetFieldFloat64(double value);
	virtual bool SetFieldFloat64(double const *array, uint32_t length);
	virtual bool SetFieldString(cIGZString const &string);
	virtual bool SetFieldResKey(cGZPersistResourceKey const &key);
	virtual bool SetFieldVariant(cIGZVariant const *variant);
	virtual bool SetFieldVoid(void const *data, uint32_t length) = 0;

protected:
	bool useLittleEndian;   // +0x3C
};

// (Sint8/16/32/64 share the Uint bodies, folded by the linker)

uint32_t RZTextToString(const void *src, uint32_t length, int encoding, cIGZString *dest);   // 0x00911358

// portable byte swap of one UTF-16 unit (the original swaps through an inline bswap)
__forceinline uint16_t RZSwap16(uint16_t value)
{
	return (uint16_t)((value >> 8) | (value << 8));
}

#pragma code_seg(".text$00977054")
bool cGZPersistDBSerialRecord::GetFieldString(cIGZString &str)
{
	uint8_t type;
	uint8_t r = 0;
	uint32_t header = 0;
	if (GetFieldUint32(header))
	{
		type = (uint8_t)(header >> 24);
		if (type != 0 && type != 0x10)
		{
			uint32_t n = static_cast<cIGZPersistDBSerialRecord *>(this)->GetSize();
			static_cast<cIGZPersistDBSerialRecord *>(this)->SeekRelative(-4);
			str.Resize(0);
			for (; n; --n)
			{
				GetFieldUint8(r);
				str.Append((const char *)&r, 1);
			}
			r = 1;
		}
		else
		{
			header &= 0xffffff;
			if (header <= 200000)
			{
				uint32_t bytes = header;
				if (type == 0x10)
					bytes += bytes;
				uint8_t stackBuf[0x400];
				uint8_t *heap = 0;
				if (bytes > 0x400)
					heap = new uint8_t[bytes];
				uint8_t *buf = heap ? heap : stackBuf;
				if (bytes)
					r = GetFieldVoid(buf, bytes);
				else
					r = 1;
				if (r)
				{
					if (bytes >= 2 && buf[1] == 0)
						type = 0x10;
					if (type == 0x10)
					{
						std::basic_string<wchar_t> w;
						w.assign((const wchar_t *)buf, (const wchar_t *)buf + header);
						uint32_t n = (uint32_t)w.size();
						for (uint32_t k = 0; (int)k < (int)n; ++k)
							;
						if (!useLittleEndian)
						{
							wchar_t *p = &w[0];
							for (uint32_t i = 0; i < n; ++i)
							{
								p[i] = RZSwap16(p[i]);
							}
						}
						RZTextToString(w.data(), n, 0x10, &str);
					}
					else
						str.FromChar((const char *)buf, header);
				}
				delete[] heap;
			}
		}
	}
	else
	{
		str.Resize(0);
		uint8_t c;
		while (GetFieldUint8(c))
			str.Append((const char *)&c, 1);
		r = 1;
	}
	return r;
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 00977054
