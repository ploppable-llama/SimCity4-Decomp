#include <stddef.h>
#define SC4_ASSERT_00804400(name, c) typedef char sc4_assert_##name[(c) ? 1 : -1]

class cS3DVector3_00804400
{
public:
	cS3DVector3_00804400() {}
	cS3DVector3_00804400(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00804400(const cS3DVector3_00804400 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00804400 &operator=(const cS3DVector3_00804400 &other) { x = other.x; y = other.y; z = other.z; return *this; }

	float x, y, z;
};

inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min_00804400(float a, float b) { return a < b ? a : b; }

class cS3DBoundingBox_00804400
{
public:
	bool IsEmpty() const { return minimum.x > maximum.x; }

	cS3DVector3_00804400 minimum;
	cS3DVector3_00804400 maximum;
};

struct sModelMesh_00804400
{
	char pad_0x00[0x14];
	cS3DBoundingBox_00804400 bounds;   // +0x14
};

struct sMeshReference_00804400
{
	short meshIndex;
	short field_0x02[3];
};

struct sModelPart_00804400
{
	char pad_0x00[0x18];
	sMeshReference_00804400 *meshes;   // +0x18, one per level of detail
};

class cS3DResModel_00804400
{
public:
	void GetModelBounds(cS3DBoundingBox_00804400 &bounds) const;

private:
	char pad_0x00[0x1c];
	sModelMesh_00804400 **meshes;          // +0x1c
	char pad_0x20[0x4c - 0x20];
	unsigned short lodCount;      // +0x4c
	char pad_0x4e[0x58 - 0x4e];
	unsigned short partCount;     // +0x58
	char pad_0x5a[0x70 - 0x5a];
	sModelPart_00804400 *parts;            // +0x70
};
SC4_ASSERT_00804400(sModelPart_00804400, sizeof(sModelPart_00804400) == 0x1c);

#pragma code_seg(".text$00804400")
void cS3DResModel_00804400::GetModelBounds(cS3DBoundingBox_00804400 &bounds) const
{
	// minimum > maximum marks an empty box
	bounds.minimum = cS3DVector3_00804400(1.0f, 1.0f, 1.0f);
	bounds.maximum = cS3DVector3_00804400(0.0f, 0.0f, 0.0f);

	for (int lod = 0; lod < lodCount; ++lod)
	{
		for (int part = 0; part < partCount; ++part)
		{
			const cS3DBoundingBox_00804400 &box = meshes[parts[part].meshes[lod].meshIndex]->bounds;
			if (!box.IsEmpty())
			{
				if (!bounds.IsEmpty())
				{
					bounds.maximum.x = Max(bounds.maximum.x, box.maximum.x);
					bounds.minimum.x = Min_00804400(bounds.minimum.x, box.minimum.x);
					bounds.maximum.y = Max(bounds.maximum.y, box.maximum.y);
					bounds.minimum.y = Min_00804400(bounds.minimum.y, box.minimum.y);
					bounds.maximum.z = Max(bounds.maximum.z, box.maximum.z);
					bounds.minimum.z = Min_00804400(bounds.minimum.z, box.minimum.z);
				}
				else
				{
					bounds.maximum = box.maximum;
					bounds.minimum = box.minimum;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
