// flags: o1
// cGZWinGen_009995E7::GZPaint: lets the message target paint the window (0xA2BF8ACD); otherwise draws the background image or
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
class cIGZWinMessageTarget_009995E7 : public cIGZUnknown
{
public:
	virtual bool DoWinMessage(cIGZWin *window, cGZMessage &message) = 0;                     // +0x0c
	virtual bool DoWinMsg(cIGZWin *window, uint32_t type, void *data1, uint32_t data2, uint32_t data3) = 0;   // +0x10
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009995E7();
	virtual void vfn_0x10_009995E7();
	virtual void vfn_0x14_009995E7();
	virtual void vfn_0x18_009995E7();
	virtual void vfn_0x1c_009995E7();
	virtual void vfn_0x20_009995E7();
	virtual uint32_t GetWidth();	// 0x24
	virtual uint32_t GetHeight();	// 0x28
	virtual void vfn_0x2c_009995E7();
	virtual const cRZRect *GetBufferArea();	// 0x30
};

class cIGZWinDraw : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009995E7();
	virtual void vfn_0x10_009995E7();
	virtual void vfn_0x14_009995E7();
	virtual void vfn_0x18_009995E7();
	virtual void vfn_0x1c_009995E7();
	virtual void vfn_0x20_009995E7();
	virtual void vfn_0x24_009995E7();
	virtual void vfn_0x28_009995E7();
	virtual void vfn_0x2c_009995E7();
	virtual void vfn_0x30_009995E7();
	virtual void vfn_0x34_009995E7();
	virtual void vfn_0x38_009995E7();
	virtual void vfn_0x3c_009995E7();
	virtual void vfn_0x40_009995E7();
	virtual void vfn_0x44_009995E7();
	virtual void vfn_0x48_009995E7();
	virtual void vfn_0x4c_009995E7();
	virtual void vfn_0x50_009995E7();
	virtual void SetColor(uint32_t color);	// 0x54
	virtual void vfn_0x58_009995E7();
	virtual void vfn_0x5c_009995E7();
	virtual void vfn_0x60_009995E7();
	virtual void vfn_0x64_009995E7();
	virtual void vfn_0x68_009995E7();
	virtual void vfn_0x6c_009995E7();
	virtual void vfn_0x70_009995E7();
	virtual void vfn_0x74_009995E7();
	virtual void vfn_0x78_009995E7();
	virtual void vfn_0x7c_009995E7();
	virtual void vfn_0x80_009995E7();
	virtual void vfn_0x84_009995E7();
	virtual void vfn_0x88_009995E7();
	virtual void FillRect(const cRZRect *area);	// 0x8c
	virtual void vfn_0x90_009995E7();
	virtual void vfn_0x94_009995E7();
	virtual void Blit(cIGZBuffer *buffer, const cRZRect *source, const cRZRect *target);	// 0x98
	virtual void StretchBlit(cIGZBuffer *buffer, const cRZRect *source, const cRZRect *target, uint32_t unused1, uint32_t unused2);	// 0x9c
};
void RZDrawBltEdge_009995E7(cIGZWinDraw *draw, cIGZBuffer *image, const cRZRect *cell, const cRZRect *area, bool fillCenter);   // 0x008D8800
void RZDrawBevelEdges_009995E7(cIGZWinDraw *draw, const cRZRect *area, uint32_t light, uint32_t dark);   // 0x008D9470
void RZDrawBevelRect(cIGZWinDraw *draw, const cRZRect *area, uint32_t color, bool raised, int32_t width);   // 0x008D9900

