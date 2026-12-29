#include <math.h>
#include <hash_map>
#include <string>
#include <vector>
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#pragma intrinsic(sin, cos, fabs)

// default fill value of an unset vector component
extern float gUnsetComponent_00B46894_00661260;

struct cS3DVector3_00661260
{
	float x, y, z;
	cS3DVector3_00661260() : x(gUnsetComponent_00B46894_00661260), y(gUnsetComponent_00B46894_00661260), z(gUnsetComponent_00B46894_00661260) {}
	cS3DVector3_00661260(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00661260(const cS3DVector3_00661260 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00661260 &operator=(const cS3DVector3_00661260 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_00661260 operator+(const cS3DVector3_00661260 &other) const { return cS3DVector3_00661260(x + other.x, y + other.y, z + other.z); }
	cS3DVector3_00661260 operator-(const cS3DVector3_00661260 &other) const { return cS3DVector3_00661260(x - other.x, y - other.y, z - other.z); }
	cS3DVector3_00661260 operator*(float factor) const { return cS3DVector3_00661260(x * factor, y * factor, z * factor); }
};

// __forceinline below is codegen-only: plain inline (tested) leaves calls; the original expands all of them here.
struct cS3DMatrix3_00661260
{
	cS3DVector3_00661260 rows[3];
	__forceinline cS3DMatrix3_00661260() {}
	cS3DMatrix3_00661260 &operator=(const cS3DMatrix3_00661260 &other) { rows[0] = other.rows[0]; rows[1] = other.rows[1]; rows[2] = other.rows[2]; return *this; }
	cS3DVector3_00661260 GetColumn_00661260(int i) const { return cS3DVector3_00661260((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn_00661260(int i, const cS3DVector3_00661260 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	__forceinline void SetIdentity()
	{
		SetColumn_00661260(0, cS3DVector3_00661260(1.0f, 0.0f, 0.0f));
		SetColumn_00661260(1, cS3DVector3_00661260(0.0f, 1.0f, 0.0f));
		SetColumn_00661260(2, cS3DVector3_00661260(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3_00661260 side = GetColumn_00661260(0);
		cS3DVector3_00661260 front = GetColumn_00661260(2);
		SetColumn_00661260(0, side * c - front * s);
		SetColumn_00661260(2, side * s + front * c);
	}
};

struct cS3DTransform_00661260
{
	uint8_t changeCount;
	uint8_t changeFlags;     // 1: moved, 2: scaled, 4: rotated
	cS3DMatrix3_00661260 rotation;    // +0x04
	cS3DVector3_00661260 position;    // +0x28
	float scale;             // +0x34
	__forceinline cS3DTransform_00661260()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position = cS3DVector3_00661260(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	__forceinline void SetPosition(const cS3DVector3_00661260 &newPosition)
	{
		position = newPosition;
		changeFlags |= 1;
		changeCount++;
	}
	__forceinline void SetScale(float newScale)
	{
		scale = newScale;
		if (newScale == 1.0f)
			changeFlags &= ~2;
		else
			changeFlags |= 2;
		changeCount++;
	}
	__forceinline void SetRotation(const cS3DMatrix3_00661260 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= 4;
		changeCount++;
	}
};

class cISC4Effect_00661260
{
public:
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int transition);                                // +0x0c
	virtual void Stop(int transition);                                 // +0x10
	virtual bool IsRunning();                                          // +0x14
	virtual void vfn_0x18_00661260();
	virtual void SetTransform(const cS3DTransform_00661260 &transform);         // +0x1c
	virtual void SetMarkerTransform(const cS3DTransform_00661260 &transform);   // +0x20
};

class cISC4EffectsManager_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260();
	virtual bool CreateVisualEffect(const char *name, void **effect);           // +0x1c
};

class cISC4View3DWin_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260(); virtual void vfn_0x20_00661260(); virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260();
	virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260(); virtual void vfn_0x38_00661260(); virtual void vfn_0x3c_00661260(); virtual void vfn_0x40_00661260(); virtual void vfn_0x44_00661260();
	virtual void vfn_0x48_00661260(); virtual void vfn_0x4c_00661260(); virtual void vfn_0x50_00661260(); virtual void vfn_0x54_00661260(); virtual void vfn_0x58_00661260(); virtual void vfn_0x5c_00661260();
	virtual void vfn_0x60_00661260(); virtual void vfn_0x64_00661260(); virtual void vfn_0x68_00661260(); virtual void vfn_0x6c_00661260(); virtual void vfn_0x70_00661260(); virtual void vfn_0x74_00661260();
	virtual void vfn_0x78_00661260(); virtual void vfn_0x7c_00661260(); virtual void vfn_0x80_00661260(); virtual void vfn_0x84_00661260(); virtual void vfn_0x88_00661260(); virtual void vfn_0x8c_00661260();
	virtual bool PickTerrain(int x, int y, cS3DVector3_00661260 *position, bool ignoreWater);   // +0x90
	virtual void vfn_0x94_00661260(); virtual void vfn_0x98_00661260(); virtual void vfn_0x9c_00661260();
	virtual void SetCursorText(uint32_t id, int x, int y, const cRZString *text, int flags);   // +0xa0
	virtual void ClearCursorText(uint32_t id);                         // +0xa4
	virtual void vfn_0xa8_00661260();
	virtual void SetCostIndicator(int cost);                              // +0xac
	virtual void ClearCostIndicator(int amount);                           // +0xb0
};

class cISC4CursorMode_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260(); virtual void vfn_0x20_00661260(); virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260();
	virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260(); virtual void vfn_0x38_00661260(); virtual void vfn_0x3c_00661260(); virtual void vfn_0x40_00661260(); virtual void vfn_0x44_00661260();
	virtual void vfn_0x48_00661260(); virtual void vfn_0x4c_00661260();
	virtual bool IsHidden();                                           // +0x50
};

class cSC4LocalGridHelper_00661260
{
public:
	void SetPosition(const cS3DVector3_00661260 &position);                     // 0x005FB360
	void Show(bool show);                                              // 0x005FB2D0
private:
	cISC4Effect_00661260 *mGrid;
};

class cSC4NetworkTool_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260();
	virtual void Init();                                               // +0x0c
	virtual void Shutdown();                                           // +0x10
	virtual void Reset();                                              // +0x14
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260(); virtual void vfn_0x20_00661260(); virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260();
	virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260(); virtual void vfn_0x38_00661260(); virtual void vfn_0x3c_00661260(); virtual void vfn_0x40_00661260(); virtual void vfn_0x44_00661260();
	virtual void vfn_0x48_00661260(); virtual void vfn_0x4c_00661260();
	virtual uint32_t GetCostOfSolution();                                        // +0x50
	virtual void vfn_0x54_00661260(); virtual void vfn_0x58_00661260(); virtual void vfn_0x5c_00661260(); virtual void vfn_0x60_00661260(); virtual void vfn_0x64_00661260(); virtual void vfn_0x68_00661260();
	virtual void vfn_0x6c_00661260(); virtual void vfn_0x70_00661260(); virtual void vfn_0x74_00661260(); virtual void vfn_0x78_00661260(); virtual void vfn_0x7c_00661260(); virtual void vfn_0x80_00661260();
	virtual void vfn_0x84_00661260(); virtual void vfn_0x88_00661260(); virtual void vfn_0x8c_00661260(); virtual void vfn_0x90_00661260(); virtual void vfn_0x94_00661260(); virtual void vfn_0x98_00661260();
	virtual void vfn_0x9c_00661260(); virtual void vfn_0xa0_00661260(); virtual void vfn_0xa4_00661260(); virtual void vfn_0xa8_00661260(); virtual void vfn_0xac_00661260(); virtual void vfn_0xb0_00661260();
	virtual void vfn_0xb4_00661260(); virtual void vfn_0xb8_00661260(); virtual void vfn_0xbc_00661260(); virtual void vfn_0xc0_00661260(); virtual void vfn_0xc4_00661260(); virtual void vfn_0xc8_00661260();
	virtual void vfn_0xcc_00661260();
	virtual void GetFailureReasonString(int error, cRZString &text);             // +0xd0
	bool PlaceIntersection(int cellX, int cellZ, uint32_t ruleID, bool flag);   // 0x0062CD50

	char pad_0x04[0x20c - 4];
	int mError;                                                        // +0x20c
};

class cISC4NetworkManager_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260();
	virtual cSC4NetworkTool_00661260 *GetNetworkTool(int type, bool flag);      // +0x14
};
cISC4NetworkManager_00661260 *GetNetworkManager_00661260();                              // 0x00602680

struct cIntRuleModel_00661260
{
	uint32_t id;
	uint8_t rotation;
	bool flipped;
	float x;
	float z;
};

class cIntRule_00661260
{
public:
	bool IsWithinBounds(int cellX, int cellZ, uint32_t countX, uint32_t countZ);   // 0x00608CD0
	bool DoAutoComplete(int cellX, int cellZ, cSC4NetworkTool_00661260 *tool);              // 0x006097E0

	int field_0x00;
	std::vector<cIntRuleModel_00661260> models;     // +0x04
	char pad_0x10[0x7c - 0x10];
	uint32_t textID;                       // +0x7c
	cRZString effectName;                  // +0x80
	int originX;                           // +0x94
	int originZ;                           // +0x98
	char pad_0x9c[0xf0 - 0x9c];
	uint32_t nextRuleID;                   // +0xf0
};
typedef std::hash_map<uint32_t, cIntRule_00661260> tIntRuleMap_00661260;
extern tIntRuleMap_00661260 gIntRules_00B452B0_00661260;

inline cIntRule_00661260 *GetIntRule_00661260(uint32_t id)
{
	tIntRuleMap_00661260::iterator it;
	it = gIntRules_00B452B0_00661260.find(id);
	if (it == gIntRules_00B452B0_00661260.end())
		return 0;
	return &(*it).second;
}
inline uint32_t GetNextIntRuleID_00661260(uint32_t id)
{
	cIntRule_00661260 *rule = GetIntRule_00661260(id);
	if (rule)
		return rule->nextRuleID;
	return id;
}

class cISC4BudgetSimulator_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual __int64 GetTotalFunds();                                   // +0x18
};
class cISC4City_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260(); virtual void vfn_0x20_00661260(); virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260();
	virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260(); virtual void vfn_0x38_00661260(); virtual void vfn_0x3c_00661260(); virtual void vfn_0x40_00661260(); virtual void vfn_0x44_00661260();
	virtual void vfn_0x48_00661260(); virtual void vfn_0x4c_00661260(); virtual void vfn_0x50_00661260(); virtual void vfn_0x54_00661260(); virtual void vfn_0x58_00661260(); virtual void vfn_0x5c_00661260();
	virtual void vfn_0x60_00661260(); virtual void vfn_0x64_00661260(); virtual void vfn_0x68_00661260(); virtual void vfn_0x6c_00661260(); virtual void vfn_0x70_00661260(); virtual void vfn_0x74_00661260();
	virtual void vfn_0x78_00661260(); virtual void vfn_0x7c_00661260(); virtual void vfn_0x80_00661260(); virtual void vfn_0x84_00661260(); virtual void vfn_0x88_00661260(); virtual void vfn_0x8c_00661260();
	virtual void vfn_0x90_00661260(); virtual void vfn_0x94_00661260(); virtual void vfn_0x98_00661260(); virtual void vfn_0x9c_00661260(); virtual void vfn_0xa0_00661260(); virtual void vfn_0xa4_00661260();
	virtual void vfn_0xa8_00661260(); virtual void vfn_0xac_00661260(); virtual void vfn_0xb0_00661260(); virtual void vfn_0xb4_00661260(); virtual void vfn_0xb8_00661260(); virtual void vfn_0xbc_00661260();
	virtual void vfn_0xc0_00661260(); virtual void vfn_0xc4_00661260(); virtual void vfn_0xc8_00661260(); virtual void vfn_0xcc_00661260();
	virtual cISC4BudgetSimulator_00661260 *GetBudgetSimulator();                // +0xd0
	virtual void vfn_0xd4_00661260(); virtual void vfn_0xd8_00661260(); virtual void vfn_0xdc_00661260(); virtual void vfn_0xe0_00661260(); virtual void vfn_0xe4_00661260(); virtual void vfn_0xe8_00661260();
	virtual void vfn_0xec_00661260(); virtual void vfn_0xf0_00661260(); virtual void vfn_0xf4_00661260(); virtual void vfn_0xf8_00661260(); virtual void vfn_0xfc_00661260(); virtual void vfn_0x100_00661260();
	virtual void vfn_0x104_00661260(); virtual void vfn_0x108_00661260(); virtual void vfn_0x10c_00661260(); virtual void vfn_0x110_00661260(); virtual void vfn_0x114_00661260(); virtual void vfn_0x118_00661260();
	virtual void vfn_0x11c_00661260(); virtual void vfn_0x120_00661260(); virtual void vfn_0x124_00661260(); virtual void vfn_0x128_00661260(); virtual void vfn_0x12c_00661260(); virtual void vfn_0x130_00661260();
	virtual void vfn_0x134_00661260(); virtual void vfn_0x138_00661260(); virtual void vfn_0x13c_00661260(); virtual void vfn_0x140_00661260(); virtual void vfn_0x144_00661260(); virtual void vfn_0x148_00661260();
	virtual void vfn_0x14c_00661260(); virtual void vfn_0x150_00661260(); virtual void vfn_0x154_00661260(); virtual void vfn_0x158_00661260(); virtual void vfn_0x15c_00661260(); virtual void vfn_0x160_00661260();
	virtual void vfn_0x164_00661260(); virtual void vfn_0x168_00661260(); virtual void vfn_0x16c_00661260(); virtual void vfn_0x170_00661260();
	virtual uint32_t CellCountX();                                  // +0x174
	virtual uint32_t CellCountZ();                                  // +0x178
};
class cISTETerrain_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260();
	virtual int CellCountX();                                       // +0x1c
	virtual int CellCountZ();                                       // +0x20
	virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260(); virtual void vfn_0x30_00661260();
	virtual float GetAltitude(float x, float z);                       // +0x34
};
class cIS3DRenderer_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260(); virtual void vfn_0x20_00661260(); virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260();
	virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260(); virtual void vfn_0x38_00661260(); virtual void vfn_0x3c_00661260(); virtual void vfn_0x40_00661260(); virtual void vfn_0x44_00661260();
	virtual void Redraw();                                             // +0x48
};
class cISC4App_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260(); virtual void vfn_0x20_00661260(); virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260();
	virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260();
	virtual cIS3DRenderer_00661260 *GetRenderer();                              // +0x38
};
extern cISC4City_00661260 *DAT_00b43cec_00661260;
extern cISTETerrain_00661260 *DAT_00b43cf4_00661260;
extern cISC4EffectsManager_00661260 *DAT_00b43d1c_00661260;
extern cISC4App_00661260 *DAT_00b43c9c_00661260;

