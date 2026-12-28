// The root interface has no vtable stores in this object (see gzcom.h).
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include <list>
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, because the original constructors store only
// the vtable of cRZString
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


// codegen-only: as cRZString.h, with the default constructor inline, because it is expanded in this function.
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline; out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}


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

// Smart pointer that releases a GZCOM interface when it goes out of scope.
// (as cRZAutoRefCount.h, but the destructor reads the pointer into a local: with the member read twice the
// append to backupPath in SaveCity compiles differently)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		T *object = p;
		if (object)
			object->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

class cIGZFramework : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t srvid, uint32_t riid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();   // 0x008793EC

class cIGZAllocatorService_00455E20 : public cIGZUnknown
{
public:
	virtual void *Allocate(uint32_t size);   // +0x0C
	virtual void Deallocate(void *block);    // +0x10
};
struct cAllocatorServiceHolder_00455E20
{
	cIGZAllocatorService_00455E20 *service;
	cAllocatorServiceHolder_00455E20() : service(0) {}
	~cAllocatorServiceHolder_00455E20();   // 0x00411870
};
extern cIGZAllocatorService_00455E20 *gCityListAllocator_00455E20;   // 0x00B207E0

// Node allocator of the game's lists.
template <class T> class cListAllocator_00455E20
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef cListAllocator_00455E20<U> other; };
	cListAllocator_00455E20() {}
	cListAllocator_00455E20(const cListAllocator_00455E20 &) {}
	template <class U> cListAllocator_00455E20(const cListAllocator_00455E20<U> &) {}
	static cIGZAllocatorService_00455E20 *Service()
	{
		if (gCityListAllocator_00455E20 == 0)
		{
			cAllocatorServiceHolder_00455E20 holder;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&holder.service);
			gCityListAllocator_00455E20 = holder.service;
		}
		return gCityListAllocator_00455E20;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const cListAllocator_00455E20<T> &, const cListAllocator_00455E20<U> &) { return true; }
template <class T, class U> inline bool operator!=(const cListAllocator_00455E20<T> &, const cListAllocator_00455E20<U> &) { return false; }

// Guards for the time of the save.
class cBtnGuard_00455E20
{
public:
	cBtnGuard_00455E20(int cursor);   // 0x00891D9A
	~cBtnGuard_00455E20();            // 0x00891DCA
private:
	bool entered;
};
class cSC4AutoFlushInputMessageQueue_00455E20
{
public:
	cSC4AutoFlushInputMessageQueue_00455E20(int milliseconds);   // 0x005F8630
	~cSC4AutoFlushInputMessageQueue_00455E20();                  // 0x005F90D0
private:
	char pad_0x00[0x20];
};
class cSC4AutoGamePause_00455E20
{
public:
	cSC4AutoGamePause_00455E20(bool option0, bool option1, bool option2, bool option3);   // 0x005F9320
	~cSC4AutoGamePause_00455E20();                                                       // 0x005F9360
private:
	char pad_0x00[4];
};
class cSC4AutoDisableAppSwitching_00455E20
{
public:
	cSC4AutoDisableAppSwitching_00455E20();    // 0x005F88A0
	~cSC4AutoDisableAppSwitching_00455E20();   // 0x005F88C0
};

class cFileVersionInfo_00455E20
{
public:
	cFileVersionInfo_00455E20();               // 0x008915C1
	~cFileVersionInfo_00455E20();              // 0x008915EC
	int GetVersionPart(int index);    // 0x008916AB
private:
	char pad_0x00[0x24];
};
class cRZFile
{
public:
	static bool FileExists(const cIGZString &path);                                // 0x00919E96
	static bool DeleteFileByName(const cIGZString &path);                          // 0x0091A1A6
	static bool Rename(const cIGZString &oldName, const cIGZString &newName);      // 0x0091A225
	static bool MakeTempPathName(cIGZString &name, const cIGZString *suffix);      // 0x0091A497
};
bool operator!=(const cRZString &left, const cRZString &right);                   // 0x00454BB0

class cIGZPersistDBSegment_00455E20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C();
	virtual bool Init();                              // +0x10
	virtual bool Shutdown();                          // +0x14
	virtual bool Open(bool openRead, bool openWrite);   // +0x18
	virtual void vfn_0x1C();
	virtual bool Close();                             // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetPath(const cIGZString &path);     // +0x2C
};
class cSC4DBSegment_00455E20
{
public:
	cSC4DBSegment_00455E20();   // 0x005D3740
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cIGZPersistDBSegment_00455E20 *AsIGZPersistDBSegment();   // +0x0C
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual bool SaveClassObjects();                                // +0x28
private:
	char pad_0x004[0x1DC - 4];
};
class cIGZOStream_00455E20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20();
	virtual bool SetUint32(uint32_t value);   // +0x24
};
class cSC4AutoSaveStream_00455E20
{
public:
	cSC4AutoSaveStream_00455E20(cIGZPersistDBSegment_00455E20 *segment, uint32_t type, uint32_t group, uint32_t instance, int version);   // 0x005D9F00
	~cSC4AutoSaveStream_00455E20();                                                                                            // 0x005D9D50
	uint32_t field_0x00;
	uint32_t field_0x04;
	cIGZOStream_00455E20 *stream;   // +0x08
	uint16_t field_0x0C;
};

