#include <math.h>
#pragma intrinsic(sqrt)
#include <vector>
#include <list>
#include <hash_map>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
// cl keeps the changed rectangle in registers in 0x749850 only when it can see that no callee holds on to its
// address, so all of those bodies are here. They do what the functions at those addresses do, but not all of
// them are byte-exact in this file (0x7440C0 is still open).
struct cRZRect
{
	int left, top, right, bottom;
	bool operator==(const cRZRect &o) const { return left == o.left && top == o.top && right == o.right && bottom == o.bottom; }
	void Union(const cRZRect &o)
	{
		left = left < o.left ? left : o.left;
		top = top < o.top ? top : o.top;
		right = right > o.right ? right : o.right;
		bottom = bottom > o.bottom ? bottom : o.bottom;
	}
	int Area() const { return (bottom - top) * (right - left); }
	bool Intersect(const cRZRect &a, const cRZRect &b);
	void SetUnion(const cRZRect &a, const cRZRect &b);
};

inline bool cRZRect::Intersect(const cRZRect &a, const cRZRect &b)
	{
		if (a.right < b.left || a.left > b.right || a.bottom < b.top || a.top > b.bottom)
		{
			bottom = 0;
			top = 0;
			right = 0;
			left = 0;
			return false;
		}
		left = a.left > b.left ? a.left : b.left;
		top = a.top > b.top ? a.top : b.top;
		right = a.right < b.right ? a.right : b.right;
		bottom = a.bottom < b.bottom ? a.bottom : b.bottom;
		return true;
	}


inline void cRZRect::SetUnion(const cRZRect &a, const cRZRect &b)
{
	left = a.left < b.left ? a.left : b.left;
	top = a.top < b.top ? a.top : b.top;
	right = a.right > b.right ? a.right : b.right;
	bottom = a.bottom > b.bottom ? a.bottom : b.bottom;
}


class cSC4ResponseCurve
{
public:
	float GetOutputValue(float input);                  // 0x5F4250
private:
	char pad_0x00[0x10];
};
struct tSurfaceCoverInfo                                       // how one land texture spreads, per zoom level
{
	float strength;
	cSC4ResponseCurve falloff[5];
	int cellRadius[5];
	float radius[5];
};
struct tTextureFamily { int id; uint32_t memberCount; };
struct tWaterCell { float depth; char pad_0x04[0x20]; };
struct tVertexLand { uint16_t id, amount; };
struct tTerrainVertex { float height; char pad_0x04[0x12]; tVertexLand land[3]; uint16_t flags; };   // 0x24 bytes
class cSTESurfaceWater { public: char pad_0x00[0x18]; tWaterCell *cells; };   // +0x18

class cISC4WeatherSimulator
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void UpdateMoisture(const cRZRect &area);                       // +0x40
	virtual uint32_t GetMoistureValue(float x, float z);         // +0x44
	virtual void vfn_0x48();
	virtual uint32_t GetMoistureType(float x, float z);          // +0x4c: the moisture value >> 4
};

extern float gBeachHeight;                              // 0xB0D590
extern float gSnowHeight;                               // 0xB0D5DC
extern float gHeightRangeScale;                         // 0xB4B400
extern float gMaxCoveredDepth;                          // 0xB0D5D8
extern float gDeepWaterDepth;                           // 0xB0D5D4
extern uint8_t gMaxBeachSlope;                          // 0xB0D58C
extern float gCellsPerMeter;                            // 0xB0D688
extern uint32_t gBeachTexture[];                        // 0xB4B410
extern uint32_t gFlaggedTexture[];                      // 0xB4B414
extern uint32_t gHeightTextures[][32][16];              // 0xB4B420: by terrain type, height level and moisture type
extern uint32_t gPatternWidth[];                        // 0xB4BC20
extern uint32_t gBorderCells[];                         // 0xB4BC48
extern std::vector<uint32_t> gPatternCellSize;          // 0xB4BC90
extern std::vector<uint16_t> gPattern[];                // 0xB4BC9C
extern std::hash_map<unsigned long, tSurfaceCoverInfo> gSurfaceCovers;   // by texture, 0xB4BCDC
extern tTextureFamily **gTextureFamilies[];             // 0xB4C670

