// @place 0082A010 ?Reset@cGlyphCache_0082A010@@QAEXXZ
#include <hash_map>

struct cGlyphPos_0082A2F0 { int x; int y; };
typedef std::hash_map<unsigned long, cGlyphPos_0082A2F0> cGlyphPosMap_0082A2F0;
typedef std::hash_map<unsigned long, cGlyphPosMap_0082A2F0> cFontGlyphMap_0082A2F0;

struct PixelFormat_0082A010 {
    unsigned long format;
    unsigned long bits;
    PixelFormat_0082A010() {}
    PixelFormat_0082A010(unsigned long f, unsigned long b) : format(f), bits(b) {}
    PixelFormat_0082A010(const PixelFormat_0082A010& o) : format(o.format), bits(o.bits) {}
};

struct cIGZSurface_0082A010 {
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual bool Init(unsigned long width, unsigned long height, PixelFormat_0082A010 format);
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual const PixelFormat_0082A010& GetPixelFormat(PixelFormat_0082A010& out);
};

struct cIGZCOM_0082A010 {
    virtual bool QueryInterface(unsigned long, void**);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual bool GetClassObject(unsigned long clsid, unsigned long iid, void** out);
};
cIGZCOM_0082A010* GZCOM();

struct cGlyphCache_0082A010 {
    int pad_0x0[2];
    unsigned long mSurfaceWidth;            // +0x08
    unsigned long mSurfaceHeight;           // +0x0c
    cIGZSurface_0082A010* mSurface;        // +0x10
    int mX;                                 // +0x14
    int mY;                                 // +0x18
    int mRowHeight;                         // +0x1c
    cFontGlyphMap_0082A2F0 mFonts;          // +0x20
    cFontGlyphMap_0082A2F0::iterator mCur;  // +0x34
    unsigned long mPalette[256];            // +0x3c
    void Reset();
};

#pragma code_seg(".text$0082A010")
void cGlyphCache_0082A010::Reset()
{
    cIGZCOM_0082A010* com = GZCOM();
    if (mSurface) {
        cIGZSurface_0082A010* old = mSurface;
        mSurface = 0;
        old->Release();
    }
    if (com->GetClassObject(0xc470d325, 0x20732180, (void**)&mSurface)) {
        mSurface->Init(mSurfaceWidth, mSurfaceHeight, PixelFormat_0082A010(7, 0x10));
        PixelFormat_0082A010 cur;
        unsigned long a, r, g, b;
        switch (mSurface->GetPixelFormat(cur).format) {
        case 4: a = 0; r = 5; g = 5; b = 5; break;
        case 5: a = 0; r = 5; g = 6; b = 5; break;
        case 6: a = 1; r = 5; g = 5; b = 5; break;
        case 7: a = 4; r = a; g = a; b = a; break;
        case 8: a = 8; r = a; g = a; b = a; break;
        case 9: a = 8; r = a; g = a; b = a; break;
        default: a = 8; r = a; g = a; b = a; break;
        }
        unsigned long alphaBits = 0x100 - (0x100u >> a);
        unsigned long alphaMax = (1 << a) - 1;
        unsigned long scale = 0xffffffff / alphaMax;
        unsigned long shift = 32 - b - g - r - a;
        unsigned long bMask = (1 << b) - 1;
        unsigned long gMask = ((1 << g) - 1) << b;
        unsigned long rMask = ((1 << r) - 1) << (g + b);
        unsigned long aMask = alphaMax << (r + g + b);
        for (int i = 0; i < 256; i++)
            mPalette[i] = (((i & alphaBits) * scale >> shift) & aMask) + rMask + gMask + bMask;
    }
    mX = 0;
    mY = 0;
    mRowHeight = 0;
    mFonts.clear();
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082A010
