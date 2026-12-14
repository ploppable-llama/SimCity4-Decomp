#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1

typedef unsigned int size_t;
extern "C" void* __cdecl memmove(void*, const void*, size_t);
void* RZSTLAlloc(size_t);
void RZSTLFree(void*);
void __stl_throw_length_error(const char*);
unsigned RZCharLength(const char*, unsigned, int);
int GetEncoding();

struct SStr {
    char* b; char* e; char* c;
    SStr(const SStr& o, unsigned pos, unsigned n, const char* a);
    SStr* Assign(const char* f, const char* l, const char* a);
    ~SStr() { if (b) RZSTLFree(b); }
};
struct __declspec(novtable) IStr { virtual void QueryInterface(); };
struct RStr : IStr, SStr {
    int ref; int x14;
    RStr(const RStr& o, const char* a) : SStr(o, 0, (unsigned)-1, a), ref(0), x14(o.x14) {}
};
struct Src { V4 V1 V1 virtual const char* Data(); virtual int Size(); };
struct Glyph { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct TStr {
    char* b; char* e; char* c;
    __forceinline TStr(const char* f, const char* l)
    {
        size_t n = l - f;
        b = 0;
        if (n + 1 <= (size_t)-1 && n + 1 > 0)
            b = (char*)RZSTLAlloc(n + 1);
        else
            __stl_throw_length_error("basic_string");
        char* p;
        if (l == f)
            p = b;
        else
            p = (char*)memmove(b, f, n) + n;
        *p = 0;
        e = p;
        c = b + n + 1;
    }
    __forceinline ~TStr() { if (b) RZSTLFree(b); }
};
__forceinline const size_t& Max(const size_t& a, const size_t& b) { return a < b ? b : a; }
struct GVec {
    Glyph** b; Glyph** e; Glyph** c;
    void Erase(Glyph** f, Glyph** l);
    __forceinline void push_back(Glyph* const& x)
    {
        Glyph** pos = e;
        if (pos != c)
        {
            if (pos)
            {
                *pos = x;
                if (x)
                    x->AddRef();
            }
            e++;
        }
        else
        {
            size_t one = 1;
            size_t old = pos - b;
            size_t len = old + Max(old, one);
            Glyph** nb = len ? (Glyph**)RZSTLAlloc(len * 4) : 0;
            Glyph** d = nb;
            for (Glyph** s = b; s != pos; s++, d++)
            {
                if (d)
                {
                    Glyph* g = *s;
                    *d = g;
                    if (g)
                        g->AddRef();
                }
            }
            if (d)
            {
                *d = x;
                if (x)
                    x->AddRef();
            }
            Glyph** nf = d + 1;
            for (Glyph** q = b, **qe = e; q != qe; q++)
                if (*q)
                    (*q)->Release();
            if (b)
                RZSTLFree(b);
            b = nb;
            e = nf;
            c = nb + len;
        }
    }
};

struct GTM {
    V1 V1 V1 virtual bool Lookup(RStr*, Glyph**);
    void StringToGlyphTextureArray(RStr* str, Src* s, GVec* out);
};

#pragma code_seg(".text$005D8570")
void GTM::StringToGlyphTextureArray(RStr* str, Src* s, GVec* out)
{
    out->Erase(out->b, out->e);
    int enc = GetEncoding();
    int left = s->Size();
    int off = 0;
    char a;
    RStr tmp(*str, &a);
    while (left > 0)
    {
        const char* p = s->Data() + off;
        unsigned n = RZCharLength(p, left, enc);
        TStr ch(p, p + n);
        tmp.Assign(ch.b, ch.e, &a);
        Glyph* g = 0;
        if (Lookup(&tmp, &g))
            out->push_back(g);
        left -= n;
        off += n;
        if (g)
            g->Release();
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft is raw Ghidra output that reads the uninitialised iStack_34 in the vector growth and writes the new buffer into a parameter slot; clean rewrite as GlyphTextureManager::StringToGlyphTextureArray(str, src, out): copy the cRZString, split src into characters with RZCharLength, look each one up and push_back the ref-counted glyph (inline STLport insert_overflow)
// improves: 005D8570
