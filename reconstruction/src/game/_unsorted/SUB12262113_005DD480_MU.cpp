// codegen-only: the expanded string constructors store only the cRZString vtable;
// plain form tested (1483 bytes, rel 0.07).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"

// cIGZString.h with novtable added (codegen-only, see above)
class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

// as cRZString.h, with the default constructor inline: it is expanded in this function
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src);   // 0x00408480
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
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
#include <vector>
#include "cRZAutoRefCount.h"

typedef void *HANDLE;

// as models/RZFile.h, over the string class above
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

class cRZFile : public cIGZFile
{
public:
	cRZFile(const cIGZString &pathStr);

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
	virtual ~cRZFile();

	static bool MakeTempPathName(cIGZString &name, const cIGZString *suffix);   // 0x0091A497
	static bool Remove(const cIGZString &name);                                 // 0x0091A1A6

protected:
	static bool FileExists(const cIGZString &name);
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);
	static bool Copy(const cIGZString &srcName, const cIGZString &destName, bool overwrite);

protected:
	void UpdateErrorCode();
	bool FillReadBuffer();
	bool FillWriteBuffer(const uint8_t *data, int size);
	bool FlushWriteBuffer();

	cRZString path;                     // +0x04
	bool isOpen;                        // +0x18
	HANDLE fileHandle;                  // +0x1C
	uint32_t accessFlags;               // +0x20
	uint32_t createMode;                // +0x24
	uint32_t shareFlags;                // +0x28
	uint32_t refCount;                  // +0x2C
	uint32_t lastError;                 // +0x30
	cRZString unknown34;                // +0x34
	int32_t position;                   // +0x48 (as the caller sees it)
	uint32_t filePointer;               // +0x4C (the handle's)
	uint32_t readBufferSize;            // +0x50
	std::vector<uint8_t> readBuffer;           // +0x54
	int32_t bufferedReadFilePosition;   // +0x60
	int32_t readBytesBuffered;          // +0x64
	uint32_t writeBufferSize;           // +0x68
	std::vector<uint8_t> writeBuffer;          // +0x6C
	uint32_t bufferedWriteFilePosition; // +0x78
	int32_t writeBytesBuffered;         // +0x7C
};

