//@@block 004A6CD0
#include <string.h>
#include <string>
typedef unsigned int uint32_t;

class __declspec(novtable) cIGZString
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : std::string(std::allocator<char>()), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length) : std::string(src, src + length), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *SetP(const cRZString *src);
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
protected:
	uint32_t refCount;
};

// a localized string: a cRZString with its resource key (type, group, instance)
class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	struct Key { uint32_t type, group, instance; } key;
};

class cRZIniFile
{
public:
	cRZIniFile(const cRZString &path);
	~cRZIniFile();
	bool GetString(const cRZString &section, const cRZString &key, cRZString &value);
	bool GetInt(const cRZString &section, const cRZString &key, int *value);
private:
	char data[0x3c];
};

std::string MakeDirectoryName(const std::string *name, char separator);
uint32_t HexToUint32(const char *s);

class cIGZDirectories { public: virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual cIGZString *GetRegionsDir(); };
class cISC4App {
public:
	virtual void a00(); virtual void a01(); virtual void a02(); virtual void a03(); virtual void a04(); virtual void a05(); virtual void a06(); virtual void a07();
	virtual void a08(); virtual void a09(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15();
	virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23();
	virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31();
	virtual void a32(); virtual void a33();
	virtual cIGZDirectories *GetDirectories();
};
extern cISC4App *g_App;
extern const char *g_RegionIni;
extern const char *g_RegionalSettings;
extern const char *g_KeyName;
extern const char *g_KeyA;
extern const char *g_KeyB;
extern const char *g_KeyC;

class cSC4Region {
public:
	void LoadConfig();
private:
	char pad0[0xc];
	cRZString mName;
	cRZString mDirName;
	int m34, m38, m3c;
};

#pragma code_seg(".text$004A6CD0")
void cSC4Region::LoadConfig()
{
	cIGZString *dir = g_App->GetDirectories()->GetRegionsDir();
	cRZString path(dir->Data(), dir->Strlen());
	path += MakeDirectoryName(&mDirName, '\\');
	path += g_RegionIni;
	cRZIniFile ini(path);
	cRZString value;
	bool ok = ini.GetString(cRZString(g_RegionalSettings), cRZString(g_KeyName), value);
	if (ok && !value.empty()) {
		uint32_t id;
		if (value[0] == '#' && (id = HexToUint32(value.c_str() + 1)) != 0)
			mName.assign(cSLString(0x6a231eaa, id, true));
		else
			mName.SetP(&value);
	}
	int v;
	ok = ini.GetInt(cRZString(g_RegionalSettings), cRZString(g_KeyA), &v);
	if (ok && v >= 0 && v < 2)
		m34 = v;
	ok = ini.GetInt(cRZString(g_RegionalSettings), cRZString(g_KeyB), &v);
	if (ok && v >= 0 && v < 0xff)
		m38 = v;
	ok = ini.GetInt(cRZString(g_RegionalSettings), cRZString(g_KeyC), &v);
	if (ok && v >= 0 && v < 0xff)
		m3c = v;
}
#pragma code_seg()
// submitted: wave21-a; model claude-opus-5-5
// fixes-bug: best draft default-constructs an extra string at function scope and calls the localized-string ctor 0x603580 on it as a method (orig constructs a fresh temporary), calls the ini dtor before storing m3c, and builds the ini via a method call; this rewrite uses real cRZString/std::string and has identical code shape (shape 0.003), only stack slots differ
// improves: 004A6CD0
// submitted: noratheexplora
