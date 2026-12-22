//@@block 007A7FF0
#include <vector>
#include <math.h>
#pragma intrinsic(sqrt, fabs)
typedef unsigned int uint32_t;
struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	Vec3 &operator*=(float scale) { x *= scale; y *= scale; z *= scale; return *this; }
};
struct tRect { int left, top, right, bottom; };
struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetCellCountX();                 // +0x1c
	virtual uint32_t GetCellCountZ();                 // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void GetAltitudes(tRect *cells, float *out, int stride, int step);     // +0x3c
	virtual void GetWaterDepths(tRect *cells, float *out, int stride, int step);   // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void GetCellNormal(int x, int z, Vec3 *normal);                        // +0x70
	virtual float GetSeaLevel();                      // +0x74
};
struct cViewSettings { char pad_0x000[0x10c]; uint32_t rotationFlags; };   // +0x10c
struct cISC4ViewManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual cViewSettings *GetSettings();             // +0x40
};
typedef std::vector<std::vector<signed char> > cZoneGrid;
struct cISC4ZoneManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual cZoneGrid *GetZoneGrid();                 // +0x64
};
struct cISC4ZoneOwner
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cISC4ZoneManager *GetZoneManager();       // +0x14
};
extern cISTETerrain *gTerrain;                        // 0xB43CF4
extern cISC4ViewManager *gViewManager;                // 0xB43DD0
extern cISC4ZoneOwner *gZoneOwner;                    // 0xB43D14

typedef void (*tBlockCopy)(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);
void ShrinkBlock4(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);    // 0x7A6BD0
void ShrinkBlock2(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);    // 0x7A6AD0
void CopyBlock(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);       // 0x7A6A70
void EnlargeBlock2(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);   // 0x7A6E60
void EnlargeBlock4(uint32_t *target, int targetPitch, uint32_t *source, int sourcePitch, int width, int height);   // 0x7A6EE0
void RZFillDwords(void *target, unsigned int value, unsigned int count);   // 0x910003

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}
inline int FloorToInt(float value)
{
	int result = RoundToInt(value - 0.5f);
	if ((float)(result + 1) == value)
		result = result + 1;
	return result;
}
inline int ClampToByte(int value)
{
	if ((uint32_t)value >= 256)
		value = (~value >> 31) & 0xff;
	return value;
}

class cSC4WinMiniMap
{
public:
	void UpdateTerrainAndZoneMap();