class cSTETerrainView3D
{
public:
	static void ChangeTerrainType(int terrainType);                          // 0x7574A0
	static void SetUpTexturesForCurrentTerrainTypeAndZoom(int zoom);         // 0x7571D0
};

inline int FloorToInt(float value)
{
	float biased = value - 0.5f + 12582912.0f;
	int whole = reinterpret_cast<int &>(biased) - 0x4b400000;
	if (static_cast<float>(whole + 1) == value)
		whole = whole + 1;
	return whole;
}


struct tBrushSet
{
	float strength;
	cSC4ResponseCurve falloff[5];            // +0x04, one per brush size
	int radii[5];                            // +0x54
};
typedef std::hash_map<uint32_t, tBrushSet> BrushMap;
extern BrushMap gTerrainBrushes;             // 0x00B4BCDC
extern uint32_t gAshLifetime;                // 0x00B0D624

struct tAshZone
{
	cRZRect cells;
	uint32_t age;                            // +0x10
	int isPending;                           // +0x14
};


typedef std::vector<std::vector<uint8_t> > tProximityMap;
void ComputeDistances(tProximityMap *map, uint8_t start, uint8_t steps);
extern const cRZRect gEmptyRect;
extern int gBeachDistance;
struct SC4ViewUtilities { void GetVisibleEdges(int *first, int *second); };
extern SC4ViewUtilities *gViewUtilities;      // 0xB43DD8
class cITerrainListener
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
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
	virtual void OnTerrainChanged(const cRZRect &area);
};
class cTerrainMeshBase { public: virtual void vfn_0x00(); private: char pad_0x04[8]; };
class cTerrainMesh : public cTerrainMeshBase, public cITerrainListener          // the listener lies at +0x0c
{
public:
	void UpdateRows(int first, uint32_t last);
	char pad_0x10[0x64 - 0x10];
	float lowest, highest;                 // +0x64
};
void PostTerrainMessage(uint32_t id, int a, int b, int c, int flags);
inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }
class cSTETerrain
{
public:
	void AddLandTypeAtVertex(uint32_t cell, uint32_t landType, float amount);
	void AddLandTypeAtVertex(uint32_t cell, uint16_t landType, float amount);
	void PadRectangle(cRZRect &rect, int margin);
	uint32_t GetTextureFamilyMember(uint32_t cell, uint32_t texture);
	void DecideSurfaceCover(const cRZRect &cells);
	void SprayVolcanicAsh(const cRZRect &area);
	void ComputeWaterProximityValues(const cRZRect &changedArea);
	void UpdateWeather(const cRZRect &area);
	void ClearLand(const cRZRect &area);
	void NormalizeLand(const cRZRect &area);
	void FindMinAndMaxHeights(const cRZRect &r, float &minH, float &maxH);
	void ComputeMinAndMaxAltitudeForTerrainRedisplay(const cRZRect *r, float *mn, float *mx);
	void AssignSurfaceTexturesAndColors(cRZRect *r);
	void UpdateAltitudeRange();
	void CalculateNormalsAndAssignCliffTextures(cRZRect *r);
	void RedisplayTerrain(bool isShapeChanged, bool isAppearanceChanged, const cRZRect *area, int flags);   // 0x749850

