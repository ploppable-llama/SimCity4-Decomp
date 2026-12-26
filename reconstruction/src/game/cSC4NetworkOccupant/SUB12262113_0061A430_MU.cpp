#include <vector>
#include "gzcom.h"

struct cS3DVector3_0061A430
{
	cS3DVector3_0061A430 &operator=(const cS3DVector3_0061A430 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}

	float x, y, z;
};

struct cS3DVertex_0061A430
{
	cS3DVector3_0061A430 position;
	uint32_t color;
	float u, v;
};

// one triangle of the ground geometry
struct cNetworkTriangle_0061A430
{
	uint32_t texture;
	cS3DVertex_0061A430 vertices[3];
};

// The binary repeats these six tests for each of the seven points, with the address of the point taken once.
// codegen-only: __forceinline, a plain inline function stays a call here; plain form tested.
__forceinline void GrowBounds_0061A430(cS3DVector3_0061A430 *low, cS3DVector3_0061A430 *high, const cS3DVector3_0061A430 &point)
{
	if (point.x < low->x)
		low->x = point.x;
	if (point.y < low->y)
		low->y = point.y;
	if (point.z < low->z)
		low->z = point.z;
	if (point.x > high->x)
		high->x = point.x;
	if (point.y > high->y)
		high->y = point.y;
	if (point.z > high->z)
		high->z = point.z;
}

class cISC4NetworkOccupantBase_0061A430
{
public:
	virtual void vfn_0x00_0061A430();
};

class cISC4Occupant_0061A430
{
public:
	virtual void vfn_0x00_0061A430();
	virtual void vfn_0x04_0061A430();
	virtual void vfn_0x08_0061A430();
	virtual void vfn_0x0c_0061A430();
	virtual void vfn_0x10_0061A430();
	virtual void vfn_0x14_0061A430();
	virtual void vfn_0x18_0061A430();
	virtual void vfn_0x1c_0061A430();
	virtual void GetPosition_0061A430(cS3DVector3_0061A430 *position);   // 0x20
};

class cSC4NetworkOccupant_0061A430 : public cISC4NetworkOccupantBase_0061A430, public cISC4Occupant_0061A430
{
public:
	void GetBounds(cS3DVector3_0061A430 *low, cS3DVector3_0061A430 *high);
private:
	char pad_0x08[0x9c - 8];
	cS3DVertex_0061A430 corners[4];                      // 0x9c
	char pad_0xfc[0x118 - 0xfc];
	std::vector<cNetworkTriangle_0061A430> triangles;    // 0x118
};

#pragma code_seg(".text$0061A430")
// the box around the occupant's position, its four corners and its ground triangles
void cSC4NetworkOccupant_0061A430::GetBounds(cS3DVector3_0061A430 *low, cS3DVector3_0061A430 *high)
{
	GetPosition_0061A430(low);
	*high = *low;
	for (int corner = 0; corner < 4; corner++)
		GrowBounds_0061A430(low, high, corners[corner].position);
	for (int i = 0, count = triangles.size(); i < count; i++)
	{
		for (int j = 0; j < 3; j++)
			GrowBounds_0061A430(low, high, triangles[i].vertices[j].position);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
