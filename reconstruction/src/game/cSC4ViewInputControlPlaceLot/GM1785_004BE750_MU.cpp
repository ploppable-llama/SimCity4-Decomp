#include <vector>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	cRZAutoRefCount(T *object) : pointer(object) { if (pointer) pointer->AddRef(); }
	cRZAutoRefCount(const cRZAutoRefCount &other) : pointer(other.pointer) { if (pointer) pointer->AddRef(); }
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	void **AsPPVoid()
	{
		if (pointer)
		{
			T *old = pointer;
			pointer = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&pointer);
	}
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != pointer)
		{
			T *old = pointer;
			if (object)
				object->AddRef();
			pointer = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other) 
	{
		if (this != &other)
			*this = other.pointer;
		return *this;
	}
	operator T *() const { return pointer; }
	T *operator->() const { return pointer; }
	T *pointer;
};
struct cS3DVector3 { float x, y, z; };
struct cCellRect
{
	int left, top, right, bottom;
	void Offset(int x, int y) { left += x; top += y; right += x; bottom += y; }
};
struct tFloatRect
{
	float maxX, maxZ, minX, minZ;
	tFloatRect(const tFloatRect &other) : maxX(other.maxX), maxZ(other.maxZ), minX(other.minX), minZ(other.minZ) {}
};
struct tLotConstraint
{
	unsigned char type;                                        // 5 blue, 6 red
	char pad_0x01[0x10 - 0x01];
	tFloatRect area;                                           // +0x10
	char pad_0x20[0x34 - 0x20];
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4VisualEffect
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Start(int mode);                              // +0x0c
	virtual void Stop(int mode);                               // +0x10
	virtual bool IsStarted();                                  // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT4(0x2)
	virtual void SetFloatParams(int id, const float *values, int count);  // +0x30
};
class cISC4EffectsManager
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual bool CreateVisualEffect(const char *name, void **effect);   // +0x1c
};
class cISC4City
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	SLOT(0xc) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT(0x170) SLOT(0x174) SLOT(0x178)
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);  // +0x17c
};
class cLotConfiguration
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14) SLOT(0x18)
	virtual void GetSize(int *width, int *depth);              // +0x1c
	SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT(0x50) SLOT(0x54) SLOT(0x58)
	virtual std::vector<tLotConstraint> *GetConstraints();     // +0x5c
};
class cLotConfigurationManager
{
public:
	SLOT4(0x0) SLOT4(0x1)
	virtual cLotConfiguration *GetLotConfiguration(int id);    // +0x20
};
extern cISC4City *DAT_00b43cec;
extern cISC4EffectsManager *gEffectsManager;                   // 0xB43D1C
inline cISC4EffectsManager *GetEffectsManager() { return gEffectsManager; }
void RotateLotRect(unsigned int orientation, int width, int depth, cCellRect *source, cCellRect *result);   // 0x4BDFD0
class cISTETerrain
{
public:
	SLOT4(0x0) SLOT(0x10) SLOT(0x14)
	virtual float CellWidth();                               // +0x18
	virtual int CellCountX();                               // +0x1c
	virtual int CellCountZ();                               // +0x20
};
extern cISTETerrain *DAT_00b43cf4;
typedef std::vector<cRZAutoRefCount<cISC4VisualEffect> > EffectVector;
// Layout and member names as in SetVisualUserFeedback (0x4C2660).
class cSC4ViewInputControlPlaceLot
{
public:
	void UpdateBuildingEffects(const cS3DVector3 &position);   // 0x4C2090
	bool GetLotCenterAndCellCoverage(int orientation, float x, float z, float *centerX, float *centerZ, cCellRect *cells);   // 0x4BE750

	char pad_0x00[0x30];
	int lotType;                                               // +0x30
	char pad_0x34[0x3c - 0x34];
	int placedOrientation;                                     // +0x3c
	char pad_0x40[0x4c - 0x40];
	cLotConfigurationManager *lots;                            // +0x4c
	char pad_0x50[0xe8 - 0x50];
	EffectVector buildingEffects;                              // +0xe8
	EffectVector coverageEffects;                              // +0xf4
};

