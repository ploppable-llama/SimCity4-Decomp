#include <vector>
#include <algorithm>
extern "C" double fabs(double);
#pragma intrinsic(fabs)
typedef unsigned int uint32_t;
#define VSLOT_(a, b) a##b
#define VSLOT(a, b) VSLOT_(a, b)
#define V1 virtual void VSLOT(vfn_pad_, __COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16
#define V64 V32 V32

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float px, float py, float pz) : x(px), y(py), z(pz) {}
};
// the translation column is written from four components: the original reserves 16 bytes for it
struct cS3DVector4
{
	float x, y, z, w;
	cS3DVector4(const cS3DVector3 &v, float pw) : x(v.x), y(v.y), z(v.z), w(pw) {}
	cS3DVector4(float px, float py, float pz, float pw) : x(px), y(py), z(pz), w(pw) {}
};
struct cS3DMatrix4
{
	float m[4][4];
	cS3DVector3 Transform(const cS3DVector3 &p) const
	{
		return cS3DVector3(m[0][0] * p.x + (m[0][1] * p.y + m[0][2] * p.z) + m[0][3],
			m[1][0] * p.x + (m[1][1] * p.y + m[1][2] * p.z) + m[1][3],
			m[2][0] * p.x + m[2][1] * p.y + m[2][2] * p.z + m[2][3]);
	}
	void SetColumn(int column, const cS3DVector4 &t)
	{
		m[0][column] = t.x;
		m[1][column] = t.y;
		m[2][column] = t.z;
		m[3][column] = t.w;
	}
};
struct tColor { unsigned char b, g, r, a; };
struct tVertex
{
	cS3DVector3 position;
	tColor color;
	float u, v;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey() {}
	cGZPersistResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
};
class cS3DTextureBinding { public: int Release(); };   // 0x8090E0
class cITextureManager   // TODO(layout): slot names
{
public:
	V4 V2
	virtual void GetTexture(const cGZPersistResourceKey &key, cS3DTextureBinding **binding);   // +0x18
};
class cIGZFramework
{
public:
	V4 V1
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **service);   // +0x14
};
cIGZFramework *RZGetFramework();                       // 0x8793EC
// holds the texture manager service
struct cTextureManagerPtr
{
	cITextureManager *object;
	cTextureManagerPtr() : object(0)
	{
		cIGZFramework *framework = RZGetFramework();
		if (framework)
			framework->GetSystemService(0x1ac0e11a, 0xfac0e219, reinterpret_cast<void **>(&object));
	}
	~cTextureManagerPtr();                             // 0x4495C0
	cITextureManager *operator->() const { return object; }
};
class cSC4UndergroundConnectionOccupant;
class cIModelInstance   // TODO(layout): slot names
{
public:
	V2
	virtual void Release();                            // +0x8
	V1
	virtual void SetOwner(cSC4UndergroundConnectionOccupant *owner);   // +0x10
};
class cIModelResource
{
public:
	V2
	virtual void Release();                            // +0x8
	V2
	virtual void CreateInstance(int flags, cIModelInstance **instance);   // +0x14
};
class cIGZPersistResourceManager
{
public:
	V2 V1
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, cIModelResource **resource, uint32_t unknown, void *context);   // +0xc
};
extern cIGZPersistResourceManager *gResourceManager;   // 0xB46830
class cISC4Occupant
{
public:
	V8
	virtual void GetPosition(cS3DVector3 *position);   // +0x20
};
class cISTETerrain
{
public:
	V64 V32
	virtual void GetHeights(float *slopeX, float *slopeZ, cS3DVector3 *position, float *height);   // +0x180
};
bool __cdecl FindBuildingAtCell(int cellX, int cellZ, cISC4Occupant **occupant);   // 0x655750

struct tPieceDescription
{
	uint32_t texture;                                  // +0x0
	uint32_t alternateTexture;                         // +0x4
	uint32_t mainTexture;                              // +0x8
	uint32_t model;                                    // +0xc
	uint32_t secondModel;                              // +0x10
	tVertex *vertices;                                 // +0x14
	uint32_t vertexCount;                              // +0x18
	uint32_t *topVertices;                             // +0x1c
	uint32_t *bottomVertices;                          // +0x20
	uint32_t edgeCount;                                // +0x24, entries of both index arrays
	char pad_0x28;
	bool alternateU;                                   // +0x29
	char pad_0x2a[2];
	float depth;                                       // +0x2c
};
struct cRenderBase { virtual void vfn_0x00(); };
class cSC4ViewRenderer
{
public:
	V16 V8 V4 V2 V1
	virtual void Invalidate(cRenderBase *object, int what);   // +0x7c
};
extern cSC4ViewRenderer *gRenderer;                    // 0xB43DD0
class cSC4Occupant
{
public:
	V32 V8 V2
	virtual void GetBounds(cS3DVector3 *low, cS3DVector3 *high);   // +0xa8
	char pad_0x04[0x2b];
	unsigned char flags;                               // +0x2f
	char pad_0x30[0xc];
};
struct cRenderPart : virtual cRenderBase {};

