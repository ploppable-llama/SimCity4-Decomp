struct cIGZUnknown_7DB6A0 {
    virtual bool QueryInterface(unsigned long iid, void** out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};
struct cISC4Renderer_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual long GetCaps(long which);
};
struct cGZPersistResourceKey_7DB6A0 {
    cGZPersistResourceKey_7DB6A0(unsigned long t, unsigned long g, unsigned long i) : type(t), group(g), instance(i) {}
    unsigned long type, group, instance;
};
struct cIGZPersistResourceManager_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual bool GetResource(const cGZPersistResourceKey_7DB6A0& key, unsigned long iid, void** out, long a, long b);
};
struct cISCPropertyHolder_7DB6A0;
struct cISCResExemplar_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18();
    virtual cISCPropertyHolder_7DB6A0* AsPropertyHolder();
};
struct cIGZMessageTarget2_7DB6A0;
struct cIGZMessageServer2_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10();
    virtual bool AddNotification(cIGZMessageTarget2_7DB6A0* target, unsigned long msg);
};
extern cISC4Renderer_7DB6A0* gRenderer_7DB6A0;
extern cIGZPersistResourceManager_7DB6A0* gResMan_7DB6A0;
extern cIGZMessageServer2_7DB6A0* gMsgServer_7DB6A0;
extern bool gNoLightmaps_7DB6A0;

union RGBA_7DB6A0 { unsigned v; struct { unsigned char r, g, b, a; }; };
struct PixVec_7DB6A0 {
    RGBA_7DB6A0 *b, *e, *c;
    PixVec_7DB6A0() : b(0), e(0), c(0) {}
    void resize(unsigned n, const RGBA_7DB6A0 &x);
};
void *FUN_005e55e0(unsigned n);
struct ColorMap_7DB6A0 {
    PixVec_7DB6A0 data;
    unsigned w, h, pitch;
    ColorMap_7DB6A0() {}
    static void *operator new(unsigned n) { return FUN_005e55e0(n); }
    float Min();
};
struct cIGZImage_7DB6A0 : cIGZUnknown_7DB6A0 {
    virtual void v0c(); virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c(); virtual void v20();
    virtual unsigned Width(); virtual unsigned Height();
    virtual void v2c(); virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c(); virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c(); virtual void v50();
    virtual unsigned GetPixel(unsigned x, unsigned y);
};
struct SLBuf_7DB6A0 {
    int a; cIGZImage_7DB6A0 *img; char d[0x28];
    SLBuf_7DB6A0(int a0, unsigned type, unsigned inst, int f, int g);
    ~SLBuf_7DB6A0();
    bool Load();
};

class cSC4LightingManager_7DB6A0 {
public:
    virtual void v00();
    cIGZMessageTarget2_7DB6A0* target() { return (cIGZMessageTarget2_7DB6A0*)((char*)this + 4); }
    bool Init();
    void ReadProperties();
    char p4[4];
    bool mInitialized;
    char p9[7];
    cISCPropertyHolder_7DB6A0* mProps;
    char p14[0xc4 - 0x14];
    ColorMap_7DB6A0* mImgA;
    ColorMap_7DB6A0* mImgB;
    ColorMap_7DB6A0* mImgC;
    ColorMap_7DB6A0* mImgD;
    float mMinC;
    char pd8[0x1d4 - 0xd8];
    bool mHighQuality;
};

#pragma code_seg(".text$007DB450")
static __declspec(noinline) void CopyImageToColorMap(cIGZImage_7DB6A0 *img, ColorMap_7DB6A0 *cm)
{
    unsigned w = img->Width();
    unsigned h = img->Height();
    cm->w = w;
    cm->h = h;
    cm->pitch = w;
    RGBA_7DB6A0 fill;
    cm->data.resize(h * w, fill);
    for (unsigned y = 0; y < h; y++)
        for (unsigned x = 0; x < w; x++)
            cm->data.b[cm->pitch * y + x].v = img->GetPixel(x, y);
}
#pragma code_seg()

#pragma code_seg(".text$007DB4D0")
static __declspec(noinline) void CreateColorMap(unsigned instance, ColorMap_7DB6A0 **out)
{
    SLBuf_7DB6A0 b(0, 0xa9179251, instance, 9, 0);
    if (b.Load()) {
        cIGZImage_7DB6A0 *img = b.img;
        if (img)
            img->AddRef();
        ColorMap_7DB6A0 *cm = new ColorMap_7DB6A0;
        *out = cm;
        CopyImageToColorMap(img, cm);
        if (img)
            img->Release();
    } else {
        *out = 0;
    }
}
#pragma code_seg()

#pragma code_seg(".text$007DB570")
static __declspec(noinline) void CreateBlankColorMap(ColorMap_7DB6A0 **out)
{
    ColorMap_7DB6A0 *cm = new ColorMap_7DB6A0;
    *out = cm;
    cm->w = 0x40;
    cm->h = 0x40;
    cm->pitch = 0x40;
    RGBA_7DB6A0 c;
    cm->data.resize(0x1000, c);
    unsigned y = 0;
    c.r = 0;
    c.a = 0xff;
    for (; y < 0x40; y++) {
        unsigned x = 0;
        c.g = y > 0x20 ? 0xff : 0;
        for (; x < 0x40; x++) {
            c.b = x > 0x20 ? 0xff : 0;
            (*out)->data.b[(*out)->pitch * y + x] = c;
        }
    }
}
#pragma code_seg()


#pragma code_seg(".text$007DB6A0")
bool cSC4LightingManager_7DB6A0::Init()
{
    if (mInitialized)
        return false;
    mHighQuality = gRenderer_7DB6A0->GetCaps(0xc) >= 2;
    cISCResExemplar_7DB6A0* res = 0;
    if (gResMan_7DB6A0->GetResource(cGZPersistResourceKey_7DB6A0(0x6534284a, 0xa9189cf0, 1), 0xa52160f5, (void**)&res, 0, 0)) {
        cISCPropertyHolder_7DB6A0* p = res->AsPropertyHolder();
        cISCPropertyHolder_7DB6A0* old = mProps;
        if (p != old) {
            if (p)
                ((cIGZUnknown_7DB6A0*)p)->AddRef();
            mProps = p;
            if (old)
                ((cIGZUnknown_7DB6A0*)old)->Release();
        }
    }
    ReadProperties();
    if (gNoLightmaps_7DB6A0) {
        CreateBlankColorMap(&mImgA);
        CreateBlankColorMap(&mImgB);
    } else {
        CreateColorMap(0x917660c, &mImgA);
        CreateColorMap(0x917660d, &mImgB);
        CreateColorMap(0x917660e, &mImgC);
        CreateColorMap(0x917660f, &mImgD);
        if (mImgC)
            mMinC = mImgC->Min();
    }
    cIGZMessageServer2_7DB6A0* ms = gMsgServer_7DB6A0;
    if (ms) {
        ms->AddNotification(target(), 0xc53d10aa);
        ms->AddNotification(target(), 0xc9f775bb);
        ms->AddNotification(target(), 0x2b96b3ea);
        ms->AddNotification(target(), 0xa6b79601);
        ms->AddNotification(target(), 0xea3b0af1);
        ms->AddNotification(target(), 0x6a3b0afd);
        ms->AddNotification(target(), 0x278e6003);
    }
    mInitialized = true;
    if (res)
        res->Release();
    return true;
}
#pragma code_seg()

// submitted: noratheexplora
