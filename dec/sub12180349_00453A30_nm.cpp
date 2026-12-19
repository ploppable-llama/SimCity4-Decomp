#include <string>
#include <vector>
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

class cIGZPieFontSvc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual bool AddFontFile(const cIGZString &path);          // +0x38
	virtual bool AddFontDirectory(const cIGZString &path);     // +0x3c
	virtual void vfn_0x40();
	virtual bool AddPreferredFont(const cIGZString &name);     // +0x44
	virtual uint32_t GetSystemFontNames(char (*names)[0x88], uint32_t maxCount);   // +0x48
};
cIGZPieFontSvc *RZGetPieFontSvc();   // 0x00913D22

class cIGZLanguageSvc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual uint32_t GetCurrentLanguage();   // +0x1c
};
cIGZLanguageSvc *RZGetLanguageSvc();   // 0x00913D7A

bool RZFileExists(const cRZString &path);   // 0x00919E96
bool SC4GetSystemFontDirectory(cRZString &path);   // 0x005FA8E0

class cIGZApp_SC4
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void GetUserDataDirectory(cIGZString &dir);   // +0xdc
};

class cSC4App
{
public:
	virtual void vfn_0x00();
	char pad_0x4[0x8];
	cIGZApp_SC4 app;           // +0xc
	char pad_0x10[0x90];
	cRZString dataDirectory;   // +0xa0
	void SetupFontSet();
};

#pragma code_seg(".text$00453A30")
void cSC4App::SetupFontSet()
{
	cIGZPieFontSvc *fontSvc = RZGetPieFontSvc();
	if (!fontSvc)
		return;
	cRZString dir;
	app.GetUserDataDirectory(dir);
	fontSvc->AddFontDirectory(dir);
	dir = cRZString(dataDirectory + "Fonts" + '\\');
	fontSvc->AddFontDirectory(dir);
	uint32_t language = RZGetLanguageSvc()->GetCurrentLanguage();
	if (language == 0xf || language == 0x11 || language == 0x12 || language == 0x14 || language == 0x13)
	{
		std::vector<cRZString> fonts;
		fonts.push_back(cRZString("arial mt"));
		fonts.push_back(cRZString("arta"));
		fonts.push_back(cRZString("courier ld"));
		fonts.push_back(cRZString("stoclet"));
		switch (language)
		{
		case 0xf:
			fonts.push_back(cRZString("mhei gb "));
			fonts.push_back(cRZString("mhei b5"));
			fonts.push_back(cRZString("hy round gothic"));
			fonts.push_back(cRZString("cordiaupc"));
			break;
		case 0x11:
			fonts.push_back(cRZString("hg-gothic"));
			fonts.push_back(cRZString("mhei b5"));
			fonts.push_back(cRZString("hy round gothic"));
			fonts.push_back(cRZString("cordiaupc"));
			break;
		case 0x12:
			fonts.push_back(cRZString("hg-gothic"));
			fonts.push_back(cRZString("mhei gb"));
			fonts.push_back(cRZString("hy round gothic"));
			fonts.push_back(cRZString("cordiaupc"));
			break;
		case 0x14:
		{
			fonts.push_back(cRZString("hg-gothic"));
			fonts.push_back(cRZString("mhei gb"));
			fonts.push_back(cRZString("mhei b5"));
			fonts.push_back(cRZString("cordiaupc"));
			cRZString path;
			if (SC4GetSystemFontDirectory(path))
			{
				path.append("Gulim.ttc");
				if (RZFileExists(path) && fontSvc->AddFontFile(path))
					fonts.push_back(cRZString("hy round gothic"));
			}
			break;
		}
		case 0x13:
		{
			fonts.push_back(cRZString("hg-gothic"));
			fonts.push_back(cRZString("mhei gb"));
			fonts.push_back(cRZString("mhei b5"));
			fonts.push_back(cRZString("hy round gothic"));
			cRZString path;
			if (SC4GetSystemFontDirectory(path))
			{
				path.append("micross.ttf");
				if (RZFileExists(path) && fontSvc->AddFontFile(path))
					fonts.push_back(cRZString("cordiaupc"));
			}
			break;
		}
		}
		cRZString name;
		char names[0x40][0x88];
		uint32_t count = fontSvc->GetSystemFontNames(names, 0x40);
		for (uint32_t i = 0; i < count; i++)
		{
			static_cast<std::string &>(name) = std::string(names[i]);
			name.MakeLower();
			for (uint32_t j = 0; j < fonts.size(); j++)
			{
				if (name.find(fonts[j]) != std::string::npos)
					fontSvc->AddPreferredFont(name);
			}
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00453A30
