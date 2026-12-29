// cSC4View3DWin::UpdateMayorRatingBar: redraws the marker on the mayor rating
// bar of the main toolbar and shows one of the two arrows beside it when the
// rating moved since the last update. The arrow grows with the size of the move.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZBufferColorType_007E8510_007E8510
{
	cGZBufferColorType_007E8510_007E8510(int type_, int unknown_) : type(type_), unknown(unknown_) {}
	cGZBufferColorType_007E8510_007E8510(const cGZBufferColorType_007E8510_007E8510 &other) : type(other.type), unknown(other.unknown) {}
	int type;
	int unknown;
};
struct cRZRect_007E8510_007E8510
{
	cRZRect_007E8510_007E8510(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int left, top, right, bottom;
};
class cISGLBuffer_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E8510();
	virtual void vfn_0x10_007E8510();
	virtual void vfn_0x14_007E8510();
	virtual void vfn_0x18_007E8510();
	virtual void vfn_0x1c_007E8510();
	virtual void vfn_0x20_007E8510();
	virtual uint32_t Width();   // 0x24
	virtual uint32_t Height();   // 0x28
};
class cIGZBuffer_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGZBufferColorType_007E8510_007E8510 colorType);   // 0x0c
	virtual void vfn_0x10_007E8510();
	virtual void vfn_0x14_007E8510();
	virtual void vfn_0x18_007E8510();
	virtual void vfn_0x1c_007E8510();
	virtual void vfn_0x20_007E8510();
	virtual void vfn_0x24_007E8510();
	virtual void vfn_0x28_007E8510();
	virtual void vfn_0x2c_007E8510();
	virtual void vfn_0x30_007E8510();
	virtual void vfn_0x34_007E8510();
	virtual void vfn_0x38_007E8510();
	virtual void vfn_0x3c_007E8510();
	virtual void vfn_0x40_007E8510();
	virtual void vfn_0x44_007E8510();
	virtual void vfn_0x48_007E8510();
	virtual void vfn_0x4c_007E8510();
	virtual void vfn_0x50_007E8510();
	virtual void vfn_0x54_007E8510();
	virtual void vfn_0x58_007E8510();
	virtual void vfn_0x5c_007E8510();
	virtual void vfn_0x60_007E8510();
	virtual void vfn_0x64_007E8510();
	virtual void vfn_0x68_007E8510();
	virtual void vfn_0x6c_007E8510();
	virtual void vfn_0x70_007E8510();
	virtual void Blt(cISGLBuffer_007E8510_007E8510 *source, const cRZRect_007E8510_007E8510 *from, const cRZRect_007E8510_007E8510 *to, int unknown);   // 0x74
};
class cIGZGraphicSystem_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer_007E8510_007E8510 **buffer);   // 0x0c
};
class cISC4MayorRating_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E8510();
	virtual void vfn_0x10_007E8510();
	virtual void vfn_0x14_007E8510();
	virtual void vfn_0x18_007E8510();
	virtual void vfn_0x1c_007E8510();
	virtual signed char GetRating();   // 0x20
};
class cISC4City_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E8510();
	virtual void vfn_0x10_007E8510();
	virtual void vfn_0x14_007E8510();
	virtual void vfn_0x18_007E8510();
	virtual void vfn_0x1c_007E8510();
	virtual void vfn_0x20_007E8510();
	virtual void vfn_0x24_007E8510();
	virtual void vfn_0x28_007E8510();
	virtual void vfn_0x2c_007E8510();
	virtual void vfn_0x30_007E8510();
	virtual void vfn_0x34_007E8510();
	virtual void vfn_0x38_007E8510();
	virtual void vfn_0x3c_007E8510();
	virtual void vfn_0x40_007E8510();
	virtual void vfn_0x44_007E8510();
	virtual void vfn_0x48_007E8510();
	virtual void vfn_0x4c_007E8510();
	virtual void vfn_0x50_007E8510();
	virtual void vfn_0x54_007E8510();
	virtual void vfn_0x58_007E8510();
	virtual void vfn_0x5c_007E8510();
	virtual void vfn_0x60_007E8510();
	virtual void vfn_0x64_007E8510();
	virtual void vfn_0x68_007E8510();
	virtual void vfn_0x6c_007E8510();
	virtual void vfn_0x70_007E8510();
	virtual void vfn_0x74_007E8510();
	virtual void vfn_0x78_007E8510();
	virtual void vfn_0x7c_007E8510();
	virtual void vfn_0x80_007E8510();
	virtual void vfn_0x84_007E8510();
	virtual void vfn_0x88_007E8510();
	virtual void vfn_0x8c_007E8510();
	virtual void vfn_0x90_007E8510();
	virtual void vfn_0x94_007E8510();
	virtual void vfn_0x98_007E8510();
	virtual void vfn_0x9c_007E8510();
	virtual void vfn_0xa0_007E8510();
	virtual void vfn_0xa4_007E8510();
	virtual void vfn_0xa8_007E8510();
	virtual void vfn_0xac_007E8510();
	virtual void vfn_0xb0_007E8510();
	virtual void vfn_0xb4_007E8510();
	virtual void vfn_0xb8_007E8510();
	virtual void vfn_0xbc_007E8510();
	virtual void vfn_0xc0_007E8510();
	virtual void vfn_0xc4_007E8510();
	virtual void vfn_0xc8_007E8510();
	virtual cISC4MayorRating_007E8510_007E8510 *GetAuraSimulator();   // 0xcc
};
class cIGZWin_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007E8510();
	virtual void vfn_0x10_007E8510();
	virtual void vfn_0x14_007E8510();
	virtual void vfn_0x18_007E8510();
	virtual void vfn_0x1c_007E8510();
	virtual void vfn_0x20_007E8510();
	virtual void vfn_0x24_007E8510();
	virtual void vfn_0x28_007E8510();
	virtual void vfn_0x2c_007E8510();
	virtual void vfn_0x30_007E8510();
	virtual void vfn_0x34_007E8510();
	virtual void vfn_0x38_007E8510();
	virtual void vfn_0x3c_007E8510();
	virtual void vfn_0x40_007E8510();
	virtual void vfn_0x44_007E8510();
	virtual void vfn_0x48_007E8510();
	virtual void vfn_0x4c_007E8510();
	virtual void vfn_0x50_007E8510();
	virtual void vfn_0x54_007E8510();
	virtual void vfn_0x58_007E8510();
	virtual void vfn_0x5c_007E8510();
	virtual void vfn_0x60_007E8510();
	virtual void vfn_0x64_007E8510();
	virtual void vfn_0x68_007E8510();
	virtual void vfn_0x6c_007E8510();
	virtual void vfn_0x70_007E8510();
	virtual void vfn_0x74_007E8510();
	virtual void vfn_0x78_007E8510();
	virtual void vfn_0x7c_007E8510();
	virtual void vfn_0x80_007E8510();
	virtual void vfn_0x84_007E8510();
	virtual void vfn_0x88_007E8510();
	virtual void vfn_0x8c_007E8510();
	virtual void vfn_0x90_007E8510();
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t riid, void **child);   // 0x94
	virtual void vfn_0x98_007E8510();
	virtual void vfn_0x9c_007E8510();
	virtual void vfn_0xa0_007E8510();
	virtual void vfn_0xa4_007E8510();
	virtual void vfn_0xa8_007E8510();
	virtual void vfn_0xac_007E8510();
	virtual void vfn_0xb0_007E8510();
	virtual void vfn_0xb4_007E8510();
	virtual void vfn_0xb8_007E8510();
	virtual void vfn_0xbc_007E8510();
	virtual void vfn_0xc0_007E8510();
	virtual void vfn_0xc4_007E8510();
	virtual void vfn_0xc8_007E8510();
	virtual void SetW(int width);   // 0xcc
	virtual void vfn_0xd0_007E8510();
	virtual void vfn_0xd4_007E8510();
	virtual void vfn_0xd8_007E8510();
	virtual void vfn_0xdc_007E8510();
	virtual void GZWinMoveTo(int x, int y);   // 0xe0
	virtual void vfn_0xe4_007E8510();
	virtual void vfn_0xe8_007E8510();
	virtual void vfn_0xec_007E8510();
	virtual void vfn_0xf0_007E8510();
	virtual void vfn_0xf4_007E8510();
	virtual void vfn_0xf8_007E8510();
	virtual void vfn_0xfc_007E8510();
	virtual void vfn_0x100_007E8510();
	virtual void vfn_0x104_007E8510();
	virtual void vfn_0x108_007E8510();
	virtual void vfn_0x10c_007E8510();
	virtual void vfn_0x110_007E8510();
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
	virtual void vfn_0x11c_007E8510();
	virtual void vfn_0x120_007E8510();
	virtual void vfn_0x124_007E8510();
	virtual void vfn_0x128_007E8510();
	virtual void vfn_0x12c_007E8510();
	virtual void vfn_0x130_007E8510();
	virtual void vfn_0x134_007E8510();
	virtual void vfn_0x138_007E8510();
	virtual void vfn_0x13c_007E8510();
	virtual void vfn_0x140_007E8510();
	virtual void vfn_0x144_007E8510();
	virtual void vfn_0x148_007E8510();
	virtual void vfn_0x14c_007E8510();
	virtual void vfn_0x150_007E8510();
	virtual void vfn_0x154_007E8510();
	virtual void vfn_0x158_007E8510();
	virtual void vfn_0x15c_007E8510();
	virtual void vfn_0x160_007E8510();
	virtual void vfn_0x164_007E8510();
	virtual void vfn_0x168_007E8510();
	virtual void vfn_0x16c_007E8510();
	virtual void InvalidateSelfAndParents();   // 0x170
};
// the toolbar window (0x5386d516) and a picture on it (0xc12cea13)
class cIGZWinGen_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual cIGZWin_007E8510_007E8510 *AsIGZWin();   // 0x0c
};
class cIGZWinBMP_007E8510_007E8510 : public cIGZUnknown
{
public:
	virtual cIGZWin_007E8510_007E8510 *AsGZWin();   // 0x0c
	virtual void SetImage(cIGZBuffer_007E8510_007E8510 *image);   // 0x10
};
extern cIGZGraphicSystem_007E8510_007E8510 *DAT_00b43c9c_007E8510;
extern cISC4City_007E8510_007E8510 *DAT_00b43cec_007E8510;