	char pad_0x000[0xe0];
	unsigned char mapFlags;     // +0xe0
	char pad_0xe1[3];
	int imageWidth;             // +0xe4
	char pad_0xe8[0xfd - 0xe8];
	bool blocksDirty;           // +0xfd
	char pad_0xfe[0x104 - 0xfe];
	int zoomShift;              // +0x104
	std::vector<uint32_t> zoneColors;   // +0x108
	uint32_t *image;            // +0x114
	int imagePitch;             // +0x118
	char pad_0x11c[4];
	uint32_t dirtyBlocks[16];   // +0x120
	uint32_t heightColors[256]; // +0x160
	uint32_t waterColors[256];  // +0x560
};
const float kDiagonal = 0.57735026f;
const float kAmbient = 0.5f;
const float kDiffuse = 63.75f;
#pragma code_seg(".text$007A7FF0")
void cSC4WinMiniMap::UpdateTerrainAndZoneMap()
{
	cISTETerrain *terrain = gTerrain;
	if (terrain)
	{
		int blockCountX = terrain->GetCellCountX() >> 4;
		int blockCountZ = terrain->GetCellCountZ() >> 4;
		float seaLevel = terrain->GetSeaLevel();
		Vec3 light(-kDiagonal, kDiagonal, -kDiagonal);
		uint32_t rotationFlags = gViewManager->GetSettings()->rotationFlags;
		if (rotationFlags & 1)
		{
			light.x = kDiagonal;
			light.z = -kDiagonal;
		}
		if (rotationFlags & 2)
		{
			light.x = -light.x;
			light.z = kDiagonal;
		}
		static float ambient = kAmbient;
		static float ambientBias = ambient * 255.0f + 0.25f;
		static float diffuse = kDiffuse;
		light.x *= diffuse;
		light.y *= diffuse;
		light.z *= diffuse;
		cZoneGrid *zoneGrid = gZoneOwner->GetZoneManager()->GetZoneGrid();
		for (int blockZ = 0; blockZ < blockCountZ; blockZ++)
		{
			for (int blockX = 0; blockX < blockCountX; blockX++)
			{
				if (dirtyBlocks[(blockX >> 5) + blockZ] & (1 << (blockX & 31)))
				{
					int cellX = blockX * 16;
					int cellZ = blockZ * 16;
					tRect cells;
					float altitudes[16][16];
					float waterDepths[16][16];
					uint32_t pixels[16][16];
					cells.left = cellX;
					cells.top = cellZ;
					cells.right = cellX + 15;
					cells.bottom = cellZ + 15;
					terrain->GetAltitudes(&cells, &altitudes[0][0], 16, 1);
					terrain->GetWaterDepths(&cells, &waterDepths[0][0], 16, 1);
					for (int z = 0; z < 16; z++)
					{
						int normalZ = cellZ + z;
						for (int x = 0; x < 16; x++)
						{
							float altitude = altitudes[z][x] - seaLevel;
							uint32_t ground = heightColors[ClampToByte(FloorToInt(0.2f * altitude) + 64)];
							Vec3 normal(0.0f, 1.0f, 0.0f);
							if (altitude >= 0.0f)
							{
								terrain->GetCellNormal(cellX + x, normalZ, &normal);
								normal.y *= 0.4f;
								normal *= 1.0f / (float)sqrt(normal.z * normal.z + normal.x * normal.x + normal.y * normal.y);
							}
							float shade = normal.z * light.z + light.y * normal.y + normal.x * light.x;
							int brightness = RoundToInt((float)fabs(shade) + shade + ambientBias);
							uint32_t color = ((((ground & 0xff00ff) * brightness + 0x800080) & 0xff00ff00) + (((ground & 0xff00) * brightness + 0x8000) & 0xff0000)) >> 8;
							uint32_t water = waterColors[ClampToByte(FloorToInt(waterDepths[z][x]))];
							uint32_t alpha = water >> 24;
							if (alpha)
							{
								uint32_t redBlue = color & 0xff00ff;
								uint32_t base = (color & 0xffff00ff) << 8;
								uint32_t green = ((water & 0xff00) - (color & 0xff00)) * alpha + (((color & 0xffffff00) + 0x80) << 8);
								uint32_t upper = ((water & 0xffff00ff) - redBlue) * alpha + base - 0x7fff80;
								uint32_t blend = ((water & 0xff00ff) - redBlue) * alpha + base + 0x800080;
								color = (((green ^ upper) & 0xff0000) ^ blend) >> 8;
							}
							pixels[z][x] = color;
						}
					}
					if (mapFlags & 1)
					{
						for (int x = 0; x < 16; x++)
						{
							const signed char *zones = &(*zoneGrid)[cellX + x][cellZ];
							for (int z = 0; z < 16; z++)
							{
								if (pixels[z][x] < 0x1000000)
								{
									uint32_t zoneColor = zoneColors[zones[z]];
									if (zoneColor)
										pixels[z][x] = zoneColor;
								}
							}
						}
					}
					uint32_t *target = image + ((cellZ << 4) >> (zoomShift + 4)) * imagePitch + ((cellX << 4) >> (zoomShift + 4));
					int size = 0x100 >> (zoomShift + 4);
					tBlockCopy copy = 0;
					switch (zoomShift)
					{
					case 2: copy = ShrinkBlock4; break;
					case 1: copy = ShrinkBlock2; break;
					case 0: copy = CopyBlock; break;
					case -1: copy = EnlargeBlock2; break;
					case -2: copy = EnlargeBlock4; break;
					}
					if (copy)
						copy(target, imageWidth << 2, &pixels[0][0], 0x40, size, size);
				}
			}
		}
		blocksDirty = false;
		RZFillDwords(dirtyBlocks, 0, 16);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007A7FF0
