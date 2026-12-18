//@@block 007C0220
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)
#define S64(p) S16(p##A) S16(p##B) S16(p##C) S16(p##D)

struct cRZRect {
    int l, t, r, b;
    cRZRect() {}
    cRZRect(int x1, int y1, int x2, int y2) : l(x1), t(y1), r(x2), b(y2) {}
    int Width() const { return r - l; }
    int Height() const { return b - t; }
    void Offset(int dx, int dy) { l += dx; r += dx; t += dy; b += dy; }
};

class cImage {
public:
    S4(a) S4(b) S1(c0)
    virtual int Width();       // +0x24
    virtual int Height();      // +0x28
};

struct Brush;
class cGfx {
public:
    S4(a) S1(b0) S1(b1)
    virtual bool Lock(unsigned long what);     // +0x18
    virtual void Unlock(unsigned long what);   // +0x1c
    S4(c) S4(d) S4(e)
    virtual void FillBackground(void *brush);
    __forceinline void FillR(struct Brush &b) { FillBackground(&b); }  // +0x50
    S4(f) S4(g)
    virtual bool Blt(cImage *img, const cRZRect *src, const cRZRect *dst, const cRZRect *clip); // +0x74
};

bool __cdecl RZDrawBltStretch(cGfx *gfx, cImage *img, const cRZRect *src, const cRZRect *dst, const cRZRect *clip);

class cWinBMPView {
public:
    S64(a) S16(b) S16(c) S4(d) S1(e0) S1(e1) S1(e2)
    virtual Brush *GetBackground(const cRZRect *r, int flags);   // +0x19c
    unsigned char GZPaint();

    char pad04[0x20];
    cRZRect mBounds;          // +0x24
    char pad34[0x34];
    cGfx *mGfx;               // +0x68
    char pad6c[0x70];
    cImage *mImage;           // +0xdc
    char pade0[0x18];
    unsigned char mFlags;     // +0xf8
    char padf9[0x19];
    int mScale;               // +0x114 (float bits)
    cRZRect mImageRect;       // +0x118
};

#pragma code_seg(".text$007C0220")
unsigned char cWinBMPView::GZPaint()
{
    if ((mFlags & 2) == 0 &&
        (mImage == 0 ||
         mImageRect.Width() < mBounds.Width() ||
         mImageRect.Height() < mBounds.Height()))
    {
        if (mGfx->Lock(0x8001))
        {
            mGfx->FillR(*GetBackground(&mBounds, 0));
            mGfx->Unlock(0x8001);
        }
    }
    if (mImage != 0)
    {
        if (mGfx->Lock(0x8010))
        {
            cRZRect src(0, 0, mImage->Width(), mImage->Height());
            {
                cRZRect dst = mImageRect;
                dst.Offset(mBounds.l, mBounds.t);
                if (mScale == 0x3f800000)
                {
                    mGfx->Blt(mImage, &src, &dst, &mBounds);
                }
                else
                {
                    RZDrawBltStretch(mGfx, mImage, &src, &dst, &mBounds);
                }
            }
            mGfx->Unlock(0x8010);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007C0220
