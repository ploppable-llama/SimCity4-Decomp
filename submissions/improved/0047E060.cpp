#include <vector>
typedef unsigned int uint32_t;
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
struct cRZFloatRect
{
	float left, top, right, bottom;
	cRZFloatRect() {}
	cRZFloatRect(float left_, float top_, float right_, float bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
};
enum { kDrawFills = 0x8001, kDrawLines = 0x8004 };
class cIGZDrawContext               // iid 0x20732180
{
public:
	SLOT(0) SLOT(4)
	virtual uint32_t Release();
	SLOT(c) SLOT(10) SLOT(14)
	virtual bool BeginDraw(uint32_t mode);                                           // +0x18
	virtual void EndDraw(uint32_t mode);                                             // +0x1c
	SLOT4(2) SLOT4(3) SLOT(40) SLOT(44)
	virtual void Fill(uint32_t color, int flags);                                    // +0x48
	SLOT(4c) SLOT4(5) SLOT4(6)
	virtual void DrawLine(int x0, int y0, int x1, int y1, uint32_t color, int width);   // +0x70
};
class cIGZWinMgr
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	virtual void Redraw();                                                           // +0x170
};
class cIGZWin
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual cIGZWinMgr *GetWindowManager();                                          // +0x0c
	SLOT(10)
	virtual bool GetDrawContext(uint32_t iid, void **context);                       // +0x14
	SLOT(18) SLOT(1c)
	virtual void InvalidateRect(const cRZRect &area);                                // +0x20
};
struct cSC4LotConfigurationObject { char pad_0x00[0x34]; };
struct sNetworkEdge { signed char x0, z0, x1, z1; };
struct cSC4LotConfiguration
{
	char pad_0x00[0x20];
	unsigned char width, depth;                        // +0x20, in cells
	char pad_0x22[0x6e];
	std::vector<cSC4LotConfigurationObject> objects;   // +0x90
	char pad_0x9c[0x18];
	std::vector<sNetworkEdge> edges;                   // +0xb4
};
class cSC4WinLotConfigurationEditor
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	SLOT4(17) SLOT4(18) SLOT4(19) SLOT4(1a)
	virtual uint32_t MakeColor(int red, int green, int blue);                        // +0x1b0

	void GetLotScreenArea(cRZRect &area);                                            // 0x0047B390
	void DrawObject(const cSC4LotConfigurationObject &object, cIGZDrawContext *context);   // 0x0047CF90
	void UpdateControls();
	void LotToScreen(float x, float z, int &screenX, int &screenY) const
	{
		float scale = 1.0f / unitsPerPixel;
		screenX = (int)(x * scale);
		screenY = (int)(z * scale);
	}

	char pad_0x04[0x134];
	cIGZWin *window;                                   // +0x138
	char pad_0x13c[0x54];
	cSC4LotConfiguration *lotConfiguration;            // +0x190
	char pad_0x194[0x18];
	float unitsPerPixel;                               // +0x1ac
};
#pragma code_seg(".text$0047E060")
void cSC4WinLotConfigurationEditor::UpdateControls()
{
	cIGZDrawContext *context = 0;
	if (window->GetDrawContext(0x20732180, (void **)&context))
	{
		uint32_t background = MakeColor(0xc0, 0xc0, 0xc0);
		if (context->BeginDraw(kDrawFills))
		{
			context->Fill(background, 0);
			context->EndDraw(kDrawFills);
		}
		if (context->BeginDraw(kDrawLines))
		{
			uint32_t gridColor = MakeColor(0x80, 0x80, 0x80);
			{
				int first, last;
				LotToScreen(0.0f, (float)(lotConfiguration->depth << 4), first, last);
				for (int column = 0; column <= lotConfiguration->width; ++column)
				{
					int x = (int)((float)(column * 16) / unitsPerPixel);
					context->DrawLine(x, first, x, last, gridColor, 1);
				}
			}
			{
				int first, last;
				LotToScreen(0.0f, (float)(lotConfiguration->width << 4), first, last);
				for (int row = 0; row <= lotConfiguration->depth; ++row)
				{
					int y = (int)((float)(row * 16) / unitsPerPixel);
					context->DrawLine(first, y, last, y, gridColor, 1);
				}
			}
			context->EndDraw(kDrawLines);
		}
		{
			uint32_t black = MakeColor(0, 0, 0);
			cRZRect area;
			GetLotScreenArea(area);
			int bottom = area.bottom + 6;
			int right = area.right + 6;
			if (context->BeginDraw(kDrawLines))
			{
				int inner = area.top + 6;
				context->DrawLine(area.right, area.top, right, inner, black, 1);
				context->DrawLine(right, inner, right, bottom, black, 1);
				context->DrawLine(area.right, bottom - 6, right, bottom, black, 1);
				inner = area.left + 6;
				context->DrawLine(area.left, area.bottom, inner, bottom, black, 1);
				context->DrawLine(inner, bottom, right, bottom, black, 1);
				context->DrawLine(right - 6, area.bottom, right, bottom, black, 1);
				context->EndDraw(kDrawLines);
			}
		}
		for (std::vector<cSC4LotConfigurationObject>::reverse_iterator it = lotConfiguration->objects.rbegin(); it != lotConfiguration->objects.rend(); ++it)
			DrawObject(*it, context);
		if (!lotConfiguration->edges.empty())
		{
			uint32_t red = MakeColor(0xdc, 0, 0);
			if (context->BeginDraw(kDrawLines))
			{
				int count = lotConfiguration->edges.size();
				for (int i = 0; i < count; ++i)
				{
					const sNetworkEdge &edge = lotConfiguration->edges[i];
					cRZFloatRect line((float)(edge.x0 << 4), (float)(edge.z0 << 4), (float)(edge.x1 << 4), (float)(edge.z1 << 4));
					cRZRect screen;
					LotToScreen(line.left, line.top, screen.left, screen.top);
					LotToScreen(line.right, line.bottom, screen.right, screen.bottom);
					context->DrawLine(screen.left, screen.top, screen.right, screen.bottom, red, 1);
				}
			}
			context->EndDraw(kDrawLines);
		}
		{
			cRZRect area;
			GetLotScreenArea(area);
			window->InvalidateRect(cRZRect(0, 0, area.right + 7, area.bottom + 7));
		}
		window->GetWindowManager()->Redraw();
	}
	context->Release();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0047E060