	char pad_0x00[0x18];
	int terrainType;                      // +0x18
	char pad_0x1c[0x24 - 0x1c];
	cSTESurfaceWater *surfaceWater;       // +0x24
	uint32_t cellCountX, cellCountZ;      // +0x28
	char pad_0x30[4]; uint32_t rowLimit;  // +0x34
	uint32_t vertexCountX, vertexCountZ;  // +0x38
	int mLeft, mTop; uint32_t mRight, mBottom;     // +0x40, the whole city
	char pad_0x50[0x6c - 0x50];
	tTerrainVertex *vertices;             // +0x6c
	float mMinAltitude, mMaxAltitude; char pad_0x78[4];
	float seaLevel;                       // +0x7c
	char pad_0x80[0xa8 - 0x80];
	int field_0xa8;
	cRZRect pendingArea;                  // +0xac
	int zoom;                             // +0xbc
	bool mDeferTextures;                    // +0xc0
	char pad_0xc1[3];
	cRZRect mDeferredArea;
	char pad_0xd4[0xe4 - 0xd4];
	int waterVertexCount;                 // +0xe4
	cTerrainMesh *mMesh;
	bool mIsMeshReady;                      // +0xec
	char pad_0xed[0x100 - 0xed];
	cISC4WeatherSimulator *weather;       // +0x100
	char pad_0x104[0x190 - 0x104];
	tProximityMap slopes;                 // +0x190
	char pad_0x19c[0x1b0 - 0x19c];
	std::list<tAshZone> ashZones;         // +0x1b0
};

inline void cSTETerrain::ComputeWaterProximityValues(const cRZRect &changedArea)
{
	pendingArea.Union(changedArea);
	if (pendingArea.Area() >= 100)
	{
		field_0xa8 = 0;
		pendingArea = gEmptyRect;
		uint8_t farthest = gBeachDistance + 2;
		uint8_t start = 0xff;
		waterVertexCount = 0;
		for (uint32_t z = 0; z < vertexCountZ; ++z)
		{
			uint32_t rowStart = z * vertexCountX; // multiplied once per row in the binary, although the bound is reloaded
			for (uint32_t x = 0; x < vertexCountX; ++x)
			{
				if (surfaceWater->cells[rowStart + x].depth > 0.0f)
				{
					slopes[z][x] = 0;
					++waterVertexCount;
				}
				else
					slopes[z][x] = farthest;
			}
		}
		if (waterVertexCount > 0)
			start = 0;
		if (start < farthest)
			ComputeDistances(&slopes, start, farthest - start - 1);
	}
}


inline void cSTETerrain::PadRectangle(cRZRect &rect, int margin)
	{
		rect.top -= margin;
		rect.left -= margin;
		rect.right += margin;
		rect.bottom += margin;
		if (rect.top < 0)
			rect.top = 0;
		if (rect.left < 0)
			rect.left = 0;
		if (rect.right > (int)cellCountX)
			rect.right = cellCountX;
		if (rect.bottom > (int)cellCountZ)
			rect.bottom = cellCountZ;
	}


inline void cSTETerrain::UpdateWeather(const cRZRect &area)
{
	if (weather)
	{
		cRZRect meters;
		meters.left = (int)(area.left * 16.0f);
		meters.top = (int)(area.top * 16.0f);
		meters.right = (int)(area.right * 16.0f);
		meters.bottom = (int)(area.bottom * 16.0f);
		weather->UpdateMoisture(meters);
	}
}

inline void cSTETerrain::ClearLand(const cRZRect &r)
{
	for (int y = r.top; y <= r.bottom; y++)
	{
		int x = r.left;
		int i = y * vertexCountX + x;
		for (; x <= r.right; x++, i++)
		{
			tVertexLand *land = vertices[i].land;
			land[0].id = 0;
			land[1].id = 0;
			land[2].id = 0;
		}
	}
}

inline void cSTETerrain::NormalizeLand(const cRZRect &r)
{
	for (int y = r.top; y <= r.bottom; y++)
	{
		int k = vertexCountX * y + r.left;
		for (int x = r.left; x <= r.right; x++, k++)
		{
			tVertexLand *e = vertices[k].land;
			unsigned sum = 0;
			int i;
			for (i = 0; i < 3; i++) {
				if (e[i].id == 0) break;
				sum += e[i].amount;
			}
			if (sum > 250) {
				for (i = 0; i < 3; i++) {
					if (e[i].id == 0) break;
					e[i].amount = (unsigned short)(e[i].amount * 250 / sum);
				}
			}
		}
	}
}


// two of the three uses below have it expanded
inline uint32_t cSTETerrain::GetTextureFamilyMember(uint32_t cell, uint32_t texture)
{
	uint32_t row = cell / vertexCountX;
	uint32_t column = cell % vertexCountX;
	uint32_t index = row / gPatternCellSize[zoom] * gPatternWidth[zoom] + column / gPatternCellSize[zoom];
	return gPattern[zoom][index] % gTextureFamilies[zoom][texture]->memberCount;
}


