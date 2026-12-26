// Miscellaneous console commands of the game: one switch over the command id.
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
#include "cIGZString.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                          // 0x00578390
	explicit cRZString(uint32_t length);  // 0x005C61A0
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	virtual ~cRZString() {}

	void MakeLower();                  // 0x0090EAC5
	void Trim();                       // 0x0090E869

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

#include <stddef.h>
#include <new>
#include <vector>
#include <list>
#include <set>
#include <map>

class cIGZFramework
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void SetDebugOutput(int mode);   // +0x74
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *Alloc(uint32_t n);
	virtual void Free(void *p);
};
struct AllocHold { cIGZAllocatorService *p; ~AllocHold(); };   // 0x411870
extern cIGZAllocatorService *gListAllocService;   // 0xB207E4

template <class T> class ListAlloc
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc<U> other; };
	ListAlloc() {}
	ListAlloc(const ListAlloc &) {}
	template <class U> ListAlloc(const ListAlloc<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService *Service()
	{
		if (gListAllocService == 0)
		{
			AllocHold hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gListAllocService = hold.p;
		}
		return gListAllocService;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service()->Alloc(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service()->Free(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc<T> &, const ListAlloc<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc<T> &, const ListAlloc<U> &) { return false; }

class cRZVariant
{
public:
	cRZVariant(const cRZString &value);   // 0x00915CDE
	cRZVariant(uint32_t value);           // 0x00915D6D
	cRZVariant(int value);                // 0x00915D94
	cRZVariant(uint64_t value);           // 0x00915DBB
	cRZVariant(float value);              // 0x00915E0B
	cRZVariant(double value);             // 0x00915E32
	cRZVariant(bool value);               // 0x00915E8E
	~cRZVariant();                        // 0x00915EB5
private:
	uint32_t data[5];
};
class cIGZCommandArgument
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual bool GetBool();   // +0x24
	virtual void GetBoolValue(bool *value);   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual uint32_t GetUint32();   // +0x60
	virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual int GetSint32();   // +0x6c
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual double GetFloat64();   // +0x9c
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void GetString(cRZString *value);   // +0xdc
};
class cIGZCommandArguments
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual cIGZCommandArgument *GetArgument(int index);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool HasArgument(int index, const char *text, int flags);   // +0x2c, index -2: at any position
};
class cIGZCommandResult
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetValue(int index, const cRZVariant &value);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetStatus(int status);   // +0x28
};
class cIGZCommand
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetId();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual cIGZCommandArguments *GetArguments();   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual cIGZCommandResult *GetResult();   // +0x3c
};
class cISC4App
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual int GetSimulatorSpeed();   // +0x64
	virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4();
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4();
	virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual int GetTickCount();   // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void GetAppDirectory(cRZString *path);   // +0xcc
	virtual void GetCDAppDirectory(cRZString *path);   // +0xd0
	virtual void GetDataDirectory(cRZString *path, int language);   // +0xd4
	virtual void GetCDDataDirectory(cRZString *path, int language);   // +0xd8
	virtual void GetPluginDirectory(cRZString *path);   // +0xdc
	virtual void GetCDPluginDirectory(cRZString *path);   // +0xe0
	virtual void vfn_0xe4();
	virtual void GetUserDataDirectory(cRZString *path);   // +0xe8
	virtual void GetUserPluginDirectory(cRZString *path);   // +0xec
	virtual void GetRegionDirectory(cRZString *path);   // +0xf0
	virtual void GetMySimDirectory(cRZString *path);   // +0xf4
	virtual void GetAlbumDirectory(cRZString *path);   // +0xf8
	virtual void vfn_0xfc();
	virtual void GetTempDirectory(cRZString *path);   // +0x100
	virtual void vfn_0x104();
	virtual void GetTestScriptsDirectory(cRZString *path);   // +0x108
};
class cGZPreferences
{
public:
	uint32_t GetInterval();   // 0x0043D230
	float GetScale();         // 0x004E0900
};
class cISC4OccupantManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual void RemoveOccupants(std::list<uint32_t, ListAlloc<uint32_t> > *occupants);   // +0xc0
};
class cOccupantCollector
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();                                                        // +0x08
	void *operator new(size_t size);                                                   // 0x005E55E0
	cOccupantCollector(const std::vector<uint32_t> *arguments);                        // 0x005EB850
	void Collect(std::list<uint32_t, ListAlloc<uint32_t> > *occupants, int limit);     // 0x005E9EE0
	char pad_0x04[0x44];
};
class cOccupantCollectorRef
{
public:
	cOccupantCollectorRef() : p(0) {}
	~cOccupantCollectorRef() { if (p) p->Release(); }
	cOccupantCollectorRef &operator=(cOccupantCollector *object);                      // 0x005447B0
	cOccupantCollector *p;
};
class cIGZGraphicDevice
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual int ReportResource(cRZString *data, cRZString *key, cRZString *text);   // +0x18
	virtual int ReportFile(cRZString *path, cRZString *text);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual int GetCurrentMode();   // +0x54
	virtual void vfn_0x58();
	virtual void SetMode(int mode, bool on);   // +0x5c
};
class cGraphicDeviceRef
{
public:
	cGraphicDeviceRef();    // 0x004496F0
	~cGraphicDeviceRef();   // 0x004495C0
	cIGZGraphicDevice *p;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistDBSegment
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04();
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual uint32_t GetRecordSize(const cGZPersistResourceKey &key);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual bool ReadRecord(const cGZPersistResourceKey &key, char *buffer, uint32_t *size);   // +0x70
};
class cSegmentRef
{
public:
	cSegmentRef() : p(0) {}
	~cSegmentRef() { if (p) p->Release(); }
	void **AsPPVoid();      // 0x004F20A0
	cIGZPersistDBSegment *p;
};
class cIGZPersistResourceManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool FindDBSegment(const cGZPersistResourceKey &key, void **segment);   // +0x80
};
class cISC4CheatExecutor
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool Execute(cRZString *text, int *result);   // +0x58
};
class cIGZCommandParser
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetCommandName(uint32_t id, cRZString *name, int flags);   // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void GetCommandLine(uint32_t id, cIGZCommandArguments *arguments, cRZString *line);   // +0x5c
};
class cGZMiscCommandSystemSupport;
class cIGZCommandObserver
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void WatchCommand(cGZMiscCommandSystemSupport *owner, uint32_t id);   // +0x14
	virtual void UnwatchCommand(cGZMiscCommandSystemSupport *owner, uint32_t id);   // +0x18
};
class cRZRandom
{
public:
	int RandomSint32RangeUniform(int lower, int upper);              // 0x009136CA
	double RandomDoubleRangeUniform(double lower, double upper);     // 0x00913761
};
class cRZDate
{
public:
	cRZDate();              // 0x0091307C
	uint32_t Year();        // 0x009128A3
	uint32_t DayOfMonth();  // 0x00912BEB
	uint32_t Month();       // 0x0091286F
private:
	uint32_t data[6];
};
class cRZTime
{
public:
	cRZTime();              // 0x00470B50
	uint32_t Hour();        // 0x00417870
	uint32_t Minute();      // 0x004178B0
	uint32_t Second() const { return seconds % 60; }
	uint32_t seconds;
};
struct cSystemCounters
{
	uint32_t faults, ramMax, ram, disk, diskMax;
};
// The scripts hooked to a command: those running now and those to be removed at the next call.
struct cCommandScripts
{
	std::set<cRZString> active;
	std::set<cRZString> removed;
};