// a picture loaded from the resource files (layout from its constructor 0x00602B70
// and destructor 0x00602BE0)
class cSLBuffer_007E8510_007E8510
{
public:
	cSLBuffer_007E8510_007E8510(uint32_t type, uint32_t group, uint32_t instance, int unknown, char load);   // 0x00602B70
	virtual ~cSLBuffer_007E8510_007E8510();   // 0x00602BE0

	cRZAutoRefCount<cISGLBuffer_007E8510_007E8510> buffer;   // +0x04
	uint8_t pad_0x08[0x30 - 0x08];
};

class cIWinPart_0x00_007E8510_007E8510 { public: virtual void vfn_0x00_007E8510(); };
class cIWinPart_0x04_007E8510_007E8510 { public: virtual void vfn_0x00_p04_007E8510(); };
class cIWinPart_0x08_007E8510_007E8510 { public: virtual void vfn_0x00_p08_007E8510(); };
class cSC4View3DWin_007E8510_007E8510 : public cIWinPart_0x00_007E8510_007E8510, public cIWinPart_0x04_007E8510_007E8510,
	public cIWinPart_0x08_007E8510_007E8510, public cIGZWin_007E8510_007E8510
{
public:
	void UpdateMayorRatingBar();

	uint8_t pad_0x10[0x36c - 0x10];
	int ratingRow;           // +0x36c, row of the bar that was drawn last
	uint8_t pad_0x370[8];
	int ratingArrowX;        // +0x378
	int ratingArrowY;        // +0x37c
};

