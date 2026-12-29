#include "cRZAutoRefCount.h"
struct cRZRect
{
    int left, top, right, bottom;
    int Width() const { return right - left; }
    int Height() const { return bottom - top; }
};
class cIGZBuffer
{
public:
    virtual bool QueryInterface(unsigned int riid, void **object);    // +0x0
    virtual unsigned int AddRef();    // +0x4
    virtual unsigned int Release();    // +0x8
    virtual void vfn_0xc_00797CC0(); virtual void vfn_0x10_00797CC0(); virtual void vfn_0x14_00797CC0();
    virtual bool Lock(unsigned int flags);    // +0x18
    virtual void Unlock(unsigned int flags);    // +0x1c
    virtual void vfn_0x20_00797CC0(); virtual void vfn_0x24_00797CC0(); virtual void vfn_0x28_00797CC0(); virtual void vfn_0x2c_00797CC0();
    virtual const cRZRect *GetBufferArea();    // +0x30
    virtual void vfn_0x34_00797CC0(); virtual void vfn_0x38_00797CC0(); virtual void vfn_0x3c_00797CC0(); virtual void vfn_0x40_00797CC0(); virtual void vfn_0x44_00797CC0();
    virtual void Fill(unsigned int color, const cRZRect *area);    // +0x48
};
void RZDrawBltTiled_00797CC0(cIGZBuffer *target, cIGZBuffer *image, const cRZRect *source, const cRZRect *dest,
    const cRZRect *clip, int offsetX, int offsetY);   // 0x8D8BC0
