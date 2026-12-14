#include <string>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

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
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}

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
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
void __cdecl op_del2(void*);
// cRZString without a user dtor here: the temporaries' destruction must not re-store the vptr (orig)
struct E2 { V16 V4 V4 V4 virtual void Dtor(int); char pad[0x10]; };
struct Vec2 { E2* b; E2* e; E2* c; void push_back(const cRZString& x); };
struct W2 { V16 V16 V16 V4 V4 V4 V1 virtual void Conv(void*, int*, int*); };
struct P2 { V1 V1 V1 virtual W2* Get(); };
struct M2 { V16 V16 V4 V1 virtual void Rel(void*); };
struct Ed2 {
    V64 V64 V16 V4 V4 virtual void SaveAs(int, int, int);
    M2* m4; char pad[0x130]; P2* m138;
    char Save(int, int); char Help(int); void F(int x, int y);
};
int __cdecl Popup2(Ed2*, int, int, Vec2*, int, int);
#pragma code_seg(".text$00485B00")
void Ed2::F(int x, int y)
{
    Vec2 v;
    E2 *e;
    v.b = 0;
    v.e = 0;
    v.c = 0;
    v.push_back(cRZString("Save (Control-S)"));
    v.push_back(cRZString("Save As... (Control-Shift-S)"));
    v.push_back(cRZString("Save a Copy As... (Control-Alt-S)"));
    v.push_back(cRZString("---"));
    v.push_back(cRZString("Help... (F1)"));
    m138->Get()->Conv(this, &x, &y);
    {
        int r = Popup2(this, x, y, &v, 0, 0);
        m4->Rel(this);
        if (r == 0)
        {
            Save(1, 1);
        }
        else
        {
            if (r == 1)
            {
                SaveAs(0, 1, 1);
            }
            else
            {
                if (r == 2)
                {
                    SaveAs(1, 1, 1);
                }
                else
                {
                    if (r == 3)
                    {
                    }
                    else
                    {
                        if (r == 4)
                        {
                            Help(0);
                        }
                    }
                }
            }
        }
    }
    {
        e = v.e;
        for (E2* p = v.b; p != e; ++p)
        {
            p->Dtor(0);
        }
    }
    if (v.b)
    {
        op_del2(v.b);
    }
}
#pragma code_seg()
// submitted: noratheexplora
