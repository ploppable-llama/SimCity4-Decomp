// shared
// shared
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"

class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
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

struct cISC4Advice
{
    virtual int QueryInterface(unsigned long, void **);
    virtual int AddRef();
    virtual int Release();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual int GetPriority();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual void vfn_0x34();
    virtual void vfn_0x38();
    virtual bool CheckFlags(int);
};

struct cIGZWin
{
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void ShowWindow(int);
    virtual void InvalidateWindow(unsigned long);
    virtual void vfn_0x1c();
};

template <class T> struct cRZAutoRefCount
{
    T *p;
    cRZAutoRefCount() : p(0) {}
    cRZAutoRefCount(const cRZAutoRefCount &o) : p(o.p) { if (p) p->AddRef(); }
    ~cRZAutoRefCount() { if (p) p->Release(); }
    cRZAutoRefCount &operator=(const cRZAutoRefCount &o)
    {
        if (&o != this)
        {
            T *old = p;
            T *n = o.p;
            if (n != old)
            {
                if (n)
                    n->AddRef();
                p = n;
                if (old)
                    old->Release();
            }
        }
        return *this;
    }
    cRZAutoRefCount &operator=(T *n)
    {
        T *old = p;
        if (n != old)
        {
            if (n)
                n->AddRef();
            p = n;
            if (old)
                old->Release();
        }
        return *this;
    }
    operator T *() const { return p; }
    T *operator->() const { return p; }
};

struct cIGZUnknownB { virtual void f(); };
struct cX : cISC4Advice {};
typedef cRZAutoRefCount<cISC4Advice> AdviceRef;

class cSC4NewsTickerWinProc
{
public:
    char pad_0x00[0x3c];
    cIGZWin *win;
    std::list<AdviceRef> messages;
    char pad_0x44[8];
    AdviceRef shown[3];
    char pad_0x58[0x74 - 0x58];
    int shownCount;
    int changed;
    int needsShow;

    void SetFlipperMessage(cISC4Advice *);
    void SetFlipperMessage2(struct cIGZUnknownB *);
    void DoFlipperMessage();
};

#pragma code_seg(".text$00774070")
void cSC4NewsTickerWinProc::DoFlipperMessage()
{
    cRZString unused;
    bool found = false;
    AdviceRef next;
    AdviceRef current;
    unsigned currentPriority = 0;
    unsigned threshold = 0;
    int i;

    shownCount = 0;
    changed = 0;
    if (win)
    {
        win->vfn_0x1c();
        win->InvalidateWindow(0x14416265);
        for (i = 0; i < 3; i++)
        {
            if (shown[i])
            {
                current = shown[i];
                currentPriority = current->GetPriority();
                shownCount++;
            }
        }
        if (!messages.empty())
        {
            std::list<AdviceRef>::iterator it;
            std::list<AdviceRef>::iterator end;
            for (end = messages.end(), it = messages.begin(); it != end; ++it)
            {
                AdviceRef item(*it);
                if (item->CheckFlags(2) && item->GetPriority() > 59)
                {
                    threshold = 59;
                    break;
                }
            }
            if (currentPriority >= threshold)
            {
                bool started = false;
                for (end = messages.end(), it = messages.begin(); it != end; ++it)
                {
                    AdviceRef item(*it);
                    if (started)
                    {
                        if (item->CheckFlags(2) && item->GetPriority() >= threshold)
                        {
                            if (shownCount == 0)
                            {
                                shown[shownCount++] = item;
                                goto after;
                            }
                            if (item != shown[shownCount - 1])
                            {
                                next = item;
                                goto replace;
                            }
                            found = true;
                        }
                    }
                    else if (item == current)
                        started = true;
                }
            }
            for (end = messages.end(), it = messages.begin(); it != end; ++it)
            {
                AdviceRef item(*it);
                if (item->CheckFlags(2) && item->GetPriority() >= threshold)
                {
                    if (shownCount == 0 || item != shown[shownCount - 1])
                    {
                        next = item;
                        goto replace;
                    }
                    found = true;
                }
            }
        }
        goto after;
replace:
        if (next)
        {
            if (shown[2])
            {
                for (i = 0; i < 2; i++)
                {
                    shown[i] = shown[i + 1];
                    changed = 1;
                }
                shownCount--;
            }
            shown[shownCount++] = next;
            goto show;
        }
after:
        if (shown[1] || !found)
        {
            for (i = 0; i < 2; i++)
            {
                shown[i] = shown[i + 1];
                changed = 1;
            }
        }
        shown[2] = 0;
show:
        for (i = 0; i < 3; i++)
            { if (shown[i]) SetFlipperMessage(shown[i]); else SetFlipperMessage(0); }
        if (needsShow)
        {
            win->ShowWindow(1);
            needsShow = 0;
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00774070
// cleaner: real cRZString, std::list<cRZAutoRefCount>, structured rewrite replacing volatile-derived scaffold
