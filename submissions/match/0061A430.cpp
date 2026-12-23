#include <vector>
#include "gzcom.h"

struct cS3DVector3
{
	cS3DVector3 &operator=(const cS3DVector3 &other)
	{
		x = other.x;
		y = other.y;
		z = other.z;
		return *this;
	}

	float x, y, z;
};

struct cS3DVertex
{
	cS3DVector3 position;
	uint32_t color;
	float u, v;
};

// one triangle of the ground geometry
struct cNetworkTriangle
{
	uint32_t texture;
	cS3DVertex vertices[3];
};

// The binary repeats these six tests for each of the seven points, with the address of the point taken once.
// codegen-only: __forceinline, a plain inline function stays a call here; plain form tested.
__forceinline void GrowBounds(cS3DVector3 *low, cS3DVector3 *high, const cS3DVector3 &point)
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

class cISC4NetworkOccupantBase
{
public:
	virtual void vfn_0x00();
};

class cISC4Occupant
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
	virtual void GetPosition(cS3DVector3 *position);   // 0x20
};

class cSC4NetworkOccupant : public cISC4NetworkOccupantBase, public cISC4Occupant
{
public:
	void GetBounds(cS3DVector3 *low, cS3DVector3 *high);
private:
	char pad_0x08[0x9c - 8];
	cS3DVertex corners[4];                      // 0x9c
	char pad_0xfc[0x118 - 0xfc];
	std::vector<cNetworkTriangle> triangles;    // 0x118
};

#pragma code_seg(".text$0061A430")
// the box around the occupant's position, its four corners and its ground triangles
void cSC4NetworkOccupant::GetBounds(cS3DVector3 *low, cS3DVector3 *high)
{
	GetPosition(low);
	*high = *low;
	for (int corner = 0; corner < 4; corner++)
		GrowBounds(low, high, corners[corner].position);
	for (int i = 0, count = triangles.size(); i < count; i++)
	{
		for (int j = 0; j < 3; j++)
			GrowBounds(low, high, triangles[i].vertices[j].position);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// submitted: noratheexplora; model Claude Opus 5.6
