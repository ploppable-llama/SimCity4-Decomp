#include <string>
#include "gzcom.h"

#if 1
// (game-code lineage: the interface's base has no vtable store either)
class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
#else
class __declspec(novtable) cIGZString : public cIGZUnknown
#endif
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


class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void Trim_00456BA0();   // 0x0090E8A6
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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


uint32_t RZHexToULong_00456BA0(const char *s);   // 0x0090FCEF

class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj);
};
cIGZCOM *RZGetCOM_00456BA0();   // 0x0090DDF1

class cIGZLanguageManager_00456BA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00456BA0(); virtual void vfn_0x10_00456BA0(); virtual void vfn_0x14_00456BA0(); virtual void vfn_0x18_00456BA0();
	virtual void vfn_0x1c_00456BA0(); virtual void vfn_0x20_00456BA0(); virtual void vfn_0x24_00456BA0(); virtual void vfn_0x28_00456BA0();
	virtual void vfn_0x2c_00456BA0(); virtual void vfn_0x30_00456BA0(); virtual void vfn_0x34_00456BA0(); virtual void vfn_0x38_00456BA0();
	virtual void GetLanguageDirectoryName(cIGZString &out, uint32_t language);   // +0x3c
};
cIGZLanguageManager_00456BA0 *RZGetLanguageManager_00456BA0();   // 0x00913D7A

class cIGZPersistDBSegment_00456BA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00456BA0();
	virtual bool Init();                                // +0x10
	virtual bool Shutdown();                            // +0x14
	virtual bool Open(bool read, bool write);           // +0x18
	virtual bool IsOpen();                              // +0x1c
	virtual bool Close();                               // +0x20
	virtual void vfn_0x24_00456BA0(); virtual void vfn_0x28_00456BA0();
	virtual bool SetPath(const cIGZString &path);       // +0x2c
	virtual void vfn_0x30_00456BA0(); virtual void vfn_0x34_00456BA0(); virtual void vfn_0x38_00456BA0();
	virtual void SetSegmentID(const uint32_t &id);      // +0x3c
};

class cIGZPersistDBSegmentMultiPackedFiles_00456BA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00456BA0(); virtual void vfn_0x10_00456BA0(); virtual void vfn_0x14_00456BA0(); virtual void vfn_0x18_00456BA0();
	virtual void vfn_0x1c_00456BA0(); virtual void vfn_0x20_00456BA0(); virtual void vfn_0x24_00456BA0(); virtual void vfn_0x28_00456BA0();
	virtual void vfn_0x2c_00456BA0(); virtual void vfn_0x30_00456BA0(); virtual void vfn_0x34_00456BA0(); virtual void vfn_0x38_00456BA0();
	virtual void ConsiderSubdirectories(bool a, bool b);   // +0x3c
};

class cIGZPersistResourceManager_00456BA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00456BA0(); virtual void vfn_0x10_00456BA0(); virtual void vfn_0x14_00456BA0(); virtual void vfn_0x18_00456BA0();
	virtual void vfn_0x1c_00456BA0(); virtual void vfn_0x20_00456BA0(); virtual void vfn_0x24_00456BA0(); virtual void vfn_0x28_00456BA0();
	virtual void vfn_0x2c_00456BA0(); virtual void vfn_0x30_00456BA0(); virtual void vfn_0x34_00456BA0(); virtual void vfn_0x38_00456BA0();
	virtual void vfn_0x3c_00456BA0(); virtual void vfn_0x40_00456BA0(); virtual void vfn_0x44_00456BA0(); virtual void vfn_0x48_00456BA0();
	virtual void vfn_0x4c_00456BA0(); virtual void vfn_0x50_00456BA0(); virtual void vfn_0x54_00456BA0(); virtual void vfn_0x58_00456BA0();
	virtual void vfn_0x5c_00456BA0(); virtual void vfn_0x60_00456BA0(); virtual void vfn_0x64_00456BA0();
	virtual bool RegisterDBSegment(cIGZPersistDBSegment_00456BA0 *segment);   // +0x68
};

class cIGZFrameWork_00456BA0
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00456BA0(); virtual void vfn_0x10_00456BA0();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **ppvObj);   // +0x14
};
cIGZFrameWork_00456BA0 *RZGetFrameWork_00456BA0();   // 0x008793EC

class cRZAutoRefCountRM_00456BA0
{
public:
	cRZAutoRefCountRM_00456BA0() : p(0) {}
	~cRZAutoRefCountRM_00456BA0();   // 0x004495C0
	cIGZPersistResourceManager_00456BA0 *operator->() const { return p; }
	cIGZPersistResourceManager_00456BA0 *p;
};