inline void cSTETerrain::DecideSurfaceCover(const cRZRect &cells)
{
	float beachTop = gBeachHeight + seaLevel;
	uint32_t flaggedTexture = gFlaggedTexture[terrainType];
	float heightRange = (gSnowHeight - beachTop) * gHeightRangeScale;
	cRZRect padded = cells;
	cRZRect original = cells;
	uint32_t (*heightTextures)[16] = gHeightTextures[terrainType];
	cSTETerrainView3D::ChangeTerrainType(terrainType);
	cSTETerrainView3D::SetUpTexturesForCurrentTerrainTypeAndZoom(zoom);
	PadRectangle(padded, gBorderCells[zoom]);

	for (int z = padded.top; z <= padded.bottom; ++z)
	{
		uint32_t cell = vertexCountX * z + padded.left;
		float worldZ = z * 16.0f;
		for (int x = padded.left; x <= padded.right; ++x, ++cell)
		{
			if (surfaceWater->cells[cell].depth > gMaxCoveredDepth)
				continue;
			if (vertices[cell].flags & 8)
			{
				AddLandTypeAtVertex(cell, flaggedTexture, 50.0f);
				continue;
			}

			bool underWater = false;
			bool onLand = false;
			uint32_t texture;
			uint32_t landType;
			if (surfaceWater->cells[cell].depth > 0.0f)
			{
				texture = surfaceWater->cells[cell].depth >= gDeepWaterDepth ? 0x13 : 0x14;
				underWater = true;
				landType = (GetTextureFamilyMember(cell, texture) << 12) + texture;
			}
			else if (slopes[z][x] <= gMaxBeachSlope && vertices[cell].height <= beachTop)
			{
				texture = gBeachTexture[terrainType];
				landType = (GetTextureFamilyMember(cell, texture) << 12) + texture;
				if (x >= original.left && z >= original.top && x <= original.right && z <= original.bottom)
					AddLandTypeAtVertex(cell, landType, 1.0f);
			}
			else
			{
				float worldX = x * 16.0f;
				int level;
				if (vertices[cell].height <= beachTop)
					level = 31;
				else
				{
					level = 31 - FloorToInt((vertices[cell].height - seaLevel) / heightRange * 30.0f);
					if (level < 0)
						level = 0;
					else if (level > 31)
						level = 31;
				}
				// A local for the call result, as in the integrated 0x547530 and 0x547630 (table[mVariation * 3 + model]): there too
				// the scaled index is the target of the add, and written into the index the call result is (add at 0x7485AF).
				uint32_t moistureType = weather->GetMoistureType(worldX, worldZ);
				texture = heightTextures[level][moistureType];
				onLand = true;
				landType = (GetTextureFamilyMember(cell, texture) << 12) + texture;
			}

			std::hash_map<unsigned long, tSurfaceCoverInfo>::iterator brush = gSurfaceCovers.find(texture);
			if (brush == gSurfaceCovers.end())
				continue;

			float radius = gCellsPerMeter * brush->second.radius[zoom];
			float radius2 = radius * radius;
			int cellRadius = brush->second.cellRadius[zoom];
			cRZRect reach;
			reach.left = x - cellRadius;
			if (reach.left < 0)
				reach.left = 0;
			reach.right = x + cellRadius;
			if (static_cast<uint32_t>(reach.right) > cellCountX)
				reach.right = cellCountX;
			reach.top = z - cellRadius;
			if (reach.top < 0)
				reach.top = 0;
			reach.bottom = z + cellRadius;
			if (static_cast<uint32_t>(reach.bottom) > cellCountZ)
				reach.bottom = cellCountZ;

			cRZRect target;
			if (!target.Intersect(reach, original))
				continue;
			for (int targetZ = target.top; targetZ <= target.bottom; ++targetZ)
			{
				uint32_t targetCell = vertexCountX * targetZ + target.left;
				for (int targetX = target.left; targetX <= target.right; ++targetX, ++targetCell)
				{
					if (onLand && surfaceWater->cells[targetCell].depth > 0.0f)
						continue;
					if (underWater && surfaceWater->cells[targetCell].depth <= 0.0f)
						continue;
					if (vertices[targetCell].height <= beachTop && slopes[targetZ][targetX] <= gMaxBeachSlope
						&& surfaceWater->cells[targetCell].depth <= 0.0f)
						continue;
					int deltaZ = targetZ - z;
					int deltaX = targetX - x;
					double distance2 = deltaZ * deltaZ + deltaX * deltaX;
					if (distance2 < radius2)
					{
						float amount = brush->second.falloff[zoom].GetOutputValue(sqrt(distance2) * 16.0) * brush->second.strength;
						if (amount > 0.0f)
							AddLandTypeAtVertex(targetCell, landType, amount);
					}
				}
			}
		}
	}
}


