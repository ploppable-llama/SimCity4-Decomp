#include <list>
#include <hash_map>

struct cRect_0082A7D0 {
    int left, top, right, bottom;
    cRect_0082A7D0() {}
    cRect_0082A7D0(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
    void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
};

struct cGlyphPos_0082A7D0 { int x; int y; };
typedef std::hash_map<unsigned long, cGlyphPos_0082A7D0> cGlyphPosMap_0082A7D0;
typedef std::hash_map<unsigned long, cGlyphPosMap_0082A7D0> cFontGlyphMap_0082A7D0;

struct cGlyphImage_0082A7D0 {
    cRect_0082A7D0 rect;       // +0x00
    unsigned char *mBits;      // +0x10
    int mPitch;                // +0x14
    int mWidth;                // +0x18
    int mHeight;               // +0x1c
    unsigned long mID;         // +0x20
};

struct cIGZGraphicSystem_0082A7D0 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void UnmakeColor(unsigned long color, unsigned char *r, unsigned char *g, unsigned char *b);
};
cIGZGraphicSystem_0082A7D0 *RZGetService0073283C();

struct cIGZSurface_0082A7D0;

struct cIGZDrawContext_0082A7D0 {
    virtual bool QueryInterface(unsigned long iid, void **out);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
    virtual void PushTransform();                           // +0x0c
    virtual void vfn_0x10();
    virtual void Clip(const cRect_0082A7D0 *clip);          // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void PopTransform();                            // +0x24
    virtual void PushState();                               // +0x28
    virtual void PopState();                                // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50();
    virtual void SetColor(unsigned long argb);              // +0x54
    virtual void SetAlphaBlend(int mode);                   // +0x58
    virtual void SetBltModulate(int mode);                  // +0x5c
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual void Blt(cIGZSurface_0082A7D0 *image, const cRect_0082A7D0 *src, const cRect_0082A7D0 *dst);  // +0x98
};

struct cIGZTextRenderer_0082A7D0 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
    virtual bool DrawGlyphs(unsigned long font, int a1, cGlyphImage_0082A7D0 *glyphs, unsigned count, int a4, unsigned long *color, const cRect_0082A7D0 *clip);
};

struct cGlyphCache_0082A7D0 {
    void *vtbl;
    int pad_0x04[3];
    cIGZSurface_0082A7D0 *mSurface;        // +0x10
    int mX;                                // +0x14
    int mY;                                // +0x18
    int mRowHeight;                        // +0x1c
    cFontGlyphMap_0082A7D0 mFonts;         // +0x20
    cFontGlyphMap_0082A7D0::iterator mCur; // +0x34
    unsigned long mPalette[256];           // +0x3c
    cIGZTextRenderer_0082A7D0 *mFallback;  // +0x43c
    cIGZDrawContext_0082A7D0 *mContext;    // +0x440
    bool mUseFallback;                     // +0x444
    int mOffsetX;                          // +0x448
    int mOffsetY;                          // +0x44c

    cGlyphPos_0082A7D0 *AddGlyph(unsigned long font, const cGlyphImage_0082A7D0 *glyph, bool flushWhenFull);
    bool DrawGlyphs(unsigned long font, int a1, cGlyphImage_0082A7D0 *glyphs, unsigned count, int a4, unsigned long *color, const cRect_0082A7D0 *clip);
};

typedef std::list<const cGlyphImage_0082A7D0 *> GlyphList_0082A7D0;

#pragma code_seg(".text$0082A7D0")
// Draws glyph images from the cache surface, in batches of up to 64; the cached glyphs first; missing ones are
// added once a pass has found nothing to draw.
bool cGlyphCache_0082A7D0::DrawGlyphs(unsigned long font, int a1, cGlyphImage_0082A7D0 *glyphs, unsigned count, int a4, unsigned long *color, const cRect_0082A7D0 *clip)
{
    if (mUseFallback)
    {
        for (unsigned i = 0; i < count; i++)
            glyphs[i].rect.Offset(mOffsetX, mOffsetY);
        cRect_0082A7D0 offsetClip;
        if (clip)
        {
            offsetClip = *clip;
            offsetClip.Offset(mOffsetX, mOffsetY);
            clip = &offsetClip;
        }
        return mFallback->DrawGlyphs(font, a1, glyphs, count, a4, color, clip);
    }

    unsigned char red, green, blue;
    RZGetService0073283C()->UnmakeColor(*color, &red, &green, &blue);
    unsigned long argb = 0xff00 + red;
    argb = (argb << 8) + green;
    argb = (argb << 8) + blue;
    mContext->SetColor(argb);
    mContext->PushTransform();
    if (clip)
        mContext->Clip(clip);
    mContext->PushState();
    mContext->SetAlphaBlend(2);
    mContext->SetBltModulate(1);

    GlyphList_0082A7D0 pending;
    for (unsigned n = count; n != 0; n--)
        pending.push_back(glyphs++);

    bool addNew = false;
    bool flush = false;
    cGlyphPos_0082A7D0 *pos[64];
    const cGlyphImage_0082A7D0 *ready[64];
    while (!pending.empty())
    {
        int found = 0;
        cGlyphPos_0082A7D0 **posSlot = pos;
        const cGlyphImage_0082A7D0 **readySlot = ready;
        for (GlyphList_0082A7D0::iterator it = pending.begin(); it != pending.end() && found < 64; ++it)
        {
            unsigned long id = (*it)->mID;
            *posSlot = 0;
            cGlyphPosMap_0082A7D0::iterator p = mCur->second.find(id);
            if (p != mCur->second.end())
                *posSlot = &p->second;
            else if (addNew)
                *posSlot = AddGlyph(font, *it, flush);
            if (*posSlot)
            {
                *readySlot++ = *it;
                posSlot++;
                found++;
                it = pending.erase(it);
                flush = false;
                if (it == pending.end())
                    break;
            }
        }
        if (found)
        {
            addNew = false;
            flush = false;
            cGlyphPos_0082A7D0 **drawPos = pos;
            const cGlyphImage_0082A7D0 **drawReady = ready;
            for (int i = 0; i < found; i++, drawPos++, drawReady++)
            {
                const cGlyphImage_0082A7D0 *glyph = *drawReady;
                cGlyphPos_0082A7D0 *p = *drawPos;
                int width = glyph->rect.right - glyph->rect.left;
                int height = glyph->rect.bottom - glyph->rect.top;
                int x = p->x;
                int y = p->y;
                cRect_0082A7D0 src;
                src.left = x;
                src.bottom = y + height;
                src.right = x + width;
                src.top = y;
                mContext->Blt(mSurface, &src, &glyph->rect);
            }
        }
        else if (!addNew)
            addNew = true;
        else if (!flush)
            flush = true;
    }
    mContext->SetAlphaBlend(0);
    mContext->SetBltModulate(0);
    mContext->PopState();
    mContext->PopTransform();
    return true;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0082A7D0
