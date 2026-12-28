// flags: o1
// cRZIStream / cRZOStream: the framework's abstract binary streams. They
// implement the typed reads and writes on top of GetVoid/SetVoid; data is
// little-endian unless the stream was created big-endian. Interface order
// follows Scion.
#include <string.h>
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

// ---------------------------------------------------------------------------
// cRZOStream

// SetSint8() is the same function
#pragma code_seg(".text$0092B267")
bool cRZOStream::SetUint8(uint8_t value)
{
	return SetVoid(&value, sizeof(value));
}

#pragma code_seg(".text$0092B276")
bool cRZOStream::SetFloat32(float value)
{
	return SetVoid(&value, sizeof(value));
}

#pragma code_seg(".text$0092B285")
bool cRZOStream::SetFloat64(double value)
{
	return SetVoid(&value, sizeof(value));
}

#pragma code_seg(".text$0092B2A3")
bool cRZOStream::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid == 1 || iid == 0xC51B11CB)  // GZIID_cIGZUnknown, GZIID_cIGZOStream
	{
		*outPtr = static_cast<cIGZOStream *>(this);
		AddRef();
		return true;
	}
	return false;
}

// cRZIStream::Release() is the same function
#pragma code_seg(".text$0092B2C8")
uint32_t cRZOStream::Release()
{
	if (refCount > 1)
		return --refCount;
	delete this;
	return 0;
}

#pragma code_seg(".text$0092B55B")
uint64_t __stdcall RZSwap64(uint64_t value)
{
	uint32_t lo = RZSwap32((uint32_t)value);
	uint32_t hi = RZSwap32((uint32_t)(value >> 32));
	return ((uint64_t)lo << 32) | hi;
}

#pragma code_seg(".text$0092B62D")
cRZOStream::~cRZOStream()
{
}

// SetSint16() is the same function
#pragma code_seg(".text$0092B640")
bool cRZOStream::SetUint16(uint16_t value)
{
	uint16_t data;
	if (useLittleEndian)
		data = value;
	else
		data = RZSwap16(value);
	return SetVoid(&data, sizeof(data));
}

// SetSint32() is the same function
#pragma code_seg(".text$0092B676")
bool cRZOStream::SetUint32(uint32_t value)
{
	uint32_t data;
	if (useLittleEndian)
		data = value;
	else
		data = RZSwap32(value);
	return SetVoid(&data, sizeof(data));
}

// SetSint64() is the same function
#pragma code_seg(".text$0092B6A3")
bool cRZOStream::SetUint64(uint64_t value)
{
	uint64_t data;
	if (useLittleEndian)
		data = value;
	else
		data = RZSwap64(value);
	return SetVoid(&data, sizeof(data));
}

#pragma code_seg(".text$0092B6E2")
void cRZOStream::EncodeStringLength(uint32_t length)
{
	if (length != 0)
	{
		uint8_t byte = length & 0x7F;
		uint32_t rest = length >> 7;
		while (rest != 0)
		{
			SetUint8(byte | 0x80);
			byte = rest & 0x7F;
			rest >>= 7;
		}
		SetUint8(byte);
	}
	else
		SetUint8(0);
}

#pragma code_seg(".text$0092B734")
bool cRZOStream::SetRZCharStr(const char *str)
{
	uint32_t length = strlen(str);
	EncodeStringLength(length);
	if (length > 0)
		return SetVoid(str, length);
	return true;
}

#pragma code_seg(".text$0092B765")
bool cRZOStream::SetGZStr(const cIGZString &str)
{
	uint32_t length = str.Strlen();
	EncodeStringLength(length);
	if (length > 0)
		return SetVoid(str.ToChar(), length);
	return true;
}

// cRZIStream::SetUserData() is the same function
#pragma code_seg(".text$0092B9BB")
void cRZOStream::SetUserData(cIGZVariant *data)
{
	userData = data;
}

// ---------------------------------------------------------------------------
// cRZIStream

#pragma code_seg(".text$0092B2ED")
bool cRZIStream::GetFloat32(float &out)
{
	return GetVoid(&out, sizeof(out));
}

#pragma code_seg(".text$0092B2FB")
bool cRZIStream::GetFloat64(double &out)
{
	return GetVoid(&out, sizeof(out));
}

#pragma code_seg(".text$0092B318")
bool cRZIStream::QueryInterface(uint32_t iid, void **outPtr)
{
	switch (iid)
	{
	case 1:           // GZIID_cIGZUnknown
	case 0x051B11BD:  // GZIID_cIGZIStream
		*outPtr = static_cast<cIGZIStream *>(this);
		AddRef();
		return true;
	}
	return false;
}

#pragma code_seg(".text$0092B79F")
cRZIStream::~cRZIStream()
{
}

// GetSint16() is the same function
#pragma code_seg(".text$0092B7B2")
bool cRZIStream::GetUint16(uint16_t &out)
{
	if (GetVoid(&out, sizeof(out)))
	{
		if (!useLittleEndian)
			out = RZSwap16(out);
		return true;
	}
	return false;
}

// GetSint32() is the same function
#pragma code_seg(".text$0092B7F1")
bool cRZIStream::GetUint32(uint32_t &out)
{
	if (GetVoid(&out, sizeof(out)))
	{
		if (!useLittleEndian)
			out = RZSwap32(out);
		return true;
	}
	return false;
}

// GetSint64() is the same function
#pragma code_seg(".text$0092B82B")
bool cRZIStream::GetUint64(uint64_t &out)
{
	if (GetVoid(&out, sizeof(out)))
	{
		if (!useLittleEndian)
			out = RZSwap64(out);
		return true;
	}
	return false;
}

#pragma code_seg(".text$0092B85F")
void cRZIStream::DecodeStringLength(uint32_t &length)
{
	uint8_t bytes[8];
	int i = 0;
	length = 0;
	GetUint8(bytes[0]);
	if (bytes[0] > 0)
	{
		if (bytes[0] & 0x80)
		{
			do
			{
				bytes[i] &= 0x7F;
				i++;
				GetUint8(bytes[i]);
			} while (bytes[i] & 0x80);
		}
		do
		{
			length = (length << 7) | bytes[i];
			i--;
		} while (i > -1);
	}
}

#pragma code_seg(".text$0092B8BC")
bool cRZIStream::GetRZCharStr(char *buffer, uint32_t size)
{
	uint32_t encodedLength;
	DecodeStringLength(encodedLength);
	uint32_t length = encodedLength;
	if (!GetError() && length > 0)
	{
		uint32_t count = size;
		if (length < count)
			count = length;
		GetVoid(buffer, count);
		buffer[count] = 0;
		if (!GetError())
		{
			length -= count;
			if (length != 0)
				Skip(length);
		}
	}
	else
		buffer[0] = 0;
	return !GetError();
}

#pragma code_seg(".text$0092B92D")
bool cRZIStream::GetGZStr(cIGZString &out)
{
	out.FromChar("");
	uint32_t length;
	DecodeStringLength(length);
	while (!GetError() && length > 0)
	{
		char buffer[256];
		uint32_t count = length < 256 ? length : 255;
		GetVoid(buffer, count);
		buffer[count] = 0;
		out.Append(buffer, count);
		length -= count;
	}
	return !GetError();
}

#pragma code_seg()