extern cISC4App *gApp;                             // 0x00B43C94
extern cGZPreferences *gPreferences;               // 0x00B43CBC
extern void *gCity;                                // 0x00B43CEC
extern cISC4OccupantManager *gOccupantManager;     // 0x00B43D0C
extern cIGZPersistResourceManager *gResourceManager;   // 0x00B43CA8
extern cISC4CheatExecutor *gCheatExecutor;         // 0x00B43CAC

bool DumpHeap();                                                          // 0x00949ADE
bool SaveScreen(cRZString *path, bool visible);                           // 0x005FA810
void ShellExecute(cRZString *command, cRZString *text);                   // 0x0091A847
void ShellExecute(cRZString *command, cRZString *text, bool wait);        // 0x0091A93D
bool IsRecording();                                                       // 0x005F9000
bool IsPlaying();                                                         // 0x005F9090
void SetRecording(bool on);                                               // 0x005F90B0
void StartScript(cRZString *name, int tick);                              // 0x005FA520
void StartScript(cRZString *name);                                        // 0x005FA340
bool SaveArea(cRZString *path, uint32_t x, uint32_t y, uint32_t width, uint32_t height);   // 0x005F9560
bool CopyFile(cRZString *from, cRZString *to);                            // 0x005FA560
bool ReadText(cRZString *path, cRZString *text);                          // 0x005FAB10
void FormatString(cRZString *text, const char *format, ...);              // 0x0090F574
bool RunScript(cRZString *path, cRZString *arguments, int flags, bool wait);   // 0x005C6E80
void CollectArguments(std::vector<uint32_t> *values, cIGZCommandArguments *arguments, int first);   // 0x005C8830, takes "values" in esi
void JoinArguments(std::vector<uint32_t> *values, cRZString *text);       // 0x005C4C80
bool FileExists(cRZString *path);                                         // 0x00919E96
void PostMouse(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, int flags);   // 0x005F98C0
void SendMouse(uint32_t a, uint32_t b, uint32_t c, uint32_t d, uint32_t e, int flags);   // 0x005F98F0
void GetDesktopDirectory(cRZString *path);                                // 0x005F89F0
void Wait(uint32_t amount, int unit);                                     // 0x005F9140
void Freeze(bool on, bool draw, bool animation, bool simulation, bool clock);   // 0x005F91C0
uint32_t GetMallocBytes();                                                // 0x00949B47
void GetSystemCounters(cSystemCounters *counters);                        // 0x005D4A20
bool operator==(const std::string &a, const char *b);                     // 0x00418A40
void GetPerformanceTicks(uint64_t *ticks);                                // 0x0088FF19
double GetSecondsPerTick();                                               // 0x0088FF24
double GetMicrosecondsPerTick();                                          // 0x0088FF2B
double GetMillisecondsPerTick();                                          // 0x0088FF32
double GetMinutesPerTick();                                               // 0x0088FF40

