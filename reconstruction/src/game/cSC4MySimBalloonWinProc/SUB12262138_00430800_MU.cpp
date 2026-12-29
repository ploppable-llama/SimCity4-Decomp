#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/GZGeometry.h"

// (the first point keeps its own 8 bytes in the binary's frame, only x is ever stored there)
struct tPoint_00430800
{
	tPoint_00430800(int newX, int newY) : x(newX), y(newY) {}
	int x, y;
};
struct tArea_00430800 : cRZRect
{
	void Offset(const tPoint_00430800 &by)
	{
		left += by.x;
		right += by.x;
		top += by.y;
		bottom += by.y;
	}
};
class cIGZBuffer : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00430800();
	virtual void vfn_0x10_00430800();
	virtual void vfn_0x14_00430800();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20_00430800();
	virtual uint32_t Width();   // 0x24
	virtual uint32_t Height();   // 0x28
	virtual void vfn_0x2c_00430800();
	virtual const tArea_00430800 &GetBufferArea();   // 0x30
	virtual void vfn_0x34_00430800();
	virtual void vfn_0x38_00430800();
	virtual void vfn_0x3c_00430800();
	virtual void vfn_0x40_00430800();
	virtual void vfn_0x44_00430800();
	virtual void vfn_0x48_00430800();
	virtual void vfn_0x4c_00430800();
	virtual void vfn_0x50_00430800();
	virtual void vfn_0x54_00430800();
	virtual void vfn_0x58_00430800();
	virtual void vfn_0x5c_00430800();
	virtual void vfn_0x60_00430800();
	virtual void vfn_0x64_00430800();
	virtual void vfn_0x68_00430800();
	virtual void vfn_0x6c_00430800();
	virtual void vfn_0x70_00430800();
	virtual void Blt(cIGZBuffer *source, const cRZRect &sourceArea, const cRZRect &area, int option);   // 0x74
};
class cIGZWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00430800();
	virtual void vfn_0x10_00430800();
	virtual void vfn_0x14_00430800();
	virtual void vfn_0x18_00430800();
	virtual void vfn_0x1c_00430800();
	virtual void vfn_0x20_00430800();
	virtual void vfn_0x24_00430800();
	virtual void vfn_0x28_00430800();
	virtual void vfn_0x2c_00430800();
	virtual void vfn_0x30_00430800();
	virtual void vfn_0x34_00430800();
	virtual void vfn_0x38_00430800();
	virtual void vfn_0x3c_00430800();
	virtual void vfn_0x40_00430800();
	virtual void vfn_0x44_00430800();
	virtual void vfn_0x48_00430800();
	virtual void vfn_0x4c_00430800();
	virtual void vfn_0x50_00430800();
	virtual void vfn_0x54_00430800();
	virtual void vfn_0x58_00430800();
	virtual void vfn_0x5c_00430800();
	virtual void vfn_0x60_00430800();
	virtual void vfn_0x64_00430800();
	virtual void vfn_0x68_00430800();
	virtual void vfn_0x6c_00430800();
	virtual void vfn_0x70_00430800();
	virtual void vfn_0x74_00430800();
	virtual void vfn_0x78_00430800();
	virtual void vfn_0x7c_00430800();
	virtual void vfn_0x80_00430800();
	virtual void vfn_0x84_00430800();
	virtual void vfn_0x88_00430800();
	virtual void vfn_0x8c_00430800();
	virtual void vfn_0x90_00430800();
	virtual void vfn_0x94_00430800();
	virtual void vfn_0x98_00430800();
	virtual void vfn_0x9c_00430800();
	virtual void vfn_0xa0_00430800();
	virtual void vfn_0xa4_00430800();
	virtual void vfn_0xa8_00430800();
	virtual void vfn_0xac_00430800();
	virtual void vfn_0xb0_00430800();
	virtual void vfn_0xb4_00430800();
	virtual void vfn_0xb8_00430800();
	virtual void vfn_0xbc_00430800();
	virtual void vfn_0xc0_00430800();
	virtual void vfn_0xc4_00430800();
	virtual void vfn_0xc8_00430800();
	virtual void vfn_0xcc_00430800();
	virtual void vfn_0xd0_00430800();
	virtual void vfn_0xd4_00430800();
	virtual void vfn_0xd8_00430800();
	virtual void vfn_0xdc_00430800();
	virtual void vfn_0xe0_00430800();
	virtual void vfn_0xe4_00430800();
	virtual void vfn_0xe8_00430800();
	virtual void vfn_0xec_00430800();
	virtual void vfn_0xf0_00430800();
	virtual void vfn_0xf4_00430800();
	virtual void vfn_0xf8_00430800();
	virtual void vfn_0xfc_00430800();
	virtual void vfn_0x100_00430800();
	virtual void vfn_0x104_00430800();
	virtual void vfn_0x108_00430800();
	virtual void vfn_0x10c_00430800();
	virtual void vfn_0x110_00430800();
	virtual void vfn_0x114_00430800();
	virtual void vfn_0x118_00430800();
	virtual void vfn_0x11c_00430800();
	virtual void vfn_0x120_00430800();
	virtual void vfn_0x124_00430800();
	virtual void vfn_0x128_00430800();
	virtual void vfn_0x12c_00430800();
	virtual void vfn_0x130_00430800();
	virtual void vfn_0x134_00430800();
	virtual void vfn_0x138_00430800();
	virtual void vfn_0x13c_00430800();
	virtual void vfn_0x140_00430800();
	virtual void vfn_0x144_00430800();
	virtual void vfn_0x148_00430800();
	virtual void vfn_0x14c_00430800();
	virtual void vfn_0x150_00430800();
	virtual void vfn_0x154_00430800();
	virtual void vfn_0x158_00430800();
	virtual void vfn_0x15c_00430800();
	virtual void vfn_0x160_00430800();
	virtual void vfn_0x164_00430800();
	virtual void vfn_0x168_00430800();
	virtual void vfn_0x16c_00430800();
	virtual void vfn_0x170_00430800();
	virtual void vfn_0x174_00430800();
	virtual void vfn_0x178_00430800();
	virtual void vfn_0x17c_00430800();
	virtual void vfn_0x180_00430800();
	virtual void vfn_0x184_00430800();
	virtual void vfn_0x188_00430800();
	virtual void vfn_0x18c_00430800();
	virtual void vfn_0x190_00430800();
	virtual cIGZBuffer *GetBuffer();   // 0x194
};
class cIGZWinOwner_00430800 : public cIGZUnknown
{
public:
	virtual cIGZWin *AsWin();   // 0x0c
};
class cSC4MySimBalloonWinProc_00430800
{
public:
	void DrawBalloon();

