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
#include "sc4_asm.h"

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
	virtual void Unused15() = 0;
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

uint64_t __stdcall RZSwap64(uint64_t value);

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

#pragma code_seg(".text$00975A17")
bool cGZPersistDBSerialRecord::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	default:
		return cGZPersistDBRecord::QueryInterface(iid, outPtr);
	case 0xC56B8F08:   // GZIID_cIGZPersistDBSerialRecord
		*outPtr = static_cast<cIGZPersistDBSerialRecord *>(this);
		break;
	case 0xC51B11CB:   // GZIID_cIGZOStream
		*outPtr = static_cast<cIGZOStream *>(this);
		break;
	case 0x051B11BD:   // GZIID_cIGZIStream
		*outPtr = static_cast<cIGZIStream *>(this);
		break;
	}
	AddRef();
	return true;
}

#pragma code_seg(".text$00975A67")
uint32_t cGZPersistDBSerialRecord::AddRef()
{
	return ++cGZPersistDBRecord::refCount;
}

#pragma code_seg(".text$00975A70")
uint32_t cGZPersistDBSerialRecord::Release()
{
	return cGZPersistDBRecord::Release();
}

#pragma code_seg(".text$00975A86")
bool cGZPersistDBSerialRecord::GetFieldFloat32(float &value)
{
	return GetFieldVoid(&value, sizeof(value));
}

#pragma code_seg(".text$00975A94")
bool cGZPersistDBSerialRecord::GetFieldFloat32(float *array, uint32_t length)
{
	return GetFieldVoid(array, length * sizeof(float));
}

#pragma code_seg(".text$00975AA8")
bool cGZPersistDBSerialRecord::GetFieldFloat64(double &value)
{
	return GetFieldVoid(&value, sizeof(value));
}

#pragma code_seg(".text$00975AB6")
bool cGZPersistDBSerialRecord::GetFieldFloat64(double *array, uint32_t length)
{
	return GetFieldVoid(array, length * sizeof(double));
}

#pragma code_seg(".text$00975ACA")
bool cGZPersistDBSerialRecord::GetFieldResKey(cGZPersistResourceKey &key)
{
	if (!GetFieldUint32(key.type))
		return false;
	if (!GetFieldUint32(key.group))
		return false;
	return GetFieldUint32(key.instance);
}

#pragma code_seg(".text$00975B19")
bool cGZPersistDBSerialRecord::SetFieldFloat32(float value)
{
	return SetFieldVoid(&value, sizeof(value));
}

#pragma code_seg(".text$00975B2B")
bool cGZPersistDBSerialRecord::SetFieldFloat32(float const *array, uint32_t length)
{
	return SetFieldVoid(array, length * sizeof(float));
}

#pragma code_seg(".text$00975B42")
bool cGZPersistDBSerialRecord::SetFieldFloat64(double value)
{
	return SetFieldVoid(&value, sizeof(value));
}

#pragma code_seg(".text$00975B54")
bool cGZPersistDBSerialRecord::SetFieldFloat64(double const *array, uint32_t length)
{
	return SetFieldVoid(array, length * sizeof(double));
}

#pragma code_seg(".text$00975BB5")
bool cGZPersistDBSerialRecord::SetFieldResKey(cGZPersistResourceKey const &key)
{
	if (!SetFieldUint32(key.type))
		return false;
	if (!SetFieldUint32(key.group))
		return false;
	return SetFieldUint32(key.instance);
}

#pragma code_seg(".text$00975D13")
bool cGZPersistDBSerialRecord::GetFieldUint16(uint16_t &value)
{
	bool result = GetFieldVoid(&value, sizeof(value));
	if (!useLittleEndian)
		value = RZSwap16(value);
	return result;
}

#pragma code_seg(".text$00975D4C")
bool cGZPersistDBSerialRecord::GetFieldUint16(uint16_t *array, uint32_t length)
{
	bool result = GetFieldVoid(array, length * sizeof(uint16_t));
	if (!useLittleEndian)
	{
		for (uint32_t i = 0; i < length; i++)
			array[i] = RZSwap16(array[i]);
	}
	return result;
}

#pragma code_seg(".text$00975D9A")
bool cGZPersistDBSerialRecord::GetFieldUint32(uint32_t *array, uint32_t length)
{
	bool result = GetFieldVoid(array, length * sizeof(uint32_t));
	if (!useLittleEndian)
	{
		for (uint32_t i = 0; i < length; i++)
			array[i] = RZSwap32(array[i]);
	}
	return result;
}

