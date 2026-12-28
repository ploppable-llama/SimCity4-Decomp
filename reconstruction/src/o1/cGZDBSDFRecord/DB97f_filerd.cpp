// flags: o1
// File-backed record reader (inferred name f104FileRd; "tFileRd" in older notes):
// a cGZPersistDBSerialRecord at +4 behind a file-record interface at +0, two
// embedded cRZFile objects (+0x48 reader, +0xC8 temp file) and a state dword
// at +0x148. Constructor 0x00979985, destructor 0x00979761, scalar deleting
// destructor 0x009799E5 (compiler generated), Open 0x0097A435.
// (cGZPersistDBSerialRecord declarations below copied from GZPersistDBRecord2.cpp)
// cGZPersistDBSerialRecord: a database record read and written as a typed
// stream (primary vtable 0x00AD7CF0 in its subclasses). Multi-byte integers
// are stored little-endian unless the record was opened big-endian; floats
// are never swapped. The record is also a cRZOStream (+0x1C) and a cRZIStream
// (+0x2C) and shares cGZPersistDBRecord's reference count. Layout and method
// set follow Scion; methods Scion's sources reproduce exactly are linked from
// Scion and only declared here.
#include <string>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "cIGZString.h"
#include "sc4_asm.h"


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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(const cGZPersistResourceKey &k) : type(k.type), group(k.group), instance(k.instance) {}
};

class cIGZPersistDBSegment : public cIGZUnknown {};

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
	cGZPersistDBRecord(cGZPersistResourceKey const &key, cIGZPersistDBSegment *segment);   // 0x00975C77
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
	cGZPersistDBSerialRecord(cGZPersistResourceKey const &key, cIGZPersistDBSegment *segment, bool useLittleEndian);   // 0x00975CB5
	cGZPersistDBSerialRecord(cIGZPersistDBSegment *segment, bool useLittleEndian);   // 0x009761C4
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord();
	virtual bool SetRZCharStr(const char *str);   // 0x00976A6E (cRZOStream slot)
	virtual bool SetGZStr(const cIGZString &str);     // 0x00975B6B
	virtual bool SetVoid(const void *buffer, uint32_t size);   // 0x00975C10
	virtual bool GetGZStr(cIGZString &out);           // 0x00975B9A
	virtual bool Skip(uint32_t bytes);                // 0x00975C34
	virtual bool GetError() const;                    // 0x0094A5EA
	virtual bool GetVoid(void *buffer, uint32_t size);   // 0x00975C08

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


class cIGZFile : public cIGZUnknown
{
public:
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags) = 0;
	virtual bool IsOpen() const = 0;
	virtual bool Close() = 0;
	virtual int32_t Position() = 0;
	virtual int32_t Length() = 0;
	virtual bool SetLength(uint32_t length) = 0;
	virtual int32_t SeekToBegin() = 0;
	virtual int32_t SeekToEnd() = 0;
	virtual int32_t SeekToRelativePosition(int32_t offset) = 0;
	virtual int32_t SeekToPosition(int32_t position) = 0;
	virtual int32_t Seek(int32_t offset, int32_t mode) = 0;
	virtual bool Read(void *data, uint32_t byteCount) = 0;
	virtual bool ReadWithCount(void *data, uint32_t &byteCount) = 0;
	virtual bool Write(const void *data, uint32_t byteCount) = 0;
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount) = 0;
	virtual bool Flush() = 0;
	virtual bool Remove() = 0;
	virtual bool Rename(const cIGZString &newName) = 0;
	virtual bool Exists() = 0;
	virtual bool Copy(const cIGZString &srcName, bool overwrite) = 0;
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite) = 0;
	virtual void GetPath(cIGZString &path) const = 0;
	virtual const cIGZString &GetPath() const = 0;
	virtual const char *GetPathCStr() const = 0;
	virtual void SetPath(const cIGZString &path) = 0;
	virtual void SetPath(const char *path) = 0;
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags) = 0;
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize) = 0;
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize) = 0;
};

