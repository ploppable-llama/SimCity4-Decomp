#include <vector>
#include "gzcom.h"
#define SLOT_(n) virtual void vfn_##n();
#define SLOT_007D6540(n) SLOT_(n)
#define SLOT4_007D6540(n) SLOT_007D6540(n##0) SLOT_007D6540(n##4) SLOT_007D6540(n##8) SLOT_007D6540(n##c)

// as cRZAutoRefCount.h, but the assignment is an out-of-line call here (0x005447B0)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(T *other) : object(other) { if (object) object->AddRef(); }
	~cRZAutoRefCount() { if (object) object->Release(); }
	cRZAutoRefCount &operator=(T *other);
	T *operator->() const { return object; }
	operator T *() const { return object; }

private:
	T *object;
};

// the game's vector::resize takes the fill value by reference (0x00464130), the shared STLport header by value
class cFloatVector_007D6540 : public std::vector<float>
{
public:
	void resize(uint32_t count, const float &value);
	void resize(uint32_t count) { resize(count, float()); }
};

struct cSC4Rect_007D6540
{
	int left, top, right, bottom;
	void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
	void Combine(const cSC4Rect_007D6540 *a, const cSC4Rect_007D6540 *b);                          // 0x004665C0
	void Combine(const cSC4Rect_007D6540 &other) { Combine(this, &other); }
};

class cISTETerrain_007D6540 : public cIGZUnknown    // 0x00B43CF8
{
public:
	SLOT_007D6540(0x0c) SLOT_007D6540(0x10) SLOT_007D6540(0x14)
	virtual float GetCellSize();                                                 // +0x18
	virtual int CellCountX();                                                 // +0x1c
	virtual int CellCountZ();                                                 // +0x20
};
class cISTETerrainView_007D6540 : public cIGZUnknown // 0x00B43CF4
{
public:
	SLOT_007D6540(0x0c) SLOT_007D6540(0x10)
	virtual bool IsReady();                                                      // +0x14
	SLOT_007D6540(0x18) SLOT_007D6540(0x1c) SLOT4_007D6540(0x2) SLOT_007D6540(0x30) SLOT_007D6540(0x34) SLOT_007D6540(0x38)
	virtual void GetVertexColors(cSC4Rect_007D6540 *area, float *colors, int columnStep, int rowStep);   // +0x3c
	SLOT4_007D6540(0x4) SLOT4_007D6540(0x5) SLOT4_007D6540(0x6) SLOT4_007D6540(0x7) SLOT4_007D6540(0x8) SLOT4_007D6540(0x9) SLOT4_007D6540(0xa) SLOT4_007D6540(0xb)
	SLOT4_007D6540(0xc) SLOT4_007D6540(0xd) SLOT4_007D6540(0xe) SLOT4_007D6540(0xf) SLOT_007D6540(0x100) SLOT_007D6540(0x104) SLOT_007D6540(0x108)
	virtual void InvalidateArea(cSC4Rect_007D6540 *area);                                 // +0x10c
	virtual void UpdateArea(int first, int second, cSC4Rect_007D6540 *area, int flags);   // +0x110
};
struct cViewState_007D6540
{
	char pad_0x00[0xc];
	int zoom, rotation;                // +0x0c
};
class cGraphicsOptions_007D6540
{
public:
	SLOT4_007D6540(0x0) SLOT_007D6540(0x10) SLOT_007D6540(0x14) SLOT_007D6540(0x18)
	virtual int GetLevel(int option);                                            // +0x1c
	char pad_0x04[0x20];
	struct sSettings_007D6540 { char pad_0x000[0x10c]; float lightChangeThreshold; } *settings;    // +0x24
};
class cISC4App_007D6540
{
public:
	SLOT4_007D6540(0x0) SLOT4_007D6540(0x1) SLOT4_007D6540(0x2) SLOT4_007D6540(0x3) SLOT4_007D6540(0x4)
	virtual void vfn_0x50();
};

