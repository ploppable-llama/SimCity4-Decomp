// cGZMiscCommandSystemSupport_005C8830 (vtable 0x00AA1CE4): the miscellaneous script commands of the game, one switch over the
// command ID. Init() (0x005C48E0) registers the IDs with their names, which stand beside the cases.
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
#include "cIGZString.h"
#include "cRZAutoRefCount.h"

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}          // 0x00578390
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
	void LTrim();                      // 0x0090E869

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
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **out);   // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830();
	virtual void vfn_0x28_005C8830(); virtual void vfn_0x2c_005C8830(); virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830();
	virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830(); virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830();
	virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830(); virtual void vfn_0x50_005C8830(); virtual void vfn_0x54();
	virtual void vfn_0x58_005C8830(); virtual void vfn_0x5c(); virtual void vfn_0x60_005C8830(); virtual void vfn_0x64_005C8830();
	virtual void vfn_0x68_005C8830(); virtual void vfn_0x6c_005C8830(); virtual void vfn_0x70_005C8830();
	virtual void SetDebugOutput(int mode);   // +0x74
};
cIGZFramework *RZGetFramework();
struct cIGZAllocatorService_005C8830 {
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830();
	virtual void *Allocate(uint32_t n);
	virtual void Deallocate(void *p);
};
struct AllocHold_005C8830 { cIGZAllocatorService_005C8830 *p; ~AllocHold_005C8830(); };   // 0x411870
extern cIGZAllocatorService_005C8830 *gOccupantListAllocService_005C8830;   // 0xB207E4

template <class T> class ListAlloc_005C8830
{
public:
	typedef T value_type; typedef T *pointer; typedef const T *const_pointer;
	typedef T &reference; typedef const T &const_reference;
	typedef size_t size_type; typedef ptrdiff_t difference_type;
	template <class U> struct rebind { typedef ListAlloc_005C8830<U> other; };
	ListAlloc_005C8830() {}
	ListAlloc_005C8830(const ListAlloc_005C8830 &) {}
	template <class U> ListAlloc_005C8830(const ListAlloc_005C8830<U> &) {}
	pointer address(reference x) const { return &x; }
	const_pointer address(const_reference x) const { return &x; }
	static cIGZAllocatorService_005C8830 *Service_005C8830()
	{
		if (gOccupantListAllocService_005C8830 == 0)
		{
			AllocHold_005C8830 hold;
			hold.p = 0;
			cIGZFramework *framework = RZGetFramework();
			if (framework)
				framework->GetSystemService(0x3ae4bea3, 0x3ae4beab, (void **)&hold.p);
			gOccupantListAllocService_005C8830 = hold.p;
		}
		return gOccupantListAllocService_005C8830;
	}
	T *allocate(size_type n, const void * = 0) { return (T *)Service_005C8830()->Allocate(n * sizeof(T)); }
	void deallocate(T *p, size_type) { Service_005C8830()->Deallocate(p); }
	size_type max_size() const { return 0x0fffffff; }
	void construct(T *p, const T &v) { new (p) T(v); }
	void destroy(T *p) { p->~T(); }
};
template <class T, class U> inline bool operator==(const ListAlloc_005C8830<T> &, const ListAlloc_005C8830<U> &) { return true; }
template <class T, class U> inline bool operator!=(const ListAlloc_005C8830<T> &, const ListAlloc_005C8830<U> &) { return false; }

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
// (the game's vector takes the resize value by reference)
template <class T> class cGameVector_005C8830 : public std::vector<T>
{
public:
	void resize(size_type n, const T &fill)
	{
		if (n < size())
			erase(begin() + n, end());
		else
			insert(end(), n - size(), fill);
	}
	void resize(size_type n) { resize(n, T()); }
};

