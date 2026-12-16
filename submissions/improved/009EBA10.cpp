// STLport ios_base::_S_uninitialize: tears down the eight standard streams.

typedef unsigned short wchar_t;  // wchar_t is not a built-in type under these flags (mangles as G)

template <class C>
class BasicStreambuf {
public:
    virtual ~BasicStreambuf();
};

// TODO(layout): only the state, the exception mask and the stream buffer are used
class IosBase {
public:
    enum { goodbit = 0, badbit = 1 };

    virtual ~IosBase();
    void _M_throw_failure();
    static void _S_uninitialize();

    int pad_0x4;
    int _M_iostate;         // 0x8
    int pad_0xc;
    int pad_0x10;
    int _M_exception_mask;  // 0x14
    char pad_0x18[0x40];
};

template <class C>
class BasicIos : public IosBase {
public:
    BasicStreambuf<C>* rdbuf() const { return _M_streambuf; }
    int rdstate() const { return _M_iostate; }
    void clear(int state = goodbit)
    {
        _M_iostate = rdbuf() ? state : state | badbit;
        if (_M_iostate & _M_exception_mask)
            _M_throw_failure();
    }
    void exceptions(int mask)
    {
        _M_exception_mask = mask;
        clear(rdstate());
    }
    BasicStreambuf<C>* rdbuf(BasicStreambuf<C>* buf)
    {
        BasicStreambuf<C>* old = _M_streambuf;
        _M_streambuf = buf;
        clear();
        return old;
    }

    BasicStreambuf<C>* _M_streambuf;  // 0x58
};

template <class C>
class BasicIstream : public virtual BasicIos<C> {
public:
    virtual ~BasicIstream();
    int _M_gcount;
};

template <class C>
class BasicOstream : public virtual BasicIos<C> {
public:
    virtual ~BasicOstream();
};

extern BasicIstream<char> cin;
extern BasicOstream<char> cout;
extern BasicOstream<char> cerr;
extern BasicOstream<char> clog;
extern BasicIstream<wchar_t> wcin;
extern BasicOstream<wchar_t> wcout;
extern BasicOstream<wchar_t> wcerr;
extern BasicOstream<wchar_t> wclog;

extern int g_ios_init_count;
void LocaleUninitialize();

template <class T>
__forceinline void Destroy(T* p)
{
    p->~T();
}

template <class C>
__forceinline void DestroyStreams(BasicIstream<C>& in, BasicOstream<C>& out,
                                  BasicOstream<C>& err, BasicOstream<C>& log)
{
    in.exceptions(0);
    out.exceptions(0);
    err.exceptions(0);
    log.exceptions(0);

    delete in.rdbuf(0);
    delete out.rdbuf(0);
    delete err.rdbuf(0);
    delete log.rdbuf(0);

    Destroy(static_cast<IosBase*>(&in));
    Destroy(static_cast<IosBase*>(&out));
    Destroy(static_cast<IosBase*>(&err));
    Destroy(static_cast<IosBase*>(&log));
}

#pragma code_seg(".text$009EBA10")
void IosBase::_S_uninitialize()
{
    DestroyStreams(cin, cout, cerr, clog);
    DestroyStreams(wcin, wcout, wcerr, wclog);
    if (--g_ios_init_count == 0)
        LocaleUninitialize();
}
#pragma code_seg()

// submitted: noratheexplora
// improves: 009EBA10
