#include <vector>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#include "models/GZGeometry.h"

// (the first point keeps its own 8 bytes in the binary's frame, only x is ever stored there)
struct tPoint
{
	tPoint(int newX, int newY) : x(newX), y(newY) {}
	int x, y;
};
struct tArea : cRZRect
{
	void Offset(const tPoint &by)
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
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);   // 0x18
	virtual bool Unlock(uint32_t flags);   // 0x1c
	virtual void vfn_0x20();
	virtual uint32_t Width();   // 0x24
	virtual uint32_t Height();   // 0x28
	virtual void vfn_0x2c();
	virtual const tArea &GetArea();   // 0x30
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
	virtual void Blit(cIGZBuffer *source, const cRZRect &sourceArea, const cRZRect &area, int option);   // 0x74
};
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
	virtual void vfn_0x160();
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
	virtual cIGZBuffer *GetBuffer();   // 0x194
};
class cIGZWinOwner : public cIGZUnknown
{
public:
	virtual cIGZWin *AsWin();   // 0x0c
};
class cSC4MySimBalloonWinProc
{
public:
	void DrawBalloon();

	char pad_0x00[0x1c];
	cIGZWinOwner *window;                               // 0x1c
	std::vector<cRZAutoRefCount<cIGZBuffer> > images;   // 0x20, the balloon and the icons on it
	bool needsRedraw;                                   // 0x2c
};
#pragma code_seg(".text$00430800")
// draws the balloon at the bottom of the window, centred, and the icons in the middle of the balloon
void cSC4MySimBalloonWinProc::DrawBalloon()
{
	if (needsRedraw)
	{
		cIGZBuffer *buffer = window->AsWin()->GetBuffer();
		if (buffer)
		{
			cIGZBuffer *balloon = images[0];
			buffer->Lock(0x8010);
			tPoint origin((buffer->Width() - balloon->Width()) / 2, buffer->Height() - balloon->Height());
			tArea source, area;
			source = balloon->GetArea();
			area = source;
			area.Offset(origin);
			buffer->Blit(balloon, source, area, 0);
			int count = images.size();
			for (int i = 1; i < count; i++)
			{
				cIGZBuffer *icon = images[i];
				tPoint position((balloon->Width() - icon->Width()) / 2 + origin.x, (balloon->Height() - icon->Height()) / 2 + origin.y);
				source = icon->GetArea();
				area = source;
				area.Offset(position);
				buffer->Blit(icon, source, area, 0);
			}
			buffer->Unlock(0x8010);
			needsRedraw = false;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
