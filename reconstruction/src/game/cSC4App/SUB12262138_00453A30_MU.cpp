// codegen-only: novtable on both interface bases, because the string constructors store only the cRZString
// vtable; tested in this file: both plain 0.119, only cIGZString 0.119, only cIGZUnknown 0.119.
#define GZ_UNKNOWN_NOVTABLE
#include <string>
#include <vector>
#include "gzcom.h"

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

class cIGZPieFontSvc_00453A30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00453A30();
	virtual void vfn_0x10_00453A30();
	virtual void vfn_0x14_00453A30();
	virtual void vfn_0x18_00453A30();
	virtual void vfn_0x1c_00453A30();
	virtual void vfn_0x20_00453A30();
	virtual void vfn_0x24_00453A30();
	virtual void vfn_0x28_00453A30();
	virtual void vfn_0x2c_00453A30();
	virtual void vfn_0x30_00453A30();
	virtual void vfn_0x34_00453A30();
	virtual bool AddFontFile(const cIGZString &path);          // +0x38
	virtual bool AddFontDirectory(const cIGZString &path);     // +0x3c
	virtual void vfn_0x40_00453A30();
	virtual bool AddPreferredFont(const cIGZString &name);     // +0x44
	virtual uint32_t GetSystemFontNames(char (*names)[0x88], uint32_t maxCount);   // +0x48
};
cIGZPieFontSvc_00453A30 *RZGetPieFontSvc_00453A30();   // 0x00913D22

class cIGZLanguageSvc_00453A30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00453A30();
	virtual void vfn_0x10_00453A30();
	virtual void vfn_0x14_00453A30();
	virtual void vfn_0x18_00453A30();
	virtual uint32_t GetCurrentLanguage();   // +0x1c
};
cIGZLanguageSvc_00453A30 *RZGetLanguageSvc_00453A30();   // 0x00913D7A

bool RZFileExists_00453A30(const cRZString &path);   // 0x00919E96
bool SC4GetSystemFontDirectory_00453A30(cRZString &path);   // 0x005FA8E0

class cIGZApp_SC4_00453A30
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_00453A30();
	virtual void vfn_0x10_00453A30();
	virtual void vfn_0x14_00453A30();
	virtual void vfn_0x18_00453A30();
	virtual void vfn_0x1c_00453A30();
	virtual void vfn_0x20_00453A30();
	virtual void vfn_0x24_00453A30();
	virtual void vfn_0x28_00453A30();
	virtual void vfn_0x2c_00453A30();
	virtual void vfn_0x30_00453A30();
	virtual void vfn_0x34_00453A30();
	virtual void vfn_0x38_00453A30();
	virtual void vfn_0x3c_00453A30();
	virtual void vfn_0x40_00453A30();
	virtual void vfn_0x44_00453A30();
	virtual void vfn_0x48_00453A30();
	virtual void vfn_0x4c_00453A30();
	virtual void vfn_0x50_00453A30();
	virtual void vfn_0x54_00453A30();
	virtual void vfn_0x58_00453A30();
	virtual void vfn_0x5c_00453A30();
	virtual void vfn_0x60_00453A30();
	virtual void vfn_0x64_00453A30();
	virtual void vfn_0x68_00453A30();
	virtual void vfn_0x6c_00453A30();
	virtual void vfn_0x70_00453A30();
	virtual void vfn_0x74_00453A30();
	virtual void vfn_0x78_00453A30();
	virtual void vfn_0x7c_00453A30();
	virtual void vfn_0x80_00453A30();
	virtual void vfn_0x84_00453A30();
	virtual void vfn_0x88_00453A30();
	virtual void vfn_0x8c_00453A30();
	virtual void vfn_0x90_00453A30();
	virtual void vfn_0x94_00453A30();
	virtual void vfn_0x98_00453A30();
	virtual void vfn_0x9c_00453A30();
	virtual void vfn_0xa0_00453A30();
	virtual void vfn_0xa4_00453A30();
	virtual void vfn_0xa8_00453A30();
	virtual void vfn_0xac_00453A30();
	virtual void vfn_0xb0_00453A30();
	virtual void vfn_0xb4_00453A30();
	virtual void vfn_0xb8_00453A30();
	virtual void vfn_0xbc_00453A30();
	virtual void vfn_0xc0_00453A30();
	virtual void vfn_0xc4_00453A30();
	virtual void vfn_0xc8_00453A30();
	virtual void vfn_0xcc_00453A30();
	virtual void vfn_0xd0_00453A30();
	virtual void vfn_0xd4_00453A30();
	virtual void vfn_0xd8_00453A30();
	virtual void GetUserDataDirectory(cIGZString &dir);   // +0xdc
};

class cSC4App_00453A30
{
public:
	virtual void vfn_0x00_00453A30();
	char pad_0x4[0x8];
	cIGZApp_SC4_00453A30 app;           // +0xc
	char pad_0x10[0x90];
	cRZString dataDirectory;   // +0xa0
	void SetupFontSet();
};

#pragma code_seg(".text$00453A30")
void cSC4App_00453A30::SetupFontSet()
{
	cIGZPieFontSvc_00453A30 *fontSvc = RZGetPieFontSvc_00453A30();
	if (!fontSvc)
		return;
	cRZString dir;
	app.GetUserDataDirectory(dir);
	fontSvc->AddFontDirectory(dir);
	dir = dataDirectory + "Fonts" + '\\';
	fontSvc->AddFontDirectory(dir);
	uint32_t language = RZGetLanguageSvc_00453A30()->GetCurrentLanguage();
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
			if (SC4GetSystemFontDirectory_00453A30(path))
			{
				path.append("Gulim.ttc");
				if (RZFileExists_00453A30(path) && fontSvc->AddFontFile(path))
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
			if (SC4GetSystemFontDirectory_00453A30(path))
			{
				path.append("micross.ttf");
				if (RZFileExists_00453A30(path) && fontSvc->AddFontFile(path))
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
			name = names[i];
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
// submitted: noratheexplora; model Claude Opus 5.6