#pragma code_seg(".text$004BE750")
// 0x4BE750, body visible: cl then knows that the cell coverage does not escape
bool cSC4ViewInputControlPlaceLot::GetLotCenterAndCellCoverage(int orientation, float x, float z, float *centerX, float *centerZ, cCellRect *cells)
{
	cISTETerrain *terrain = DAT_00b43cf4;
	cLotConfiguration *lot = lots->GetLotConfiguration(lotType);
	if (lot)
	{
		int width, depth;
		lot->GetSize(&width, &depth);
		if (orientation == 1 || orientation == 3)
		{
			int temp = width;
			width = depth;
			depth = temp;
		}
		float cellSize = terrain->CellWidth();
		if (width % 2 != 0)
		{
			int cell = (int)(x * (1.0f / cellSize));
			*centerX = ((float)cell + 0.5f) * cellSize;
			cells->left = cell - width / 2;
			cells->right = width / 2 + cell;
		}
		else
		{
			int cell = (int)((cellSize * 0.5f + x) * (1.0f / cellSize));
			*centerX = (float)cell * cellSize;
			cells->left = cell - width / 2;
			cells->right = width / 2 + cell - 1;
		}
		if (depth % 2 != 0)
		{
			int cell = (int)(z * (1.0f / cellSize));
			*centerZ = ((float)cell + 0.5f) * cellSize;
			cells->top = cell - depth / 2;
			cells->bottom = depth / 2 + cell;
		}
		else
		{
			int cell = (int)((cellSize * 0.5f + z) * (1.0f / cellSize));
			*centerZ = (float)cell * cellSize;
			cells->top = cell - depth / 2;
			cells->bottom = depth / 2 + cell - 1;
		}
		if (cells->left >= 0 && cells->right < terrain->CellCountX() && cells->top >= 0 && cells->bottom < terrain->CellCountZ())
			return true;
	}
	return false;
}
#pragma code_seg()

#pragma code_seg(".text$004C2090")
// Marks the constraint rectangles of the lot being placed: one "selection" effect each, the rest is stopped.
void cSC4ViewInputControlPlaceLot::UpdateBuildingEffects(const cS3DVector3 &position)
{
	cLotConfiguration *lot = lots->GetLotConfiguration(lotType);
	if (lot)
	{
		std::vector<tLotConstraint> *constraints = lot->GetConstraints();
		unsigned int blueCount = 0;
		unsigned int redCount = 0;
		cCellRect lotCells;
		bool covered;
		{
			float centerX, centerZ;
			float z = position.z;
			float x = position.x;
			covered = GetLotCenterAndCellCoverage(placedOrientation, x, z, &centerX, &centerZ, &lotCells);
		}
		if (covered)
		{
			int width, depth;
			lot->GetSize(&width, &depth);
			cRZAutoRefCount<cISC4City> city(DAT_00b43cec);
			float corners[4];
			for (unsigned int i = 0; i < constraints->size(); ++i)
			{
				if ((*constraints)[i].type == 5)
				{
					tFloatRect area = (*constraints)[i].area;
					cCellRect cells;
					city->PositionToCell(area.minX + 8.0f, area.minZ + 8.0f, &cells.left, &cells.top);
					city->PositionToCell(area.maxX + 8.0f, area.maxZ + 8.0f, &cells.right, &cells.bottom);
					--cells.right;
					--cells.bottom;
					cCellRect rotated;
					RotateLotRect(placedOrientation, width, depth, &cells, &rotated);
					rotated.Offset(lotCells.left, lotCells.top);
					corners[0] = rotated.left;
					corners[1] = rotated.top;
					corners[2] = rotated.right + 1;
					corners[3] = rotated.bottom + 1;
					while (blueCount >= buildingEffects.size())
					{
						buildingEffects.resize(buildingEffects.size() + 1);
						GetEffectsManager()->CreateVisualEffect("selection_blue", buildingEffects.back().AsPPVoid());
					}
					if (buildingEffects[blueCount])
					{
						buildingEffects[blueCount]->SetFloatParams(12, corners, 4);
						buildingEffects[blueCount]->Start(0);
					}
					++blueCount;
				}
				else if ((*constraints)[i].type == 6)
				{
					tFloatRect area = (*constraints)[i].area;
					cCellRect cells;
					city->PositionToCell(area.minX + 8.0f, area.minZ + 8.0f, &cells.left, &cells.top);
					city->PositionToCell(area.maxX + 8.0f, area.maxZ + 8.0f, &cells.right, &cells.bottom);
					--cells.right;
					--cells.bottom;
					cCellRect rotated;
					RotateLotRect(placedOrientation, width, depth, &cells, &rotated);
					rotated.Offset(lotCells.left, lotCells.top);
					corners[0] = rotated.left;
					corners[1] = rotated.top;
					corners[2] = rotated.right + 1;
					corners[3] = rotated.bottom + 1;
					while (redCount >= coverageEffects.size())
					{
						coverageEffects.resize(coverageEffects.size() + 1);
						GetEffectsManager()->CreateVisualEffect("selection_red", coverageEffects.back().AsPPVoid());
					}
					if (coverageEffects[redCount])
					{
						coverageEffects[redCount]->SetFloatParams(12, corners, 4);
						coverageEffects[redCount]->Start(0);
					}
					++redCount;
				}
			}
		}
		for (unsigned int blue = blueCount; blue < buildingEffects.size(); ++blue)
		{
			if (buildingEffects[blue])
				buildingEffects[blue]->Stop(0);
		}
		for (unsigned int red = redCount; red < coverageEffects.size(); ++red)
		{
			if (coverageEffects[red])
				coverageEffects[red]->Stop(0);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4ViewInputControlPlaceLot/GM1785_004BE750_MU.cpp
// merge-vas: 004C2090
