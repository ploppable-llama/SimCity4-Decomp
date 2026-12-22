#include <vector>
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }   // 0x4F20C0
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	operator T *() const { return object; }
	void **AsPPVoid();                                   // 0x4F20A0
	T *object;
};
struct cScreenPoint { int x, y; };
class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual unsigned int GetType();                      // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual unsigned int GetData1();                     // +0x24
	virtual cScreenPoint *GetVoid1();                    // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual unsigned int GetData2();                     // +0x38
	virtual cScreenPoint *GetVoid2();                    // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual unsigned int GetData3();                     // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual int GetData4();                              // +0x60
};
class cISC4View3DWin : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual bool IsVisible();                            // +0x14
	virtual float GetScale();                            // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void Refresh();                              // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual cIGZUnknown *GetCamera();                    // +0x108
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
	virtual float GetWorldWidth();                       // +0x164
	virtual float GetWorldDepth();                       // +0x168
};
struct cCursorLimits { char pad_0x000[0x15c]; int maxDetail; };
struct cTerrainView { char pad_0x000[0x3dc]; bool hidden; };
struct cRenderSettings { char pad_0x00[0xc]; cTerrainView *terrain; char pad_0x10[8]; cCursorLimits *limits; };
struct cViewState { char pad_0x00[0x14]; int detail; char pad_0x18[0x30]; cISC4View3DWin *window; cIGZUnknown *camera; };
struct cViewport { char pad_0x00[0x20]; float width, depth; };
struct ScrollRegion { char pad_0x00[0x2c]; };
extern cISC4City *gCity;                                 // 0xB43CEC
extern cISC4View3DWin *gView3DWin;                       // 0xB43CF4
class cISC43DRender
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void Redraw();                               // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
	virtual void SetCursor(cIGZUnknown *cursor, bool visible);   // +0xd8
	virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void EnableHighlight(bool enable);           // +0xe4
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);       // +0x0c
};
class cSC43DRender : public cISC43DRender, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
	void Invalidate();                                   // 0x7C4910
	void DrawRegion(int mode, float *first, float *second, int color, int flags);   // 0x7C95B0
	void ScrollView(int fromX, int fromY, int toX, int toY);   // 0x7CAB30
	void RotateView(int fromX, int fromY, int toX, int toY);   // 0x7CAA60
	void EndScroll();                                    // 0x7C3230
	void UpdateScroll();                                 // 0x7C9600
	bool HasPendingScroll() const { return pendingScroll.begin() != pendingScroll.end(); }
	void Resize();                                       // 0x7C5F40
	char pad_0x008[0x40];
	cRenderSettings *settings;                           // +0x48
	char pad_0x04c[4];
	cIGZUnknown *cursor;                                 // +0x50
	int cursorShape;                                     // +0x54
	char pad_0x058[8];
	bool cursorVisible;                                  // +0x60
	char pad_0x061[2];
	bool highlightAllowed;                               // +0x63
	bool highlight;                                      // +0x64
	char pad_0x065[0x7b];
	int scrollX, scrollY;                                // +0xe0
	char pad_0x0e8[0x24];
	float worldWidth, worldDepth;                        // +0x10c
	cViewport *viewport;                                 // +0x114
	char pad_0x118[4];
	cViewState *viewState;                               // +0x11c
	char pad_0x120[0x78];
	cIGZUnknown *camera;                                 // +0x198
	cISC4View3DWin *window;                              // +0x19c
	char pad_0x1a0[0x24];
	std::vector<ScrollRegion> pendingScroll;                      // +0x1c4
};
#pragma code_seg(".text$007CB0B0")
bool cSC43DRender::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0x4a9f2ffe:
		if (window)
			Invalidate();
		break;
	case 0x26d31ec1:
		{
			cISC4City *city = gCity;
			if (city)
			{
				worldWidth = city->GetWorldWidth();
				worldDepth = city->GetWorldDepth();
				viewport->width = worldWidth;
				viewport->depth = worldDepth;
			}
			if (!window)
			{
				window = gView3DWin;
				window->AddRef();
			}
			if (window)
				window->Refresh();
			if (!camera)
			{
				cIGZUnknown *windowCamera = window->GetCamera();
				if (windowCamera)
				{
					cRZAutoRefCount<cIGZUnknown> renderCamera;
					if (windowCamera->QueryInterface(0xc989f960, renderCamera.AsPPVoid()))
					{
						camera = renderCamera;
						camera->AddRef();
					}
				}
			}
			viewState->window = window;
			viewState->camera = window->GetCamera();
			Invalidate();
		}
		break;
	case 0xa6b79621:
		Redraw();
		break;
	case 0x6acb92a9:
		Redraw();
		break;
	case 0x8acaa95f:
		if (cursor && cursorShape)
		{
			cRZAutoRefCount<cIGZUnknown> oldCursor(cursor);
			bool wasVisible = cursorVisible;
			SetCursor(0, false);
			SetCursor(oldCursor, wasVisible);
		}
		break;
	case 0x870bc918:
		if (window && window->IsVisible())
		{
			unsigned int packedX = message->GetData1();
			unsigned int packedZ = message->GetData2();
			unsigned int packedY = message->GetData3();
			int mode = message->GetData4();
			float scale = window->GetScale();
			float first[3];
			float second[3];
			first[0] = (int)(packedX >> 16) * scale;
			first[2] = (int)(packedZ >> 16) * scale;
			second[0] = (int)(unsigned short)packedX * scale;
			second[2] = (int)(unsigned short)packedZ * scale;
			first[1] = (float)(int)(packedY >> 16);
			second[1] = (float)(int)(unsigned short)packedY;
			if (mode == 1 || mode == 2)
				DrawRegion(3, first, second, 0, 8);
			else if (mode == 3)
				DrawRegion(mode, first, second, 0, 8);
			else
				DrawRegion(3, first, second, 0, 0);
		}
		break;
	case 0xa6b79601:
		{
			cScreenPoint *from = message->GetVoid1();
			cScreenPoint *to = message->GetVoid2();
			if (from->y != to->y)
				ScrollView(from->x, from->y, to->x, to->y);
		}
		break;
	case 0xa6b79612:
		EndScroll();
		break;
	case 0xa6b79602:
		{
			cScreenPoint *from = message->GetVoid1();
			cScreenPoint *to = message->GetVoid2();
			scrollX = 0;
			scrollY = 0;
			if (from->x != to->x)
				RotateView(from->x, from->y, to->x, to->y);
			if (from->y != to->y && HasPendingScroll())
				UpdateScroll();
		}
		break;
	case 0xc9f775bb:
		highlight = highlightAllowed && !settings->terrain->hidden;
		EnableHighlight(viewState->detail < settings->limits->maxDetail);
		break;
	case 0xc53d10aa:
		Resize();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