inline void cSTETerrain::SprayVolcanicAsh(const cRZRect &area)
{
	if (ashZones.empty())
		return;
	BrushMap::iterator brush = gTerrainBrushes.find(0xe0);
	if (brush == gTerrainBrushes.end())
		return;
	for (std::list<tAshZone>::iterator it = ashZones.begin(), last = ashZones.end(); it != last; ++it)
	{
		tAshZone &zone = *it;
		cRZRect cellRect = area;
		PadRectangle(cellRect, brush->second.radii[zoom]);
		if (cellRect.Intersect(cellRect, zone.cells))
		{
			if (cellRect == zone.cells)
				zone.isPending = 0;
			double ageShare = (float)zone.age / (float)gAshLifetime;
			float strength = (1.0f - (float)ageShare) * brush->second.strength;
			for (int z = cellRect.top; z <= cellRect.bottom; ++z)
			{
				int cell = vertexCountX * z + cellRect.left;
				for (int x = cellRect.left; x <= cellRect.right; ++x, ++cell)
				{
					if (vertices[cell].flags & 0x400)
					{
						int radius = brush->second.radii[zoom];
						cRZRect brushRect;
						brushRect.left = x - radius;
						if (brushRect.left < 0)
							brushRect.left = 0;
						brushRect.right = radius + x;
						if ((uint32_t)brushRect.right > cellCountX)
							brushRect.right = cellCountX;
						brushRect.top = z - radius;
						if (brushRect.top < 0)
							brushRect.top = 0;
						brushRect.bottom = radius + z;
						if ((uint32_t)brushRect.bottom > cellCountZ)
							brushRect.bottom = cellCountZ;
						if (brushRect.Intersect(brushRect, area))
						{
							for (int brushZ = brushRect.top; brushZ <= brushRect.bottom; ++brushZ)
							{
								int vertex = vertexCountX * brushZ + brushRect.left;
								for (int brushX = brushRect.left; brushX <= brushRect.right; ++brushX, ++vertex)
								{
									float dx = (float)(brushX - x);
									int dz = brushZ - z;
									float amount = brush->second.falloff[zoom].GetOutputValue((float)sqrt(dx * dx + (float)(dz * dz)) * 16.0f) * strength;
									if (amount > 0.0f)
										AddLandTypeAtVertex(vertex, (uint16_t)0xe0, amount);
								}
							}
						}
					}
				}
			}
		}
	}
}


inline void cSTETerrain::FindMinAndMaxHeights(const cRZRect &r, float &minH, float &maxH)
{
	minH = 3.4028235e+38f;
	maxH = -3.4028235e+38f;
	for (int z = r.top; z <= r.bottom; z++)
	{
		int row = z * vertexCountX;
		int i = r.left + row;
		int end = r.right + row;
		for (; i <= end; i++)
		{
			if (vertices[i].height < minH)
				minH = vertices[i].height;
			if (vertices[i].height > maxH)
				maxH = vertices[i].height;
		}
	}
}