class cRZMessage2Standard_00455E20 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00455E20();                         // 0x009134D6
	static void *operator new(unsigned int size);  // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);           // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void SetVoid1(void *data);             // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C(); virtual void vfn_0x40();
	virtual void SetVoid2(void *data);             // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void SetVoid3(void *data);             // +0x58
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void SetData4(uint32_t data);          // +0x68
private:
	char pad_0x04[0x2C - 4];
};
class cIGZMessageServer2_00455E20 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard_00455E20 *message);   // +0x0C
};
extern cIGZMessageServer2_00455E20 *gMessageServer_00455E20;   // 0x00B43CCC

class cISC4City_00455E20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10();
	virtual uint32_t GetCitySerialNumber();                          // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void GetCitySaveFilePath(cRZString &path);         // +0x28
	virtual void SetCitySaveFilePath(const cRZString &path);   // +0x2C
	virtual void GetCityName(cRZString &cityName);        // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void SetCityNameChanged(bool modified);                   // +0x3C
};
class cISC4RegionalCity_00455E20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual bool GetCitySaveFilePath(cRZString &path);   // +0x7C
};
typedef std::list<cRZAutoRefCount<cISC4RegionalCity_00455E20>, cListAllocator_00455E20<cRZAutoRefCount<cISC4RegionalCity_00455E20> > > RegionalCityList_00455E20;
class cISC4NeighborsSimulator_00455E20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3C(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4C();
	virtual void GetAdjacentCities(RegionalCityList_00455E20 &cities, bool option);   // +0x50
};
extern cISC4NeighborsSimulator_00455E20 *gNeighborsSimulator_00455E20;   // 0x00B43D8C

void SC4CreateCitySavePath_00455E20(const cRZString &cityName, uint32_t serialNumber, cRZString &path); // 0x005DC790
void SC4SaveFileVersion_00455E20(cIGZPersistDBSegment_00455E20 *segment);                                          // 0x005DBFA0
void SC4UpdateRegionalCityFile_00455E20(const cRZString &path, cISC4RegionalCity_00455E20 *city);                  // 0x005DC2E0

