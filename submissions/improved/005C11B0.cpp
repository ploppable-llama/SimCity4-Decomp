//@@block 005C11B0
#pragma intrinsic(memcmp)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" int memcmp(const void*, const void*, unsigned int);
extern void* PTR_FUN_00a80810[];
void* RZAlloc(unsigned int n);
short RZFree(void* p);
template <class T> struct W_prmw { T v; W_prmw() {} W_prmw(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw &operator=(T x) { v = x; return *this; } };
struct RzVt { void* vt; };
struct RzBase {
    char* b; char* e; char* c;
    void rangeInit(const char* s, const char* t, const void* a);
    int assign(const char* s, const char* t, const void* a);
    __forceinline RzBase() {
        b = 0; e = 0; c = 0;
        char* p = (char*)RZAlloc(8);
        b = p; e = p; c = p + 8;
        *p = 0;
    }
    __forceinline RzBase(const RzBase& o) {
        const char* s = o.b;
        unsigned int len = o.e - s;
        unsigned int np = 0xffffffff;
        b = 0; e = 0; c = 0;
        const unsigned int* m = len < 0xffffffff ? &len : &np;
        W_prmw<char> a;
        rangeInit(s, s + *m, &a);
    }
    __forceinline ~RzBase() {
        if (b) RZFree(b);
    }
};
struct RzStr : RzVt, RzBase {
    int f10;
    __forceinline RzStr() { vt = PTR_FUN_00a80810; f10 = 0; }
    __forceinline RzStr(const RzStr* o) : RzBase(*static_cast<const RzBase*>(o)) { vt = PTR_FUN_00a80810; f10 = 0; }
    __forceinline ~RzStr() { vt = PTR_FUN_00a80810; }
    __forceinline void set(const RzStr* o) {
        const RzBase* s = o;
        if (s != static_cast<RzBase*>(this)) {
            W_prmw<char> a;
            assign(s->b, s->e, &a);
        }
    }
    int Find(const char* s, int from, int cs);
    RzStr Mid(int pos, int n);
    RzStr Left(int n);
    void MakeLower();
    unsigned int Strlen();
    const char* c_str();
};
struct RzStrO {
    void* vt; char* b; char* e; char* c; int f10;
    RzStrO();
    ~RzStrO();
    unsigned int Strlen();
    const char* c_str();
};
char RZParseDelimitedText(const char* s, unsigned int n, char d, void* out, unsigned int* cnt);
unsigned int RZConvertToUint32A(const char* s);
unsigned int RZAtoUint32HexA(const char* s);
double __cdecl RZAtofEnglishA(const char*);
extern "C" int atoi(const char* s);
bool __cdecl RzEq(const RzBase&, const char*);
struct IGfx { V16 V16 V1 V1 virtual int MakeColor(int r, char g, int b); };
struct IFw { V4 V1 virtual void GetService(unsigned int a, unsigned int b, void* out); };
IFw* RZGetFramework();
struct GfxPtr {
    IGfx* p;
    GfxPtr();
    ~GfxPtr();
    __forceinline IGfx* operator->() { return p; }
};
struct GfxPtr2 {
    IGfx* p;
    __forceinline GfxPtr2() {
        p = 0;
        IFw* f = RZGetFramework();
        if (f) f->GetService(0xc416025c, 0x73283c, &p);
    }
    ~GfxPtr2();
    __forceinline IGfx* operator->() { return p; }
};
struct IStyle {
    V4 V4 V4 V1 V1
    virtual void SetColors(int c, int bg);
    V1
    virtual void SetAA(int a);
    V1
    virtual void SetGamma(float f);
    V1
    virtual void SetSharp(float f);
    V4 V4 V1
    virtual void SetScale(float x, float y);
    V1
    virtual void SetAdvance(float a, float b);
    V1
    virtual void SetSpacing(int c, int l);
};
struct IFontMgr { V4 V4 V1 V1 V1 virtual IStyle* Create(RzStr& name, char a, unsigned int size, unsigned int flags, int b); };
IFontMgr* RZ_FO();
void* RZ_WCM();
#pragma code_seg(".text$005C11B0")
IStyle* FUN_005c11b0(const RzStr* spec, unsigned int* outId)
{
    IFontMgr* fm = RZ_FO();
    float ys;
    if (fm != 0)
    {
        int aa = 0;
        int color = 0;
        int bg = 0;
        float gamma = 0.0f;
        float sharp = 0.0f;
        ys = 1.0f;
        int linesp = 0;
        float xs = 1.0f;
        int charsp = 0;
        float adv = 1.0f;
        unsigned int flags = 0;
        bool flag = false;
        RzStr parts[4];
        {
            unsigned int n1 = 4;
            RZParseDelimitedText(spec->b, spec->e - spec->b, ',', parts, &n1);
        }
        unsigned int size = RZConvertToUint32A(parts[1].b);
        RzStr kv[12];
        {
            unsigned int n2 = 12;
            RZParseDelimitedText(parts[2].b, parts[2].e - parts[2].b, '|', kv, &n2);
            for (unsigned int i = 0; i < n2; ++i)
            {
                RzStr key(&kv[i]);
                RzStr val;
                int pos = key.Find("=", 0, 1);
                if (pos > 0)
                {
                    val.set(&key.Mid(pos + 1, -1));
                    key.set(&key.Left(pos));
                }
                key.MakeLower();
                val.MakeLower();
                if ((key.e - key.b) == 4 && memcmp(key.b, "bold", 4) == 0)
                {
                    flags |= 1;
                }
                else
                {
                    if ((key.e - key.b) == 6 && memcmp(key.b, "italic", 6) == 0)
                    {
                        flags |= 2;
                    }
                    else
                    {
                        if (((key.e - key.b) == 5 && memcmp(key.b, "under", 5) == 0) ||
                   ((key.e - key.b) == 9 && memcmp(key.b, "underline", 9) == 0))
                        {
                            flags |= 4;
                        }
                        else
                        {
                            if (RzEq(key, "strike") || RzEq(key, "strikethrough"))
                            {
                                flags |= 8;
                            }
                            else
                            {
                                if (RzEq(key, "shadow"))
                                {
                                    flags |= 0x10;
                                }
                                else
                                {
                                    if (RzEq(key, "aa"))
                                    {
                                        if (RzEq(val, "none"))
                                        {
                                            aa = 1;
                                        }
                                        else
                                        {
                                            if (RzEq(val, "color"))
                                            {
                                                aa = 2;
                                            }
                                            else
                                            {
                                                if (RzEq(val, "bg") || RzEq(val, "background"))
                                                {
                                                    aa = 3;
                                                }
                                            }
                                        }
                                    }
                                    else
                                    {
                                        if (RzEq(key, "color") || RzEq(key, "bgcolor"))
                                        {
                                            RzStrO cp[3];
                                            int r;
                                            r = 0;
                                            int g = 0;
                                            int b = 0;
                                            {
                                                unsigned int n3 = 3;
                                                RZParseDelimitedText(val.b, val.e - val.b, ',', cp, &n3);
                                            }
                                            if (cp[0].Strlen() > 0)
                                            {
                                                r = atoi(cp[0].c_str());
                                            }
                                            if (cp[1].Strlen() > 0)
                                            {
                                                g = atoi(cp[1].c_str());
                                            }
                                            if (cp[2].Strlen() > 0)
                                            {
                                                b = atoi(cp[2].c_str());
                                            }
                                            if (RzEq(key, "color"))
                                            {
                                                color = GfxPtr()->MakeColor(r, g, b);
                                            }
                                            else
                                            {
                                                bg = GfxPtr()->MakeColor(r, g, b);
                                            }
                                            flag = true;
                                        }
                                        else
                                        {
                                            if (RzEq(key, "gamma"))
                                            {
                                                if (val.Strlen() > 0)
                                                {
                                                    gamma = (float)RZAtofEnglishA(val.c_str());
                                                }
                                            }
                                            else
                                            {
                                                if (RzEq(key, "sharpness"))
                                                {
                                                    if (val.Strlen() > 0)
                                                    {
                                                        sharp = (float)RZAtofEnglishA(val.c_str());
                                                    }
                                                }
                                                else
                                                {
                                                    if (RzEq(key, "xscale"))
                                                    {
                                                        if (val.Strlen() > 0)
                                                        {
                                                            xs = (float)RZAtofEnglishA(val.c_str());
                                                        }
                                                    }
                                                    else
                                                    {
                                                        if (RzEq(key, "yscale"))
                                                        {
                                                            if (val.Strlen() > 0)
                                                            {
                                                                ys = (float)RZAtofEnglishA(val.c_str());
                                                            }
                                                        }
                                                        else
                                                        {
                                                            if (RzEq(key, "linespacing"))
                                                            {
                                                                if (val.Strlen() > 0)
                                                                {
                                                                    linesp = atoi(val.c_str());
                                                                }
                                                            }
                                                            else
                                                            {
                                                                if (RzEq(key, "charspacing"))
                                                                {
                                                                    if (val.Strlen() > 0)
                                                                    {
                                                                        charsp = atoi(val.c_str());
                                                                    }
                                                                }
                                                                else
                                                                {
                                                                    if (RzEq(key, "xadvancescale"))
                                                                    {
                                                                        if (val.Strlen() > 0)
                                                                        {
                                                                            adv = (float)RZAtofEnglishA(val.c_str());
                                                                        }
                                                                    }
                                                                }
                                                            }
                                                        }
                                                    }
                                                }
                                            }
                                        }
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        *outId = RZAtoUint32HexA(parts[3].b);
        IStyle* style;
        {
            RzStr name(&parts[0]);
            style = fm->Create(name, 0, size, flags, 1);
            if (style != 0 && RZ_WCM() != 0)
            {
                if (aa != 0)
                {
                    style->SetAA(aa);
                }
                if (flag)
                {
                    style->SetColors(color, bg);
                }
                else
                {
                    GfxPtr2 gp;
                    style->SetColors(gp->MakeColor(0, 0, 0), 0x8000000);
                }
                if (gamma != 0.0f)
                {
                    style->SetGamma(gamma);
                }
                if (sharp != 0.0f)
                {
                    style->SetSharp(sharp);
                }
                if (1.0f != xs || ys != 1.0f)
                {
                    style->SetScale(xs, ys);
                }
                if (charsp != 0 || linesp != 0)
                {
                    style->SetSpacing(charsp, linesp);
                }
                if (adv != 1.0f)
                {
                    style->SetAdvance(adv, 1.0f);
                }
            }
        }
        return style;
    }
    else
    {
        return 0;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft parses the '|' key list (parts[2]) after the loop instead of before it, computes *outId after return (dead) and the size after the loop, and passes an uninitialised count to the colour split; orig order: parse parts, size=atoi(parts[1]), parse kv (n=12), loop, *outId=hex(parts[3]), Create
// improves: 005C11B0