bool GetLocalizedText_00661260(cRZString *text, uint32_t group, uint32_t id, int flags);   // 0x00603040
bool operator!=(const cRZString &left, const cRZString &right);                   // 0x00454BB0

struct tCellOffset_00661260 { int x, z; };
extern const tCellOffset_00661260 kSearchOffsets_00AAAFCC_00661260[5];

// The grid size is copied to a double for each coordinate in the original.
inline double RoundDown_00661260(float value, double step) { return floor(value / step) * step; }

// The original sets the result on both exits of this comparison (0 on one, 1 on the other): an expanded function.
inline bool IsDifferentPosition_00661260(const cS3DVector3_00661260 &left, const cS3DVector3_00661260 &right)
{
	if (fabs(left.x - right.x) < 0.0001f && fabs(left.y - right.y) < 0.0001f && fabs(left.z - right.z) < 0.0001f)
		return false;
	return true;
}

inline int RoundToInt_00661260(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}
__forceinline int FloorToInt_00661260(float value)
{
	int result = RoundToInt_00661260(value - 0.5f);
	if (static_cast<float>(result + 1) == value)
		result++;
	return result;
}

class cSC4ViewInputControl_00661260
{
public:
	virtual void vfn_0x00_00661260(); virtual void vfn_0x04_00661260(); virtual void vfn_0x08_00661260(); virtual void vfn_0x0c_00661260(); virtual void vfn_0x10_00661260(); virtual void vfn_0x14_00661260();
	virtual void vfn_0x18_00661260(); virtual void vfn_0x1c_00661260();
	virtual void SetCursor(uint32_t id);                               // +0x20
	virtual void vfn_0x24_00661260(); virtual void vfn_0x28_00661260(); virtual void vfn_0x2c_00661260(); virtual void vfn_0x30_00661260(); virtual void vfn_0x34_00661260(); virtual void vfn_0x38_00661260();
	virtual void vfn_0x3c_00661260(); virtual void vfn_0x40_00661260(); virtual void vfn_0x44_00661260(); virtual void vfn_0x48_00661260(); virtual void vfn_0x4c_00661260();
	virtual bool OnMouseMove(int x, int y, uint32_t modifiers);        // +0x50
	virtual void vfn_0x54_00661260(); virtual void vfn_0x58_00661260(); virtual void vfn_0x5c_00661260(); virtual void vfn_0x60_00661260();
	virtual bool AmCapturing_00661260();                                        // +0x64

protected:
	int pad_0x04[(0x1c - 4) / 4];
	cISC4View3DWin_00661260 *mView;                  // +0x1c
	int pad_0x20[2];
};

