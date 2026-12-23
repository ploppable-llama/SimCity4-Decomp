// flags: o1
// cGZWinGen::GZPaint: lets the message target paint the window (0xA2BF8ACD); otherwise draws the background image or
// the fill colour and the bevel. Then tells the target before (0xA2BF8ACE) and after (0xA2BF8ACF) its overlay.
#include "gzcom.h"

struct cRZRect
{
	cRZRect(int32_t l, int32_t t, int32_t r, int32_t b) : left(l), top(t), right(r), bottom(b) {}
	int32_t left, top, right, bottom;
};

struct cGZMessage
{
	uint32_t type;
	void *data1;
	uint32_t data2, data3;
};

class cIGZWin;
class cIGZWinMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoWinMessage(cIGZWin *window, cGZMessage &message) = 0;                     // +0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, void *data1, uint32_t data2, uint32_t data3) = 0;   // +0x10
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual uint32_t GetWidth();	// 0x24
	virtual uint32_t GetHeight();	// 0x28
	virtual void vfn_0x2c();
	virtual const cRZRect *GetBufferArea();	// 0x30
};

class cIGZWinDraw : public cIGZUnknown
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
	virtual void SetColor(uint32_t color);	// 0x54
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
	virtual void FillRect(const cRZRect *area);	// 0x8c
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void Blit(cIGZBuffer *buffer, const cRZRect *source, const cRZRect *target);	// 0x98
	virtual void StretchBlit(cIGZBuffer *buffer, const cRZRect *source, const cRZRect *target, uint32_t unused1, uint32_t unused2);	// 0x9c
};
void RZDrawBltEdge(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *cell, const cRZRect *area, bool fillCenter);   // 0x008D8800
void RZDrawBevelEdges(cIGZWinDraw *draw, const cRZRect *area, uint32_t light, uint32_t dark);   // 0x008D9470
void RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *area, uint32_t color, bool raised, int32_t width);   // 0x008D9900

class cIGZWin : public cIGZUnknown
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
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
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
	virtual void vfn_0x114();
	virtual void vfn_0x118();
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
	virtual bool GZPaint();	// 0x160
	virtual void vfn_0x164();
	virtual void vfn_0x168();
	virtual void vfn_0x16c();
	virtual void vfn_0x170();
	virtual void vfn_0x174();
	virtual void vfn_0x178();
	virtual void vfn_0x17c();
	virtual void vfn_0x180();
	virtual void vfn_0x184();
	virtual void vfn_0x188();
	virtual void vfn_0x18c();
	virtual void vfn_0x190();
	virtual void vfn_0x194();
	virtual void vfn_0x198();
	virtual void vfn_0x19c();
	virtual void vfn_0x1a0();
	virtual void vfn_0x1a4();
	virtual void vfn_0x1a8();
	virtual void vfn_0x1ac();
	virtual void vfn_0x1b0();
	virtual void vfn_0x1b4();
	virtual void vfn_0x1b8();
	virtual void vfn_0x1bc();
	virtual void vfn_0x1c0();
	virtual void vfn_0x1c4();
	virtual void vfn_0x1c8();
	virtual void vfn_0x1cc();
	virtual void vfn_0x1d0();
	virtual void vfn_0x1d4();
	virtual void vfn_0x1d8();
	virtual void vfn_0x1dc();
	virtual void vfn_0x1e0();
	virtual void vfn_0x1e4();
	virtual void vfn_0x1e8();
	virtual void vfn_0x1ec();
	virtual void vfn_0x1f0();
	virtual void vfn_0x1f4();
	virtual uint32_t GetFillColor();	// 0x1f8
};

class cGZWinGen : public cIGZWin
{
public:
	virtual bool GZPaint();

private:
	uint8_t pad_0x04[0x24 - 0x04];
	cRZRect mArea;                          // +0x24
	uint8_t pad_0x34[0x6c - 0x34];
	cIGZWinDraw *mDraw;                     // +0x6c
	uint8_t pad_0x70[0xdc - 0x70];
	uint32_t genFlags;                      // +0xdc
	uint8_t pad_0xe0[0xf4 - 0xe0];
	int32_t imageMode;                      // +0xf4: 0 stretched, 1 plain, 2 edge image
	cIGZBuffer *image;                      // +0xf8
	uint8_t pad_0xfc[0x10c - 0xfc];
	cIGZWinMessageTarget *messageTarget;    // +0x10c
};

#pragma code_seg(".text$009995E7")
bool cGZWinGen::GZPaint()
{
	if (genFlags & 0x8000)
		return true;
	bool painted = false;
	if (messageTarget)
	{
		cGZMessage message;
		message.type = 0xa2bf8acd;
		message.data2 = 0;
		message.data3 = 0;
		message.data1 = &mArea;
		painted = messageTarget->DoWinMessage(this, message)
			|| (messageTarget && messageTarget->DoWinMsg(this, message.type, message.data1, message.data2, 0));
	}
	if (!painted)
	{
		if (image)
		{
			if (!(genFlags & 0x2000))
			{
				if (imageMode == 0)
					mDraw->StretchBlit(image, image->GetBufferArea(), &mArea, 0, 0);
				else if (imageMode == 1)
					mDraw->Blit(image, image->GetBufferArea(), &mArea);
				else if (imageMode == 2)
				{
					cRZRect cell(0, 0, image->GetWidth() / 3, image->GetHeight() / 3);
					RZDrawBltEdge(mDraw, image, &cell, &mArea, true);
				}
			}
			if (!(genFlags & 0x4000))
				RZDrawBevelEdges(mDraw, &mArea, 0xffffffff, 0xff000000);
		}
		else if (genFlags & 0x4000)
		{
			if (!(genFlags & 0x2000))
			{
				mDraw->SetColor(GetFillColor());
				mDraw->FillRect(&mArea);
			}
		}
		else if (genFlags & 0x2000)
			RZDrawBevelEdges(mDraw, &mArea, 0xffffffff, 0xff000000);
		else
			RZDrawBevelRect(mDraw, &mArea, GetFillColor(), true, 1);
	}
	if (messageTarget)
	{
		cGZMessage message;
		message.type = 0xa2bf8ace;
		message.data2 = 0;
		message.data3 = 0;
		message.data1 = &mArea;
		if (!messageTarget->DoWinMessage(this, message) && messageTarget)
			messageTarget->DoWinMsg(this, message.type, message.data1, message.data2, message.data3);
		message.type = 0xa2bf8acf;
		if (!messageTarget->DoWinMessage(this, message) && messageTarget)
			messageTarget->DoWinMsg(this, message.type, message.data1, message.data2, message.data3);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