struct sZoomRotation_007D6540 { int zoom, rotation; };
class cIGZMessage2_007D6540 : public cIGZUnknown
{
public:
	SLOT_007D6540(0x0c)
	virtual uint32_t GetType();                                                  // +0x10
	SLOT_007D6540(0x14) SLOT_007D6540(0x18) SLOT_007D6540(0x1c) SLOT4_007D6540(0x2) SLOT_007D6540(0x30) SLOT_007D6540(0x34) SLOT_007D6540(0x38)
	virtual sZoomRotation_007D6540 *GetData();                                            // +0x3c
};
class cRZMessage2Standard_007D6540                  // 0x2c bytes
{
public:
	cRZMessage2Standard_007D6540();                                                       // 0x009134D6
	static void *operator new(uint32_t size);                                    // 0x009133DA
	SLOT_007D6540(0x00)
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT_007D6540(0x0c) SLOT_007D6540(0x10)
	virtual void SetType(uint32_t type);                                         // +0x14
	SLOT_007D6540(0x18) SLOT_007D6540(0x1c) SLOT_007D6540(0x20) SLOT_007D6540(0x24) SLOT_007D6540(0x28)
	virtual void SetData1(float data)   ;                                        // +0x2c
	SLOT4_007D6540(0x3)
	virtual void SetData2(float data)   ;                                        // +0x40
	char pad_0x04[0x28];
};
class cIGZMessageServer2_007D6540 : public cIGZUnknown
{
public:
	virtual bool MessageSend(cRZMessage2Standard_007D6540 *message);                      // +0x0c
};

extern cViewState_007D6540 *gViewState_007D6540;                                                       // 0x00B43DD8
extern cISTETerrainView_007D6540 *gTerrainView_007D6540;                                               // 0x00B43CF4
extern cISTETerrain_007D6540 *gTerrain_007D6540;                                                       // 0x00B43CF8
extern cGraphicsOptions_007D6540 *gGraphicsOptions_007D6540;                                           // 0x00B43CC4
extern float gLightChangeThreshold_007D6540;                                                      // 0x00B0DC6C
extern cIGZMessageServer2_007D6540 *gMessageServer_007D6540;                                           // 0x00B43CCC
extern cISC4App_007D6540 *gSC4App_007D6540;                                                            // 0x00B43DD0
void GetRectFromMessage_007D6540(cIGZMessage2_007D6540 *message, cSC4Rect_007D6540 *rect);                      // 0x007523F0

class cISC4LightingManager_007D6540
{
public:
	SLOT_007D6540(0x00)
};
class cIGZMessageTarget2_007D6540
{
public:
	SLOT_007D6540(0x00) SLOT_007D6540(0x04) SLOT_007D6540(0x08)
	virtual bool DoMessage(cIGZMessage2_007D6540 *message);                               // +0x0c
};

class cSC4LightingManager_007D6540 : public cISC4LightingManager_007D6540, public cIGZMessageTarget2_007D6540
{
public:
	virtual bool DoMessage(cIGZMessage2_007D6540 *message);
	void Update_007D6540(int zoom, int rotation);                                         // 0x007DB840
	void FindHillShadows_007D6540();                                                      // 0x007DAE70
	void ReadProperties_007D6540();                                                       // 0x007DA7E0

	char pad_0x08[0x14 - 8];
	cRZAutoRefCount<cISTETerrain_007D6540> terrain;         // +0x14
	cRZAutoRefCount<cISTETerrainView_007D6540> terrainView; // +0x18
	char pad_0x1c[0xbc - 0x1c];
	float dayFactor, nightFactor;                  // +0xbc
	char pad_0xc4[0x12c - 0xc4];
	float cellCountX, cellCountZ;                  // +0x12c
	float vertexCountX, vertexCountZ;              // +0x134
	float extentX, extentZ;                        // +0x13c
	float cellSize, inverseCellSize;               // +0x144
	char pad_0x14c[0x18c - 0x14c];
	cFloatVector_007D6540 heights;                          // +0x18c
	cFloatVector_007D6540 shades;                           // +0x198
	bool deferUpdates;                             // +0x1a4
	cSC4Rect_007D6540 dirtyArea;                            // +0x1a8
	cSC4Rect_007D6540 shadowArea;                           // +0x1b8
	int columnStep, rowStep, start;                // +0x1c8
	bool enabled;                                  // +0x1d4
};