class cRZDirectory_00456BA0
{
public:
	cRZDirectory_00456BA0(const cRZString &path, bool readDirEntriesImmediately, bool includeCurrentDotDir, bool includeParentDotDir);   // 0x0091BD31
	~cRZDirectory_00456BA0();   // 0x0091B2F7
	void Refresh();    // 0x009D7E63
	static bool DoesDirectoryExist(const cRZString &path);   // 0x0091B6CA
	char pad_0x0[0x34];
};
bool RZDoesFileExist_00456BA0(const cRZString &path);   // 0x00919E96

class cSC4App_00456BA0
{
public:
	char pad_0x0[0xa0];
	cRZString dataDirectory;     // +0xa0
	cRZString cdDataDirectory;   // +0xb4
};

#pragma code_seg(".text$00456BA0")
void LoadPluginSegment_00456BA0(cIGZString *segmentId, cIGZString *spec, cSC4App_00456BA0 *app)
{
	bool loaded = false;
	uint32_t id = RZHexToULong_00456BA0(segmentId->ToChar());
	cRZString path(spec->Data(), spec->Strlen());
	cRZString clsidText_00456BA0(path.SplitToken(";"));
	cRZString primary_00456BA0(path);
	cRZString secondary_00456BA0(path);
	uint32_t clsid = RZHexToULong_00456BA0(clsidText_00456BA0.c_str());
	cIGZPersistDBSegment_00456BA0 *segment;
	cIGZCOM *com = RZGetCOM_00456BA0();
	bool isDirectory = false;
	bool isFile = false;
	if (com->GetClassObject(clsid, 0x656b8f0c, (void **)&segment))
	{
		if (segment->Init())
		{
			segment->SetSegmentID(id);
			cIGZPersistDBSegmentMultiPackedFiles_00456BA0 *multi;
			if (segment->QueryInterface(0x856c8cf7, (void **)&multi))
			{
				isDirectory = true;
				multi->ConsiderSubdirectories(true, true);
				multi->Release();
			}
			cIGZPersistDBSegment_00456BA0 *single;
			if (segment->QueryInterface(0xe90f85f3, (void **)&single))
			{
				isFile = true;
				single->Release();
			}
			cIGZPersistDBSegment_00456BA0 *other;
			if (segment->QueryInterface(0x286d4a6a, (void **)&other))
			{
				other->Release();
			}
			if (path.find("%DataDirectory%") < path.size())
			{
				cRZString head_00456BA0(path.SplitToken("%DataDirectory%"), 0);
				cRZString tail(path, 0);
				primary_00456BA0 = head_00456BA0;
				primary_00456BA0.append(app->dataDirectory);
				primary_00456BA0.append(tail);
				secondary_00456BA0 = head_00456BA0;
				secondary_00456BA0.append(app->cdDataDirectory);
				secondary_00456BA0.append(tail);
			}
			if (path.find("%Language%") < path.size())
			{
				cRZString language("English");
				RZGetLanguageManager_00456BA0()->GetLanguageDirectoryName(language, 0);
				cRZString head1_00456BA0(primary_00456BA0.SplitToken("%Language%"), 0);
				primary_00456BA0 = head1_00456BA0 + language + primary_00456BA0;
				cRZString head2_00456BA0(secondary_00456BA0.SplitToken("%Language%"), 0);
				secondary_00456BA0 = head2_00456BA0 + language + secondary_00456BA0;
			}
			bool exists;
			if (isDirectory)
				exists = cRZDirectory_00456BA0::DoesDirectoryExist(primary_00456BA0);
			else
				exists = RZDoesFileExist_00456BA0(primary_00456BA0);
			if (exists)
				path = primary_00456BA0;
			else
				path = secondary_00456BA0;
			if (segment->SetPath(path))
			{
				cRZAutoRefCountRM_00456BA0 resourceManager;
				cIGZFrameWork_00456BA0 *framework = RZGetFrameWork_00456BA0();
				if (framework)
					framework->GetSystemService(0x56b906e, 0x656b8efc, (void **)&resourceManager.p);
				if (segment->Open(true, false))
				{
					resourceManager->RegisterDBSegment(segment);
					loaded = true;
				}
				else if (isDirectory || isFile)
				{
					cRZDirectory_00456BA0 directory(path, false, false, false);
					directory.Refresh();
				}
			}
			if (!loaded)
			{
				if (segment->IsOpen())
					segment->Close();
				segment->Shutdown();
			}
		}
		segment->Release();
		segment = 0;
	}
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