#pragma code_seg(".text$007E8510")
void cSC4View3DWin_007E8510_007E8510::UpdateMayorRatingBar()
{
	cSLBuffer_007E8510_007E8510 bar(0, 0x46a006b0, 0x14015549, 1, 0);
	cRZAutoRefCount<cIGZBuffer_007E8510_007E8510> image;
	if (DAT_00b43c9c_007E8510->CreateBuffer(&image.p)
		&& image->Init(bar.buffer->Width(), bar.buffer->Height(), cGZBufferColorType_007E8510_007E8510(1, 0)))
	{
		__int64 rating = (__int64)DAT_00b43cec_007E8510->GetAuraSimulator()->GetRating() + 100;
		if (rating < 0)
			rating = 0;
		else if (rating > 200)
			rating = 200;
		int row = (int)((__int64)bar.buffer->Height() * rating / 200);
		if (row < 0)
			row = 0;
		if ((uint32_t)row >= bar.buffer->Height())
			row = bar.buffer->Height() - 1;

		// the whole picture gets the colour of the row that stands for the rating
		cRZRect_007E8510_007E8510 from(0, row, bar.buffer->Width(), row + 1);
		cRZRect_007E8510_007E8510 to(0, 0, bar.buffer->Width(), 1);
		for (uint32_t y = 0; y < bar.buffer->Height(); y++)
		{
			to.top = y;
			to.bottom = y + 1;
			image->Blt(bar.buffer, &from, &to, 0);
		}

		cRZAutoRefCount<cIGZWinBMP_007E8510_007E8510> picture;
		cRZAutoRefCount<cIGZWinGen_007E8510_007E8510> toolbar;
		if (GetChildAsRecursive(0xe9889775, 0x5386d516, toolbar.AsPPVoid())
			&& toolbar->AsIGZWin()->GetChildAsRecursive(0x8a517556, 0xc12cea13, picture.AsPPVoid()))
			picture->SetImage(image);
		picture->AsGZWin()->InvalidateSelfAndParents();

		int change = row - ratingRow;
		if (change < -3)
			change = -3;
		else if (change > 3)
			change = 3;

		if (change == 0)
		{
			if (GetChildAsRecursive(0xe9889775, 0x5386d516, toolbar.AsPPVoid()))
			{
				if (toolbar->AsIGZWin()->GetChildAsRecursive(0xca5a415e, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetW(1);
					picture->AsGZWin()->GZWinMoveTo(ratingArrowX, ratingArrowY);
					picture->AsGZWin()->HideWindow();
				}
				if (toolbar->AsIGZWin()->GetChildAsRecursive(0x6a5a4156, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetW(1);
					picture->AsGZWin()->HideWindow();
				}
			}
		}
		else if (change < 0)
		{
			change = -change;
			if (GetChildAsRecursive(0xe9889775, 0x5386d516, toolbar.AsPPVoid()))
			{
				if (toolbar->AsIGZWin()->GetChildAsRecursive(0xca5a415e, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetW(change * 7);
					picture->AsGZWin()->GZWinMoveTo(ratingArrowX + (3 - change) * 7, ratingArrowY);
					picture->AsGZWin()->ShowWindow();
				}
				if (toolbar->AsIGZWin()->GetChildAsRecursive(0x6a5a4156, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetW(1);
					picture->AsGZWin()->HideWindow();
				}
			}
		}
		else
		{
			if (GetChildAsRecursive(0xe9889775, 0x5386d516, toolbar.AsPPVoid()))
			{
				if (toolbar->AsIGZWin()->GetChildAsRecursive(0x6a5a4156, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetW(change * 7);
					picture->AsGZWin()->ShowWindow();
				}
				if (toolbar->AsIGZWin()->GetChildAsRecursive(0xca5a415e, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetW(1);
					picture->AsGZWin()->GZWinMoveTo(ratingArrowX, ratingArrowY);
					picture->AsGZWin()->HideWindow();
				}
			}
		}
		ratingRow = row;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
