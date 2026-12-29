#include "cRZAutoRefCount.h"
#include "cRZString.h"

struct cRZRect
{
	int left, top, right, bottom;
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
	void Offset(int dx, int dy) { left += dx; right += dx; top += dy; bottom += dy; }
};
#define SLOT_00776C30(n) virtual void vfn_0x##n();   // slots are named after their vtable offset
#define SLOT4_00776C30(n) SLOT_00776C30(n##0) SLOT_00776C30(n##4) SLOT_00776C30(n##8) SLOT_00776C30(n##c)
class cIGZBuffer
{
public:
	SLOT_00776C30(0)
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	SLOT_00776C30(c) SLOT_00776C30(10) SLOT_00776C30(14)
	virtual bool Lock(unsigned int flags);                 // +0x18
	virtual void Unlock(unsigned int flags);               // +0x1c
	SLOT4_00776C30(2)
	virtual const cRZRect *GetBufferArea();                      // +0x30
	SLOT_00776C30(34) SLOT_00776C30(38) SLOT_00776C30(3c) SLOT_00776C30(40) SLOT_00776C30(44)
	virtual void Fill(unsigned int color, const cRZRect *rect);   // +0x48
	SLOT_00776C30(4c) SLOT_00776C30(50)
	virtual unsigned int GetPixel(int x, int y);           // +0x54
	virtual void SetPixel(int x, int y, unsigned int color);   // +0x58
	SLOT_00776C30(5c) SLOT4_00776C30(6) SLOT_00776C30(70) SLOT_00776C30(74)
	virtual unsigned int ConvertRGBValueToNative(unsigned char red, unsigned char green, unsigned char blue);   // +0x78
	virtual void ConvertNativeValueToRGB(unsigned int color, unsigned char *red, unsigned char *green, unsigned char *blue);   // +0x7c
	SLOT_00776C30(80) SLOT_00776C30(84)
	virtual void *GetColorSurfaceBits();                               // +0x88
	virtual int GetColorSurfaceStride();                               // +0x8c
};
class cIGZFont_00776C30
{
public:
	SLOT_00776C30(0)
	virtual unsigned int AddRef();
	virtual unsigned int Release();
	SLOT_00776C30(c) SLOT4_00776C30(1) SLOT4_00776C30(2) SLOT4_00776C30(3) SLOT4_00776C30(4) SLOT4_00776C30(5) SLOT4_00776C30(6) SLOT4_00776C30(7) SLOT_00776C30(80) SLOT_00776C30(84) SLOT_00776C30(88)
	virtual int GetLineHeight();                               // +0x8c
	SLOT4_00776C30(9) SLOT4_00776C30(a) SLOT4_00776C30(b)
	virtual int GetStringWidth(const char *text, unsigned int length);   // +0xc0
	SLOT_00776C30(c4) SLOT_00776C30(c8)
	virtual void DrawTextLine(cIGZBuffer *buffer, int x, int y, const char *text, unsigned int length, unsigned int color,
		unsigned int background, int, int);                // +0xcc
	SLOT_00776C30(d0) SLOT_00776C30(d4) SLOT_00776C30(d8)
	virtual bool LockSurfaceForFontUse(cIGZBuffer *buffer);            // +0xdc
	virtual void UnlockSurfaceForFontUse(cIGZBuffer *buffer);              // +0xe0
};
class cIGZDisplay_00776C30
{
public:
	SLOT4_00776C30(0) SLOT4_00776C30(1) SLOT4_00776C30(2)
	virtual void Begin();                                  // +0x30
	virtual void Blit(cIGZBuffer *source, const cRZRect *sourceRect, const cRZRect *destRect);   // +0x34
};
class cIGZDisplayDevice_00776C30
{
public:
	SLOT4_00776C30(0) SLOT4_00776C30(1) SLOT4_00776C30(2) SLOT4_00776C30(3) SLOT4_00776C30(4) SLOT4_00776C30(5) SLOT4_00776C30(6) SLOT4_00776C30(7) SLOT4_00776C30(8) SLOT4_00776C30(9) SLOT_00776C30(a0) SLOT_00776C30(a4) SLOT_00776C30(a8)
	virtual void Flip();                                   // +0xac
};
struct cDisplayServices_00776C30
{
	cIGZDisplay_00776C30 *mDisplay;
	cIGZDisplayDevice_00776C30 *mDevice;
};
extern cDisplayServices_00776C30 DAT_00b43ca0_00776C30;
void RZDrawBltTiled_00776C30(cIGZBuffer *dest, cIGZBuffer *source, const cRZRect *sourceRect, const cRZRect *destRect, int, int, int);   // 0x8D8BC0

