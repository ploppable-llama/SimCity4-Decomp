#include <vector>
typedef unsigned int uint32_t;
// Virtual slots without a known role are named after their vtable offset.
#define SLOT_0047E060(n) virtual void vfn_0x##n();
#define SLOT4_0047E060(n) SLOT_0047E060(n##0) SLOT_0047E060(n##4) SLOT_0047E060(n##8) SLOT_0047E060(n##c)

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
struct cRZFloatRect_0047E060
{
	float left, top, right, bottom;
	cRZFloatRect_0047E060() {}
	cRZFloatRect_0047E060(float left_, float top_, float right_, float bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
enum { kDrawFills = 0x8001, kDrawLines = 0x8004 };
class cIGZBuffer               // iid 0x20732180
{
public:
	SLOT_0047E060(0) SLOT_0047E060(4)
	virtual uint32_t Release();
	SLOT_0047E060(c) SLOT_0047E060(10) SLOT_0047E060(14)
	virtual bool Lock(uint32_t mode);                                           // +0x18
	virtual void Unlock(uint32_t mode);                                             // +0x1c
	SLOT4_0047E060(2) SLOT4_0047E060(3) SLOT_0047E060(40) SLOT_0047E060(44)
	virtual void Fill(uint32_t color, int flags);                                    // +0x48
	SLOT_0047E060(4c) SLOT4_0047E060(5) SLOT4_0047E060(6)
	virtual void DrawLine(int x0, int y0, int x1, int y1, uint32_t color, int width);   // +0x70
};
class cIGZWin
{
public:
	SLOT4_0047E060(0) SLOT4_0047E060(1) SLOT4_0047E060(2) SLOT4_0047E060(3) SLOT4_0047E060(4) SLOT4_0047E060(5) SLOT4_0047E060(6) SLOT4_0047E060(7) SLOT4_0047E060(8) SLOT4_0047E060(9) SLOT4_0047E060(a) SLOT4_0047E060(b)
	SLOT4_0047E060(c) SLOT4_0047E060(d) SLOT4_0047E060(e) SLOT4_0047E060(f) SLOT4_0047E060(10) SLOT4_0047E060(11) SLOT4_0047E060(12) SLOT4_0047E060(13) SLOT4_0047E060(14) SLOT4_0047E060(15) SLOT4_0047E060(16)
	virtual void InvalidateSelfAndParents();                                         // +0x170
};
class cIGZWinCustom_0047E060
{
public:
	SLOT_0047E060(0) SLOT_0047E060(4) SLOT_0047E060(8)
	virtual cIGZWin *AsIGZWin();                                                     // +0x0c
	SLOT_0047E060(10)
	virtual bool GetBufferAs(uint32_t iid, void **buffer);                           // +0x14
	SLOT_0047E060(18) SLOT_0047E060(1c)
	virtual void Invalidate(const cRZRect &area);                                    // +0x20
};
struct cSC4LotConfigurationObject_0047E060 { char pad_0x00[0x34]; };
struct sNetworkEdge_0047E060 { signed char x0, z0, x1, z1; };
struct cSC4LotConfiguration_0047E060
{
	char pad_0x00[0x20];
	unsigned char width, depth;                        // +0x20, in cells
	char pad_0x22[0x6e];
	std::vector<cSC4LotConfigurationObject_0047E060> objects;   // +0x90
	char pad_0x9c[0x18];
	std::vector<sNetworkEdge_0047E060> edges;                   // +0xb4
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
class cSC4WinLotConfigurationEditor_0047E060
{
public:
	SLOT4_0047E060(0) SLOT4_0047E060(1) SLOT4_0047E060(2) SLOT4_0047E060(3) SLOT4_0047E060(4) SLOT4_0047E060(5) SLOT4_0047E060(6) SLOT4_0047E060(7) SLOT4_0047E060(8) SLOT4_0047E060(9) SLOT4_0047E060(a) SLOT4_0047E060(b)
	SLOT4_0047E060(c) SLOT4_0047E060(d) SLOT4_0047E060(e) SLOT4_0047E060(f) SLOT4_0047E060(10) SLOT4_0047E060(11) SLOT4_0047E060(12) SLOT4_0047E060(13) SLOT4_0047E060(14) SLOT4_0047E060(15) SLOT4_0047E060(16)
	SLOT4_0047E060(17) SLOT4_0047E060(18) SLOT4_0047E060(19) SLOT4_0047E060(1a)
	virtual uint32_t MakeFillColor_0047E060(int red, int green, int blue);                        // +0x1b0

	void GetLotScreenArea_0047E060(cRZRect &area);                                            // 0x0047B390
	void DrawObject_0047E060(const cSC4LotConfigurationObject_0047E060 &object, cIGZBuffer *context);   // 0x0047CF90
	void UpdateControls();
	void LotToScreen_0047E060(float x, float z, int &screenX, int &screenY) const
	{
		screenX = (int)(x / unitsPerPixel);
		screenY = (int)(z / unitsPerPixel);
	}

	char pad_0x04[0x134];
	cRZAutoRefCount<cIGZWinCustom_0047E060> window;                                   // +0x138
	char pad_0x13c[0x54];
	cSC4LotConfiguration_0047E060 *lotConfiguration;            // +0x190
	char pad_0x194[0x18];
	float unitsPerPixel;                               // +0x1ac
};
#pragma code_seg(".text$0047E060")
void cSC4WinLotConfigurationEditor_0047E060::UpdateControls()
{
	cIGZBuffer *context = 0;
	if (window->GetBufferAs(0x20732180, (void **)&context))
	{
		uint32_t background = MakeFillColor_0047E060(0xc0, 0xc0, 0xc0);
		if (context->Lock(kDrawFills))
		{
			context->Fill(background, 0);
			context->Unlock(kDrawFills);
		}
		if (context->Lock(kDrawLines))
		{
			uint32_t gridColor = MakeFillColor_0047E060(0x80, 0x80, 0x80);
			{
				int first, last;
				LotToScreen_0047E060(0.0f, (float)(lotConfiguration->depth << 4), first, last);
				for (int column = 0; column <= lotConfiguration->width; ++column)
				{
					int x = (int)((float)(column * 16) / unitsPerPixel);
					context->DrawLine(x, first, x, last, gridColor, 1);
				}
			}
			{
				int first, last;
				LotToScreen_0047E060(0.0f, (float)(lotConfiguration->width << 4), first, last);
				for (int row = 0; row <= lotConfiguration->depth; ++row)
				{
					int y = (int)((float)(row * 16) / unitsPerPixel);
					context->DrawLine(first, y, last, y, gridColor, 1);
				}
			}
			context->Unlock(kDrawLines);
		}
		{
			uint32_t black = MakeFillColor_0047E060(0, 0, 0);
			cRZRect area;
			GetLotScreenArea_0047E060(area);
			int bottom = area.bottom + 6;
			int right = area.right + 6;
			if (context->Lock(kDrawLines))
			{
				int innerTop = area.top + 6;
				context->DrawLine(area.right, area.top, right, area.top + 6, black, 1);
				context->DrawLine(right, innerTop, right, bottom, black, 1);
				context->DrawLine(area.right, bottom - 6, right, bottom, black, 1);
				int innerLeft = area.left + 6;
				context->DrawLine(area.left, area.bottom, area.left + 6, bottom, black, 1);
				context->DrawLine(innerLeft, bottom, right, bottom, black, 1);
				context->DrawLine(right - 6, area.bottom, right, bottom, black, 1);
				context->Unlock(kDrawLines);
			}
		}
		for (std::vector<cSC4LotConfigurationObject_0047E060>::reverse_iterator it = lotConfiguration->objects.rbegin(); it != lotConfiguration->objects.rend(); ++it)
			DrawObject_0047E060(*it, context);
		if (!lotConfiguration->edges.empty())
		{
			uint32_t red = MakeFillColor_0047E060(0xdc, 0, 0);
			if (context->Lock(kDrawLines))
			{
				int count = lotConfiguration->edges.size();
				for (int i = 0; i < count; ++i)
				{
					const sNetworkEdge_0047E060 &edge = lotConfiguration->edges[i];
					cRZFloatRect_0047E060 line((float)(edge.x0 << 4), (float)(edge.z0 << 4), (float)(edge.x1 << 4), (float)(edge.z1 << 4));
					cRZRect screen;
					LotToScreen_0047E060(line.left, line.top, screen.left, screen.top);
					LotToScreen_0047E060(line.right, line.bottom, screen.right, screen.bottom);
					context->DrawLine(screen.left, screen.top, screen.right, screen.bottom, red, 1);
				}
			}
			context->Unlock(kDrawLines);
		}
		{
			cRZRect area;
			GetLotScreenArea_0047E060(area);
			window->Invalidate(cRZRect(0, 0, area.right + 7, area.bottom + 7));
		}
		window->AsIGZWin()->InvalidateSelfAndParents();
	}
	context->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