class cSC4UndergroundConnectionOccupant : public cSC4Occupant, public cRenderPart
{
public:
	char pad_0x40[0x24];
	cS3DTextureBinding *sideTexture;                   // +0x64
	char pad_0x68[0x34];
	cS3DTextureBinding *secondTexture;                 // +0x9c
	char pad_0xa0[0x18];
	cS3DTextureBinding *pieceTexture;                  // +0xb8
	std::vector<tVertex> vertices;                     // +0xbc
	cISTETerrain *terrain;                             // +0xc8
	cISC4Occupant *building;                           // +0xcc
	char pad_0xd0[0x40];
	cS3DMatrix4 transform;                             // +0x110
	int cellX, cellZ;                                  // +0x150
	cIModelInstance *model;                            // +0x158
	cIModelInstance *secondModel;                      // +0x15c
	char pad_0x160[0x10];
	float topHeight;                                   // +0x170
	float bottomHeight;                                // +0x174
	char pad_0x178[4];
	bool boundsSet;                                    // +0x17c
	char pad_0x17d[3];
	cS3DVector3 low, high;                             // +0x180
	char pad_0x198[0x98];
	cS3DVector3 position;                              // +0x230
	tPieceDescription *description;                    // +0x23c

	void CreatePieceModel();
};
#pragma code_seg(".text$00655850")
void cSC4UndergroundConnectionOccupant::CreatePieceModel()
{
	vertices.clear();
	if (pieceTexture)
		pieceTexture->Release();
	pieceTexture = 0;
	if (model)
		model->Release();
	model = 0;
	if (secondModel)
		secondModel->Release();
	secondModel = 0;

	cGZPersistResourceKey textureKey(0x7ab50e44, 0x1abe787d, 0);
	textureKey.instance = description->mainTexture;
	cTextureManagerPtr textures;
	textures->GetTexture(textureKey, &pieceTexture);

	vertices.clear();
	for (uint32_t i = 0; i < description->vertexCount; ++i)
		vertices.push_back(description->vertices[i]);

	cIModelResource *resource;
	cGZPersistResourceKey modelKey;
	{
		cS3DVector3 center;
		{
			cISC4Occupant *occupant = building;
			if (!occupant)
				FindBuildingAtCell(cellX, cellZ, &occupant);
			if (occupant)
			{
				occupant->GetPosition(&center);
				topHeight = center.y;
			}
		}
		modelKey.instance = 0;
		modelKey.type = 0x5ad0e817;
		modelKey.group = 0xbadb57f1;
		modelKey.instance = description->model;
		if (gResourceManager->GetResource(modelKey, 0x9ad0e7e3, &resource, 0, 0))
		{
			resource->CreateInstance(0, &model);
			if (model)
				model->SetOwner(this);
			resource->Release();
		}
		modelKey.instance = description->secondModel;
		if (gResourceManager->GetResource(modelKey, 0x9ad0e7e3, &resource, 0, 0))
		{
			resource->CreateInstance(0, &secondModel);
			if (secondModel)
				secondModel->SetOwner(this);
			resource->Release();
		}
		for (uint32_t i = 0; i < description->edgeCount; ++i)
			vertices[description->topVertices[i]].position.y = 0.0f;
		if (terrain)
		{
			float slopeX, slopeZ, height;
			terrain->GetHeights(&slopeX, &slopeZ, &center, &height);
			bottomHeight = height;
		}
		else
			bottomHeight = topHeight - 15.0f;
		float depth = bottomHeight - topHeight;
		for (uint32_t i = 0; i < description->edgeCount; ++i)
			vertices[description->bottomVertices[i]].position.y = depth - description->depth;
	}

	{
		float minX = 0.0f, maxX = 0.0f, minZ = 0.0f, maxZ = 0.0f;
		for (uint32_t i = 0; i < vertices.size(); ++i)
		{
			tVertex vertex = vertices[i];
			if (vertex.position.x < minX)
				minX = vertex.position.x;
			if (vertex.position.x > maxX)
				maxX = vertex.position.x;
			if (vertex.position.z < minZ)
				minZ = vertex.position.z;
			if (vertex.position.z > maxZ)
				maxZ = vertex.position.z;
		}
		float size = (float)fabs(std::max(maxX - minX, maxZ - minZ));
		transform.SetColumn(3, cS3DVector4(position.x, topHeight, position.z, 1.0f));
		for (uint32_t i = 0; i < vertices.size(); ++i)
		{
			tVertex &target = vertices[i];
			tVertex vertex = target;
			if (description->alternateU)
				vertex.u = (float)((int)i / 2);
			else
				vertex.u = (vertex.position.x + size * 0.5f) * (1.0f / size);
			vertex.color.b = vertex.color.g = vertex.color.r = vertex.color.a = 0xff;
			vertex.v = (float)fabs(vertex.position.y) * (1.0f / size);
			cS3DVector3 moved = transform.Transform(vertex.position);
			vertex.position.x = moved.x;
			vertex.position.y = moved.y;
			vertex.position.z = moved.z;
			target = vertex;
		}
	}

	if (secondTexture)
	{
		secondTexture->Release();
		secondTexture = 0;
	}
	if (sideTexture)
	{
		sideTexture->Release();
		sideTexture = 0;
	}
	textureKey.type = 0x7ab50e44;
	textureKey.group = 0x891b0e1a;
	textureKey.instance = description->alternateTexture;
	textures->GetTexture(textureKey, &secondTexture);
	textureKey.instance = description->texture;
	textures->GetTexture(textureKey, &sideTexture);
	if (!boundsSet)
	{
		boundsSet = true;
		GetBounds(&low, &high);
		if (flags & 2)
			gRenderer->Invalidate(this, 3);
	}
}
#pragma code_seg()




// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00655850
