// flags: o1
// cClassBA2E7953 (name not known; class ID 0xBA2E7953, constructor
// 0x00945404, vtable 0x00AD4718): a parser/builder for nested variable
// scopes. It keeps a stack of scope objects (cClassBA2E7954, vtable
// 0x00AD4764) and a pending value (flag +0x38, number +0x3C, variable object
// +0x40) plus a list of collected (number, variable) pairs at +0x44. Source
// views at +8/+0xC/+0x10, a target at +0x20 and the text buffer at +0x28. All
// names are inferred.
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cIGZString.h"
#include <new>

template <int N> struct Idx {};
template <class B, int N> struct FillB : FillB<B, N - 1> { virtual void f(Idx<N>) = 0; };
template <class B> struct FillB<B, 0> : B {};

#define SLOTU(name, off, ret, args) struct name : FillB<cIGZUnknown, (off) / 4 - 3> { virtual ret m args = 0; };
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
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

// the resource service pointer (cResPtr48: constructor 0x004496C0, destructor 0x004495C0)
struct cIResSvc : public FillB<cIGZUnknown, 0x94 / 4 - 3>
{
	virtual bool GetResource(uint32_t id, cIGZUnknown **out, uint32_t flag) = 0;   // slot 37
	virtual void ReleaseResource(uint32_t id, cIGZUnknown **res) = 0;               // slot 38
};
struct cResPtr48
{
	cIResSvc *p;
	cResPtr48();
	~cResPtr48();
	cIResSvc *operator->() const { return p; }
};
// a readable resource (interface 0xC56B8F08)
struct cIResData : public FillB<cIGZUnknown, 0x6c / 4 - 3>
{
	virtual bool Read(void *buf, uint32_t n) = 0;   // slot 27
	virtual void pad28() = 0; virtual void pad29() = 0; virtual void pad30() = 0; virtual void pad31() = 0;
	virtual void pad32() = 0; virtual void pad33() = 0; virtual void pad34() = 0; virtual void pad35() = 0;
	virtual void pad36() = 0; virtual void pad37() = 0; virtual void pad38() = 0; virtual void pad39() = 0;
	virtual void pad40() = 0; virtual void pad41() = 0; virtual void pad42() = 0; virtual void pad43() = 0;
	virtual void pad44() = 0; virtual void pad45() = 0; virtual void pad46() = 0; virtual void pad47() = 0;
	virtual void pad48() = 0; virtual void pad49() = 0; virtual void pad50() = 0; virtual void pad51() = 0;
	virtual uint32_t Size() = 0;                    // slot 52
};
// a name string (the cIGZString slots used here)
struct cIName : FillB<cIGZUnknown, 0x18 / 4 - 3> { virtual const char *Data() const = 0; };

// stand-in for cRZFile (0x80 bytes); its methods are called directly
struct cRZFileLocal
{
	char body[0x80];
	cRZFileLocal(const cIName *path);   // 0x00918C00
	~cRZFileLocal();                    // 0x00918C70
	bool Exists();                      // 0x0091AB92
	bool Open(uint32_t access, uint32_t create, uint32_t share);   // 0x00919B00
	int32_t Length();                   // 0x009186F5
	bool ReadWithCount(void *data, uint32_t &count);   // 0x009192A9
};
// a scope object on the stack (class 0xBA2E7954)
struct cIScope : public cIGZUnknown
{
	virtual void S3();
	virtual bool S4(uint32_t key, cIGZUnknown *var);
	virtual bool S5();
	virtual bool Lookup(const cIName *name, cIGZUnknown **out);
	virtual bool S7();
};
// a variable object
struct cIVarBase : public cIGZUnknown { virtual uint32_t GetType() = 0; };
struct cIVarVal : FillB<cIVarBase, 0x124 / 4 - 4> { virtual uint32_t *Ptr() = 0; };
struct cIListenerE : public cIGZUnknown
{
	virtual void OnNumberBegin(void *src, uint32_t value);   // slot 3
	virtual void OnNumber(void *src, uint32_t value);        // slot 4
	virtual void OnValue(void *src, uint32_t number, cIGZUnknown *var);   // slot 5
};
struct cISourceG : public cIGZUnknown
{
	virtual void Begin(void *self);                          // slot 3
	virtual void End(void *self, uint32_t flag);             // slot 4
	virtual void Token(void *self, uint32_t arg);            // slot 5
};
struct cIViewF : public cIGZUnknown
{
	virtual void Pairs(void *self, uint32_t value, void *pairs);   // slot 3
};

struct cVarUIntRaw { cVarUIntRaw(uint32_t v); char pad[0x14]; };   // 0x00915D6D
struct cVarStrRaw { cVarStrRaw(const cIName *s); char pad[0x14]; };   // 0x00915CDE
struct cScope54 { cScope54(); char pad[0x14]; };   // 0x009453D4

struct cScopeVec
{
	cIScope **start; cIScope **finish; cIScope **endOfStorage;
	cScopeVec() : start(0), finish(0), endOfStorage(0) {}
	uint32_t size() const { return finish - start; }
	cIScope *back() { return *(finish - 1); }
	cIScope *&at(uint32_t i) { return start[i]; }
	void pop_back() { --finish; }
	void PushBack(cIScope *const &p);           // 0x008FF785
	cIScope **Erase(cIScope **a, cIScope **b);   // 0x009A1ADD
};
struct cPair { uint32_t num; cIGZUnknown *var; };
// a vector of pairs with a custom allocator (+0x10)
struct cChildVector
{
	cPair *start; cPair *finish; cPair *endOfStorage; uint32_t pad0C; void *alloc; uint32_t pad14;
	cChildVector();                  // 0x00944A77
	void Destroy();                  // 0x009446E4
	void PushBack(const cPair &p);   // 0x00944A48
	void EraseRange(cPair *first, cPair *last);   // 0x00944B4E
	int size() const { return finish - start; }
};
extern "C" int __cdecl isdigit(int c);
uint32_t RZStringToULong(const char *s);   // 0x0090FE93
void RZSTLFree(void *p);                   // 0x0090CF63
struct cVarRaw { cVarRaw(); char pad[0x14]; };   // 0x009166D4
SLOTU(cIVarSet, 0xe0, void, (uint32_t))

