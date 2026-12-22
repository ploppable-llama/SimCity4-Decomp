//@@block 007B5430
#include <vector>
#include <list>
typedef unsigned int uint32_t;
extern float gVectorInit;                             // 0xB4E1D4
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gVectorInit), y(gVectorInit), z(gVectorInit) {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
struct cS3DVector2
{
	float x, y;
	cS3DVector2(float newX, float newY) : x(newX), y(newY) {}
	cS3DVector2 operator+(const cS3DVector2 &other) const { return cS3DVector2(x + other.x, y + other.y); }
	cS3DVector2 operator*(float scale) const { return cS3DVector2(x * scale, y * scale); }
};
extern const cS3DVector2 gScreenAxisX;                // 0xB0DBBC, screen offset per metre along x
extern const cS3DVector2 gScreenAxisY;                // 0xB0DBC4
extern const cS3DVector2 gScreenAxisZ;                // 0xB0DBCC
struct cS3DTransform
{
	unsigned char serial;            // +0x00
	unsigned char flags;             // +0x01, 1 = translation set
	char pad_0x02[2];
	cS3DVector3 rows[3];             // +0x04
	cS3DVector3 translation;         // +0x28
	float scale;                     // +0x34
	// codegen-only: __forceinline, because with plain inline cl leaves a call that the original does not have
	__forceinline cS3DTransform()
	{
		rows[0].x = 1.0f; rows[1].x = 0.0f; rows[2].x = 0.0f;
		rows[0].y = 0.0f; rows[1].y = 1.0f; rows[2].y = 0.0f;
		rows[0].z = 0.0f; rows[1].z = 0.0f; rows[2].z = 1.0f;
		scale = 1.0f;
		translation = cS3DVector3(0.0f, 0.0f, 0.0f);
		flags = 0;
		serial = 0;
	}
	void SetTranslation(const cS3DVector3 &position) { translation = position; flags |= 1; ++serial; }
};
template <class T> struct cAutoRef
{
	T *object;
	cAutoRef() : object(0) {}
	cAutoRef(const cAutoRef &other) : object(other.object) { if (object) object->AddRef(); }
	~cAutoRef() { if (object) object->Release(); }
	T *operator->() const { return object; }
	T **AsPointer() { if (object) { T *old = object; object = 0; old->Release(); } return &object; }
};
struct cISC4RegionModel
{
	virtual void vfn_0x00();
	virtual uint32_t AddRef();                        // +0x04
	virtual uint32_t Release();                       // +0x08
	virtual void vfn_0x0c(int);
	virtual void vfn_0x10(int);
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform *transform);   // +0x1c
};
struct cISC4ModelFactory
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual bool CreateModel(const char *name, cISC4RegionModel **out);   // +0x1c
};
struct cISC4ViewManager { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); };
struct cISC4RegionalCity
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
	virtual void GetIconPositions(uint32_t occupantType, std::vector<cS3DVector3> &out);   // +0x120
};
struct cISC4RegionGrid { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual cISC4RegionalCity **GetCity(int x, int z); };          // +0x2c
struct cISC4RegionList { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual cISC4RegionGrid *GetRegion(int index); };              // +0x2c
struct cISC4App { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual cISC4RegionList *GetRegions(); };                             // +0x88
extern cISC4App *gApp;                                // 0xB43C94
extern cISC4ModelFactory *gModelFactory;              // 0xB43D1C
extern cISC4ViewManager *gViewManager;                // 0xB43DD0

struct tRegionIconType { uint32_t occupantType; const char *modelName; int field_0x08; };
extern const tRegionIconType kRegionIconTypes[2];     // 0xAB9598, "region_airport", ...

struct cISC4IconImage;
struct tScreenIcon
{
	int x, y;
	cISC4IconImage *image;
	tScreenIcon(int screenX, int screenY, cISC4IconImage *icon) : x(screenX), y(screenY), image(icon) {}
};
struct tRegionCityInfo
{
	char pad_0x00[8];
	int x, z;                                         // +0x08
	char pad_0x10[0x34 - 0x10];
	bool rendered;                                    // +0x34
	char pad_0x35[0x70 - 0x35];
	std::list<cAutoRef<cISC4RegionModel> > models;    // +0x70
	std::vector<tScreenIcon> icons;                   // +0x74
};
struct tRegionTile { int field_0x00; bool dirty; };
struct tRegionTileMap { char pad_0x00[0xc]; std::vector<tRegionTile> tiles; };             // +0x0c

inline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}

class cSC4WinRegionView
{
public:
	void UpdateCity(tRegionCityInfo *city);

	char pad_0x000[0xdc];
	int regionIndex;                                  // +0xdc
	char pad_0x0e0[0x100 - 0xe0];
	std::vector<tRegionCityInfo *> cities;            // +0x100
	tRegionTileMap *tileMap;                          // +0x10c
	char pad_0x110[0x11c - 0x110];
	std::vector<cISC4IconImage *> iconImages;         // +0x11c
};
#pragma code_seg(".text$007B5430")
void cSC4WinRegionView::UpdateCity(tRegionCityInfo *city)
{
	city->rendered = false;
	city->icons.clear();
	for (std::list<cAutoRef<cISC4RegionModel> >::iterator it = city->models.begin(), end = city->models.end(); it != end; ++it)
		(*it)->vfn_0x10(0);
	city->models.clear();
	for (std::vector<tRegionTile>::iterator it = tileMap->tiles.begin(), end = tileMap->tiles.end(); it != end; ++it)
		it->dirty = true;
	for (std::vector<tRegionCityInfo *>::iterator it = cities.begin(), end = cities.end(); it != end; ++it)
		(*it)->rendered = false;
	gViewManager->vfn_0x50();
	cISC4ModelFactory *factory = gModelFactory;
	cISC4RegionalCity **slot = gApp->GetRegions()->GetRegion(regionIndex)->GetCity(city->x, city->z);
	if (!slot)
		return;
	cISC4RegionalCity *regionalCity = *slot;
	cS3DVector3 origin((float)(city->x << 10), 0.0f, (float)(city->z << 10));
	cS3DVector2 screenOrigin = gScreenAxisX * origin.x + gScreenAxisZ * origin.z;
	for (int i = 0; i < 2; i++)
	{
		if (iconImages[i])
		{
			std::vector<cS3DVector3> positions;
			regionalCity->GetIconPositions(kRegionIconTypes[i].occupantType, positions);
			for (std::vector<cS3DVector3>::iterator it = positions.begin(), end = positions.end(); it != end; ++it)
			{
				cS3DVector2 screen = gScreenAxisX * it->x + gScreenAxisY * it->y + gScreenAxisZ * it->z + screenOrigin;
				city->icons.push_back(tScreenIcon(RoundToInt(screen.x), RoundToInt(screen.y), iconImages[i]));
				cAutoRef<cISC4RegionModel> model;
				if (factory->CreateModel(kRegionIconTypes[i].modelName, model.AsPointer()))
				{
					cS3DTransform transform;
					cS3DVector3 position = *it;
					cS3DVector3 world(position.x + origin.x, position.y, position.z + origin.z);
					transform.SetTranslation(world);
					model->SetTransform(&transform);
					model->vfn_0x0c(0);
					city->models.push_back(model);
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007B5430