struct cGZPersistResourceKey
{
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cIGZPersistDBSegment_005DD480
{
public:
	virtual void vfn_0x00_005DD480();
	virtual void vfn_0x04_005DD480();
	virtual void vfn_0x08_005DD480();
	virtual void vfn_0x0c_005DD480();
	virtual void vfn_0x10_005DD480();
	virtual void vfn_0x14_005DD480();
	virtual void vfn_0x18_005DD480();
	virtual void vfn_0x1c_005DD480();
	virtual void vfn_0x20_005DD480();
	virtual void vfn_0x24_005DD480();
	virtual void vfn_0x28_005DD480();
	virtual void vfn_0x2c_005DD480();
	virtual void vfn_0x30_005DD480();
	virtual void vfn_0x34_005DD480();
	virtual void vfn_0x38_005DD480();
	virtual void vfn_0x3c_005DD480();
	virtual void vfn_0x40_005DD480();
	virtual void vfn_0x44_005DD480();
	virtual void vfn_0x48_005DD480();
	virtual bool TestForRecord(const cGZPersistResourceKey &key);                                  // 0x4c
	virtual uint32_t GetRecordSize(const cGZPersistResourceKey &key);                              // 0x50
	virtual void vfn_0x54_005DD480();
	virtual void vfn_0x58_005DD480();
	virtual void vfn_0x5c_005DD480();
	virtual void vfn_0x60_005DD480();
	virtual void vfn_0x64_005DD480();
	virtual void vfn_0x68_005DD480();
	virtual void vfn_0x6c_005DD480();
	virtual uint32_t ReadRecord(const cGZPersistResourceKey &key, void *data, uint32_t &size);     // 0x70
};

// The game's vector passes the fill value of resize() on by reference (0x00478AA0 and 0x004610A0), the build's
// STLport takes it by value. Bodies written from those two functions.
class cByteVector_005DD480 : public std::vector<uint8_t>
{
public:
	void resize(size_type newSize, const uint8_t &value)   // 0x004610A0
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
	void resize(size_type newSize)   // 0x00478AA0
	{
		resize(newSize, uint8_t());
	}
};

class cIGZBuffer : public cIGZUnknown
{
};

extern const char *DAT_00b0a858_005DD480;   // the default picture extension

bool ReadStringRecord_005DD480(cIGZPersistDBSegment_005DD480 *segment, uint32_t group, uint32_t instance, cIGZString *text);   // 0x005DBE20
bool RZGetFileExtension_005DD480(const cIGZString &path, cIGZString &extension);   // 0x00918417
bool LoadPicture_005DD480(const cIGZString &path, void **buffer);   // 0x005DC910

// writes the record in `data` to the temporary file and loads the picture from it
#define LOAD_PICTURE_005DD480(picture) \
	cRZFile file(tempPath); \
	if (file.Open(2, 3, 1)) \
	{ \
		loaded = file.Write(data, size); \
		file.Close(); \
		if (loaded) \
			loaded = LoadPicture_005DD480(tempPath, picture.AsPPVoid()); \
	}

#pragma code_seg(".text$005DD480")
// reads the pictures of a region view record (instances 0, 2, 4 and 6)
bool ReadRegionPictures_005DD480(cIGZPersistDBSegment_005DD480 *segment, cIGZBuffer **first, cIGZBuffer **second, cIGZBuffer **third, cIGZBuffer **fourth)
{
	*first = 0;
	*second = 0;
	bool loaded = false;
	cRZAutoRefCount<cIGZBuffer> picture1;
	cRZAutoRefCount<cIGZBuffer> picture2;
	cRZAutoRefCount<cIGZBuffer> picture3;
	cRZAutoRefCount<cIGZBuffer> picture4;
	cGZPersistResourceKey key = { 0x8a2482b9, 0x4a2482bb, 0 };
	if (segment->TestForRecord(key))
	{
		cRZString tempPath;
		cRZString extension(DAT_00b0a858_005DD480);
		cRZString originalPath;
		if (ReadStringRecord_005DD480(segment, 0x4a2482bb, 1, &originalPath))
			RZGetFileExtension_005DD480(originalPath, extension);
		if (cRZFile::MakeTempPathName(tempPath, &extension))
		{
			uint32_t size = segment->GetRecordSize(key);
			cByteVector_005DD480 buffer;
			if (size < 5000000)
			{
				buffer.resize(size);
				uint8_t *data = buffer.begin();
				if (segment->ReadRecord(key, data, size) < 5000000)
				{
					{
						LOAD_PICTURE_005DD480(picture1)
					}
					if (loaded)
					{
						key.instance = 2;
						if (segment->TestForRecord(key))
						{
							size = segment->GetRecordSize(key);
							if (size < 5000000)
							{
								buffer.resize(size);
								data = buffer.begin();
								if (segment->ReadRecord(key, data, size) < 5000000)
								{
									LOAD_PICTURE_005DD480(picture2)
								}
							}
						}
						if (loaded && third)
						{
							key.instance = 4;
							if (segment->TestForRecord(key))
							{
								size = segment->GetRecordSize(key);
								if (size < 5000000)
								{
									buffer.resize(size);
									data = buffer.begin();
									if (segment->ReadRecord(key, data, size) < 5000000)
									{
										LOAD_PICTURE_005DD480(picture3)
									}
								}
							}
						}
						if (loaded && fourth)
						{
							key.instance = 6;
							if (segment->TestForRecord(key))
							{
								size = segment->GetRecordSize(key);
								if (size < 5000000)
								{
									buffer.resize(size);
									data = buffer.begin();
									if (segment->ReadRecord(key, data, size) < 5000000)
									{
										LOAD_PICTURE_005DD480(picture4)
									}
								}
							}
						}
					}
				}
			}
			cRZFile::Remove(tempPath);
		}
	}
	if (loaded)
	{
		if (picture1)
			picture1->AddRef();
		*first = picture1;
		if (picture2)
			picture2->AddRef();
		*second = picture2;
		if (third)
		{
			if (picture3)
				picture3->AddRef();
			*third = picture3;
		}
		if (fourth)
		{
			if (picture4)
				picture4->AddRef();
			*fourth = picture4;
		}
	}
	return loaded;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