class cClassBA2E7953
{
public:
	cClassBA2E7953();
	virtual bool QueryInterface(uint32_t iid, void **out);   // 0x00944650
	virtual uint32_t AddRef();                                // 0x00968B60 (shared)
	virtual uint32_t Release();                               // 0x008D29B9 (shared)
	virtual bool SetSource(cIGZUnknown *obj);                 // 0x0094451C
	virtual bool SetTarget(cIGZUnknown *p);                   // 0x00944589
	virtual bool S5(uint32_t v);                              // 0x009D8564 (shared)
	virtual bool SetBuffer(const cIName *s);                  // 0x00945229
	virtual bool LoadFile(const cIName *path);                // 0x00945198
	virtual bool LoadResource(uint32_t id);                   // 0x00944C72
	virtual bool AddUInt(uint32_t key, uint32_t value);       // 0x0094489C
	virtual bool Top4(uint32_t key, cIGZUnknown *v);          // 0x00944891
	virtual bool Top5();                                      // 0x009448CE
	virtual bool Top7();                                      // 0x009448D9
	virtual bool AddScope(cIScope *scope);                    // 0x00944C4B
	virtual bool PopScope();                                  // 0x009448E4
	virtual ~cClassBA2E7953();                                // 0x00944C2F (deleting)

	bool Parse();                                 // 0x00944FB6
	bool NextToken(cIGZString **out, int32_t *kind, bool textMode);   // 0x00944D45
	bool FindVar(const cIName *name, cIGZUnknown **out);   // 0x0094490C
	bool ParseUInt(const cIName *s, uint32_t *out);        // 0x00944940
	bool SetNumber(const cIName *s);              // 0x009449BB
	bool EnsureVar(const cIName *name);           // 0x009449DD
	bool FlushPending();                          // 0x00944AC8
	bool NotifyToken(uint32_t arg);               // 0x00944636
	bool ResetDirty();                            // 0x009445B2
	bool FlushNumber();                           // 0x009445C8
	bool SetVar(uint32_t v);                      // 0x009445FD
	bool ResetPairs();                            // 0x00944EEA
	bool BeginNumber(const cIName *s);            // 0x00944F3C
	bool EndScope0();                             // 0x00944F7C
	bool EndScope1();                             // 0x00944F99

protected:
	uint32_t refs;              // +4
	cISourceG *source;          // +8
	cIListenerE *listener;      // +0xC
	cIViewF *view2;             // +0x10
	cScopeVec stack;            // +0x14
	cIGZUnknown *target;        // +0x20
	uint32_t state;             // +0x24
	const char *buffer;         // +0x28
	const char *cursor;         // +0x2C
	bool dirty;                 // +0x30
	char pad31[3];
	uint32_t value;             // +0x34
	bool pending;               // +0x38
	char pad39[3];
	uint32_t number;            // +0x3C
	cIGZUnknown *var;           // +0x40
	cChildVector pairs;         // +0x44
};

#pragma code_seg(".text$00944D45")
bool cClassBA2E7953::NextToken(cIGZString **out, int32_t *kind, bool textMode)
{
    if (!cursor)
    {
        return false;
    }
    cIGZString *s = new cRZString;
    *out = s;
    if (!s)
    {
        return false;
    }
    s->AddRef();
    if (textMode && *cursor)
    {
        if (*cursor != '<')
        {
            const char *start;
            start = cursor;
            do
            {
                if (*cursor == '<')
                {
                    break;
                }
                cursor++;
            }
            while (*cursor);
            (*out)->FromChar(start, cursor - start);
            *kind = 0;
            return true;
        }
    }
    while (*cursor == ' ' || *cursor == '\t' || *cursor == '\n' || *cursor == '\r')
    {
        cursor++;
    }
    const char *start = cursor;
    char c = *start;
    if (!c)
    {
        (*out)->Release();
        *out = 0;
        return false;
    }
    if (c == '"')
    {
        cursor++;
        start = cursor;
        if (!*start)
        {
            (*out)->Release();   // (*out keeps the released pointer on this path)
            return false;
        }
        while (*cursor && *cursor != '"')
        {
            cursor++;
        }
        uint32_t len = cursor - start;
        if (*cursor == '"')
        {
            cursor++;
        }
        (*out)->FromChar(start, len);
        *kind = 0;
        return true;
    }
    if (c == '<')
    {
        (*out)->FromChar("<");
        *kind = 2;
    }
    else
    {
        if (c == '>')
        {
            (*out)->FromChar(">");
            *kind = 3;
        }
        else
        {
            if (c == '=')
            {
                (*out)->FromChar("=");
                *kind = 4;
            }
            else
            {
                do
                {
                    if (strchr(" \t\n\r\"<>=", *cursor))
                    {
                        break;
                    }
                    cursor++;
                }
                while (*cursor);
                (*out)->FromChar(start, cursor - start);
                *kind = 1;
                return true;
            }
        }
    }
    cursor++;
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the draft clears *out in the empty-quote path; the original only releases it and jumps past the store (0x944E1D -> 0x944DFE)
// improves: 00944D45