#pragma code_seg(".text$00776C30")
// Draws source over dest: every source pixel is premultiplied, the low byte of the mask pixel is its opacity.
static __declspec(noinline) void DrawWithMask_00776C30(cIGZBuffer *dest, cIGZBuffer *source, cIGZBuffer *mask, const cRZRect &sourceRect, const cRZRect &destRect)
{
	cRZRect sourceBounds = *source->GetBufferArea();
	cRZRect destBounds = *dest->GetBufferArea();
	cRZRect from = sourceRect;
	cRZRect to = destRect;

	int delta = sourceBounds.left - from.left;
	if (delta > 0)
	{
		from.left += delta;
		to.left += delta;
	}
	delta = sourceBounds.top - from.top;
	if (delta > 0)
	{
		from.top += delta;
		to.top += delta;
	}
	delta = sourceBounds.right - from.right;
	if (delta < 0)
	{
		from.right += delta;
		to.right += delta;
	}
	delta = sourceBounds.bottom - from.bottom;
	if (delta < 0)
	{
		from.bottom += delta;
		to.bottom += delta;
	}
	delta = destBounds.left - to.left;
	if (delta > 0)
	{
		from.left += delta;
		to.left += delta;
	}
	delta = destBounds.top - to.top;
	if (delta > 0)
	{
		from.top += delta;
		to.top += delta;
	}
	delta = destBounds.right - to.right;
	if (delta < 0)
	{
		from.right += delta;
		to.right += delta;
	}
	delta = destBounds.bottom - to.bottom;
	if (delta < 0)
	{
		from.bottom += delta;
		to.bottom += delta;
	}

	if (to.Width() > 0 && to.Height() > 0 && dest->Lock(0x8080))
	{
		if (source->Lock(0x40))
		{
			if (mask->Lock(0x40))
			{
				for (int y = from.top; y < from.bottom; ++y)
				{
					const unsigned int *sourceRow = reinterpret_cast<const unsigned int *>(static_cast<char *>(source->GetColorSurfaceBits()) + source->GetColorSurfaceStride() * y);
					const unsigned int *maskRow = reinterpret_cast<const unsigned int *>(static_cast<char *>(mask->GetColorSurfaceBits()) + mask->GetColorSurfaceStride() * y);
					int destY = y + to.top - from.top;
					int offsetX = to.left - from.left;   // kept in its own slot, 0x776DAE
					for (int x = from.left; x < from.right; ++x)
					{
						unsigned int color = sourceRow[x];
						unsigned int opacity = maskRow[x] & 0xff;
						if (opacity > 0)
						{
							int destX = x + offsetX;
							unsigned char red, green, blue;
							dest->ConvertNativeValueToRGB(dest->GetPixel(destX, destY), &red, &green, &blue);
							unsigned int rest = 255 - opacity;
							red = static_cast<unsigned char>(((red * rest + 128) >> 8) + (color >> 16));
							green = static_cast<unsigned char>(((green * rest + 128) >> 8) + (color >> 8));
							blue = static_cast<unsigned char>(((blue * rest + 128) >> 8) + color);
							dest->SetPixel(destX, destY, dest->ConvertRGBValueToNative(red, green, blue));
						}
					}
				}
				mask->Unlock(0x40);
			}
			source->Unlock(0x40);
		}
		dest->Unlock(0x8040);
	}
}
#pragma code_seg()

class cLoadingScreen_00776C30
{
public:
	void Draw();

private:
	void DrawObliterationProgress_00776C30();   // 0x777220

	char pad_0x00[0xc];
	cRZAutoRefCount<cIGZBuffer> mCanvas;           // +0x0c
	cRZAutoRefCount<cIGZBuffer> mImage;            // +0x10
	cRZAutoRefCount<cIGZBuffer> mImageMask;        // +0x14
	cRZAutoRefCount<cIGZFont_00776C30> mTextFont;           // +0x18
	cRZAutoRefCount<cIGZFont_00776C30> mTitleFont;          // +0x1c
	char pad_0x20[0xc];
	cRZString mLines[3];           // +0x2c
	unsigned int mLineColors[3];   // +0x68
	unsigned int mBackgroundColor; // +0x74
	cRZRect mArea;                 // +0x78
	cRZRect mTextArea;             // +0x88
	cRZAutoRefCount<cIGZBuffer> mBackground;       // +0x98
	char pad_0x9c[0xb9 - 0x9c];
	bool mObliterating;            // +0xb9
};
#pragma code_seg(".text$007773B0")
void cLoadingScreen_00776C30::Draw()
{
	if (mObliterating)
	{
		DrawObliterationProgress_00776C30();
		return;
	}
	cDisplayServices_00776C30 services = DAT_00b43ca0_00776C30;
	services.mDisplay->Begin();
	if (mCanvas && mImage && mImageMask)
	{
		if (mCanvas->Lock(0x8001))
		{
			mCanvas->Fill(mBackgroundColor, 0);
			mCanvas->Unlock(0x8001);
		}
		if (mCanvas->Lock(0x8010))
		{
			mBackground->GetBufferArea();
			RZDrawBltTiled_00776C30(mCanvas, mBackground, mBackground->GetBufferArea(), mCanvas->GetBufferArea(), 0, 0, 0);
			mCanvas->Unlock(0x8010);
		}
		const cRZRect *imageRect = mImage->GetBufferArea();
		cRZRect centered = *imageRect;
		int moveX = (mArea.right - imageRect->right + imageRect->left) / 2 - centered.left;
		int moveY = (mArea.bottom - imageRect->bottom + imageRect->top - 60) / 2 - centered.top;
		centered.Offset(moveX, moveY);
		DrawWithMask_00776C30(mCanvas, mImage, mImageMask, *mImage->GetBufferArea(), centered);
		if (mTextFont->LockSurfaceForFontUse(mCanvas))
		{
			int y = mTextArea.top;
			for (int i = 0; i < 3; ++i)
			{
				cIGZFont_00776C30 *font = i != 0 ? mTextFont : mTitleFont;
				if (!mLines[i].empty())
				{
					int width = font->GetStringWidth(mLines[i].ToChar(), mLines[i].Strlen());
					font->DrawTextLine(mCanvas, (mTextArea.Width() - width) / 2, y, mLines[i].ToChar(), mLines[i].Strlen(),
						mLineColors[i], mBackgroundColor, 0, 0);
				}
				y += font->GetLineHeight() + 2;
			}
			mTextFont->UnlockSurfaceForFontUse(mCanvas);
		}
		services.mDisplay->Blit(mCanvas, mCanvas->GetBufferArea(), &mArea);
		services.mDevice->Flip();
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