class cIGZMessageTarget_00455E20 : public cIGZUnknown { public: virtual bool DoMessage(class cGZMessage &message) = 0; };
class cIGZMessageTarget2_00455E20 : public cIGZUnknown { public: virtual bool DoMessage(class cIGZMessage2_00455E20 *message) = 0; };
class cIGZWinMessageTarget_00455E20 : public cIGZUnknown { public: virtual bool DoMessage(void *window, class cGZMessage &message) = 0; };
class cISC4App_00455E20 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1C(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2C(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool SaveCity(const cRZString &path, bool fastSave);   // +0x3C
};
class cSC4App_00455E20 : public cIGZMessageTarget_00455E20, public cIGZMessageTarget2_00455E20, public cIGZWinMessageTarget_00455E20, public cISC4App_00455E20
{
public:
	virtual bool SaveCity(const cRZString &path, bool fastSave);
	bool WriteCity(cIGZOStream_00455E20 *stream, cIGZPersistDBSegment_00455E20 *segment);   // 0x004545D0
	void CloseCitySegment();                                              // 0x00454A10
	void OpenCitySegment(const cRZString &path);                          // 0x00454B20
private:
	char pad_0x10[0x5C - 0x10];
	cISC4City_00455E20 *mpCity;   // +0x5C
};

// Saves the city to a temporary file, renames it to its final name and updates the neighbour cities.
#pragma code_seg(".text$00455E20")
bool cSC4App_00455E20::SaveCity(const cRZString &path, bool fastSave)
{
	bool saved = false;
	cBtnGuard_00455E20 busyCursor(0xf);
	cSC4AutoFlushInputMessageQueue_00455E20 flushInput(1000);
	cSC4AutoGamePause_00455E20 pause(false, true, true, true);
	cSC4AutoDisableAppSwitching_00455E20 disableAppSwitching;

	if (mpCity)
	{
		cRZString savePath;
		cRZString previousPath;
		cRZString cityName;
		cRZString backupPath;
		cRZString tempPath;
		mpCity->GetCityName(cityName);
		SC4CreateCitySavePath_00455E20(cityName, mpCity->GetCitySerialNumber(), savePath);
		bool pathChanged = savePath != path;
		mpCity->GetCitySaveFilePath(previousPath);
		mpCity->SetCitySaveFilePath(savePath);

		if (cRZFile::MakeTempPathName(tempPath, 0))
		{
			cRZString *tempName = new cRZString(tempPath);
			tempName->AddRef();
			cRZString *saveName = new cRZString(savePath);
			saveName->AddRef();
			cSC4DBSegment_00455E20 *segmentFile = new cSC4DBSegment_00455E20;
			cIGZPersistDBSegment_00455E20 *segment = segmentFile->AsIGZPersistDBSegment();
			segment->AddRef();
			if (segment->Init())
			{
				segment->SetPath(tempPath);
				if (segment->Open(false, true))
				{
					cIGZMessageServer2_00455E20 *server = gMessageServer_00455E20;
					cRZAutoRefCount<cRZMessage2Standard_00455E20> beginMessage(new cRZMessage2Standard_00455E20);
					beginMessage->SetType(0x26c63343);
					beginMessage->SetVoid1(segment);
					beginMessage->SetVoid2(tempName);
					beginMessage->SetVoid3(saveName);
					beginMessage->SetData4(fastSave ? 1 : 0);
					server->MessageSend(beginMessage);

					cRZAutoRefCount<cRZMessage2Standard_00455E20> saveMessage(new cRZMessage2Standard_00455E20);
					saveMessage->SetType(0x26c63346);
					saveMessage->SetVoid1(segment);
					saveMessage->SetVoid2(tempName);
					saveMessage->SetVoid3(saveName);
					saveMessage->SetData4(fastSave ? 1 : 0);
					server->MessageSend(saveMessage);

					SC4SaveFileVersion_00455E20(segment);
					{
						cSC4AutoSaveStream_00455E20 versionStream(segment, 0x0b7d45e0, 0x0b7d45e1, 0x0b7d45e2, 3);
						cFileVersionInfo_00455E20 versionInfo;
						uint32_t version[4];
						version[0] = versionInfo.GetVersionPart(0);
						version[1] = versionInfo.GetVersionPart(1);
						version[2] = versionInfo.GetVersionPart(2);
						version[3] = versionInfo.GetVersionPart(3);
						versionStream.stream->SetUint32(version[0]);
						versionStream.stream->SetUint32(version[1]);
						versionStream.stream->SetUint32(version[2]);
						versionStream.stream->SetUint32(version[3]);
					}
					{
						cSC4AutoSaveStream_00455E20 cityStream(segment, 0x49dd6f4c, 0x49dd6f4e, 1, 1);
						if (WriteCity(cityStream.stream, segment))
						{
							cRZAutoRefCount<cRZMessage2Standard_00455E20> writtenMessage(new cRZMessage2Standard_00455E20);
							writtenMessage->SetType(0x26c63344);
							writtenMessage->SetVoid1(segment);
							writtenMessage->SetVoid2(tempName);
							writtenMessage->SetVoid3(saveName);
							writtenMessage->SetData4(fastSave ? 1 : 0);
							server->MessageSend(writtenMessage);

							cRZAutoRefCount<cRZMessage2Standard_00455E20> endMessage(new cRZMessage2Standard_00455E20);
							endMessage->SetType(0x26c63345);
							endMessage->SetVoid2(tempName);
							endMessage->SetVoid3(saveName);
							endMessage->SetData4(fastSave ? 1 : 0);
							server->MessageSend(endMessage);
							saved = true;
						}
					}
					if (saved)
						saved = segmentFile->SaveClassObjects();
					segment->Close();
				}
				segment->Shutdown();
			}
			segment->Release();
			tempName->Release();
			saveName->Release();
		}

		CloseCitySegment();
		if (saved)
		{
			mpCity->SetCityNameChanged(false);
			if (cRZFile::FileExists(savePath))
			{
				backupPath = savePath;
				backupPath += '_';
				if (cRZFile::FileExists(backupPath) && !cRZFile::DeleteFileByName(backupPath))
					saved = false;
				else if (!cRZFile::Rename(savePath, backupPath))
					saved = false;
			}
			if (saved)
			{
				if (cRZFile::Rename(tempPath, savePath))
				{
					if (!backupPath.empty())
						cRZFile::DeleteFileByName(backupPath);
				}
				else
				{
					cRZFile::DeleteFileByName(tempPath);
					if (!backupPath.empty())
						cRZFile::Rename(backupPath, savePath);
					saved = false;
				}
				if (pathChanged && cRZFile::FileExists(path))
					cRZFile::DeleteFileByName(path);
			}
		}
		if (!tempPath.empty())
			cRZFile::DeleteFileByName(tempPath);
		if (saved)
			mpCity->SetCitySaveFilePath(savePath);
		else
			mpCity->SetCitySaveFilePath(previousPath);
		cRZString currentPath;
		mpCity->GetCitySaveFilePath(currentPath);
		OpenCitySegment(currentPath);
	}
	if (saved)
	{
		RegionalCityList_00455E20 cities;
		gNeighborsSimulator_00455E20->GetAdjacentCities(cities, true);
		for (RegionalCityList_00455E20::iterator it = cities.begin(); it != cities.end(); ++it)
		{
			cISC4RegionalCity_00455E20 *city = *it;
			cRZString cityPath;
			city->GetCitySaveFilePath(cityPath);
			if (!cityPath.empty())
				SC4UpdateRegionalCityFile_00455E20(cityPath, city);
		}
	}
	return saved;
}
#pragma code_seg()

// submitted: alfrothull; model claude-opus-5-6
