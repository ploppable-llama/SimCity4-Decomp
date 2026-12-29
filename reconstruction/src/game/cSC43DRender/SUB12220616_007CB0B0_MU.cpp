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
struct cScreenPoint_007CB0B0 { int x, y; };
class cIGZMessage2_007CB0B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007CB0B0();
	virtual unsigned int GetType();                      // +0x10
	virtual void vfn_0x14_007CB0B0(); virtual void vfn_0x18_007CB0B0(); virtual void vfn_0x1c_007CB0B0(); virtual void vfn_0x20_007CB0B0();
	virtual unsigned int GetData1();                     // +0x24
	virtual cScreenPoint_007CB0B0 *GetVoid1();                    // +0x28
	virtual void vfn_0x2c_007CB0B0(); virtual void vfn_0x30_007CB0B0(); virtual void vfn_0x34_007CB0B0();
	virtual unsigned int GetData2();                     // +0x38
	virtual cScreenPoint_007CB0B0 *GetVoid2();                    // +0x3c
	virtual void vfn_0x40_007CB0B0(); virtual void vfn_0x44_007CB0B0(); virtual void vfn_0x48_007CB0B0();
	virtual unsigned int GetData3();                     // +0x4c
	virtual void vfn_0x50_007CB0B0(); virtual void vfn_0x54_007CB0B0(); virtual void vfn_0x58_007CB0B0(); virtual void vfn_0x5c_007CB0B0();
	virtual int GetData4();                              // +0x60
};
class cISC4View3DWin_007CB0B0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_007CB0B0(); virtual void vfn_0x10_007CB0B0();
	virtual bool IsVisible();                            // +0x14
	virtual float GetScale();                            // +0x18
	virtual void vfn_0x1c_007CB0B0(); virtual void vfn_0x20_007CB0B0(); virtual void vfn_0x24_007CB0B0(); virtual void vfn_0x28_007CB0B0(); virtual void vfn_0x2c_007CB0B0(); virtual void vfn_0x30_007CB0B0(); virtual void vfn_0x34_007CB0B0(); virtual void vfn_0x38_007CB0B0(); virtual void vfn_0x3c_007CB0B0(); virtual void vfn_0x40_007CB0B0(); virtual void vfn_0x44_007CB0B0(); virtual void vfn_0x48_007CB0B0(); virtual void vfn_0x4c_007CB0B0(); virtual void vfn_0x50_007CB0B0(); virtual void vfn_0x54_007CB0B0(); virtual void vfn_0x58_007CB0B0(); virtual void vfn_0x5c_007CB0B0(); virtual void vfn_0x60_007CB0B0(); virtual void vfn_0x64_007CB0B0(); virtual void vfn_0x68_007CB0B0(); virtual void vfn_0x6c_007CB0B0(); virtual void vfn_0x70_007CB0B0(); virtual void vfn_0x74_007CB0B0(); virtual void vfn_0x78_007CB0B0(); virtual void vfn_0x7c_007CB0B0(); virtual void vfn_0x80_007CB0B0(); virtual void vfn_0x84_007CB0B0(); virtual void vfn_0x88_007CB0B0(); virtual void vfn_0x8c_007CB0B0(); virtual void vfn_0x90_007CB0B0(); virtual void vfn_0x94_007CB0B0(); virtual void vfn_0x98_007CB0B0(); virtual void vfn_0x9c_007CB0B0();
	virtual void Refresh();                              // +0xa0
	virtual void vfn_0xa4_007CB0B0(); virtual void vfn_0xa8_007CB0B0(); virtual void vfn_0xac_007CB0B0(); virtual void vfn_0xb0_007CB0B0(); virtual void vfn_0xb4_007CB0B0(); virtual void vfn_0xb8_007CB0B0(); virtual void vfn_0xbc_007CB0B0(); virtual void vfn_0xc0_007CB0B0(); virtual void vfn_0xc4_007CB0B0(); virtual void vfn_0xc8_007CB0B0(); virtual void vfn_0xcc_007CB0B0(); virtual void vfn_0xd0_007CB0B0(); virtual void vfn_0xd4_007CB0B0(); virtual void vfn_0xd8_007CB0B0(); virtual void vfn_0xdc_007CB0B0(); virtual void vfn_0xe0_007CB0B0(); virtual void vfn_0xe4_007CB0B0(); virtual void vfn_0xe8_007CB0B0(); virtual void vfn_0xec_007CB0B0(); virtual void vfn_0xf0_007CB0B0(); virtual void vfn_0xf4_007CB0B0(); virtual void vfn_0xf8_007CB0B0(); virtual void vfn_0xfc_007CB0B0(); virtual void vfn_0x100_007CB0B0(); virtual void vfn_0x104_007CB0B0();
	virtual cIGZUnknown *GetCamera();                    // +0x108
};
class cISC4City_007CB0B0
{
public:
	virtual void vfn_0x00_007CB0B0(); virtual void vfn_0x04_007CB0B0(); virtual void vfn_0x08_007CB0B0(); virtual void vfn_0x0c_007CB0B0(); virtual void vfn_0x10_007CB0B0(); virtual void vfn_0x14_007CB0B0(); virtual void vfn_0x18_007CB0B0(); virtual void vfn_0x1c_007CB0B0(); virtual void vfn_0x20_007CB0B0(); virtual void vfn_0x24_007CB0B0(); virtual void vfn_0x28_007CB0B0(); virtual void vfn_0x2c_007CB0B0(); virtual void vfn_0x30_007CB0B0(); virtual void vfn_0x34_007CB0B0(); virtual void vfn_0x38_007CB0B0(); virtual void vfn_0x3c_007CB0B0(); virtual void vfn_0x40_007CB0B0(); virtual void vfn_0x44_007CB0B0(); virtual void vfn_0x48_007CB0B0(); virtual void vfn_0x4c_007CB0B0(); virtual void vfn_0x50_007CB0B0(); virtual void vfn_0x54_007CB0B0(); virtual void vfn_0x58_007CB0B0(); virtual void vfn_0x5c_007CB0B0(); virtual void vfn_0x60_007CB0B0(); virtual void vfn_0x64_007CB0B0(); virtual void vfn_0x68_007CB0B0(); virtual void vfn_0x6c_007CB0B0(); virtual void vfn_0x70_007CB0B0(); virtual void vfn_0x74_007CB0B0(); virtual void vfn_0x78_007CB0B0(); virtual void vfn_0x7c_007CB0B0(); virtual void vfn_0x80_007CB0B0(); virtual void vfn_0x84_007CB0B0(); virtual void vfn_0x88_007CB0B0(); virtual void vfn_0x8c_007CB0B0(); virtual void vfn_0x90_007CB0B0(); virtual void vfn_0x94_007CB0B0(); virtual void vfn_0x98_007CB0B0(); virtual void vfn_0x9c_007CB0B0(); virtual void vfn_0xa0_007CB0B0(); virtual void vfn_0xa4_007CB0B0(); virtual void vfn_0xa8_007CB0B0(); virtual void vfn_0xac_007CB0B0(); virtual void vfn_0xb0_007CB0B0(); virtual void vfn_0xb4_007CB0B0(); virtual void vfn_0xb8_007CB0B0(); virtual void vfn_0xbc_007CB0B0(); virtual void vfn_0xc0_007CB0B0(); virtual void vfn_0xc4_007CB0B0(); virtual void vfn_0xc8_007CB0B0(); virtual void vfn_0xcc_007CB0B0(); virtual void vfn_0xd0_007CB0B0(); virtual void vfn_0xd4_007CB0B0(); virtual void vfn_0xd8_007CB0B0(); virtual void vfn_0xdc_007CB0B0(); virtual void vfn_0xe0_007CB0B0(); virtual void vfn_0xe4_007CB0B0(); virtual void vfn_0xe8_007CB0B0(); virtual void vfn_0xec_007CB0B0(); virtual void vfn_0xf0_007CB0B0(); virtual void vfn_0xf4_007CB0B0(); virtual void vfn_0xf8_007CB0B0(); virtual void vfn_0xfc_007CB0B0(); virtual void vfn_0x100_007CB0B0(); virtual void vfn_0x104_007CB0B0(); virtual void vfn_0x108_007CB0B0(); virtual void vfn_0x10c_007CB0B0(); virtual void vfn_0x110_007CB0B0(); virtual void vfn_0x114_007CB0B0(); virtual void vfn_0x118_007CB0B0(); virtual void vfn_0x11c_007CB0B0(); virtual void vfn_0x120_007CB0B0(); virtual void vfn_0x124_007CB0B0(); virtual void vfn_0x128_007CB0B0(); virtual void vfn_0x12c_007CB0B0(); virtual void vfn_0x130_007CB0B0(); virtual void vfn_0x134_007CB0B0(); virtual void vfn_0x138_007CB0B0(); virtual void vfn_0x13c_007CB0B0(); virtual void vfn_0x140_007CB0B0(); virtual void vfn_0x144_007CB0B0(); virtual void vfn_0x148_007CB0B0(); virtual void vfn_0x14c_007CB0B0(); virtual void vfn_0x150_007CB0B0(); virtual void vfn_0x154_007CB0B0(); virtual void vfn_0x158_007CB0B0(); virtual void vfn_0x15c_007CB0B0(); virtual void vfn_0x160_007CB0B0();
	virtual float SizeX();                       // +0x164
	virtual float SizeZ();                       // +0x168
};
struct cCursorLimits_007CB0B0 { char pad_0x000[0x15c]; int maxDetail; };
struct cTerrainView_007CB0B0 { char pad_0x000[0x3dc]; bool hidden; };
struct cRenderSettings_007CB0B0 { char pad_0x00[0xc]; cTerrainView_007CB0B0 *terrain; char pad_0x10[8]; cCursorLimits_007CB0B0 *limits; };
struct cViewState_007CB0B0 { char pad_0x00[0x14]; int detail; char pad_0x18[0x30]; cISC4View3DWin_007CB0B0 *window; cIGZUnknown *camera; };
struct cViewport_007CB0B0 { char pad_0x00[0x20]; float width, depth; };
struct ScrollRegion_007CB0B0 { char pad_0x00[0x2c]; };
extern cISC4City_007CB0B0 *gCity_007CB0B0;                                 // 0xB43CEC
extern cISC4View3DWin_007CB0B0 *gView3DWin_007CB0B0;                       // 0xB43CF4
class cISC43DRender_007CB0B0
{
public:
	virtual void vfn_0x00_007CB0B0(); virtual void vfn_0x04_007CB0B0(); virtual void vfn_0x08_007CB0B0(); virtual void vfn_0x0c_007CB0B0(); virtual void vfn_0x10_007CB0B0(); virtual void vfn_0x14_007CB0B0(); virtual void vfn_0x18_007CB0B0(); virtual void vfn_0x1c_007CB0B0(); virtual void vfn_0x20_007CB0B0(); virtual void vfn_0x24_007CB0B0(); virtual void vfn_0x28_007CB0B0(); virtual void vfn_0x2c_007CB0B0(); virtual void vfn_0x30_007CB0B0(); virtual void vfn_0x34_007CB0B0(); virtual void vfn_0x38_007CB0B0(); virtual void vfn_0x3c_007CB0B0(); virtual void vfn_0x40_007CB0B0(); virtual void vfn_0x44_007CB0B0(); virtual void vfn_0x48_007CB0B0(); virtual void vfn_0x4c_007CB0B0();
	virtual void ForceFullRedraw_007CB0B0();                               // +0x50
	virtual void vfn_0x54_007CB0B0(); virtual void vfn_0x58_007CB0B0(); virtual void vfn_0x5c_007CB0B0(); virtual void vfn_0x60_007CB0B0(); virtual void vfn_0x64_007CB0B0(); virtual void vfn_0x68_007CB0B0(); virtual void vfn_0x6c_007CB0B0(); virtual void vfn_0x70_007CB0B0(); virtual void vfn_0x74_007CB0B0(); virtual void vfn_0x78_007CB0B0(); virtual void vfn_0x7c_007CB0B0(); virtual void vfn_0x80_007CB0B0(); virtual void vfn_0x84_007CB0B0(); virtual void vfn_0x88_007CB0B0(); virtual void vfn_0x8c_007CB0B0(); virtual void vfn_0x90_007CB0B0(); virtual void vfn_0x94_007CB0B0(); virtual void vfn_0x98_007CB0B0(); virtual void vfn_0x9c_007CB0B0(); virtual void vfn_0xa0_007CB0B0(); virtual void vfn_0xa4_007CB0B0(); virtual void vfn_0xa8_007CB0B0(); virtual void vfn_0xac_007CB0B0(); virtual void vfn_0xb0_007CB0B0(); virtual void vfn_0xb4_007CB0B0(); virtual void vfn_0xb8_007CB0B0(); virtual void vfn_0xbc_007CB0B0(); virtual void vfn_0xc0_007CB0B0(); virtual void vfn_0xc4_007CB0B0(); virtual void vfn_0xc8_007CB0B0(); virtual void vfn_0xcc_007CB0B0(); virtual void vfn_0xd0_007CB0B0(); virtual void vfn_0xd4_007CB0B0();
	virtual void SetBackgroundPicture(cIGZUnknown *cursor, bool visible);   // +0xd8
	virtual void vfn_0xdc_007CB0B0(); virtual void vfn_0xe0_007CB0B0();
	virtual void SetBackingStoreEnabled_007CB0B0(bool enable);           // +0xe4
};
class cIGZMessageTarget2_007CB0B0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_007CB0B0 *message);       // +0x0c
};
class cSC43DRender_007CB0B0 : public cISC43DRender_007CB0B0, public cIGZMessageTarget2_007CB0B0
{
public:
	virtual bool DoMessage(cIGZMessage2_007CB0B0 *message);
	void Invalidate();                                   // 0x7C4910
	void DrawRegion_007CB0B0(int mode, float *first, float *second, int color, int flags);   // 0x7C95B0
	void ScrollView_007CB0B0(int fromX, int fromY, int toX, int toY);   // 0x7CAB30
	void RotateView_007CB0B0(int fromX, int fromY, int toX, int toY);   // 0x7CAA60
	void EndScroll_007CB0B0();                                    // 0x7C3230
	void UpdateScroll_007CB0B0();                                 // 0x7C9600
	bool HasPendingScroll_007CB0B0() const { return pendingScroll.begin() != pendingScroll.end(); }
	void Resize();                                       // 0x7C5F40
	char pad_0x008[0x40];
	cRenderSettings_007CB0B0 *settings;                           // +0x48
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
	cViewport_007CB0B0 *viewport;                                 // +0x114
	char pad_0x118[4];
	cViewState_007CB0B0 *viewState;                               // +0x11c
	char pad_0x120[0x78];
	cIGZUnknown *camera;                                 // +0x198
	cISC4View3DWin_007CB0B0 *window;                              // +0x19c
	char pad_0x1a0[0x24];
	std::vector<ScrollRegion_007CB0B0> pendingScroll;                      // +0x1c4
};
#pragma code_seg(".text$007CB0B0")
bool cSC43DRender_007CB0B0::DoMessage(cIGZMessage2_007CB0B0 *message)
{
	switch (message->GetType())
	{
	case 0x4a9f2ffe:
		if (window)
			Invalidate();
		break;
	case 0x26d31ec1:
		{
			cISC4City_007CB0B0 *city = gCity_007CB0B0;
			if (city)
			{
				worldWidth = city->SizeX();
				worldDepth = city->SizeZ();
				viewport->width = worldWidth;
				viewport->depth = worldDepth;
			}
			if (!window)
			{
				window = gView3DWin_007CB0B0;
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
		ForceFullRedraw_007CB0B0();
		break;
	case 0x6acb92a9:
		ForceFullRedraw_007CB0B0();
		break;
	case 0x8acaa95f:
		if (cursor && cursorShape)
		{
			cRZAutoRefCount<cIGZUnknown> oldCursor_007CB0B0(cursor);
			bool wasVisible = cursorVisible;
			SetBackgroundPicture(0, false);
			SetBackgroundPicture(oldCursor_007CB0B0, wasVisible);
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
				DrawRegion_007CB0B0(3, first, second, 0, 8);
			else if (mode == 3)
				DrawRegion_007CB0B0(mode, first, second, 0, 8);
			else
				DrawRegion_007CB0B0(3, first, second, 0, 0);
		}
		break;
	case 0xa6b79601:
		{
			cScreenPoint_007CB0B0 *from = message->GetVoid1();
			cScreenPoint_007CB0B0 *to = message->GetVoid2();
			if (from->y != to->y)
				ScrollView_007CB0B0(from->x, from->y, to->x, to->y);
		}
		break;
	case 0xa6b79612:
		EndScroll_007CB0B0();
		break;
	case 0xa6b79602:
		{
			cScreenPoint_007CB0B0 *from = message->GetVoid1();
			cScreenPoint_007CB0B0 *to = message->GetVoid2();
			scrollX = 0;
			scrollY = 0;
			if (from->x != to->x)
				RotateView_007CB0B0(from->x, from->y, to->x, to->y);
			if (from->y != to->y && HasPendingScroll_007CB0B0())
				UpdateScroll_007CB0B0();
		}
		break;
	case 0xc9f775bb:
		highlight = highlightAllowed && !settings->terrain->hidden;
		SetBackingStoreEnabled_007CB0B0(viewState->detail < settings->limits->maxDetail);
		break;
	case 0xc53d10aa:
		Resize();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
