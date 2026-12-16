//@@block 008227E0
// cRZURL::ParseServerAndPort: strips a leading "//" from the remaining URL text,
// splits "host[:port]" off at the first ':' or '/', and for some URL types
// (2, 3) falls back to ';', '?' or '#' as the host terminator.
struct EqTraits {};
// out-of-line string helpers of the game's STLport string (COMDATs)
struct RZStringData {
    char *first, *last, *cap;
    unsigned size() const { return last - first; }
    RZStringData &erase(unsigned pos, unsigned n);                 // 0x004425C0
    unsigned find(char c, unsigned pos) const;                     // 0x0044AA00
    void assign(const char *f, const char *l);                     // 0x0044D3A0
    void assign(const char *s, int n);                             // 0x005FA540
};
const char *__cdecl search(const char *f1, const char *l1, const char *f2, const char *l2, EqTraits eq);   // 0x004426C0
extern "C" int __cdecl isdigit(int c);
extern "C" long __cdecl atol(const char *s);
struct cIGZStringBase { virtual void vfn_0x0(); };
struct cRZString : cIGZStringBase, RZStringData {
    unsigned refCount;
    cRZString *SetP(const cRZString *src);   // 0x00424380 (operator=)
};
struct cRZURL {
    char f0; bool mbParsed; char pad_0x2[2];
    int mType;
    cRZString mURL, mScheme, mUser, mPassword, mHost, mPath, mQuery, mFragment, mExtra;
    int mPort;
    bool ParseServerAndPort(cRZString *rest);
};
#pragma code_seg(".text$008227E0")
bool cRZURL::ParseServerAndPort(cRZString *rest)
{
    mHost.erase(0, (unsigned)-1);
    mPort = 0;
    char *last = rest->last;
    char *first = rest->first;
    EqTraits eq;   // empty by-value traits argument of search()
    if ((unsigned)(last - first) < 2)
        return true;
    const char *hit = search(first, last, "//", "//" + 2, eq);
    unsigned pos = hit != last ? hit - first : (unsigned)-1;
    if (pos != 0)
        return true;
    rest->erase(pos, 2);
    unsigned len = rest->size();
    if (mType == 4)
        return true;
    unsigned colon = rest->find(':', 0);
    unsigned slash = rest->find('/', 0);
    if (slash >= colon && colon < len)
    {
        char digits[16];
        unsigned n = 0;
        unsigned start = colon + 1;
        for (unsigned i = start; i < len; i++)
        {
            if (!isdigit(rest->first[i]))
                break;
            if (n < 15)
                digits[i - start] = rest->first[i];
            n++;
        }
        digits[n] = 0;
        if (digits[0])
            mPort = atol(digits);
        mHost.assign(rest->first, rest->first + colon);
        rest->erase(0, n + colon + 1);
        return true;
    }
    if (slash < len)
    {
        mHost.assign(rest->first, rest->first + slash);
        rest->erase(0, slash);
        return true;
    }
    if (mType == 2 || mType == 3)
    {
        unsigned p = rest->find(';', 0);
        if (p < rest->size())
        {
            mHost.assign(rest->first, p);
            rest->erase(0, p);
        }
        if (mHost.size() == 0)
        {
            p = rest->find('?', 0);
            if (p < rest->size())
            {
                mHost.assign(rest->first, p);
                rest->erase(0, p);
            }
        }
        if (mHost.size() == 0)
        {
            p = rest->find('#', 0);
            if (p < rest->size())
            {
                mHost.assign(rest->first, p);
                rest->erase(0, p);
            }
        }
    }
    if (mHost.size() == 0)
    {
        mHost.SetP(rest);
        rest->erase(0, (unsigned)-1);
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008227E0