// names as in the class table of cRZVariant (0x00ACECD0)
class cIGZVariant
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20_005C8830();
	// (MSVC lays out overloads in reverse order)
	virtual bool GetValBool(bool &value) const;   // +0x28
	virtual bool GetValBool() const;   // +0x24
	virtual void vfn_0x2c_005C8830(); virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830();
	virtual void vfn_0x3c_005C8830(); virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830();
	virtual void vfn_0x4c_005C8830(); virtual void vfn_0x50_005C8830(); virtual void vfn_0x54(); virtual void vfn_0x58_005C8830();
	virtual void vfn_0x5c();
	virtual uint32_t GetValUint32() const;   // +0x60
	virtual void vfn_0x64_005C8830(); virtual void vfn_0x68_005C8830();
	virtual int GetValSint32() const;   // +0x6c
	virtual void vfn_0x70_005C8830(); virtual void vfn_0x74_005C8830(); virtual void vfn_0x78_005C8830(); virtual void vfn_0x7c_005C8830();
	virtual void vfn_0x80_005C8830(); virtual void vfn_0x84_005C8830(); virtual void vfn_0x88_005C8830(); virtual void vfn_0x8c_005C8830();
	virtual void vfn_0x90_005C8830(); virtual void vfn_0x94_005C8830(); virtual void vfn_0x98_005C8830();
	virtual double GetValFloat64() const;   // +0x9c
	virtual void vfn_0xa0_005C8830(); virtual void vfn_0xa4_005C8830(); virtual void vfn_0xa8_005C8830(); virtual void vfn_0xac_005C8830();
	virtual void vfn_0xb0_005C8830(); virtual void vfn_0xb4_005C8830(); virtual void vfn_0xb8_005C8830(); virtual void vfn_0xbc_005C8830();
	virtual void vfn_0xc0(); virtual void vfn_0xc4_005C8830(); virtual void vfn_0xc8_005C8830(); virtual void vfn_0xcc_005C8830();
	virtual void vfn_0xd0_005C8830(); virtual void vfn_0xd4_005C8830(); virtual void vfn_0xd8_005C8830();
	virtual bool GetValString(cIGZString &value) const;   // +0xdc
};
// names as in the class table of cGZCommandParameterSet (0x00AD16C8); a set holds the parameters or the results of a command
class cIGZCommandParameterSet_005C8830
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual uint32_t GetParameterCount_005C8830() const;
	virtual void SetParameterCount_005C8830(uint32_t count);
	virtual cIGZVariant *operator[](uint32_t id);   // +0x14
	virtual cIGZVariant *GetParameter_005C8830(uint32_t id);
	virtual void SetParameter(uint32_t id, const cRZVariant &value);   // +0x1c
	virtual void vfn_0x20_005C8830();
	virtual void vfn_0x24_005C8830();
	virtual void SetStatusParameterValue(int32_t status);   // +0x28
	virtual bool CompareParameterString(uint32_t id, const char *text, bool caseSensitive);   // +0x2c, ID -2: any parameter
	virtual void vfn_0x30_005C8830();
	virtual uint32_t GetFirstParameterID() const;   // +0x34, -1: no parameter
	virtual uint32_t GetNextParameterID(uint32_t id) const;   // +0x38
};
class cIGZMessage2_005C8830
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_005C8830();
	virtual uint32_t GetType() const;   // +0x10
	virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
};
class cIGZMessage2Standard_005C8830 : public cIGZMessage2_005C8830
{
public:
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830();
	virtual void *GetVoid1() const;   // +0x28, the parameters of a command (set in 0x00929AD5)
	virtual void vfn_0x2c_005C8830(); virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830();
	virtual void *GetVoid2() const;   // +0x3c, the results
};
class cISC4App_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830(); virtual void vfn_0x2c_005C8830();
	virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830();
	virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830();
	virtual void vfn_0x50_005C8830(); virtual void vfn_0x54(); virtual void vfn_0x58_005C8830(); virtual void vfn_0x5c();
	virtual void vfn_0x60_005C8830();
	virtual int GetAppState();   // +0x64
	virtual void vfn_0x68_005C8830(); virtual void vfn_0x6c_005C8830(); virtual void vfn_0x70_005C8830(); virtual void vfn_0x74_005C8830();
	virtual void vfn_0x78_005C8830(); virtual void vfn_0x7c_005C8830(); virtual void vfn_0x80_005C8830(); virtual void vfn_0x84_005C8830();
	virtual void vfn_0x88_005C8830(); virtual void vfn_0x8c_005C8830(); virtual void vfn_0x90_005C8830(); virtual void vfn_0x94_005C8830();
	virtual void vfn_0x98_005C8830(); virtual void vfn_0x9c_005C8830(); virtual void vfn_0xa0_005C8830(); virtual void vfn_0xa4_005C8830();
	virtual void vfn_0xa8_005C8830(); virtual void vfn_0xac_005C8830(); virtual void vfn_0xb0_005C8830(); virtual void vfn_0xb4_005C8830();
	virtual void vfn_0xb8_005C8830(); virtual void vfn_0xbc_005C8830();
	virtual void *vfn_0xc0();   // +0xc0, returns the address of a member
	virtual void vfn_0xc4_005C8830(); virtual void vfn_0xc8_005C8830();
	virtual void GetAppDirectory(cIGZString &path);   // +0xcc
	virtual void GetCDAppDirectory(cIGZString &path);   // +0xd0
	virtual void GetDataDirectory(cIGZString &path, int language);   // +0xd4
	virtual void GetCDDataDirectory(cIGZString &path, int language);   // +0xd8
	virtual void GetPluginDirectory(cIGZString &path);   // +0xdc
	virtual void GetCDPluginDirectory(cIGZString &path);   // +0xe0
	virtual void vfn_0xe4_005C8830();
	virtual void GetUserDataDirectory(cIGZString &path);   // +0xe8
	virtual void GetUserPluginDirectory(cIGZString &path);   // +0xec
	virtual void GetRegionsDirectory(cIGZString &path);   // +0xf0
	virtual void GetMySimDirectory(cIGZString &path);   // +0xf4
	virtual void GetAlbumDirectory(cIGZString &path);   // +0xf8
	virtual void vfn_0xfc_005C8830();
	virtual void GetTempDirectory(cIGZString &path);   // +0x100
	virtual void vfn_0x104_005C8830();
	virtual void GetTestScriptDirectory(cIGZString &path);   // +0x108
};
// Class not known; method names after the commands that use them.
class Class_00B43CBC_005C8830
{
public:
	uint32_t GetFrameCount();   // 0x0043D230
	float GetFrameRate();       // 0x004E0900
};
class cISC4OccupantManager_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830(); virtual void vfn_0x2c_005C8830();
	virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830();
	virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830();
	virtual void vfn_0x50_005C8830(); virtual void vfn_0x54(); virtual void vfn_0x58_005C8830(); virtual void vfn_0x5c();
	virtual void vfn_0x60_005C8830(); virtual void vfn_0x64_005C8830(); virtual void vfn_0x68_005C8830(); virtual void vfn_0x6c_005C8830();
	virtual void vfn_0x70_005C8830(); virtual void vfn_0x74_005C8830(); virtual void vfn_0x78_005C8830(); virtual void vfn_0x7c_005C8830();
	virtual void vfn_0x80_005C8830(); virtual void vfn_0x84_005C8830(); virtual void vfn_0x88_005C8830(); virtual void vfn_0x8c_005C8830();
	virtual void vfn_0x90_005C8830(); virtual void vfn_0x94_005C8830(); virtual void vfn_0x98_005C8830(); virtual void vfn_0x9c_005C8830();
	virtual void vfn_0xa0_005C8830(); virtual void vfn_0xa4_005C8830(); virtual void vfn_0xa8_005C8830(); virtual void vfn_0xac_005C8830();
	virtual void vfn_0xb0_005C8830(); virtual void vfn_0xb4_005C8830(); virtual void vfn_0xb8_005C8830(); virtual void vfn_0xbc_005C8830();
	virtual void vfn_0xc0(std::list<uint32_t, ListAlloc_005C8830<uint32_t> > *occupants);   // +0xc0, releases them and empties the list
};
// vtables 0x00AA442C and 0x00AA4414
class cSC4StringSpecificationOccupantFilter_005C8830 : public cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	void *operator new(size_t size);                                                   // 0x005E55E0
	cSC4StringSpecificationOccupantFilter_005C8830(const cGameVector_005C8830<cRZString> *specification);                        // 0x005EB850
	void GetOccupants(std::list<uint32_t, ListAlloc_005C8830<uint32_t> > *occupants, int limit);     // 0x005E9EE0
	char pad_0x04[0x44];
};
// slot names not known; the comments follow from the commands that use them
class cIGZLuaScriptServer_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830();
	virtual int vfn_0x18(cRZString *data, cRZString *key, cRZString *arguments);   // runs a script from a resource, -1: failed
	virtual int vfn_0x1c(cRZString *path, cRZString *arguments);   // runs a script file, -1: failed
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830(); virtual void vfn_0x2c_005C8830();
	virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830();
	virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830();
	virtual void vfn_0x50_005C8830();
	virtual int vfn_0x54();   // a script number, -1: none
	virtual void vfn_0x58_005C8830();
	virtual void vfn_0x5c(int script, bool autoYield);
};
// system service 0x4BD10133, interface 0x4BD10129
class cLuaScriptServerPtr_005C8830
{
public:
	cLuaScriptServerPtr_005C8830();    // 0x004496F0
	~cLuaScriptServerPtr_005C8830();   // 0x004495C0
	cIGZLuaScriptServer_005C8830 *p;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cIGZPersistDBSegment_005C8830 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_005C8830(); virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18();
	virtual void vfn_0x1c(); virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830();
	virtual void vfn_0x2c_005C8830(); virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830();
	virtual void vfn_0x3c_005C8830(); virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830();
	virtual void vfn_0x4c_005C8830();
	virtual uint32_t GetRecordSize(const cGZPersistResourceKey &key);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58_005C8830(); virtual void vfn_0x5c(); virtual void vfn_0x60_005C8830();
	virtual void vfn_0x64_005C8830(); virtual void vfn_0x68_005C8830(); virtual void vfn_0x6c_005C8830();
	virtual bool ReadRecord(const cGZPersistResourceKey &key, char *buffer, uint32_t *size);   // +0x70
};
class cIGZPersistResourceManager_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830(); virtual void vfn_0x2c_005C8830();
	virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830();
	virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830();
	virtual void vfn_0x50_005C8830(); virtual void vfn_0x54(); virtual void vfn_0x58_005C8830(); virtual void vfn_0x5c();
	virtual void vfn_0x60_005C8830(); virtual void vfn_0x64_005C8830(); virtual void vfn_0x68_005C8830(); virtual void vfn_0x6c_005C8830();
	virtual void vfn_0x70_005C8830(); virtual void vfn_0x74_005C8830(); virtual void vfn_0x78_005C8830(); virtual void vfn_0x7c_005C8830();
	virtual bool FindDBSegment(const cGZPersistResourceKey &key, void **segment);   // +0x80
};
// names as in the class table of cGZCheatCodeManager (0x00ACFCD0)
class cIGZCheatCodeManager_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830(); virtual void vfn_0x2c_005C8830();
	virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830();
	virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830();
	virtual void vfn_0x50_005C8830(); virtual void vfn_0x54();
	virtual bool DoDefaultCheatCodeProcessing(const cIGZString &text, uint32_t &cheatID);   // +0x58
};
// names as in the class table of cGZCommandServer (0x00AD17A0)
class cIGZCommandServer_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830(); virtual void vfn_0x14_005C8830(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20_005C8830(); virtual void vfn_0x24_005C8830(); virtual void vfn_0x28_005C8830();
	virtual bool GetCommandInfo(uint32_t id, cIGZString &name, cIGZString *parameterInfo) const;   // +0x2c
	virtual void vfn_0x30_005C8830(); virtual void vfn_0x34_005C8830(); virtual void vfn_0x38_005C8830(); virtual void vfn_0x3c_005C8830();
	virtual void vfn_0x40_005C8830(); virtual void vfn_0x44_005C8830(); virtual void vfn_0x48_005C8830(); virtual void vfn_0x4c_005C8830();
	virtual void vfn_0x50_005C8830(); virtual void vfn_0x54(); virtual void vfn_0x58_005C8830();
	virtual bool ConvertCommandToString(uint32_t id, cIGZCommandParameterSet_005C8830 *parameters, cIGZString &text);   // +0x5c
};
class cGZMiscCommandSystemSupport_005C8830;
class cIGZMessageServer2_005C8830
{
public:
	virtual void vfn_0x00_005C8830(); virtual void vfn_0x04_005C8830(); virtual void vfn_0x08_005C8830(); virtual void vfn_0x0c_005C8830();
	virtual void vfn_0x10_005C8830();
	virtual bool AddNotification(cGZMiscCommandSystemSupport_005C8830 *target, uint32_t messageType);   // +0x14
	virtual bool RemoveNotification(cGZMiscCommandSystemSupport_005C8830 *target, uint32_t messageType);   // +0x18
};
class cRZRandom_005C8830
{
public:
	int RandomSint32RangeUniform(int lower, int upper);              // 0x009136CA
	double RandomDoubleRangeUniform(double lower, double upper);     // 0x00913761
};
class cRZDate_005C8830
{
public:
	cRZDate_005C8830();              // 0x0091307C
	virtual void NameOfDayString_005C8830(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString_005C8830(cRZString &out, uint32_t format) const;
	virtual void DateString_005C8830(cRZString &out, uint32_t format) const;
	uint32_t Year();        // 0x009128A3
	uint32_t DayOfMonth();  // 0x00912BEB
	uint32_t Month();       // 0x0091286F
protected:
	uint32_t dateCode;
};
class cRZTime_005C8830
{
public:
	cRZTime_005C8830();              // 0x00470B50
	uint32_t Hour();        // 0x00417870
	uint32_t Minute();      // 0x004178B0
	uint32_t Second() const { return seconds % 60; }
	uint32_t seconds;
};
struct cSystemCounters_005C8830
{
	uint32_t faults, ramMax, ram, disk, diskMax;
};
// The scripts that wait for a message: those waiting now and those whose message has come.
struct cWaitingScripts_005C8830
{
	std::set<cRZString> waiting;
	std::set<cRZString> arrived;
};

extern cISC4App_005C8830 *gApp_005C8830;                             // 0x00B43C94
extern Class_00B43CBC_005C8830 *DAT_00b43cbc_005C8830;
class cISC4City_005C8830;
extern cISC4City_005C8830 *gCity_005C8830;                           // 0x00B43CEC
extern cISC4OccupantManager_005C8830 *gOccupantManager_005C8830;     // 0x00B43D0C
extern cIGZPersistResourceManager_005C8830 *gResourceManager_005C8830;   // 0x00B43CA8
extern cIGZCheatCodeManager_005C8830 *gCheatCodeManager_005C8830;   // 0x00B43CAC

// (functions of the commands are named after them)
bool CheckHeap_005C8830();                                                         // 0x00949ADE
bool ViewWebBrowser_005C8830(cRZString *url, bool notify);                         // 0x005FA810
bool RZPathDirectory_005C8830(const cIGZString &path, cIGZString &out);            // 0x0091A847
bool RZPathStem_005C8830(const cIGZString &path, cIGZString &out, bool withExtension);   // 0x0091A93D
bool GetPopupModalDialogsSafe_005C8830();                                          // 0x005F9000
bool GetPopupModalDialogsEnabled_005C8830();                                       // 0x005F9090
void SetPopupModalDialogsEnabled_005C8830(bool enabled);                           // 0x005F90B0
void CreateException_005C8830(cRZString *name, void *unused);                      // 0x005FA520
void CreateException_005C8830(cRZString *name);                                    // 0x005FA340
bool TakeSnapshot_005C8830(cRZString *path, uint32_t x, uint32_t y, uint32_t width, uint32_t height);   // 0x005F9560
bool WriteRegistry_005C8830(cRZString *key, cRZString *value);                     // 0x005FA560
bool ReadRegistry_005C8830(cRZString *key, cRZString *value);                      // 0x005FAB10
void FormatString_005C8830(cRZString *text, const char *format, ...);              // 0x0090F574
bool SC4CreateGZLog_005C8830(cRZString *path, cRZString *categories, bool append, bool shared);   // 0x005C6E80
bool FileExists(cRZString *path);                                         // 0x00919E96
void PostMessage2_005C8830(uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3, uint32_t data4, cIGZUnknown *object);   // 0x005F98C0
void SendMessage2_005C8830(uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3, uint32_t data4, cIGZUnknown *object);   // 0x005F98F0
void GetDesktopDirectory_005C8830(cRZString *path);                                // 0x005F89F0
void GameDelay_005C8830(uint32_t amount, bool isTime);                             // 0x005F9140
void GamePause_005C8830(bool pause, bool draw, bool animation, bool simulation, bool clock);   // 0x005F91C0
uint32_t GetMallocBytes_005C8830();                                                // 0x00949B47
void GetSystemCounters_005C8830(cSystemCounters_005C8830 *counters);                        // 0x005D4A20
bool operator==(const std::string &a, const char *b);                     // 0x00418A40
void GetPerformanceTicks_005C8830(uint64_t *ticks);                                // 0x0088FF19
double GetSecondsPerTick_005C8830();                                               // 0x0088FF24
double GetMicrosecondsPerTick_005C8830();                                          // 0x0088FF2B
double GetMillisecondsPerTick_005C8830();                                          // 0x0088FF32
double GetMinutesPerTick_005C8830();                                               // 0x0088FF40

class cGZMiscCommandSystemSupport_005C8830
{
public:
	bool DoMessage(cIGZMessage2_005C8830 *message);

