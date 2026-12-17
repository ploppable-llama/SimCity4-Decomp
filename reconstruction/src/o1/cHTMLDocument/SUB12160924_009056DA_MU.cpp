// flags: o1
#include <string>
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}
	void MakeLower();
	void MakeUpper();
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
#include <hash_map>
struct HasherH_009056DA { unsigned operator()(const cRZString &s) const; };   // 0x8FE87E
struct EqH_009056DA { bool operator()(const cRZString &a, const cRZString &b) const; };   // 0x63C020
typedef std::hash_map<cRZString, cRZString, HasherH_009056DA, EqH_009056DA> cAttrMap_009056DA;
// codegen-only: std::pair<const cRZString, cRZString> ctor -> sAttrPair_009056DA ctor, because the pair ctor's
// name is bound at 0x91C9C6 (STLInstances6) while this call goes to the other copy at 0x6004B0.
struct sAttrPair_009056DA : cAttrMap_009056DA::value_type
{
	sAttrPair_009056DA(const cRZString &key, const cRZString &val);   // 0x006004B0
};

void TrimString_009056DA(cRZString *s);                    // 0x008FEB74
bool IsSpaceAt_009056DA(const cRZString &s, unsigned pos);  // 0x0090A929
unsigned NextPos_009056DA(const cRZString &s, unsigned pos); // 0x0090A947

class cHtmlParserView_009056DA
{
public:
	char pad_0x0[0xe8];
	int state;            // +0xE8
	cRZString text;       // +0xEC
	char pad_0x100[0x114 - 0x100];
	cAttrMap_009056DA attrs;       // +0x114

	void ParseAttributeList();
};

bool IsAlphaChar_009056DA(char c);
#pragma code_seg(".text$009056DA")
void cHtmlParserView_009056DA::ParseAttributeList()
{
	cRZString name;
	cRZString value;
	if (state != 2) {
		cAttrMap_009056DA *map = &attrs;
		map->clear();
		TrimString_009056DA(&text);
		if (text.size() != 0) {
			unsigned i = 0;
			while (i < text.size()) {
				if (IsSpaceAt_009056DA(text, i)) {
					i = NextPos_009056DA(text, i);
				} else {
					unsigned start = i;
					i = NextPos_009056DA(text, i);
					do {
						unsigned char c = (unsigned char)text[i];
						if (!IsAlphaChar_009056DA(text[i]) && c != '-' && c != '/') break;
						i = NextPos_009056DA(text, i);
					} while (i < text.size());
					unsigned end = i - 1;
					while (i < text.size()) {
						if (!IsSpaceAt_009056DA(text, i)) break;
						i = NextPos_009056DA(text, i);
					}
					if (i < text.size() && text[i] == '=') {
						unsigned vstart, vend;
						i++;
						char c = text[i];
						if (c == '"') {
							i++;
							vstart = i;
							do {
								vend = i;
								i = NextPos_009056DA(text, i);
							} while (i < text.size() && text[i] != '"');
							i++;
						} else if (c == '\'') {
							i++;
							vstart = i;
							do {
								vend = i;
								i = NextPos_009056DA(text, i);
							} while (i < text.size() && text[i] != '\'');
							i++;
						} else {
							vstart = i;
							do {
								vend = i;
								i = NextPos_009056DA(text, i);
								if (i >= text.size()) break;
							} while (!IsSpaceAt_009056DA(text, i));
						}
						name.assign(*(std::string *)&text, start, end - start + 1);
						value.assign(*(std::string *)&text, vstart, vend - vstart + 1);
					} else {
						name.assign(*(std::string *)&text, start, end - start + 1);
						value.erase(0, (size_t)-1);
					}
					if (name[0] == '"' && name[name.size() - 1] == '"') {
						name.erase(1, 1);
						name.erase(name.size() - 1, 1);
					}
					name.MakeUpper();
					if (name.size() != 0)
						map->insert(sAttrPair_009056DA(name, value));
				}
			}
		}
		text.erase(0, (size_t)-1);
	}
}

#pragma code_seg()
// submitted: noratheexplora
