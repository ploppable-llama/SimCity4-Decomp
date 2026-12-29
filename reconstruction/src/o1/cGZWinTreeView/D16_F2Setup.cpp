// flags: o1
// MATCH 009D0888 cGZWinF2::Setup0888 (creates the four corner/arrow surfaces)
#include <stddef.h>
#include <time.h>
#include <string>
#include <list>
#include <map>
#include <algorithm>
#include <vector>
#include <math.h>
#include "models/GZWinF2.h"

// the surface with its unnamed slots: Fill = slot 18, SetEffect = slot 23
class d16Surf : public cIGZUnknown
{
public:
	virtual bool Create(int32_t width, int32_t height, cGZPixelFormat format) = 0;   // 3
	virtual void s4() = 0; virtual void s5() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // 6
	virtual void Unlock(uint32_t flags) = 0;   // 7
	virtual void s8() = 0; virtual void s9() = 0; virtual void s10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual void s14() = 0; virtual void s15() = 0; virtual void s16() = 0;
	virtual void s17() = 0;
	virtual void Fill(uint32_t color, int32_t a) = 0;   // 18
	virtual void s19() = 0; virtual void s20() = 0; virtual void s21() = 0;
	virtual void s22() = 0;
	virtual void SetEffect(void *effect) = 0;   // 23
};

class d16Gfx : public cIGZUnknown
{
public:
	virtual bool CreateSurface(d16Surf **surface) = 0;   // slot 3
};

class d16Draw : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual void Unused15() = 0; virtual void Unused16() = 0; virtual void Unused17() = 0;
	virtual void Unused18() = 0; virtual void Unused19() = 0; virtual void Unused20() = 0;
	virtual void Unused21() = 0; virtual void Unused22() = 0; virtual void Unused23() = 0;
	virtual void Unused24() = 0; virtual void Unused25() = 0; virtual void Unused26() = 0;
	virtual void Unused27() = 0; virtual void Unused28() = 0; virtual void Unused29() = 0;
	virtual void Unused30() = 0; virtual void Unused31() = 0;
	virtual void *GetEffect(uint32_t id) = 0;   // slot 32
};

d16Gfx *d16GetGfx();     // 0x00913C1A
d16Draw *d16GetDraw();   // 0x00913C72
extern void __cdecl d16Tri(d16Surf *s, float x0, float y0, float x1, float y1, float x2, float y2, int32_t color);   // 0x009328E0

#pragma code_seg(".text$009D0888")
void cGZWinF2::Setup0888()
{
	d16Gfx *gfx = d16GetGfx();
	if (gfx == 0)
		return;
	d16Draw *drw = d16GetDraw();
	if (drw == 0)
		return;
	uint32_t blue = MakeFillColor(0, 0, 0x96);
	uint32_t red = MakeFillColor(0xdc, 0, 0);
	void *effect = drw->GetEffect(0x8963f6c);
	d16Surf *surface = 0;
	if (!(recs.size() > 0 && recs[0].obj != 0))
	{
		if (gfx->CreateSurface(&surface))
		{
			if (surface->Create(count, count, cGZPixelFormat(1)) && surface->Lock(0x8001))
			{
				surface->Fill(blue, 0);
				surface->Unlock(0x8001);
			}
			cRZRect rc(0, 0, 0, 0);
			SetSlotObj(0, (cIGZSizedF2 *)surface, &rc);
			surface->Release();
			surface = 0;
		}
	}
	if (!(recs.size() > 1 && recs[1].obj != 0))
	{
		if (gfx->CreateSurface(&surface))
		{
			if (surface->Create(count, count, cGZPixelFormat(1)) && surface->Lock(0x8001))
			{
				surface->Fill(red, 0);
				surface->Unlock(0x8001);
			}
			cRZRect rc(0, 0, 0, 0);
			SetSlotObj(1, (cIGZSizedF2 *)surface, &rc);
			surface->Release();
			surface = 0;
		}
	}
	if (!(recs.size() > 2 && recs[2].obj != 0))
	{
		if (gfx->CreateSurface(&surface))
		{
			if (surface->Create(count, count, cGZPixelFormat(1)))
			{
				surface->SetEffect(effect);
				if (surface->Lock(0x8001))
				{
					surface->Fill((uint32_t)effect, 0);
					surface->Unlock(0x8001);
				}
				d16Tri(surface, 0, 0, (float)count * 0.5f, (float)count, (float)count, 0, blue);
			}
			cRZRect rc(0, 0, 0, 0);
			SetSlotObj(2, (cIGZSizedF2 *)surface, &rc);
			surface->Release();
			surface = 0;
		}
	}
	if (!(recs.size() > 3 && recs[3].obj != 0))
	{
		if (gfx->CreateSurface(&surface))
		{
			if (surface->Create(count, count, cGZPixelFormat(1)))
			{
				surface->SetEffect(effect);
				if (surface->Lock(0x8001))
				{
					surface->Fill((uint32_t)effect, 0);
					surface->Unlock(0x8001);
				}
				d16Tri(surface, 0, 0, (float)count * 0.5f, (float)count, (float)count, 0, red);
			}
			cRZRect rc(0, 0, 0, 0);
			SetSlotObj(3, (cIGZSizedF2 *)surface, &rc);
			surface->Release();
			surface = 0;
		}
	}
}
#pragma code_seg()