inline void cSTETerrain::ComputeMinAndMaxAltitudeForTerrainRedisplay(const cRZRect* r, float* mn, float* mx)
{
    bool b1 = false;
    bool b2 = false;
    if (r->left != mLeft || r->top != mTop || (uint32_t)r->right != mRight || (uint32_t)r->bottom != mBottom)
        FindMinAndMaxHeights(*r, *mn, *mx);
    else
    {
        *mn = mMinAltitude;
        *mx = mMaxAltitude;
    }
    if (gViewUtilities)
    {
        bool e[4];
        e[0] = false; e[1] = false; e[2] = false; e[3] = false;
        if (r->top <= 0) e[0] = true;
        if ((uint32_t)r->right >= cellCountX) e[1] = true;
        if ((uint32_t)r->bottom >= cellCountZ) e[2] = true;
        if (r->left <= 0) e[3] = true;
        int edge[2];
        gViewUtilities->GetVisibleEdges(&edge[0], &edge[1]);
        if (e[edge[0]] || e[edge[1]])
        {
            *mn = 0.0f;
            b1 = true;
        }
    }
    float lo = 3.4028235e38f;
    float hi = -3.4028235e38f;
    if (mMesh)
    {
        lo = mMesh->lowest;
        hi = mMesh->highest;
    }
    if (lo > mMaxAltitude)
    {
        *mx = lo;
        b2 = true;
    }
    if (!b1)
    {
        if (hi < mMinAltitude)
            *mn = hi;
        else
        {
            float v = *mn -= 20.0f;
            hi = Min(mMinAltitude, hi);
            if (v < hi)
                *mn = hi;
        }
    }
    if (!b2)
    {
        float v = *mx + 20.0f;
        *mx = v;
        float m = Max(mMaxAltitude, lo);
        if (m < v)
            *mx = m;
    }
    if (*mn < 0.0f)
        *mn = 0.0f;
    if (*mx > gSnowHeight)
        *mx = gSnowHeight;
    if (*mx < seaLevel)
        *mx = seaLevel;
}


inline void cSTETerrain::AssignSurfaceTexturesAndColors(cRZRect *r)
{
	ComputeWaterProximityValues(*r);
	PadRectangle(*r, gBorderCells[zoom]);
	UpdateWeather(*r);
	ClearLand(*r);
	if (mIsMeshReady)
	{
		int lo = r->top - 1;
		uint32_t hi = r->bottom + 1;
		if (lo < 0) lo = 0;
		if (hi > rowLimit) hi = rowLimit;
		mMesh->UpdateRows(lo, hi);
	}
	DecideSurfaceCover(*r);
	SprayVolcanicAsh(*r);
	NormalizeLand(*r);
}


#pragma code_seg(".text$00749850")
// Everything that depends on the shape of the terrain in the area is brought up to date and redrawn.
void cSTETerrain::RedisplayTerrain(bool isShapeChanged, bool isAppearanceChanged, const cRZRect *area, int flags)
{
	if (mIsMeshReady)
	{
		cRZRect redrawn = *area;
		if (isShapeChanged)
		{
			UpdateAltitudeRange();
			cRZRect padded = *area;
			PadRectangle(padded, 1);
			CalculateNormalsAndAssignCliffTextures(&padded);
			mMesh->OnTerrainChanged(*area);
			if (!mDeferTextures)
			{
				AssignSurfaceTexturesAndColors(&redrawn);
				redrawn.SetUnion(redrawn, padded);
			}
			else
			{
				mDeferredArea.SetUnion(mDeferredArea, *area);
				redrawn = padded;
			}
			PostTerrainMessage(0x278e6003, (area->left << 16) + area->right, (area->top << 16) + area->bottom, 0, flags);
		}
		if (isAppearanceChanged)
			PostTerrainMessage(0x678e6e3a, (area->left << 16) + area->right, (area->top << 16) + area->bottom, 0, flags);
		float lowest, highest;
		ComputeMinAndMaxAltitudeForTerrainRedisplay(&redrawn, &lowest, &highest);
		PostTerrainMessage(0x870bc918, (redrawn.left << 16) + redrawn.right, (redrawn.top << 16) + redrawn.bottom, ((int)lowest << 16) + (int)highest, flags);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