// rotates a cell rectangle into terrain orientation
#pragma code_seg(".text$007D6540")
static void RotateRect_007D6540(int rotation, int width, int height, const cSC4Rect_007D6540 *in, cSC4Rect_007D6540 *out)
{
	switch (rotation)
	{
	case 0:
		out->left = in->top; out->right = in->bottom; out->top = in->left; out->bottom = in->right;
		break;
	case 3:
		out->left = in->left; out->right = in->right; out->top = height - in->bottom - 1; out->bottom = height - in->top - 1;
		break;
	case 2:
		out->left = width - in->bottom - 1; out->right = width - in->top - 1; out->top = height - in->right - 1; out->bottom = height - in->left - 1;
		break;
	case 1:
		out->left = width - in->right - 1; out->right = width - in->left - 1; out->top = in->top; out->bottom = in->bottom;
		break;
	}
}

#pragma code_seg(".text$007DBCF0")
bool cSC4LightingManager_007D6540::DoMessage(cIGZMessage2_007D6540 *message)
{
	switch (message->GetType())
	{
	case 0x6a3b0afd:
		deferUpdates = false;
		if (enabled && dirtyArea.left <= dirtyArea.right && terrainView->IsReady())
		{
			terrainView->GetVertexColors(&dirtyArea, &heights[dirtyArea.top * rowStep + dirtyArea.left * columnStep + start], rowStep, columnStep);
			FindHillShadows_007D6540();
			if (shadowArea.top >= 0)
			{
				RotateRect_007D6540(gViewState_007D6540->rotation, (int)vertexCountX, (int)vertexCountZ, &shadowArea, &dirtyArea);
				terrainView->InvalidateArea(&dirtyArea);
				terrainView->UpdateArea(0, 0, &dirtyArea, 0);
			}
		}
		break;
	case 0x2b96b3ea:
		terrainView = gTerrainView_007D6540;
		if (terrainView)
			deferUpdates = false;
		terrain = gTerrain_007D6540;
		cellSize = terrain->GetCellSize();
		inverseCellSize = 1.0 / cellSize;
		cellCountX = (float)terrain->CellCountX();
		cellCountZ = (float)terrain->CellCountZ();
		vertexCountX = cellCountX + 1.0f;
		vertexCountZ = cellCountZ + 1.0f;
		extentX = cellSize * cellCountX;
		extentZ = cellCountZ * cellSize;
		heights.resize((int)(vertexCountX * vertexCountZ));
		shades.resize(heights.size());
		Update_007D6540(gViewState_007D6540->zoom, gViewState_007D6540->rotation);
		break;
	case 0x278e6003:
		if (terrainView && enabled)
		{
			cSC4Rect_007D6540 area;
			GetRectFromMessage_007D6540(message, &area);
			if (deferUpdates)
			{
				dirtyArea.Combine(area);
			}
			else if (terrainView->IsReady())
			{
				terrainView->GetVertexColors(&area, &heights[area.top * rowStep + area.left * columnStep + start], rowStep, columnStep);
				FindHillShadows_007D6540();
				if (shadowArea.top >= 0)
				{
					RotateRect_007D6540(gViewState_007D6540->rotation, (int)vertexCountX, (int)vertexCountZ, &shadowArea, &dirtyArea);
					terrainView->InvalidateArea(&dirtyArea);
				}
			}
		}
		break;
	case 0xa6b79601:
	{
		sZoomRotation_007D6540 *view = message->GetData();
		Update_007D6540(view->zoom, view->rotation);
		break;
	}
	case 0xea3b0af1:
		deferUpdates = true;
		dirtyArea.Set((int)vertexCountX, (int)vertexCountZ, 0, 0);
		break;
	case 0xc9f775bb:
	{
		gLightChangeThreshold_007D6540 = gGraphicsOptions_007D6540->settings->lightChangeThreshold;
		bool wasEnabled = enabled;
		enabled = gGraphicsOptions_007D6540->GetLevel(12) >= 2;
		if (wasEnabled != enabled)
		{
			Update_007D6540(gViewState_007D6540->zoom, gViewState_007D6540->rotation);
			cRZAutoRefCount<cRZMessage2Standard_007D6540> notification_007D6540(new cRZMessage2Standard_007D6540);
			notification_007D6540->SetType(0xc9da96ea);
			notification_007D6540->SetData1(dayFactor);
			notification_007D6540->SetData2(nightFactor);
			gMessageServer_007D6540->MessageSend(notification_007D6540);
			gSC4App_007D6540->vfn_0x50();
		}
		break;
	}
	case 0xc53d10aa:
		ReadProperties_007D6540();
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
