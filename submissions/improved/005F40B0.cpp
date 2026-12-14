//@@block 005F40B0
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct G1017i_Sub { int a; int b; int c; void Assign(const G1017i_Sub& o); };
struct G1017i_E {
    G1017i_Sub s; short w; short pad;
    __forceinline void operator=(const G1017i_E& o) { s.Assign(o.s); w = o.w; }
};
extern "C" void __cdecl G1017i_Destroy(void* f, void* l, void* a);
extern "C" void __fastcall G1017i_free(void*);
struct G1017i_VE {
    G1017i_E* b; G1017i_E* e; G1017i_E* c;
    void insert(G1017i_E* pos, unsigned n, const G1017i_E& x);
    __forceinline void erase(G1017i_E* f, G1017i_E* l) {
        G1017i_E* d = f;
        for (int k = e - l; k > 0; --k) { *d = *l; ++d; ++l; }
        W_prmw<char> al;
        G1017i_Destroy(d, e, &al);
        e = d;
    }
    __forceinline void resize(unsigned n, const G1017i_E& x) {
        unsigned sz = e - b;
        if (n < sz) erase(b + n, e);
        else insert(e, n - sz, x);
    }
};
struct G1017i_VV { G1017i_VE* b; G1017i_VE* e; G1017i_VE* c; void resize(unsigned n, const G1017i_VE& x); };
struct G1017i_Obj { W_prmw<int> f0; float f4; W_prmw<float> f8; float fc; int f10; G1017i_VV f14; bool Init(float a, float b); };
#pragma code_seg(".text$005F40B0")
bool G1017i_Obj::Init(float a, float b)
{
    float inv = 1.0f / b;
    {
        unsigned n = (int)(a * inv + 0.1);
        fc = inv;
        f8 = b;
        f4 = a;
        {
            G1017i_VE t;
            f10 = n;
            t.e = 0;
            t.c = 0;
            t.b = 0;
            {
                G1017i_VE c_27 = t;
                f14.resize(n, c_27);
            }


            { char al; G1017i_Destroy(t.b, t.e, &al); }
            if (0 != t.b)
            {
                G1017i_free(t.b);
            }
        }
    }
    int cnt = f10;
    {
        G1017i_E proto;
        if (cnt > 0)
        {
            proto.s.a = 0;
            proto.s.b = 0;
            proto.s.c = 0;
            proto.w = 0;
            for (int i = 0; i < cnt; ++i)
            {
                f14.b[i].resize(f10, proto);
            }
        }
        else
        {
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the prototype element's third dword (proto.s.c) was zeroed only after the resize loop, so every row was resized with an uninitialised field; the original zeroes all of proto (3 dwords + word) before the loop
// improves: 005F40B0