// cRZFile stand-in (only its constructor and destructor are bound here)
class f104File : public cIGZFile
{
public:
	f104File();                     // 0x00918B96 (cRZFile default constructor)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Open(uint32_t accessFlags, uint32_t createMode, uint32_t shareFlags);
	virtual bool IsOpen() const;
	virtual bool Close();
	virtual int32_t Position();
	virtual int32_t Length();
	virtual bool SetLength(uint32_t length);
	virtual int32_t SeekToBegin();
	virtual int32_t SeekToEnd();
	virtual int32_t SeekToRelativePosition(int32_t offset);
	virtual int32_t SeekToPosition(int32_t position);
	virtual int32_t Seek(int32_t offset, int32_t mode);
	virtual bool Read(void *data, uint32_t byteCount);
	virtual bool ReadWithCount(void *data, uint32_t &byteCount);
	virtual bool Write(const void *data, uint32_t byteCount);
	virtual bool WriteWithCount(const void *data, uint32_t &byteCount);
	virtual bool Flush();
	virtual bool Remove();
	virtual bool Rename(const cIGZString &newName);
	virtual bool Exists();
	virtual bool Copy(const cIGZString &srcName, bool overwrite);
	virtual bool Copy(const cIGZFile &srcFile, bool overwrite);
	virtual void GetPath(cIGZString &path) const;
	virtual const cIGZString &GetPath() const;
	virtual const char *GetPathCStr() const;
	virtual void SetPath(const cIGZString &path);
	virtual void SetPath(const char *path);
	virtual bool GetOpenModes(uint32_t &accessFlags, uint32_t &createMode, uint32_t &shareFlags);
	virtual void GetBuffering(uint32_t &readBufferSize, uint32_t &writeBufferSize);
	virtual bool SetBuffering(uint32_t readBufferSize, uint32_t writeBufferSize);
	virtual ~f104File();            // 0x00918C70
	char data[0x7C];
};

extern uint32_t gSeekModes[];   // 0x00AD8F84
bool __cdecl f104MakeTemp(cIGZString &name, const cIGZString *suffix);   // 0x0091A497
int __cdecl f104PathA(cRZString &path, cIGZString *dest, bool flag);   // 0x0091A93D
int __cdecl f104PathB(cRZString &path, cIGZString *dest);              // 0x00918417

// the file-record interface at +0 (vtable 0x00AD9270 in the reader); the
// methods shared with the record interfaces carry their names
class f104RdIface
{
public:
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual uint32_t GetSize() = 0;
	virtual bool GetFieldVoid(void *data, uint32_t length) = 0;
	virtual bool SetFieldVoid(const void *data, uint32_t length) = 0;
	virtual uint32_t V06(uint32_t a, uint32_t b) = 0;
	virtual uint32_t V07(uint32_t a, uint32_t b) = 0;
	virtual bool V08(uint32_t *out) = 0;
	virtual bool V09(uint32_t a, uint32_t b) = 0;
	virtual void Flush() = 0;
	virtual bool V11(cIGZString **out) = 0;
	virtual bool V12(cIGZString **out) = 0;
	virtual bool V13(cIGZString **out) = 0;
	virtual bool V14(const cGZPersistResourceKey *loc, const cIGZString *path, int mode) = 0;
	virtual bool V15() = 0;
	virtual bool V16() = 0;
};