	char pad_0x00[0x18];
	cIGZCommandServer_005C8830 *commandServer;                    // +0x18
	cIGZMessageServer2_005C8830 *messageServer;                   // +0x1c
	std::map<uint32_t, cWaitingScripts_005C8830> mScripts;        // +0x20
	char pad_0x2c[4];
	cRZRandom_005C8830 mRandom;                                   // +0x30
};

#pragma code_seg(".text$005C4C80")
// Joins the arguments of a command with blanks; one that holds a blank or a tab and is not quoted
// yet is put in quotes.
// codegen-only: static; with external linkage the code differs from the binary.
static __declspec(noinline) void JoinArguments_005C8830(cGameVector_005C8830<cRZString> *values, cRZString *text)
{
	uint32_t count = values->size();
	for (uint32_t i = 0; i < count; ++i)
	{
		cRZString &value = (*values)[i];
		if (value.size() != 0)
		{
			if (i > 0)
				text->Append(" ", 1);
			uint32_t firstQuote = value.Find("\"", 0, true);
			uint32_t lastQuote = value.RFind("\"", (uint32_t)-1, true);
			bool quoted = firstQuote == 0 && lastQuote == value.size() - 1;
			bool spaced = value.Find(" ", 0, true) != (uint32_t)-1 || value.Find("\t", 0, true) != (uint32_t)-1;
			if (quoted || !spaced)
				text->Append(value);
			else
			{
				text->Append("\"", 1);
				text->Append(value);
				text->Append("\"", 1);
			}
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$005C8830")
// Appends the parameters from ID "first" on to values as strings. (register argument: values in esi)
static __declspec(noinline) void CollectParameterStrings_005C8830(cGameVector_005C8830<cRZString> *values, cIGZCommandParameterSet_005C8830 *parameters, uint32_t first)
{
	for (uint32_t index = parameters->GetFirstParameterID(); index != (uint32_t)-1; index = parameters->GetNextParameterID(index))
	{
		if (index >= first)
		{
			values->resize(values->size() + 1);
			(*parameters)[index]->GetValString(values->back());
		}
	}
}

#pragma code_seg(".text$005C8B30")
bool cGZMiscCommandSystemSupport_005C8830::DoMessage(cIGZMessage2_005C8830 *message)
{
	uint32_t id = message->GetType();
	cIGZMessage2Standard_005C8830 *command = static_cast<cIGZMessage2Standard_005C8830 *>(message);
	cIGZCommandParameterSet_005C8830 *parameters = static_cast<cIGZCommandParameterSet_005C8830 *>(command->GetVoid1());
	cIGZCommandParameterSet_005C8830 *result = static_cast<cIGZCommandParameterSet_005C8830 *>(command->GetVoid2());
	switch (id)
	{
		case 0x0bb17c64:   // ViewWebBrowser_005C8830
		{
			cRZString url;
			(*parameters)[0]->GetValString(url);
			bool noNotify = (*parameters)[1]->GetValBool();
			if (!ViewWebBrowser_005C8830(&url, !noNotify))
				result->SetStatusParameterValue(2);
			return true;
		}
		case 0x0ba12d1b:   // RZCheckHeap
			if (!CheckHeap_005C8830())
				result->SetStatusParameterValue(2);
			return true;
		case 0x0bb5c013:   // GetAppState
			if (gApp_005C8830)
			{
				int state = gApp_005C8830->GetAppState();   // evaluated before the result's vtable is read, as below
				result->SetParameter(0, cRZVariant(state));
				return true;
			}
			result->SetParameter(0, cRZVariant(0));
			return true;
		case 0x0bbc1580:   // GetPathDirectory
		{
			cRZString text;
			(*parameters)[0]->GetValString(text);
			if (text.size())
			{
				RZPathDirectory_005C8830(text, text);
				result->SetStatusParameterValue(0);
			}
			else
				result->SetStatusParameterValue(2);
			return true;
		}
		case 0x0bbef8a5:   // GetFrameRate
			if (DAT_00b43cbc_005C8830)
				result->SetParameter(0, cRZVariant(DAT_00b43cbc_005C8830->GetFrameRate()));
			else
				result->SetParameter(0, cRZVariant(0.0f));
			return true;
		case 0x2bac2385:   // GetFrameCount
			if (DAT_00b43cbc_005C8830)
				result->SetParameter(0, cRZVariant(DAT_00b43cbc_005C8830->GetFrameCount()));
			else
				result->SetParameter(0, cRZVariant(0.0f));
			return true;
		case 0x0bce8aa5:   // GetPopupModalDialogsSafe_005C8830
		{
			bool safe = GetPopupModalDialogsSafe_005C8830();
			result->SetParameter(0, cRZVariant(safe));
			return true;
		}
		case 0x0bc24f90:   // CreateException_005C8830
		{
			cRZString name;
			bool checkDebugger;
			(*parameters)[0]->GetValString(name);
			(*parameters)[1]->GetValBool(checkDebugger);
			if (checkDebugger)
				CreateException_005C8830(&name, gApp_005C8830->vfn_0xc0());
			else
				CreateException_005C8830(&name);
			return true;
		}
		case 0x2bb17574:   // TakeSnapshot_005C8830
		{
			cRZString path;
			(*parameters)[0]->GetValString(path);
			result->SetStatusParameterValue(2);
			if (path.size())
			{
				uint32_t x = (*parameters)[1]->GetValUint32();
				uint32_t y = (*parameters)[2]->GetValUint32();
				uint32_t width = (*parameters)[3]->GetValUint32();
				uint32_t height = (*parameters)[4]->GetValUint32();
				if (width && height && TakeSnapshot_005C8830(&path, x, y, width, height))
					result->SetStatusParameterValue(0);
			}
			return true;
		}
		case 0x2bb40833:   // SetDebugLevel
		{
			cIGZFramework *framework = RZGetFramework();
			if (framework)
			{
				if (parameters->CompareParameterString(0, "None", false))
					framework->SetDebugOutput(0);
				else if (parameters->CompareParameterString(0, "Logging", false))
					framework->SetDebugOutput(1);
				else
					framework->SetDebugOutput(2);
			}
			return true;
		}
		case 0x2bb17c4e:   // WriteRegistry_005C8830
		{
			cRZString key;
			cRZString value;
			result->SetStatusParameterValue(2);
			(*parameters)[0]->GetValString(key);
			(*parameters)[1]->GetValString(value);
			if (WriteRegistry_005C8830(&key, &value))
				result->SetStatusParameterValue(0);
			return true;
		}
		case 0x4bb17c4d:   // ReadRegistry_005C8830
		{
			cRZString key;
			(*parameters)[0]->GetValString(key);
			result->SetStatusParameterValue(2);
			cRZString value;
			if (ReadRegistry_005C8830(&key, &value))
			{
				result->SetParameter(0, cRZVariant(value));
				result->SetStatusParameterValue(0);
			}
			return true;
		}
		case 0x4bc4581c:   // SetGZLogLevel
			return true;
		case 0x4c149310:   // GetDateAndTime
		{
			cRZString text;
			cRZString dateText;
			cRZString timeText;
			bool showDate = parameters->CompareParameterString(-2, "date", false);
			bool showTime = parameters->CompareParameterString(-2, "time", false);
			if (!showDate && !showTime)
			{
				showDate = true;
				showTime = true;
			}
			if (showDate)
			{
				cRZDate_005C8830 date;
				FormatString_005C8830(&dateText, "%u/%u/%u", date.Month(), date.DayOfMonth(), date.Year());
				text.std::string::operator+=(dateText);
			}
			if (showTime)
			{
				cRZTime_005C8830 time;
				FormatString_005C8830(&timeText, "%u:%.2u:%.2u", time.Hour(), time.Minute(), time.Second());
				if (!text.empty())
					text.std::string::operator+=(' ');
				text.std::string::operator+=(timeText);
			}
			result->SetParameter(0, cRZVariant(text));
			return true;
		}
		case 0x6bce8ae6:   // SetPopupModalDialogsEnabled_005C8830
		{
			bool enabled = (*parameters)[0]->GetValBool();
			SetPopupModalDialogsEnabled_005C8830(enabled);
			return true;
		}
		case 0x6bbc0dad:   // CreateGZLog
		{
			cRZString path;
			(*parameters)[0]->GetValString(path);
			bool created = false;
			if (path.size())
			{
				cRZString categories;
				bool shared;
				(*parameters)[1]->GetValString(categories);
				(*parameters)[2]->GetValBool(shared);
				created = SC4CreateGZLog_005C8830(&path, &categories, false, shared);
			}
			if (!created)
				result->SetStatusParameterValue(2);
			return true;
		}
		case 0x6bb9bbe3:   // SetScriptAutoYield
		{
			int script = (*parameters)[0]->GetValSint32();
			bool autoYield = (*parameters)[1]->GetValBool();
			cLuaScriptServerPtr_005C8830 scriptServer;
			if (scriptServer.p)
			{
				if (script == -1)
					script = scriptServer.p->vfn_0x54();
				if (script != -1)
					scriptServer.p->vfn_0x5c(script, autoYield);
			}
			return true;
		}
		case 0x6bcecfce:   // GetOccupantCount
		{
			bool done = false;
			uint32_t count = 0;
			if (gCity_005C8830)
			{
				cISC4OccupantManager_005C8830 *manager = gOccupantManager_005C8830;
				if (manager)
				{
					cGameVector_005C8830<cRZString> values;
					std::list<uint32_t, ListAlloc_005C8830<uint32_t> > occupants;
					cRZAutoRefCount<cSC4StringSpecificationOccupantFilter_005C8830> filter;
					CollectParameterStrings_005C8830(&values, parameters, 0);
					filter = new cSC4StringSpecificationOccupantFilter_005C8830(&values);
					filter->GetOccupants(&occupants, -1);
					count = occupants.size();
					manager->vfn_0xc0(&occupants);
					done = true;
				}
			}
			result->SetParameter(0, cRZVariant(count));
			if (!done)
				result->SetStatusParameterValue(2);
			break;
		}
		case 0x8ba12d18:   // GZLog
			return true;
		case 0x8bb14dcb:   // GetRandomNumber
		{
			double lower = (*parameters)[0]->GetValFloat64();
			double upper = (*parameters)[1]->GetValFloat64();
			if (upper <= lower)
				upper = lower + 1.0;
			double value = mRandom.RandomDoubleRangeUniform(lower, upper);
			result->SetParameter(0, cRZVariant(value));
			return true;
		}
		case 0x8bb14dd6:   // GetRandomInteger
		{
			int lower = (*parameters)[0]->GetValSint32();
			int upper = (*parameters)[1]->GetValSint32() + 1;
			if (upper <= lower)
				upper = lower + 1;
			int value = mRandom.RandomSint32RangeUniform(lower, upper);
			result->SetParameter(0, cRZVariant(value));
			return true;
		}
		case 0x8bbd797f:   // Assert
			return true;
		case 0xabac067c:   // ExecuteScript
		{
			cLuaScriptServerPtr_005C8830 scriptServer;
			result->SetStatusParameterValue(2);
			if (scriptServer.p)
			{
				cRZString path;
				(*parameters)[0]->GetValString(path);
				if (FileExists(&path))
				{
					cGameVector_005C8830<cRZString> values;
					cRZString text;
					CollectParameterStrings_005C8830(&values, parameters, 1);
					JoinArguments_005C8830(&values, &text);
					if (scriptServer.p->vfn_0x1c(&path, &text) != -1)
						result->SetStatusParameterValue(0);
				}
				else
				{
					cGZPersistResourceKey key((*parameters)[0]->GetValUint32(), (*parameters)[1]->GetValUint32(), (*parameters)[2]->GetValUint32());
					cIGZPersistResourceManager_005C8830 *manager = gResourceManager_005C8830;
					cRZAutoRefCount<cIGZPersistDBSegment_005C8830> segment;
					if (manager->FindDBSegment(key, segment.AsPPVoid()))
					{
						uint32_t size = segment->GetRecordSize(key);
						if (size)
						{
							cRZString data(size);
							segment->ReadRecord(key, data.begin(), &size);
							cRZString keyText;
							FormatString_005C8830(&data, "0x%08x 0x%08x 0x%08x", key.type, key.group, key.instance);
							cGameVector_005C8830<cRZString> values;
							cRZString text;
							CollectParameterStrings_005C8830(&values, parameters, 3);
							JoinArguments_005C8830(&values, &text);
							if (scriptServer.p->vfn_0x18(&data, &keyText, &text) != -1)
								result->SetStatusParameterValue(0);
						}
					}
				}
			}
			return true;
		}
		case 0xabac4ee4:   // ListCommands
			return true;
		case 0xabb17c74:   // SendMessage
		{
			uint32_t type = (*parameters)[0]->GetValUint32();
			bool post = parameters->CompareParameterString(1, "post", false);
			uint32_t data1 = (*parameters)[2]->GetValUint32();
			uint32_t data2 = (*parameters)[3]->GetValUint32();
			uint32_t data3 = (*parameters)[4]->GetValUint32();
			uint32_t data4 = (*parameters)[5]->GetValUint32();
			if (post)
				PostMessage2_005C8830(type, data1, data2, data3, data4, 0);
			else
				SendMessage2_005C8830(type, data1, data2, data3, data4, 0);
			return true;
		}
		case 0xabac26b5:   // ExecuteCheat
		{
			cIGZCheatCodeManager_005C8830 *cheatCodeManager = gCheatCodeManager_005C8830;
			result->SetStatusParameterValue(2);
			if (cheatCodeManager)
			{
				cRZString line;
				cRZString name;
				commandServer->ConvertCommandToString(0xabac26b5, parameters, line);
				commandServer->GetCommandInfo(0xabac26b5, name, 0);
				line.std::string::erase(0, name.size());
				line.LTrim();
				uint32_t cheatID = 0;
				if (cheatCodeManager->DoDefaultCheatCodeProcessing(line, cheatID) && cheatID)
					result->SetStatusParameterValue(0);
			}
			return true;
		}
		case 0xabce8aa7:   // GetPopupModalDialogsEnabled_005C8830
		{
			bool enabled = GetPopupModalDialogsEnabled_005C8830();
			result->SetParameter(0, cRZVariant(enabled));
			return true;
		}
		case 0xcbb14bdc:   // GetDirectory
		{
			cISC4App_005C8830 *app = gApp_005C8830;
			cRZString path;
			if (parameters->CompareParameterString(0, "App", false))
				app->GetAppDirectory(path);
			else if (parameters->CompareParameterString(0, "CDApp", false))
				app->GetCDAppDirectory(path);
			else if (parameters->CompareParameterString(0, "Data", false))
				app->GetDataDirectory(path, -1);
			else if (parameters->CompareParameterString(0, "UserData", false))
				app->GetUserDataDirectory(path);
			else if (parameters->CompareParameterString(0, "CDData", false))
				app->GetCDDataDirectory(path, -1);
			else if (parameters->CompareParameterString(0, "Plugin", false))
				app->GetPluginDirectory(path);
			else if (parameters->CompareParameterString(0, "UserPlugin", false))
				app->GetUserPluginDirectory(path);
			else if (parameters->CompareParameterString(0, "CDPlugin", false))
				app->GetCDPluginDirectory(path);
			else if (parameters->CompareParameterString(0, "Region", false))
				app->GetRegionsDirectory(path);
			else if (parameters->CompareParameterString(0, "MySim", false))
				app->GetMySimDirectory(path);
			else if (parameters->CompareParameterString(0, "Album", false))
				app->GetAlbumDirectory(path);
			else if (parameters->CompareParameterString(0, "TestScripts", false))
				app->GetTestScriptDirectory(path);
			else if (parameters->CompareParameterString(0, "Temp", false))
				app->GetTempDirectory(path);
			else if (parameters->CompareParameterString(0, "Desktop", false))
				GetDesktopDirectory_005C8830(&path);
			else
				result->SetStatusParameterValue(1);
			result->SetParameter(0, cRZVariant(path));
			return true;
		}
		case 0xcbb17c11:   // GameDelay_005C8830
		{
			if (parameters->CompareParameterString(0, "frames", false))
			{
				uint32_t frames = (*parameters)[1]->GetValUint32();   // called before the false is pushed
				GameDelay_005C8830(frames, false);
				return true;
			}
			cIGZVariant *argument;
			if (parameters->CompareParameterString(0, "time", false))
				argument = (*parameters)[1];
			else
				argument = (*parameters)[0];
			uint32_t milliseconds = argument->GetValUint32();   // called before the true is pushed
			GameDelay_005C8830(milliseconds, true);
			return true;
		}
		case 0xcbb17c12:   // GamePause_005C8830
		{
			bool pause = (*parameters)[0]->GetValBool();
			bool all = parameters->CompareParameterString(-2, "All", false);
			bool draw = all || parameters->CompareParameterString(-2, "Draw", false);
			bool animation = all || parameters->CompareParameterString(-2, "Animation", false);
			bool simulation = all || parameters->CompareParameterString(-2, "SimulationClock", false);
			bool clock = all || parameters->CompareParameterString(-2, "24HourClock", false);
			GamePause_005C8830(pause, draw, animation, simulation, clock);
			return true;
		}
		case 0xcc363667:   // GetMemInfo
		{
			cRZString name;
			(*parameters)[0]->GetValString(name);
			name.MakeLower();
			uint32_t mallocKB = GetMallocBytes_005C8830() >> 10;
			cSystemCounters_005C8830 counters;
			GetSystemCounters_005C8830(&counters);
			if (name.empty())
			{
				result->SetParameter(0, cRZVariant(mallocKB));
				result->SetParameter(1, cRZVariant(counters.ram));
				result->SetParameter(2, cRZVariant(counters.disk));
				result->SetParameter(3, cRZVariant(counters.faults));
				result->SetParameter(4, cRZVariant(counters.ramMax));
				result->SetParameter(5, cRZVariant(counters.diskMax));
			}
			else if (name == "malloc")
				result->SetParameter(0, cRZVariant(mallocKB));
			else if (name == "ram")
				result->SetParameter(0, cRZVariant(counters.ram));
			else if (name == "disk")
				result->SetParameter(0, cRZVariant(counters.disk));
			else if (name == "faults")
				result->SetParameter(0, cRZVariant(counters.faults));
			else if (name == "ram_max")
				result->SetParameter(0, cRZVariant(counters.ramMax));
			else if (name == "disk_max")
				result->SetParameter(0, cRZVariant(counters.diskMax));
			break;
		}
		case 0xebbc158b:   // GetPathFileName
		{
			cRZString text;
			(*parameters)[0]->GetValString(text);
			if (text.size())
			{
				bool withoutExtension = (*parameters)[1]->GetValBool();
				RZPathStem_005C8830(text, text, !withoutExtension);
				result->SetStatusParameterValue(0);
			}
			else
				result->SetStatusParameterValue(2);
			return true;
		}
		case 0xebac13fa:   // GetTimerTime
		{
			uint64_t ticks;
			GetPerformanceTicks_005C8830(&ticks);
			cRZString unit;
			(*parameters)[0]->GetValString(unit);
			uint64_t time;
			if (unit.Find("sec", 0, false) == 0)
				time = (uint64_t)(GetSecondsPerTick_005C8830() * (double)ticks);
			else if (unit.Find("ms", 0, false) == 0)
				time = (uint64_t)(GetMillisecondsPerTick_005C8830() * (double)ticks);
			else if (unit.Find("us", 0, false) == 0)
				time = (uint64_t)(GetMicrosecondsPerTick_005C8830() * (double)ticks);
			else if (unit.Find("min", 0, false) == 0)
				time = (uint64_t)(GetMinutesPerTick_005C8830() * (double)ticks);
			else if (unit.Find("ns", 0, false) == 0)
				time = (uint64_t)(GetSecondsPerTick_005C8830() * (double)ticks);   // seconds, as in the original
			else
				time = ticks;
			result->SetParameter(0, cRZVariant(time));
			return true;
		}
		case 0xcbac32f4:   // WaitForMessage2
		case 0xebac3957:   // CancelWaitForMessage2
		{
			uint32_t messageType = (*parameters)[0]->GetValUint32();
			if (messageType)
			{
				cRZString script;
				(*parameters)[1]->GetValString(script);
				if (script.size())
				{
					std::map<uint32_t, cWaitingScripts_005C8830>::iterator it = mScripts.find(messageType);
					if (it == mScripts.end())
					{
						if (id == 0xcbac32f4)
						{
							std::map<uint32_t, cWaitingScripts_005C8830>::value_type entry(messageType, cWaitingScripts_005C8830());
							entry.second.waiting.insert(script);
							mScripts.insert(entry);
							messageServer->AddNotification(this, messageType);
							result->SetStatusParameterValue(1);
						}
						else
							result->SetStatusParameterValue(0);
					}
					else
					{
						cWaitingScripts_005C8830 &scripts = it->second;
						if (id == 0xcbac32f4)
						{
							if (scripts.arrived.find(script) != scripts.arrived.end())
							{
								scripts.arrived.erase(script);
								result->SetStatusParameterValue(0);
							}
							else if (scripts.waiting.find(script) == scripts.waiting.end())
							{
								scripts.waiting.insert(script);
								result->SetStatusParameterValue(1);
							}
							else
								result->SetStatusParameterValue(1);
						}
						else
						{
							if (scripts.waiting.find(script) != scripts.waiting.end())
								scripts.waiting.erase(script);
							if (scripts.arrived.find(script) != scripts.arrived.end())
								scripts.arrived.erase(script);
							result->SetStatusParameterValue(0);
						}
						if (scripts.waiting.size() == 0)
						{
							messageServer->RemoveNotification(this, messageType);
							if (scripts.arrived.size() == 0)
								mScripts.erase(it);
						}
					}
				}
			}
			return true;
		}
		default:
			break;
	}
	std::map<uint32_t, cWaitingScripts_005C8830>::iterator it = mScripts.find(id);
	if (it != mScripts.end())
	{
		cWaitingScripts_005C8830 &scripts = it->second;
		scripts.arrived.insert(scripts.waiting.begin(), scripts.waiting.end());
		scripts.waiting.clear();
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/cGZMiscCommandSystemSupport/SUB12271510_005C8830_MU.cpp
// merge-vas: 005C4C80