class cGZMiscCommandSystemSupport
{
public:
	bool DoCommand(cIGZCommand *command);

	char pad_0x00[0x18];
	cIGZCommandParser *mParser;                          // +0x18
	cIGZCommandObserver *mObserver;                      // +0x1c
	std::map<uint32_t, cCommandScripts> mScripts;        // +0x20
	char pad_0x2c[4];
	cRZRandom mRandom;                                   // +0x30
};

#pragma code_seg(".text$005C8B30")
bool cGZMiscCommandSystemSupport::DoCommand(cIGZCommand *command)
{
	uint32_t id = command->GetId();
	cIGZCommandArguments *arguments = command->GetArguments();
	cIGZCommandResult *result = command->GetResult();
	switch (id)
	{
		case 0x0bb17c64:
		{
			cRZString path;
			arguments->GetArgument(0)->GetString(&path);
			if (!SaveScreen(&path, !arguments->GetArgument(1)->GetBool()))
				result->SetStatus(2);
			return true;
		}
		case 0x0ba12d1b:
			if (!DumpHeap())
				result->SetStatus(2);
			return true;
		case 0x0bb5c013:
			if (gApp)
			{
				int speed = gApp->GetSimulatorSpeed();   // evaluated before the result's vtable is read, as below
				result->SetValue(0, cRZVariant(speed));
				return true;
			}
			result->SetValue(0, cRZVariant(0));
			return true;
		case 0x0bbc1580:
		{
			cRZString text;
			arguments->GetArgument(0)->GetString(&text);
			if (text.size())
			{
				ShellExecute(&text, &text);
				result->SetStatus(0);
				return true;
			}
			result->SetStatus(2);
			return true;
		}
		case 0x0bbef8a5:
			if (gPreferences)
				result->SetValue(0, cRZVariant(gPreferences->GetScale()));
			else
				result->SetValue(0, cRZVariant(0.0f));
			return true;
		case 0x2bac2385:
			if (gPreferences)
				result->SetValue(0, cRZVariant(gPreferences->GetInterval()));
			else
				result->SetValue(0, cRZVariant(0.0f));
			return true;
		case 0x0bce8aa5:
		{
			bool recording = IsRecording();
			result->SetValue(0, cRZVariant(recording));
			return true;
		}
		case 0x0bc24f90:
		{
			cRZString name;
			bool delayed;
			arguments->GetArgument(0)->GetString(&name);
			arguments->GetArgument(1)->GetBoolValue(&delayed);
			if (delayed)
				StartScript(&name, gApp->GetTickCount());
			else
				StartScript(&name);
			return true;
		}
		case 0x2bb17574:
		{
			cRZString path;
			arguments->GetArgument(0)->GetString(&path);
			result->SetStatus(2);
			if (path.size())
			{
				uint32_t x = arguments->GetArgument(1)->GetUint32();
				uint32_t y = arguments->GetArgument(2)->GetUint32();
				uint32_t width = arguments->GetArgument(3)->GetUint32();
				uint32_t height = arguments->GetArgument(4)->GetUint32();
				if (width && height && SaveArea(&path, x, y, width, height))
					result->SetStatus(0);
			}
			return true;
		}
		case 0x2bb40833:
		{
			cIGZFramework *framework = RZGetFramework();
			if (framework)
			{
				if (arguments->HasArgument(0, "None", 0))
					framework->SetDebugOutput(0);
				else if (arguments->HasArgument(0, "Logging", 0))
					framework->SetDebugOutput(1);
				else
					framework->SetDebugOutput(2);
			}
			return true;
		}
		case 0x2bb17c4e:
		{
			cRZString from;
			cRZString to;
			result->SetStatus(2);
			arguments->GetArgument(0)->GetString(&from);
			arguments->GetArgument(1)->GetString(&to);
			if (CopyFile(&from, &to))
				result->SetStatus(0);
			return true;
		}
		case 0x4bb17c4d:
		{
			cRZString path;
			arguments->GetArgument(0)->GetString(&path);
			result->SetStatus(2);
			cRZString text;
			if (ReadText(&path, &text))
			{
				result->SetValue(0, cRZVariant(text));
				result->SetStatus(0);
			}
			return true;
		}
		case 0x4bc4581c:
			return true;
		case 0x4c149310:
		{
			cRZString text;
			cRZString dateText;
			cRZString timeText;
			bool showDate = arguments->HasArgument(-2, "date", 0);
			bool showTime = arguments->HasArgument(-2, "time", 0);
			if (!showDate && !showTime)
			{
				showDate = true;
				showTime = true;
			}
			if (showDate)
			{
				cRZDate date;
				FormatString(&dateText, "%u/%u/%u", date.Month(), date.DayOfMonth(), date.Year());
				text.std::string::operator+=(dateText);
			}
			if (showTime)
			{
				cRZTime time;
				FormatString(&timeText, "%u:%.2u:%.2u", time.Hour(), time.Minute(), time.Second());
				if (!text.empty())
					text.push_back(' ');
				text.std::string::operator+=(timeText);
			}
			result->SetValue(0, cRZVariant(text));
			return true;
		}
		case 0x6bce8ae6:
		{
			bool on = arguments->GetArgument(0)->GetBool();
			SetRecording(on);
			return true;
		}
		case 0x6bbc0dad:
		{
			cRZString path;
			arguments->GetArgument(0)->GetString(&path);
			bool started = false;
			if (path.size())
			{
				cRZString scriptArguments;
				bool wait;
				arguments->GetArgument(1)->GetString(&scriptArguments);
				arguments->GetArgument(2)->GetBoolValue(&wait);
				started = RunScript(&path, &scriptArguments, 0, wait);
			}
			if (!started)
				result->SetStatus(2);
			return true;
		}
		case 0x6bb9bbe3:
		{
			int mode = arguments->GetArgument(0)->GetSint32();
			bool on = arguments->GetArgument(1)->GetBool();
			cGraphicDeviceRef device;
			if (device.p)
			{
				if (mode == -1)
					mode = device.p->GetCurrentMode();
				if (mode != -1)
					device.p->SetMode(mode, on);
			}
			return true;
		}
		case 0x6bcecfce:
		{
			uint32_t count = 0;
			bool done = false;
			if (gCity)
			{
				cISC4OccupantManager *manager = gOccupantManager;
				if (manager)
				{
					std::vector<uint32_t> values;
					std::list<uint32_t, ListAlloc<uint32_t> > occupants;
					cOccupantCollectorRef collector;
					CollectArguments(&values, arguments, 0);
					collector = new cOccupantCollector(&values);
					collector.p->Collect(&occupants, -1);
					count = occupants.size();
					manager->RemoveOccupants(&occupants);
					done = true;
				}
			}
			result->SetValue(0, cRZVariant(count));
			if (!done)
				result->SetStatus(2);
			break;
		}
		case 0x8ba12d18:
			return true;
		case 0x8bb14dcb:
		{
			double lower = arguments->GetArgument(0)->GetFloat64();
			double upper = arguments->GetArgument(1)->GetFloat64();
			if (upper <= lower)
				upper = lower + 1.0;
			double value = mRandom.RandomDoubleRangeUniform(lower, upper);
			result->SetValue(0, cRZVariant(value));
			return true;
		}
		case 0x8bb14dd6:
		{
			int lower = arguments->GetArgument(0)->GetSint32();
			int upper = arguments->GetArgument(1)->GetSint32() + 1;
			if (upper <= lower)
				upper = lower + 1;
			int value = mRandom.RandomSint32RangeUniform(lower, upper);
			result->SetValue(0, cRZVariant(value));
			return true;
		}
		case 0x8bbd797f:
			return true;
		case 0xabac067c:
		{
			cGraphicDeviceRef device;
			result->SetStatus(2);
			if (device.p)
			{
				cRZString path;
				arguments->GetArgument(0)->GetString(&path);
				if (FileExists(&path))
				{
					std::vector<uint32_t> values;
					cRZString text;
					CollectArguments(&values, arguments, 1);
					JoinArguments(&values, &text);
					if (device.p->ReportFile(&path, &text) != -1)
						result->SetStatus(0);
				}
				else
				{
					cGZPersistResourceKey key(arguments->GetArgument(0)->GetUint32(), arguments->GetArgument(1)->GetUint32(), arguments->GetArgument(2)->GetUint32());
					cSegmentRef segment;
					if (gResourceManager->FindDBSegment(key, segment.AsPPVoid()))
					{
						uint32_t size = segment.p->GetRecordSize(key);
						if (size)
						{
							cRZString data(size);
							segment.p->ReadRecord(key, data.begin(), &size);
							cRZString keyText;
							FormatString(&data, "0x%08x 0x%08x 0x%08x", key.type, key.group, key.instance);
							std::vector<uint32_t> values;
							cRZString text;
							CollectArguments(&values, arguments, 3);
							JoinArguments(&values, &text);
							if (device.p->ReportResource(&data, &keyText, &text) != -1)
								result->SetStatus(0);
						}
					}
				}
			}
			return true;
		}
		case 0xabac4ee4:
			return true;
		case 0xabb17c74:
		{
			uint32_t message = arguments->GetArgument(0)->GetUint32();
			bool post = arguments->HasArgument(1, "post", 0);
			uint32_t x = arguments->GetArgument(2)->GetUint32();
			uint32_t y = arguments->GetArgument(3)->GetUint32();
			uint32_t button = arguments->GetArgument(4)->GetUint32();
			uint32_t modifiers = arguments->GetArgument(5)->GetUint32();
			if (post)
				PostMouse(message, x, y, button, modifiers, 0);
			else
				SendMouse(message, x, y, button, modifiers, 0);
			return true;
		}
		case 0xabac26b5:
		{
			cISC4CheatExecutor *executor = gCheatExecutor;
			result->SetStatus(2);
			if (executor)
			{
				cRZString line;
				cRZString name;
				mParser->GetCommandLine(0xabac26b5, arguments, &line);
				mParser->GetCommandName(0xabac26b5, &name, 0);
				line.std::string::erase(0, name.size());
				line.Trim();
				int cheatResult = 0;
				if (executor->Execute(&line, &cheatResult) && cheatResult)
					result->SetStatus(0);
			}
			return true;
		}
		case 0xabce8aa7:
		{
			bool playing = IsPlaying();
			result->SetValue(0, cRZVariant(playing));
			return true;
		}
		case 0xcbb14bdc:
		{
			cISC4App *app = gApp;
			cRZString path;
			if (arguments->HasArgument(0, "App", 0))
				app->GetAppDirectory(&path);
			else if (arguments->HasArgument(0, "CDApp", 0))
				app->GetCDAppDirectory(&path);
			else if (arguments->HasArgument(0, "Data", 0))
				app->GetDataDirectory(&path, -1);
			else if (arguments->HasArgument(0, "UserData", 0))
				app->GetUserDataDirectory(&path);
			else if (arguments->HasArgument(0, "CDData", 0))
				app->GetCDDataDirectory(&path, -1);
			else if (arguments->HasArgument(0, "Plugin", 0))
				app->GetPluginDirectory(&path);
			else if (arguments->HasArgument(0, "UserPlugin", 0))
				app->GetUserPluginDirectory(&path);
			else if (arguments->HasArgument(0, "CDPlugin", 0))
				app->GetCDPluginDirectory(&path);
			else if (arguments->HasArgument(0, "Region", 0))
				app->GetRegionDirectory(&path);
			else if (arguments->HasArgument(0, "MySim", 0))
				app->GetMySimDirectory(&path);
			else if (arguments->HasArgument(0, "Album", 0))
				app->GetAlbumDirectory(&path);
			else if (arguments->HasArgument(0, "TestScripts", 0))
				app->GetTestScriptsDirectory(&path);
			else if (arguments->HasArgument(0, "Temp", 0))
				app->GetTempDirectory(&path);
			else if (arguments->HasArgument(0, "Desktop", 0))
				GetDesktopDirectory(&path);
			else
				result->SetStatus(1);
			result->SetValue(0, cRZVariant(path));
			return true;
		}
		case 0xcbb17c11:
		{
			if (arguments->HasArgument(0, "frames", 0))
			{
				Wait(arguments->GetArgument(1)->GetUint32(), 0);
				return true;
			}
			cIGZCommandArgument *argument;
			if (arguments->HasArgument(0, "time", 0))
				argument = arguments->GetArgument(1);
			else
				argument = arguments->GetArgument(0);
			uint32_t milliseconds = argument->GetUint32();   // called before the 1 is pushed
			Wait(milliseconds, 1);
			return true;
		}
		case 0xcbb17c12:
		{
			bool on = arguments->GetArgument(0)->GetBool();
			bool all = arguments->HasArgument(-2, "All", 0);
			bool draw = all || arguments->HasArgument(-2, "Draw", 0);
			bool animation = all || arguments->HasArgument(-2, "Animation", 0);
			bool simulation = all || arguments->HasArgument(-2, "SimulationClock", 0);
			bool clock = all || arguments->HasArgument(-2, "24HourClock", 0);
			Freeze(on, draw, animation, simulation, clock);
			return true;
		}
		case 0xcc363667:
		{
			cRZString name;
			arguments->GetArgument(0)->GetString(&name);
			name.MakeLower();
			uint32_t mallocKB = GetMallocBytes() >> 10;
			cSystemCounters counters;
			GetSystemCounters(&counters);
			if (name.empty())
			{
				result->SetValue(0, cRZVariant(mallocKB));
				result->SetValue(1, cRZVariant(counters.ram));
				result->SetValue(2, cRZVariant(counters.disk));
				result->SetValue(3, cRZVariant(counters.faults));
				result->SetValue(4, cRZVariant(counters.ramMax));
				result->SetValue(5, cRZVariant(counters.diskMax));
			}
			else if (name == "malloc")
				result->SetValue(0, cRZVariant(mallocKB));
			else if (name == "ram")
				result->SetValue(0, cRZVariant(counters.ram));
			else if (name == "disk")
				result->SetValue(0, cRZVariant(counters.disk));
			else if (name == "faults")
				result->SetValue(0, cRZVariant(counters.faults));
			else if (name == "ram_max")
				result->SetValue(0, cRZVariant(counters.ramMax));
			else if (name == "disk_max")
				result->SetValue(0, cRZVariant(counters.diskMax));
			break;
		}
		case 0xebbc158b:
		{
			cRZString text;
			arguments->GetArgument(0)->GetString(&text);
			if (text.size())
			{
				ShellExecute(&text, &text, !arguments->GetArgument(1)->GetBool());
				result->SetStatus(0);
			}
			else
				result->SetStatus(2);
			return true;
		}
		case 0xebac13fa:
		{
			uint64_t ticks;
			GetPerformanceTicks(&ticks);
			cRZString unit;
			arguments->GetArgument(0)->GetString(&unit);
			uint64_t time;
			if (unit.CompareTo("sec", 0, false) == 0)
				time = (uint64_t)(GetSecondsPerTick() * (double)ticks);
			else if (unit.CompareTo("ms", 0, false) == 0)
				time = (uint64_t)(GetMillisecondsPerTick() * (double)ticks);
			else if (unit.CompareTo("us", 0, false) == 0)
				time = (uint64_t)(GetMicrosecondsPerTick() * (double)ticks);
			else if (unit.CompareTo("min", 0, false) == 0)
				time = (uint64_t)(GetMinutesPerTick() * (double)ticks);
			else if (unit.CompareTo("ns", 0, false) == 0)
				time = (uint64_t)(GetSecondsPerTick() * (double)ticks);   // seconds, as in the original
			else
				time = ticks;
			result->SetValue(0, cRZVariant(time));
			return true;
		}
		case 0xcbac32f4:
		case 0xebac3957:
		{
			uint32_t watchedId = arguments->GetArgument(0)->GetUint32();
			if (watchedId)
			{
				cRZString script;
				arguments->GetArgument(1)->GetString(&script);
				if (script.size())
				{
					std::map<uint32_t, cCommandScripts>::iterator it = mScripts.find(watchedId);
					if (it == mScripts.end())
					{
						if (id == 0xcbac32f4)
						{
							std::map<uint32_t, cCommandScripts>::value_type entry(watchedId, cCommandScripts());
							entry.second.active.insert(script);
							mScripts.insert(entry);
							mObserver->WatchCommand(this, watchedId);
							result->SetStatus(1);
						}
						else
							result->SetStatus(0);
						return true;
					}
					cCommandScripts &scripts = it->second;
					if (id == 0xcbac32f4)
					{
						if (scripts.removed.find(script) != scripts.removed.end())
						{
							scripts.removed.erase(script);
							result->SetStatus(0);
						}
						else if (scripts.active.find(script) == scripts.active.end())
						{
							scripts.active.insert(script);
							result->SetStatus(1);
						}
						else
							result->SetStatus(1);
					}
					else
					{
						if (scripts.active.find(script) != scripts.active.end())
							scripts.active.erase(script);
						if (scripts.removed.find(script) != scripts.removed.end())
							scripts.removed.erase(script);
						result->SetStatus(0);
					}
					if (scripts.active.size() == 0)
					{
						mObserver->UnwatchCommand(this, watchedId);
						if (scripts.removed.size() == 0)
							mScripts.erase(it);
					}
				}
			}
			return true;
		}
	}
	std::map<uint32_t, cCommandScripts>::iterator it = mScripts.find(id);
	if (it != mScripts.end())
	{
		cCommandScripts &scripts = it->second;
		scripts.removed.insert(scripts.active.begin(), scripts.active.end());
		scripts.active.clear();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: case 0xebbc158b returns before its body, 0xcbac32f4/0xebac3957 look up an uninitialised key and return an uninitialised bool, 0x6bb9bbe3 calls through a null device, 0xabac067c fetches the path after using it
// improves: 005C8B30
