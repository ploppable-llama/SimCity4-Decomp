// flags: eh
// STLport num_get<char, istreambuf_iterator<char> >::do_get(bool &), game /O2.
// The locale library's strings use the node allocator: their destructor gives
// blocks of up to 128 bytes back to the node free lists.
struct NodeObj181 { NodeObj181 *link; };
extern NodeObj181 *FreeList181[16];                    // 0x00BAC150
// codegen-only: throw() on Acquire/Release/delete (true: plain declarations), because
// the original destroys its strings without EH state stores in between, which cl only
// does when nothing called from the inlined destructor can throw.
struct NodeMutex181
{
    long flag;
    void Acquire() throw();                            // 0x009DCDB0
    void Release() throw();                            // 0x009DC730
};
extern NodeMutex181 NodeLock181;                       // 0x00BAC190
void __cdecl G84L_DelArr_005E5620(void *p) throw();    // operator delete

__forceinline void NodeDeallocate_009E3130(void *p, unsigned n)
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
__forceinline void Deallocate_009E3130(char *p, unsigned n)
{
    if (p)
        NodeDeallocate_009E3130(p, n);
}

struct NodeString_009E3130
{
    char *start;
    char *finish;
    char *endOfStorage;
    ~NodeString_009E3130() { Deallocate_009E3130(start, endOfStorage - start); }
    unsigned size() const { return finish - start; }
    char operator[](unsigned i) const { return start[i]; }
};

struct LocaleImpl_009E3130
{
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void Release();                            // +0x08
};
struct Locale_009E3130
{
    LocaleImpl_009E3130 *impl;
    ~Locale_009E3130() { impl->Release(); }
};

struct Numpunct_009E3130
{
    NodeString_009E3130 truename() const;             // 0x009E4FF0
    NodeString_009E3130 falsename() const;            // 0x009E5010
};

struct Ios_009E3130                                    // TODO(layout): ios_base
{
    void *vptr;
    int flags;                                         // +0x04
    char pad_0x08[0x3c];
    const Numpunct_009E3130 *cachedNumpunct;           // +0x44
    Locale_009E3130 getloc() const;                    // 0x0092B418
};

struct StreamBuf_009E3130
{
    int sbumpc();                                      // 0x0092B468
};

struct InIt_009E3130                                   // istreambuf_iterator<char>
{
    StreamBuf_009E3130 *buf;
    char c;
    bool eof;
    bool have;
    void fill();                                       // 0x009DDCF0
    bool equal(const InIt_009E3130 &o) const;          // 0x009E2C70
    char operator*() { fill(); return c; }
    InIt_009E3130 &operator++() { buf->sbumpc(); have = false; return *this; }
};

enum { failbit_009E3130 = 4, eofbit_009E3130 = 2, boolalpha_009E3130 = 0x100 };

class NumGet_009E3130
{
public:
    virtual void vfn_0x00();
    virtual void vfn_0x04();
    virtual void vfn_0x08();
    virtual void vfn_0x0c();
    virtual void vfn_0x10();
    virtual void vfn_0x14();
    virtual void vfn_0x18();
    virtual void vfn_0x1c();
    virtual void vfn_0x20();
    virtual void vfn_0x24();
    virtual InIt_009E3130 do_get_long(InIt_009E3130 s, InIt_009E3130 e, Ios_009E3130 &ios, int &err, long &val) const;  // +0x28
    virtual InIt_009E3130 do_get_bool(InIt_009E3130 s, InIt_009E3130 e, Ios_009E3130 &ios, int &err, bool &val) const;  // +0x2c
};

#pragma code_seg(".text$009E3130")
InIt_009E3130 NumGet_009E3130::do_get_bool(InIt_009E3130 s, InIt_009E3130 e, Ios_009E3130 &ios, int &err, bool &val) const
{
    if (ios.flags & boolalpha_009E3130) {
        Locale_009E3130 loc = ios.getloc();
        const Numpunct_009E3130 *np = ios.cachedNumpunct;
        NodeString_009E3130 truename = np->truename();
        NodeString_009E3130 falsename = np->falsename();
        bool trueOk = true;
        bool falseOk = true;
        unsigned n = 0;
        while (!s.equal(e)) {
            char c = *s;
            trueOk = trueOk && c == truename[n];
            if (falseOk && c == falsename[n])
                falseOk = true;
            else
                falseOk = false;
            ++n;
            if ((trueOk || falseOk) && (!trueOk || n < truename.size()) && (!falseOk || n < falsename.size()))
                ++s;
            else {
                ++s;
                break;
            }
        }
        if (trueOk && n < truename.size())
            trueOk = false;
        if (falseOk && n < falsename.size())
            falseOk = false;
        if (trueOk || falseOk) {
            err = 0;
            val = trueOk;
        } else
            err = failbit_009E3130;
        if (s.equal(e))
            err |= eofbit_009E3130;
        return s;
    } else {
        long l;
        InIt_009E3130 result = do_get_long(s, e, ios, err, l);
        if (!(err & failbit_009E3130)) {
            if (l == 0)
                val = false;
            else if (l == 1)
                val = true;
            else
                err |= failbit_009E3130;
        }
        return result;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E3130