	char pad_0x00[0x1c];
	cIGZWinOwner_00430800 *window;                               // 0x1c
	std::vector<cRZAutoRefCount<cIGZBuffer> > images;   // 0x20, the balloon and the icons on it
	bool needsRedraw;                                   // 0x2c
};
#pragma code_seg(".text$00430800")
// draws the balloon at the bottom of the window, centred, and the icons in the middle of the balloon
void cSC4MySimBalloonWinProc_00430800::DrawBalloon()
{
	if (needsRedraw)
	{
		cIGZBuffer *buffer = window->AsWin()->GetBuffer();
		if (buffer)
		{
			cIGZBuffer *balloon = images[0];
			buffer->Lock(0x8010);
			tPoint_00430800 origin((buffer->Width() - balloon->Width()) / 2, buffer->Height() - balloon->Height());
			tArea_00430800 source, area;
			source = balloon->GetBufferArea();
			area = source;
			area.Offset(origin);
			buffer->Blt(balloon, source, area, 0);
			int count = images.size();
			for (int i = 1; i < count; i++)
			{
				cIGZBuffer *icon = images[i];
				tPoint_00430800 position((balloon->Width() - icon->Width()) / 2 + origin.x, (balloon->Height() - icon->Height()) / 2 + origin.y);
				source = icon->GetBufferArea();
				area = source;
				area.Offset(position);
				buffer->Blt(icon, source, area, 0);
			}
			buffer->Unlock(0x8010);
			needsRedraw = false;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
