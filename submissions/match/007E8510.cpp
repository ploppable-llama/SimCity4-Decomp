// cSC4View3DWin::UpdateMayorRatingBar: redraws the marker on the mayor rating
// bar of the main toolbar and shows one of the two arrows beside it when the
// rating moved since the last update. The arrow grows with the size of the move.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

struct cGZBufferColorType_007E8510
{
	cGZBufferColorType_007E8510(int type_, int unknown_) : type(type_), unknown(unknown_) {}
	cGZBufferColorType_007E8510(const cGZBufferColorType_007E8510 &other) : type(other.type), unknown(other.unknown) {}
	int type;
	int unknown;
};
struct cRZRect_007E8510
{
	cRZRect_007E8510(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	int left, top, right, bottom;
};
class cISGLBuffer_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual uint32_t Width();   // 0x24
	virtual uint32_t Height();   // 0x28
};
class cIGZBuffer_007E8510 : public cIGZUnknown
{
public:
	virtual bool Init(uint32_t width, uint32_t height, cGZBufferColorType_007E8510 colorType);   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void Blit(cISGLBuffer_007E8510 *source, const cRZRect_007E8510 *from, const cRZRect_007E8510 *to, int unknown);   // 0x74
};
class cIGZGraphicSystem_007E8510 : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer_007E8510 **buffer);   // 0x0c
};
class cISC4MayorRating_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual signed char GetRating();   // 0x20
};
class cISC4City_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual cISC4MayorRating_007E8510 *GetMayorRating();   // 0xcc
};
class cIGZWin_007E8510 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual bool GetChildAs(uint32_t id, uint32_t riid, void **child);   // 0x94
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void SetWidth(int width);   // 0xcc
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void SetPosition(int x, int y);   // 0xe0
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void vfn_0x110();
	virtual void ShowWindow();   // 0x114
	virtual void HideWindow();   // 0x118
	virtual void vfn_0x11c();
	virtual void vfn_0x120();
	virtual void vfn_0x124();
	virtual void vfn_0x128();
	virtual void vfn_0x12c();
	virtual void vfn_0x130();
	virtual void vfn_0x134();
	virtual void vfn_0x138();
	virtual void vfn_0x13c();
	virtual void vfn_0x140();
	virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void vfn_0x14c();
	virtual void vfn_0x150();
	virtual void vfn_0x154();
	virtual void vfn_0x158();
	virtual void vfn_0x15c();
	virtual void vfn_0x160();
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void Redraw();   // 0x170
};
// the toolbar window (0x5386d516) and a picture on it (0xc12cea13)
class cIGZWinGen_007E8510 : public cIGZUnknown
{
public:
	virtual cIGZWin_007E8510 *AsGZWin();   // 0x0c
};
class cIGZWinBMP_007E8510 : public cIGZUnknown
{
public:
	virtual cIGZWin_007E8510 *AsGZWin();   // 0x0c
	virtual void SetImage(cIGZBuffer_007E8510 *image);   // 0x10
};
extern cIGZGraphicSystem_007E8510 *DAT_00b43c9c;
extern cISC4City_007E8510 *DAT_00b43cec;

// a picture loaded from the resource files (layout from its constructor 0x00602B70
// and destructor 0x00602BE0)
class cSLBuffer_007E8510
{
public:
	cSLBuffer_007E8510(uint32_t type, uint32_t group, uint32_t instance, int unknown, char load);   // 0x00602B70
	virtual ~cSLBuffer_007E8510();   // 0x00602BE0

	cRZAutoRefCount<cISGLBuffer_007E8510> buffer;   // +0x04
	uint8_t pad_0x08[0x30 - 0x08];
};

class cIWinPart_0x00_007E8510 { public: virtual void vfn_0x00(); };
class cIWinPart_0x04_007E8510 { public: virtual void vfn_0x00_p04(); };
class cIWinPart_0x08_007E8510 { public: virtual void vfn_0x00_p08(); };
class cSC4View3DWin_007E8510 : public cIWinPart_0x00_007E8510, public cIWinPart_0x04_007E8510,
	public cIWinPart_0x08_007E8510, public cIGZWin_007E8510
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
void cSC4View3DWin_007E8510::UpdateMayorRatingBar()
{
	cSLBuffer_007E8510 bar(0, 0x46a006b0, 0x14015549, 1, 0);
	cRZAutoRefCount<cIGZBuffer_007E8510> image;
	if (DAT_00b43c9c->CreateBuffer(&image.p)
		&& image->Init(bar.buffer->Width(), bar.buffer->Height(), cGZBufferColorType_007E8510(1, 0)))
	{
		__int64 rating = (__int64)DAT_00b43cec->GetMayorRating()->GetRating() + 100;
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
		cRZRect_007E8510 from(0, row, bar.buffer->Width(), row + 1);
		cRZRect_007E8510 to(0, 0, bar.buffer->Width(), 1);
		for (uint32_t y = 0; y < bar.buffer->Height(); y++)
		{
			to.top = y;
			to.bottom = y + 1;
			image->Blit(bar.buffer, &from, &to, 0);
		}

		cRZAutoRefCount<cIGZWinBMP_007E8510> picture;
		cRZAutoRefCount<cIGZWinGen_007E8510> toolbar;
		if (GetChildAs(0xe9889775, 0x5386d516, toolbar.AsPPVoid())
			&& toolbar->AsGZWin()->GetChildAs(0x8a517556, 0xc12cea13, picture.AsPPVoid()))
			picture->SetImage(image);
		picture->AsGZWin()->Redraw();

		int change = row - ratingRow;
		if (change < -3)
			change = -3;
		else if (change > 3)
			change = 3;

		if (change == 0)
		{
			if (GetChildAs(0xe9889775, 0x5386d516, toolbar.AsPPVoid()))
			{
				if (toolbar->AsGZWin()->GetChildAs(0xca5a415e, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetWidth(1);
					picture->AsGZWin()->SetPosition(ratingArrowX, ratingArrowY);
					picture->AsGZWin()->HideWindow();
				}
				if (toolbar->AsGZWin()->GetChildAs(0x6a5a4156, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetWidth(1);
					picture->AsGZWin()->HideWindow();
				}
			}
		}
		else if (change < 0)
		{
			change = -change;
			if (GetChildAs(0xe9889775, 0x5386d516, toolbar.AsPPVoid()))
			{
				if (toolbar->AsGZWin()->GetChildAs(0xca5a415e, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetWidth(change * 7);
					picture->AsGZWin()->SetPosition(ratingArrowX + (3 - change) * 7, ratingArrowY);
					picture->AsGZWin()->ShowWindow();
				}
				if (toolbar->AsGZWin()->GetChildAs(0x6a5a4156, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetWidth(1);
					picture->AsGZWin()->HideWindow();
				}
			}
		}
		else
		{
			if (GetChildAs(0xe9889775, 0x5386d516, toolbar.AsPPVoid()))
			{
				if (toolbar->AsGZWin()->GetChildAs(0x6a5a4156, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetWidth(change * 7);
					picture->AsGZWin()->ShowWindow();
				}
				if (toolbar->AsGZWin()->GetChildAs(0xca5a415e, 0xc12cea13, picture.AsPPVoid()))
				{
					picture->AsGZWin()->SetWidth(1);
					picture->AsGZWin()->SetPosition(ratingArrowX, ratingArrowY);
					picture->AsGZWin()->HideWindow();
				}
			}
		}
		ratingRow = row;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