class cSC4ViewInputControlNetworkIntxTool_00661260 : public cSC4ViewInputControl_00661260
{
public:
	virtual bool OnMouseMove(int x, int y, uint32_t modifiers);

private:
	__forceinline void HideEffect_00661260()   // codegen-only, as above: expanded at three places
	{
		if (mEffect)
		{
			mEffect->Stop(0);
			mEffect = 0;
			mEffectName.clear();
		}
	}

	cISC4CursorMode_00661260 *mMode;                 // +0x28
	float mGridSize;                        // +0x2c
	cS3DVector3_00661260 mPosition;                  // +0x30
	cISC4Effect_00661260 *mMarker;                   // +0x3c
	cRZAutoRefCount<cISC4Effect_00661260> mEffect;   // +0x40
	cSC4LocalGridHelper_00661260 mGridHelper;        // +0x44
	cIntRule_00661260 *mRule;                        // +0x48
	uint32_t mRuleID;                       // +0x4c
	int mCellX;                             // +0x50
	int mCellZ;                             // +0x54
	__int64 mCost;                          // +0x58
	cRZString mCursorText;                  // +0x60
	cRZString mEffectName;                  // +0x74
	bool mCanPlace;                         // +0x88
	bool field_0x89;
};

#pragma code_seg(".text$00661260")
bool cSC4ViewInputControlNetworkIntxTool_00661260::OnMouseMove(int x, int y, uint32_t modifiers)
{
	cS3DVector3_00661260 position = mPosition;
	bool onTerrain = false;
	if (mView->PickTerrain(x, y, &position, false))
	{
		onTerrain = true;
		position.x = (float)(RoundDown_00661260(position.x, mGridSize) + mGridSize * 0.5);
		position.z = (float)(RoundDown_00661260(position.z, mGridSize) + mGridSize * 0.5);
	}
	bool moved = IsDifferentPosition_00661260(position, mPosition);
	mPosition = position;
	if (onTerrain && !AmCapturing_00661260())
	{
		if (moved)
		{
			mGridHelper.SetPosition(position);
			mGridHelper.Show(!mMode->IsHidden());
			if (mMarker)
			{
				cS3DTransform_00661260 transform;
				transform.SetScale(mGridSize);
				transform.SetPosition(position);
				mMarker->SetMarkerTransform(transform);
				if (!mMarker->IsRunning())
					mMarker->Start(0);
			}

			int cellX = FloorToInt_00661260(position.x * 0.0625);
			int cellZ = FloorToInt_00661260(position.z * 0.0625);
			mCellX = cellX;
			mCellZ = cellZ;
			uint32_t startRuleID = mRuleID;
			cRZString errorText;
			cISC4NetworkManager_00661260 *networkManager = GetNetworkManager_00661260();
			mCanPlace = false;
			mRule = 0;
			cIntRule_00661260 *rule = 0;
			cISC4City_00661260 *city = DAT_00b43cec_00661260;   // loaded once, ahead of both calls
			uint32_t countX = city->CellCountX();
			uint32_t countZ = city->CellCountZ();
			cSC4NetworkTool_00661260 *tool = networkManager->GetNetworkTool(2, false);
			tool->Init();
			// Tries every rule of the ring at the cell under the cursor, then at its neighbours.
			for (uint32_t i = 0; i < 5; ++i)
			{
				int offsetX = kSearchOffsets_00AAAFCC_00661260[i].x;
				int offsetZ = kSearchOffsets_00AAAFCC_00661260[i].z;
				do
				{
					rule = GetIntRule_00661260(mRuleID);
					if (rule)
					{
						int ruleX = cellX - rule->originX + offsetX;
						int ruleZ = cellZ - rule->originZ + offsetZ;
						if (rule->IsWithinBounds(ruleX, ruleZ, countX, countZ))
						{
							tool->Reset();
							rule->DoAutoComplete(ruleX, ruleZ, tool);
							field_0x89 = false;
							bool placed = tool->PlaceIntersection(ruleX, ruleZ, mRuleID, false);
							if (!placed)
							{
								int error = tool->mError;   // loaded before the rule test in the original
								if (rule == mRule && error)
									tool->GetFailureReasonString(error, errorText);
							}
							else
							{
								mCost = tool->GetCostOfSolution();
							}
							if (!mRule || placed)
								mRule = rule;
							tool->Reset();
							if (placed)
							{
								mCanPlace = true;
								mCellX = ruleX;
								mCellZ = ruleZ;
								goto searched;
							}
						}
					}
					mRuleID = GetNextIntRuleID_00661260(mRuleID);
				} while (mRuleID != startRuleID);
			}
		searched:
			tool->Shutdown();

			if (mCanPlace)
			{
				std::string unused;   // allocated (8 bytes) and freed in the original, never read
				if (!GetLocalizedText_00661260(&mCursorText, 0x2a592fd1, rule->textID, 0))
					mCursorText = "## Intersection placement string missing ##";
				SetCursor(0x417ee36b);
				mView->SetCursorText(0xea282ca4, 0, 0, &mCursorText, 0);
				mView->SetCostIndicator((int)mCost);
			}
			else
			{
				mView->ClearCostIndicator(0);
				if (!errorText.empty())
				{
					mCursorText = errorText;
					mView->SetCursorText(0xea282ca4, 0, 0, &mCursorText, 0);
				}
				else
				{
					mView->ClearCursorText(0xea282ca4);
				}
				SetCursor(0x88e70b76);
			}

			if (DAT_00b43cec_00661260->GetBudgetSimulator()->GetTotalFunds() < mCost)
				mCanPlace = false;
			if (!mCanPlace)
			{
				rule = mRule;
				if (rule)
				{
					mCellX -= rule->originX;
					mCellZ -= rule->originZ;
				}
			}
			if (rule && !rule->models.empty() && !rule->effectName.empty())
			{
				const cIntRuleModel_00661260 &model = rule->models[0];
				cISTETerrain_00661260 *terrain = DAT_00b43cf4_00661260;
				cS3DVector3_00661260 effectPosition;
				effectPosition.x = (mCellX + 0.5f) * 16.0f + model.x;
				effectPosition.z = (mCellZ + 0.5f) * 16.0f + model.z;
				if (!(effectPosition.x < 0.0f || effectPosition.z < 0.0f
					|| (float)(terrain->CellCountX() * 16) < effectPosition.x || (float)(terrain->CellCountZ() * 16) < effectPosition.z))
				{
					effectPosition.y = DAT_00b43cf4_00661260->GetAltitude(effectPosition.x, effectPosition.z) + 0.5f;
					cRZString effectName(rule->effectName);
					if (!mCanPlace)
						effectName += "_red";
					if (effectName != mEffectName)
					{
						HideEffect_00661260();
						cISC4EffectsManager_00661260 *effects = DAT_00b43d1c_00661260;   // loaded once, ahead of the AsPPVoid() call
						if (effects->CreateVisualEffect(effectName.c_str(), mEffect.AsPPVoid()))
						{
							mEffectName = effectName;
							mEffect->Start(0);
						}
					}
					if (mEffect)
					{
						cS3DTransform_00661260 transform;
						transform.SetPosition(effectPosition);
						cS3DMatrix3_00661260 rotation;
						rotation.SetIdentity();
						rotation.RotateY(model.rotation * -1.5707964f);
						if (model.flipped)
							rotation.rows[0] = cS3DVector3_00661260(-rotation.rows[0].x, rotation.rows[0].y, -rotation.rows[0].z);
						transform.SetRotation(rotation);
						mEffect->SetTransform(transform);
					}
				}
				else
				{
					HideEffect_00661260();
				}
			}
		}
	}
	else
	{
		HideEffect_00661260();
		if (mMarker->IsRunning())
			mMarker->Stop(0);
		mGridHelper.Show(false);
	}
	DAT_00b43c9c_00661260->GetRenderer()->Redraw();
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