class cGZWin
{
public:
    virtual void vfn_0x0_00797CC0(); virtual void vfn_0x4_00797CC0(); virtual void vfn_0x8_00797CC0(); virtual void vfn_0xc_00797CC0(); virtual void vfn_0x10_00797CC0(); virtual void vfn_0x14_00797CC0();
    virtual void vfn_0x18_00797CC0(); virtual void vfn_0x1c_00797CC0(); virtual void vfn_0x20_00797CC0(); virtual void vfn_0x24_00797CC0(); virtual void vfn_0x28_00797CC0(); virtual void vfn_0x2c_00797CC0();
    virtual void vfn_0x30_00797CC0(); virtual void vfn_0x34_00797CC0(); virtual void vfn_0x38_00797CC0(); virtual void vfn_0x3c_00797CC0(); virtual void vfn_0x40_00797CC0(); virtual void vfn_0x44_00797CC0();
    virtual void vfn_0x48_00797CC0(); virtual void vfn_0x4c_00797CC0(); virtual void vfn_0x50_00797CC0(); virtual void vfn_0x54_00797CC0(); virtual void vfn_0x58_00797CC0(); virtual void vfn_0x5c_00797CC0();
    virtual void vfn_0x60_00797CC0(); virtual void vfn_0x64_00797CC0(); virtual void vfn_0x68_00797CC0(); virtual void vfn_0x6c_00797CC0(); virtual void vfn_0x70_00797CC0(); virtual void vfn_0x74_00797CC0();
    virtual void vfn_0x78_00797CC0(); virtual void vfn_0x7c_00797CC0(); virtual void vfn_0x80_00797CC0(); virtual void vfn_0x84_00797CC0(); virtual void vfn_0x88_00797CC0(); virtual void vfn_0x8c_00797CC0();
    virtual void vfn_0x90_00797CC0(); virtual void vfn_0x94_00797CC0(); virtual void vfn_0x98_00797CC0(); virtual void vfn_0x9c_00797CC0(); virtual void vfn_0xa0_00797CC0(); virtual void vfn_0xa4_00797CC0();
    virtual void vfn_0xa8_00797CC0(); virtual void vfn_0xac_00797CC0(); virtual void vfn_0xb0_00797CC0(); virtual void vfn_0xb4_00797CC0(); virtual void vfn_0xb8_00797CC0(); virtual void vfn_0xbc_00797CC0();
    virtual void vfn_0xc0_00797CC0(); virtual void vfn_0xc4_00797CC0(); virtual void vfn_0xc8_00797CC0(); virtual void vfn_0xcc_00797CC0(); virtual void vfn_0xd0_00797CC0(); virtual void vfn_0xd4_00797CC0();
    virtual void vfn_0xd8_00797CC0(); virtual void vfn_0xdc_00797CC0(); virtual void vfn_0xe0_00797CC0(); virtual void vfn_0xe4_00797CC0(); virtual void vfn_0xe8_00797CC0(); virtual void vfn_0xec_00797CC0();
    virtual void vfn_0xf0_00797CC0(); virtual void vfn_0xf4_00797CC0(); virtual void vfn_0xf8_00797CC0(); virtual void vfn_0xfc_00797CC0(); virtual void vfn_0x100_00797CC0(); virtual void vfn_0x104_00797CC0();
    virtual void vfn_0x108_00797CC0(); virtual void vfn_0x10c_00797CC0(); virtual void vfn_0x110_00797CC0(); virtual void vfn_0x114_00797CC0(); virtual void vfn_0x118_00797CC0(); virtual void vfn_0x11c_00797CC0();
    virtual void vfn_0x120_00797CC0(); virtual void vfn_0x124_00797CC0(); virtual void vfn_0x128_00797CC0(); virtual void vfn_0x12c_00797CC0(); virtual void vfn_0x130_00797CC0(); virtual void vfn_0x134_00797CC0();
    virtual void vfn_0x138_00797CC0(); virtual void vfn_0x13c_00797CC0(); virtual void vfn_0x140_00797CC0(); virtual void vfn_0x144_00797CC0(); virtual void vfn_0x148_00797CC0(); virtual void vfn_0x14c_00797CC0();
    virtual void vfn_0x150_00797CC0(); virtual void vfn_0x154_00797CC0(); virtual void vfn_0x158_00797CC0(); virtual void vfn_0x15c_00797CC0();
    virtual bool GZPaint();    // +0x160
    virtual void vfn_0x164_00797CC0(); virtual void vfn_0x168_00797CC0(); virtual void vfn_0x16c_00797CC0(); virtual void vfn_0x170_00797CC0(); virtual void vfn_0x174_00797CC0(); virtual void vfn_0x178_00797CC0();
    virtual void vfn_0x17c_00797CC0(); virtual void vfn_0x180_00797CC0(); virtual void vfn_0x184_00797CC0(); virtual void vfn_0x188_00797CC0(); virtual void vfn_0x18c_00797CC0(); virtual void vfn_0x190_00797CC0();
    virtual void vfn_0x194_00797CC0(); virtual void vfn_0x198_00797CC0();
    virtual unsigned int GetFillColor();    // +0x19c   // name inferred

protected:
    char pad_0x04[0x20];
    cRZRect mArea;                        // +0x24
    char pad_0x34[0x34];
    cIGZBuffer *mBufferToDrawTo;          // +0x68
    char pad_0x6c[0x6c];
};
class cSC4WinAuraBar_00797CC0 : public cGZWin
{
public:
    virtual bool GZPaint();

private:
    char pad_0xd8[0x10];
    double mFraction;                     // +0xe8
    cRZAutoRefCount<cIGZBuffer> mImage;   // +0xf0
};
#pragma code_seg(".text$00797CC0")
// Paints the bar: one row of the gradient image stretched over the window, or a filled part of it.
bool cSC4WinAuraBar_00797CC0::GZPaint()
{
    if (mImage)
    {
        if (mBufferToDrawTo->Lock(0x8010))
        {
            const cRZRect *image = mImage->GetBufferArea();
            cRZRect source = mArea;
            source.left = (image->Width() - mArea.Width()) >> 1;
            source.top = (int)((image->Height() - 1) * mFraction + 0.5);
            source.right = source.left + mArea.Width();
            source.bottom = source.top + 1;
            RZDrawBltTiled_00797CC0(mBufferToDrawTo, mImage, &source, &mArea, 0, 0, 0);
            mBufferToDrawTo->Unlock(0x8010);
            return true;
        }
    }
    else
    {
        if (mBufferToDrawTo->Lock(0x8001))
        {
            cRZRect bar = mArea;
            bar.right = bar.left + (int)(bar.Width() * mFraction + 0.5);
            mBufferToDrawTo->Fill(GetFillColor(), &bar);
            mBufferToDrawTo->Unlock(0x8001);
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
