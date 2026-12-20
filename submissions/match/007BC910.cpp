#include <string.h>
#include <string>
#include <list>
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"
#include "cIGZString.h"
class __declspec(novtable) IStr_881 : public cIGZUnknown {};
class cRZString_881 : public IStr_881, public std::string
{
public:
	cRZString_881() : std::string(std::allocator<char>()), refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString_881(const cRZString_881 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}
	cRZString_881(const char *src) : std::string(src), refCount(0) {}
	cRZString_881(const char *src, uint32_t length);
	cRZString_881(const cIGZString &src);
	cRZString_881(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString_881(const std::string &src);
	__forceinline cRZString_881(const std::string &src, uint32_t position, uint32_t count) : std::string(src, position, count, std::allocator<char>()), refCount(0) {}

	cRZString_881 &operator=(const cRZString_881 &src) { std::string::operator=(src); return *this; }
	void MakeLower();
	void Trim();     // 0x0090E8A6
	void CopyCall(const cIGZString &src);   // 0x0090E20A (Copy's code, called directly)
	cRZString_881 Right(uint32_t count) const;   // 0x0090F4B3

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

	virtual ~cRZString_881() {}
protected:
	uint32_t refCount;
};
struct Cur881 { int x; Cur881(int); ~Cur881(); };   // 0x891d9a / 0x891dca
typedef std::list<cRZString_881> L881;
struct Alb881 {
    char pad_0x0[0x20]; int m20; char pad_0x24[0x74 - 0x24]; L881 lst; cRZString_881 cur;
    unsigned SaveDescriptionOfFile();   // 0x7ba580
    unsigned char set_image_count_text(int, int);   // 0x7b7230
    char GoToGraphic(cRZString_881 *);   // 0x7ba780
    char RefreshGraphicList(int);   // 0x7bbd70
    void set_to_no_image_file(int);   // 0x7b72d0
    char GoToNextGraphic();
};
#pragma code_seg(".text$007BC910")
char Alb881::GoToNextGraphic()
{
    if (m20 != 0)
    {
        Cur881 cc(0xf);
        int idx = 0;
        if (cur.empty() || lst.empty())
        {
            RefreshGraphicList(0);
            if (lst.empty())
            {
                set_to_no_image_file(1);
                return false;
            }
            cur = lst.front();
        }
        SaveDescriptionOfFile();
        L881::iterator it = lst.begin();
        L881::iterator first = it;
        while (it != lst.end())
        {
            cRZString_881 &s = *it;
            ++idx;
            if (cur == s)
            {
                ++it;
                break;
            }
            ++it;
        }
        if (it == lst.end())
        {
            if (!lst.empty())
            {
                it = first;
                idx = 0;
            }
        }
        if (it != lst.end())
        {
            cRZString_881 *sel = &*it;
            set_image_count_text(idx, lst.size());
            return GoToGraphic(sel);
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