class f104FileRd : public f104RdIface, public cGZPersistDBSerialRecord
{
public:
	f104FileRd(cIGZPersistDBSegment *segment);   // 0x00979985
	virtual ~f104FileRd();                        // 0x00979761

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0097948A
	virtual uint32_t AddRef();                                   // 0x009794AC
	virtual uint32_t Release();                                  // 0x009794B4
	virtual uint32_t GetSize();                                  // 0x0097954B
	virtual bool GetFieldVoid(void *data, uint32_t length);      // 0x0097956F
	virtual bool SetFieldVoid(const void *data, uint32_t length);   // 0x0097959A
	virtual uint32_t V06(uint32_t a, uint32_t b);                // 0x009795CC
	virtual uint32_t V07(uint32_t a, uint32_t b);                // 0x009795FE
	virtual bool V08(uint32_t *out);                             // 0x00979698
	virtual bool V09(uint32_t a, uint32_t b);                    // 0x009796BC
	virtual void Flush();                                        // 0x00979630
	virtual bool V11(cIGZString **out);                                          // 0x0097A558
	virtual bool V12(cIGZString **out);                                          // 0x0097A59C
	virtual bool V13(cIGZString **out);                                          // 0x0097A616
	virtual bool V14(const cGZPersistResourceKey *loc, const cIGZString *path, int mode);   // Open 0x0097A435
	virtual bool V15();                                          // 0x009794BC
	virtual bool V16();                                          // 0x009794FD

	virtual bool SetSize(uint32_t size);                         // 0x0093878E (stub)
	virtual cIGZPersistDBRecord *AsIGZPersistDBRecord();         // 0x009797CA
	virtual bool GetRZCharStr(char *buffer, uint32_t size);      // 0x0093877E (stub)
	virtual uint32_t GetPosition();                              // 0x0097955D (this = +4)
	virtual bool SeekAbsolute(uint32_t position);                // 0x00979648
	virtual bool SeekRelative(int32_t offset);                   // 0x00979670

protected:
	bool isOpen;         // +0x44
	f104File reader;     // +0x48
	f104File temp;       // +0xC8
	uint32_t state;      // +0x148
};

#pragma code_seg(".text$0097948A")
bool f104FileRd::QueryInterface(uint32_t iid, void **outPtr)
{
	if (iid != 0x856C8D04)
		return cGZPersistDBSerialRecord::QueryInterface(iid, outPtr);
	*outPtr = this;
	AddRef();
	return true;
}

#pragma code_seg(".text$0097A558")
bool f104FileRd::V11(cIGZString **out)
{
	if (!isOpen)
		return false;
	cRZString *s = new cRZString;
	s->AddRef();
	cIGZFile *f = &reader;
	f->GetPath(*s);
	*out = s;
	return true;
}

#pragma code_seg(".text$0097A59C")
bool f104FileRd::V12(cIGZString **out)
{
	if (!isOpen)
		return false;
	cRZString *s = new cRZString;
	s->AddRef();
	cRZString tmp;
	cIGZFile *f = &reader;
	f->GetPath(tmp);
	f104PathA(tmp, s, true);
	*out = s;
	return true;
}

#pragma code_seg(".text$0097A616")
bool f104FileRd::V13(cIGZString **out)
{
	if (!isOpen)
		return false;
	cRZString *s = new cRZString;
	s->AddRef();
	cRZString tmp;
	cIGZFile *f = &reader;
	f->GetPath(tmp);
	f104PathB(tmp, s);
	*out = s;
	return true;
}

#pragma code_seg(".text$009796BC")
bool f104FileRd::V09(uint32_t offset, uint32_t whence)
{
	if (!isOpen)
		return false;
	cIGZFile *f = &reader;
	if (offset > (uint32_t)f->Length())
		return false;
	int32_t mode = gSeekModes[whence];
	bool ok = f->Seek(offset, mode) != -1;
	return ok;
}

#pragma code_seg(".text$009794AC")
uint32_t f104FileRd::AddRef()
{
	return cGZPersistDBSerialRecord::AddRef();
}

#pragma code_seg(".text$009794B4")
uint32_t f104FileRd::Release()
{
	return cGZPersistDBSerialRecord::Release();
}

#pragma code_seg(".text$00979761")
f104FileRd::~f104FileRd()
{
	if (reader.IsOpen() || temp.IsOpen())
		V16();
}

#pragma code_seg(".text$00979985")
f104FileRd::f104FileRd(cIGZPersistDBSegment *seg)
	: cGZPersistDBSerialRecord(seg, true), isOpen(false), state(0)
{
}

#pragma code_seg()
