// flags: eh
// STLport money_put<char, ostreambuf_iterator<char> >::do_put(long double), game /O2.
// This build never formats the value: the digits string is built from an
// unwritten buffer and handed to the string overload.
struct NodeObj181 { NodeObj181 *link; };
extern NodeObj181 *FreeList181[16];                    // 0x00BAC150
// codegen-only: throw() on Acquire/Release/delete (true: plain declarations), because
// the original destroys the string without an EH state store, which cl only does when
// nothing called from the inlined destructor can throw.
struct NodeMutex181
{
    long flag;
    void Acquire() throw();                            // 0x009DCDB0
    void Release() throw();                            // 0x009DC730
};
extern NodeMutex181 NodeLock181;                       // 0x00BAC190
void __cdecl G84L_DelArr_005E5620(void *p) throw();    // operator delete

__forceinline void NodeDeallocate_009E1140(void *p, unsigned n)
{
    if (n > 128)
        G84L_DelArr_005E5620(p);
    else {
        NodeObj181 **list = FreeList181 + ((n - 1) >> 3);
        NodeLock181.Acquire();
        ((NodeObj181 *)p)->link = *list;
        *list = (NodeObj181 *)p;
        NodeLock181.Release();
    }
}
__forceinline void Deallocate_009E1140(char *p, unsigned n)
{
    if (p)
        NodeDeallocate_009E1140(p, n);
}

struct CharAllocator_009E1140 { CharAllocator_009E1140() { } };
struct NodeString_009E1140
{
    char *start;
    char *finish;
    char *endOfStorage;
    NodeString_009E1140(const char *s, const CharAllocator_009E1140 &a);   // 0x00408000
    ~NodeString_009E1140() { Deallocate_009E1140(start, endOfStorage - start); }
};

struct LocaleImpl_009E1140
{
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void Release();                            // +0x08
};
struct Locale_009E1140
{
    LocaleImpl_009E1140 *impl;
    ~Locale_009E1140() { impl->Release(); }
};

struct Ios_009E1140                                    // TODO(layout): ios_base
{
    Locale_009E1140 getloc() const;                    // 0x0092B418
};

struct Streambuf_009E1140;
struct OutIt_009E1140                                  // ostreambuf_iterator<char>
{
    Streambuf_009E1140 *buf;
    bool failed;
    OutIt_009E1140(Streambuf_009E1140 *b) : buf(b), failed(false) { }
};

class MoneyPut_009E1140
{
public:
    virtual ~MoneyPut_009E1140();
    // (overloads are laid out in reverse declaration order)
    virtual OutIt_009E1140 do_put(OutIt_009E1140 s, bool intl, Ios_009E1140 &ios, char fill, long double units) const;                   // +0x08
    virtual OutIt_009E1140 do_put(OutIt_009E1140 s, bool intl, Ios_009E1140 &ios, char fill, const NodeString_009E1140 &digits) const;   // +0x04
};

#pragma code_seg(".text$009E1140")
OutIt_009E1140 MoneyPut_009E1140::do_put(OutIt_009E1140 s, bool intl, Ios_009E1140 &ios, char fill, long double units) const
{
    Locale_009E1140 loc = ios.getloc();
    char buf[64];
    NodeString_009E1140 digits(buf, CharAllocator_009E1140());
    return do_put(s, intl, ios, fill, digits);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E1140