#pragma code_seg(".text$00975DE5")
bool cGZPersistDBSerialRecord::GetFieldUint32(uint32_t &value)
{
	bool result = GetFieldVoid(&value, sizeof(value));
	if (!useLittleEndian)
		value = RZSwap32(value);
	return result;
}

#pragma code_seg(".text$00975E19")
bool cGZPersistDBSerialRecord::GetFieldUint64(uint64_t &value)
{
	bool result = GetFieldVoid(&value, sizeof(value));
	if (!useLittleEndian)
		value = RZSwap64(value);
	return result;
}

#pragma code_seg(".text$00975E49")
bool cGZPersistDBSerialRecord::GetFieldUint64(uint64_t *array, uint32_t length)
{
	bool result = GetFieldVoid(array, length * sizeof(uint64_t));
	if (!useLittleEndian)
	{
		for (uint32_t i = 0; i < length; i++)
			array[i] = RZSwap64(array[i]);
	}
	return result;
}

#pragma code_seg(".text$00975E97")
bool cGZPersistDBSerialRecord::SetFieldUint16(uint16_t value)
{
	value = useLittleEndian ? value : RZSwap16(value);
	return SetFieldVoid(&value, sizeof(value));
}

// (big-endian data is swapped into a copy: on the stack for up to 256
// elements, else on the heap)
#pragma code_seg(".text$00975ED0")
bool cGZPersistDBSerialRecord::SetFieldUint16(uint16_t const *array, uint32_t length)
{
	if (useLittleEndian)
		return SetFieldVoid(array, length * sizeof(uint16_t));

	uint16_t stackBuffer[256];
	uint16_t *heapBuffer = length > 256 ? new uint16_t[length] : 0;
	uint16_t *buffer = heapBuffer ? heapBuffer : stackBuffer;
	for (uint32_t i = 0; i < length; i++)
		buffer[i] = RZSwap16(array[i]);
	bool result = SetFieldVoid(buffer, length * sizeof(uint16_t));
	delete[] heapBuffer;
	return result;
}

#pragma code_seg(".text$00975F74")
bool cGZPersistDBSerialRecord::SetFieldUint32(uint32_t value)
{
	value = useLittleEndian ? value : RZSwap32(value);
	return SetFieldVoid(&value, sizeof(value));
}

#pragma code_seg(".text$00975FA4")
bool cGZPersistDBSerialRecord::SetFieldUint32(uint32_t const *array, uint32_t length)
{
	if (useLittleEndian)
		return SetFieldVoid(array, length * sizeof(uint32_t));

	uint32_t stackBuffer[256];
	uint32_t *heapBuffer = length > 256 ? new uint32_t[length] : 0;
	uint32_t *buffer = heapBuffer ? heapBuffer : stackBuffer;
	for (uint32_t i = 0; i < length; i++)
		buffer[i] = RZSwap32(array[i]);
	bool result = SetFieldVoid(buffer, length * sizeof(uint32_t));
	delete[] heapBuffer;
	return result;
}

#pragma code_seg(".text$00976049")
bool cGZPersistDBSerialRecord::SetFieldUint64(uint64_t value)
{
	uint64_t data;
	if (useLittleEndian)
		data = value;
	else
		data = RZSwap64(value);
	return SetFieldVoid(&data, sizeof(data));
}

#pragma code_seg(".text$0097608B")
bool cGZPersistDBSerialRecord::SetFieldUint64(uint64_t const *array, uint32_t length)
{
	if (useLittleEndian)
		return SetFieldVoid(array, length * sizeof(uint64_t));

	uint64_t stackBuffer[256];
	uint64_t *heapBuffer = length > 256 ? new uint64_t[length] : 0;
	uint64_t *buffer = heapBuffer ? heapBuffer : stackBuffer;
	for (uint32_t i = 0; i < length; i++)
		buffer[i] = RZSwap64(array[i]);
	bool result = SetFieldVoid(buffer, length * sizeof(uint64_t));
	delete[] heapBuffer;
	return result;
}

// (the length first, then the characters)
#pragma code_seg(".text$00976139")
bool cGZPersistDBSerialRecord::SetFieldString(cIGZString const &string)
{
	uint32_t length = string.Strlen();
	if (SetFieldUint32(length))
		return SetFieldVoid(string.Data(), length);
	return false;
}

#pragma code_seg()
