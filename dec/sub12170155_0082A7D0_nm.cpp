#include <list>
#include <hash_map>

struct cRect_0082A7D0 { int left, top, right, bottom; };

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

struct cIGZColorService_0082A7D0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18(); virtual void v1c();
    virtual void v20(); virtual void v24(); virtual void v28(); virtual void v2c();
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50(); virtual void v54(); virtual void v58(); virtual void v5c();
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void GetColorRGB(unsigned long id, unsigned char *r, unsigned char *g, unsigned char *b);
};
cIGZColorService_0082A7D0 *RZGetService0073283C();

struct cIGZSurface_0082A7D0;

struct cIGZDrawContext_0082A7D0 {
    virtual void v00(); virtual void v04(); virtual void v08();
    virtual void Begin();                                   // +0x0c
    virtual void v10();
    virtual void SetClipRect(const cRect_0082A7D0 *clip);   // +0x14
    virtual void v18(); virtual void v1c(); virtual void v20();
    virtual void End();                                     // +0x24
    virtual void Push();                                    // +0x28
    virtual void Pop();                                     // +0x2c
    virtual void v30(); virtual void v34(); virtual void v38(); virtual void v3c();
    virtual void v40(); virtual void v44(); virtual void v48(); virtual void v4c();
    virtual void v50();
    virtual void SetColor(unsigned long argb);              // +0x54
    virtual void SetBlendMode(int mode);                    // +0x58
    virtual void SetFilter(int mode);                       // +0x5c
    virtual void v60(); virtual void v64(); virtual void v68(); virtual void v6c();
    virtual void v70(); virtual void v74(); virtual void v78(); virtual void v7c();
    virtual void v80(); virtual void v84(); virtual void v88(); virtual void v8c();
    virtual void v90(); virtual void v94();
    virtual void BlitGlyph(cIGZSurface_0082A7D0 *src, const cRect_0082A7D0 *srcRect, const cGlyphImage_0082A7D0 *glyph);  // +0x98
};

struct cIGZTextRenderer_0082A7D0 {
    virtual void v00(); virtual void v04(); virtual void v08(); virtual void v0c();
    virtual void v10(); virtual void v14(); virtual void v18();
    virtual bool DrawGlyphs(unsigned long font, int a1, cGlyphImage_0082A7D0 *glyphs, unsigned count, int a4, unsigned long *color, const cRect_0082A7D0 *clip);
};

struct cGlyphCache_0082A7D0 {
    void *vtbl;
    int pad04[3];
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


#pragma code_seg(".text$0082A7D0")
bool cGlyphCache_0082A7D0::DrawGlyphs(unsigned long font, int a1, cGlyphImage_0082A7D0 *glyphs, unsigned count, int a4, unsigned long *color, const cRect_0082A7D0 *clip)
{
    if (mUseFallback)
    {
        cGlyphImage_0082A7D0 *g = glyphs;
        for (unsigned i = count; i != 0; i--)
        {
            g->rect.left += mOffsetX;
            g->rect.top += mOffsetY;
            g->rect.right += mOffsetX;
            g->rect.bottom += mOffsetY;
            g++;
        }
        cRect_0082A7D0 r;
        const cRect_0082A7D0 *pr = 0;
        if (clip)
        {
            r.left = clip->left + mOffsetX;
            r.top = clip->top + mOffsetY;
            r.right = clip->right + mOffsetX;
            r.bottom = clip->bottom + mOffsetY;
            pr = &r;
        }
        return mFallback->DrawGlyphs(font, a1, glyphs, count, a4, color, pr);
    }

    unsigned char red, green, blue;
    RZGetService0073283C()->GetColorRGB(*color, &red, &green, &blue);
    unsigned long argb = 0xff00 + red;
    argb = (argb << 8) + green;
    argb = (argb << 8) + blue;
    mContext->SetColor(argb);
    mContext->Begin();
    if (clip)
        mContext->SetClipRect(clip);
    mContext->Push();
    mContext->SetBlendMode(2);
    mContext->SetFilter(1);

    std::list<const cGlyphImage_0082A7D0 *> pending;
    for (unsigned n = count; n != 0; n--)
        pending.push_back(glyphs++);

    bool addNew = false;
    bool flush = false;
    cGlyphPos_0082A7D0 *pos[64];
    const cGlyphImage_0082A7D0 *ready[64];
    while (pending.begin() != pending.end())
    {
        int found = 0;
        for (std::list<const cGlyphImage_0082A7D0 *>::iterator it = pending.begin(); it != pending.end(); ++it)
        {
            if (found >= 64)
                break;
            const cGlyphImage_0082A7D0 *g = *it;
            pos[found] = 0;
            cGlyphPosMap_0082A7D0::iterator p = mCur->second.find(g->mID);
            if (p != mCur->second.end())
                pos[found] = &p->second;
            else if (addNew)
                pos[found] = AddGlyph(font, g, flush);
            if (pos[found])
            {
                ready[found] = g;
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
            for (int i = 0; i < found; i++)
            {
                const cGlyphImage_0082A7D0 *g = ready[i];
                cGlyphPos_0082A7D0 *p = pos[i];
                cRect_0082A7D0 src;
                src.left = p->x;
                src.top = p->y;
                src.right = p->x + (g->rect.right - g->rect.left);
                src.bottom = p->y + (g->rect.bottom - g->rect.top);
                mContext->BlitGlyph(mSurface, &src, g);
            }
        }
        else if (!addNew)
            addNew = true;
        else if (!flush)
            flush = true;
    }
    mContext->SetBlendMode(0);
    mContext->SetFilter(0);
    mContext->Pop();
    mContext->End();
    return true;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0082A7D0