class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009995E7();
	virtual void vfn_0x10_009995E7();
	virtual void vfn_0x14_009995E7();
	virtual void vfn_0x18_009995E7();
	virtual void vfn_0x1c_009995E7();
	virtual void vfn_0x20_009995E7();
	virtual void vfn_0x24_009995E7();
	virtual void vfn_0x28_009995E7();
	virtual void vfn_0x2c_009995E7();
	virtual void vfn_0x30_009995E7();
	virtual void vfn_0x34_009995E7();
	virtual void vfn_0x38_009995E7();
	virtual void vfn_0x3c_009995E7();
	virtual void vfn_0x40_009995E7();
	virtual void vfn_0x44_009995E7();
	virtual void vfn_0x48_009995E7();
	virtual void vfn_0x4c_009995E7();
	virtual void vfn_0x50_009995E7();
	virtual void vfn_0x54_009995E7();
	virtual void vfn_0x58_009995E7();
	virtual void vfn_0x5c_009995E7();
	virtual void vfn_0x60_009995E7();
	virtual void vfn_0x64_009995E7();
	virtual void vfn_0x68_009995E7();
	virtual void vfn_0x6c_009995E7();
	virtual void vfn_0x70_009995E7();
	virtual void vfn_0x74_009995E7();
	virtual void vfn_0x78_009995E7();
	virtual void vfn_0x7c_009995E7();
	virtual void vfn_0x80_009995E7();
	virtual void vfn_0x84_009995E7();
	virtual void vfn_0x88_009995E7();
	virtual void vfn_0x8c_009995E7();
	virtual void vfn_0x90_009995E7();
	virtual void vfn_0x94_009995E7();
	virtual void vfn_0x98_009995E7();
	virtual void vfn_0x9c_009995E7();
	virtual void vfn_0xa0_009995E7();
	virtual void vfn_0xa4_009995E7();
	virtual void vfn_0xa8_009995E7();
	virtual void vfn_0xac_009995E7();
	virtual void vfn_0xb0_009995E7();
	virtual void vfn_0xb4_009995E7();
	virtual void vfn_0xb8_009995E7();
	virtual void vfn_0xbc_009995E7();
	virtual void vfn_0xc0_009995E7();
	virtual void vfn_0xc4_009995E7();
	virtual void vfn_0xc8_009995E7();
	virtual void vfn_0xcc_009995E7();
	virtual void vfn_0xd0_009995E7();
	virtual void vfn_0xd4_009995E7();
	virtual void vfn_0xd8_009995E7();
	virtual void vfn_0xdc_009995E7();
	virtual void vfn_0xe0_009995E7();
	virtual void vfn_0xe4_009995E7();
	virtual void vfn_0xe8_009995E7();
	virtual void vfn_0xec_009995E7();
	virtual void vfn_0xf0_009995E7();
	virtual void vfn_0xf4_009995E7();
	virtual void vfn_0xf8_009995E7();
	virtual void vfn_0xfc_009995E7();
	virtual void vfn_0x100_009995E7();
	virtual void vfn_0x104_009995E7();
	virtual void vfn_0x108_009995E7();
	virtual void vfn_0x10c_009995E7();
	virtual void vfn_0x110_009995E7();
	virtual void vfn_0x114_009995E7();
	virtual void vfn_0x118_009995E7();
	virtual void vfn_0x11c_009995E7();
	virtual void vfn_0x120_009995E7();
	virtual void vfn_0x124_009995E7();
	virtual void vfn_0x128_009995E7();
	virtual void vfn_0x12c_009995E7();
	virtual void vfn_0x130_009995E7();
	virtual void vfn_0x134_009995E7();
	virtual void vfn_0x138_009995E7();
	virtual void vfn_0x13c_009995E7();
	virtual void vfn_0x140_009995E7();
	virtual void vfn_0x144_009995E7();
	virtual void vfn_0x148_009995E7();
	virtual void vfn_0x14c_009995E7();
	virtual void vfn_0x150_009995E7();
	virtual void vfn_0x154_009995E7();
	virtual void vfn_0x158_009995E7();
	virtual void vfn_0x15c_009995E7();
	virtual bool GZPaint();	// 0x160
	virtual void vfn_0x164_009995E7();
	virtual void vfn_0x168_009995E7();
	virtual void vfn_0x16c_009995E7();
	virtual void vfn_0x170_009995E7();
	virtual void vfn_0x174_009995E7();
	virtual void vfn_0x178_009995E7();
	virtual void vfn_0x17c_009995E7();
	virtual void vfn_0x180_009995E7();
	virtual void vfn_0x184_009995E7();
	virtual void vfn_0x188_009995E7();
	virtual void vfn_0x18c_009995E7();
	virtual void vfn_0x190_009995E7();
	virtual void vfn_0x194_009995E7();
	virtual void vfn_0x198_009995E7();
	virtual void vfn_0x19c_009995E7();
	virtual void vfn_0x1a0_009995E7();
	virtual void vfn_0x1a4_009995E7();
	virtual void vfn_0x1a8_009995E7();
	virtual void vfn_0x1ac_009995E7();
	virtual void vfn_0x1b0_009995E7();
	virtual void vfn_0x1b4_009995E7();
	virtual void vfn_0x1b8_009995E7();
	virtual void vfn_0x1bc_009995E7();
	virtual void vfn_0x1c0_009995E7();
	virtual void vfn_0x1c4_009995E7();
	virtual void vfn_0x1c8_009995E7();
	virtual void vfn_0x1cc_009995E7();
	virtual void vfn_0x1d0_009995E7();
	virtual void vfn_0x1d4_009995E7();
	virtual void vfn_0x1d8_009995E7();
	virtual void vfn_0x1dc_009995E7();
	virtual void vfn_0x1e0_009995E7();
	virtual void vfn_0x1e4_009995E7();
	virtual void vfn_0x1e8_009995E7();
	virtual void vfn_0x1ec_009995E7();
	virtual void vfn_0x1f0_009995E7();
	virtual void vfn_0x1f4_009995E7();
	virtual uint32_t GetFillColor();	// 0x1f8
};

class cGZWinGen_009995E7 : public cIGZWin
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
	cIGZWinMessageTarget_009995E7 *messageTarget;    // +0x10c
};

#pragma code_seg(".text$009995E7")
bool cGZWinGen_009995E7::GZPaint()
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
					RZDrawBltEdge_009995E7(mDraw, image, &cell, &mArea, true);
				}
			}
			if (!(genFlags & 0x4000))
				RZDrawBevelEdges_009995E7(mDraw, &mArea, 0xffffffff, 0xff000000);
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
			RZDrawBevelEdges_009995E7(mDraw, &mArea, 0xffffffff, 0xff000000);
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
