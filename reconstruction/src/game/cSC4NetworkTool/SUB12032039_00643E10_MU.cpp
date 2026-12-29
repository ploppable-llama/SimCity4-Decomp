// The bodies of 0x00643830, 0x006439C0 and 0x00643E10 have to be visible: the compiler then knows that they do not keep the address of the wall.
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
#define SLOT(n) virtual void vfn_##n();

struct cS3DVector2
{
	float x, y;
	cS3DVector2() {}
	cS3DVector2 &operator=(const cS3DVector2 &other) { x = other.x; y = other.y; return *this; }
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
struct cTriangleIndices { long a, b, c; };
class cSC4TileEdges                                              // one byte per side: low 3 bits = kind of edge
{
public:
	bool IsSideRaised(int side) const;                           // 0x00620EC0
	uint32_t edges;
};
class cSC4NetworkCellInfo
{
public:
	double GetCenterAltitude() const { return (cornerAltitudes[0] + cornerAltitudes[1] + cornerAltitudes[2] + cornerAltitudes[3]) * 0.25f; }

	uint32_t x, z;
	uint32_t networkFlags;                                       // +0x08
	char pad_0x0c[0xc];
	cSC4TileEdges networkEdges[13];                              // +0x18
	cSC4TileEdges combinedEdges;                                 // +0x4c
	char pad_0x50[8];
	float cornerAltitudes[4];                                    // +0x58
	char pad_0x68[0xa8 - 0x68];
	uint32_t cornerVertices[4];                                  // +0xa8
};
class cISC4NetworkOccupant
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c) SLOT(0x30) SLOT(0x34) SLOT(0x38) SLOT(0x3c)
	SLOT(0x40) SLOT(0x44) SLOT(0x48) SLOT(0x4c) SLOT(0x50) SLOT(0x54) SLOT(0x58) SLOT(0x5c)
	virtual uint8_t GetRotation();                               // +0x60
	virtual bool GetFlip();                                    // +0x64
	SLOT(0x68) SLOT(0x6c) SLOT(0x70) SLOT(0x74) SLOT(0x78)
	virtual void AddPart(const cS3DVector3 *vertices, const cS3DVector2 *texCoords, const cTriangleIndices &indices, unsigned long texture);   // +0x7c
	SLOT(0x80) SLOT(0x84) SLOT(0x88) SLOT(0x8c) SLOT(0x90) SLOT(0x94) SLOT(0x98) SLOT(0x9c)
	SLOT(0xa0) SLOT(0xa4) SLOT(0xa8) SLOT(0xac) SLOT(0xb0) SLOT(0xb4) SLOT(0xb8) SLOT(0xbc)
	SLOT(0xc0) SLOT(0xc4) SLOT(0xc8) SLOT(0xcc) SLOT(0xd0) SLOT(0xd4) SLOT(0xd8) SLOT(0xdc)
	virtual float GetAltitude(float x, float z);                 // +0xe0
};
class cISTETerrain
{
public:
	SLOT(0x00) SLOT(0x04) SLOT(0x08) SLOT(0x0c) SLOT(0x10) SLOT(0x14) SLOT(0x18) SLOT(0x1c)
	SLOT(0x20) SLOT(0x24) SLOT(0x28) SLOT(0x2c)
	virtual float GetAltitude(uint32_t vertex);            // +0x30
};
// where a network piece needs supports
struct tSupportStructure
{
	std::vector<int> sides;                                      // pairs: start and end of a wall
	const float *pylonOffsets;                                   // +0x0c: x and z of 4 corners for each of 8 orientations
};
// one wall under a piece: from corner to corner (4 = the middle of the cell)
struct tSupportWall
{
	tSupportWall(const tSupportStructure &support) : structure(&support) {}

	const tSupportStructure *structure;
	int corner[2];
	float ground[2];
	bool isRaised[2];
};
extern const int kSideCorner[4][5];                              // 0x00AA8F68, by rotation
extern const int kFlippedSideCorner[4][5];                       // 0x00AA8FB8

int GetNetworkTypeIndex(uint32_t networkFlags);                  // 0x00623EC0
void AddSupportColumn(cISC4NetworkOccupant *occupant, const cS3DVector3 *top, const cS3DVector3 *bottom, bool isFlipped);   // called by 0x00643E10
extern const cTriangleIndices kBeamTriangles[4];                 // 0x00AA8EEC
extern const cTriangleIndices kWallTriangles[4];                 // 0x00AA8F1C

class cSC4NetworkTool
{
public:
	void AddSupportStructures(cISC4NetworkOccupant *occupant, cSC4NetworkCellInfo &cell, const tSupportStructure &support, int kind);
	void AddSupportWall(cISC4NetworkOccupant *occupant, tSupportWall &wall, const cS3DVector3 &from, const cS3DVector3 &to, float depth);   // 0x006439C0
	void AddSupportPylon(cISC4NetworkOccupant *occupant, tSupportWall &wall, cSC4NetworkCellInfo &cell);   // 0x00643E10

	void GetVertexPosition(uint32_t vertex, float *x, float *z) const   // as in the matched 0x0062DF30
	{
		*x = (float)(vertex % vertexCountX) * cellSize;
		*z = (float)(vertex / vertexCountX) * cellSize;
	}
	char pad_0x00[0x44];
	cISTETerrain *terrain;                                       // +0x44
	char pad_0x48[0x238 - 0x48];
	float cellSize;                                              // +0x238
	char pad_0x23c[0x248 - 0x23c];
	uint32_t vertexCountX;                                       // +0x248
};

#pragma code_seg(".text$00643830")
void AddSupportBeam(cISC4NetworkOccupant *occupant, const cS3DVector3 &from, const cS3DVector3 &to)
{
	const float kTexturesPerMetre = 0.0625f;
	cS3DVector3 vertices[4];
	cS3DVector2 texCoords[4];
	vertices[0] = from;
	vertices[2] = from;
	vertices[1] = to;
	vertices[3] = to;
	vertices[0].y += 1.5f;
	vertices[1].y += 1.5f;
	vertices[2].y -= 3.0f;
	vertices[3].y -= 3.0f;
	texCoords[1].y = 0.0f;
	texCoords[0].y = 0.0f;
	texCoords[3].y = 1.0f;
	texCoords[2].y = 1.0f;
	if (from.x == to.x)
	{
		texCoords[0].x = vertices[0].z * kTexturesPerMetre;
		texCoords[1].x = vertices[1].z * kTexturesPerMetre;
		texCoords[2].x = vertices[2].z * kTexturesPerMetre;
		texCoords[3].x = vertices[3].z * kTexturesPerMetre;
	}
	else
	{
		texCoords[0].x = vertices[0].x * kTexturesPerMetre;
		texCoords[1].x = vertices[1].x * kTexturesPerMetre;
		texCoords[2].x = vertices[2].x * kTexturesPerMetre;
		texCoords[3].x = vertices[3].x * kTexturesPerMetre;
	}
	occupant->AddPart(vertices, texCoords, kBeamTriangles[0], 0xbb0200);
	occupant->AddPart(vertices, texCoords, kBeamTriangles[1], 0xbb0200);
	occupant->AddPart(vertices, texCoords, kBeamTriangles[2], 0xbb0200);
	occupant->AddPart(vertices, texCoords, kBeamTriangles[3], 0xbb0200);
}
#pragma code_seg()

#pragma code_seg(".text$006439C0")
void cSC4NetworkTool::AddSupportWall(cISC4NetworkOccupant *occupant, tSupportWall &wall, const cS3DVector3 &from, const cS3DVector3 &to, float depth)
{
	const float kTexturesPerMetre = 0.0625f;
	cS3DVector3 vertices[4];
	cS3DVector2 texCoords[4];
	vertices[0] = from;
	vertices[2] = from;
	vertices[1] = to;
	vertices[3] = to;
	vertices[0].y -= depth;
	vertices[1].y -= depth;
	vertices[2].y = wall.ground[0];
	vertices[3].y = wall.ground[1];
	if (vertices[0].x == vertices[1].x)
	{
		texCoords[0].x = vertices[0].z * kTexturesPerMetre;
		texCoords[0].y = vertices[0].y * kTexturesPerMetre;
		texCoords[1].x = vertices[1].z * kTexturesPerMetre;
		texCoords[1].y = vertices[1].y * kTexturesPerMetre;
		texCoords[2].x = vertices[2].z * kTexturesPerMetre;
		texCoords[2].y = vertices[2].y * kTexturesPerMetre;
		texCoords[3].x = vertices[3].z * kTexturesPerMetre;
		texCoords[3].y = vertices[3].y * kTexturesPerMetre;
	}
	else
	{
		texCoords[0].x = vertices[0].x * kTexturesPerMetre;
		texCoords[0].y = vertices[0].y * kTexturesPerMetre;
		texCoords[1].x = vertices[1].x * kTexturesPerMetre;
		texCoords[1].y = vertices[1].y * kTexturesPerMetre;
		texCoords[2].x = vertices[2].x * kTexturesPerMetre;
		texCoords[2].y = vertices[2].y * kTexturesPerMetre;
		texCoords[3].x = vertices[3].x * kTexturesPerMetre;
		texCoords[3].y = vertices[3].y * kTexturesPerMetre;
	}
	occupant->AddPart(vertices, texCoords, kWallTriangles[0], 0xbb0000);
	occupant->AddPart(vertices, texCoords, kWallTriangles[1], 0xbb0000);
	occupant->AddPart(vertices, texCoords, kWallTriangles[2], 0xbb0000);
	occupant->AddPart(vertices, texCoords, kWallTriangles[3], 0xbb0000);
}
#pragma code_seg()

#pragma code_seg(".text$00643E10")
void cSC4NetworkTool::AddSupportPylon(cISC4NetworkOccupant *occupant, tSupportWall &wall, cSC4NetworkCellInfo &cell)
{
	bool isFlipped = occupant->GetFlip();
	float x = ((float)cell.x + 0.5f) * cellSize;
	float z = ((float)cell.z + 0.5f) * cellSize;
	float lowest = 3.4028235e38f;
	long offset = occupant->GetRotation() * 8;
	for (int i = 0; i < 4; ++i)
	{
		float altitude = terrain->GetAltitude(cell.cornerVertices[i]);
		if (altitude < lowest)
			lowest = altitude;
	}
	cS3DVector3 top[4];
	cS3DVector3 bottom[4];
	const tSupportStructure *structure = wall.structure;
	for (int corner = 0; corner < 4; ++corner)
	{
		const float *pylonOffset;
		if (isFlipped)
		{
			pylonOffset = &structure->pylonOffsets[offset];
			top[corner].x = x - structure->pylonOffsets[offset];
		}
		else
		{
			pylonOffset = &structure->pylonOffsets[offset];
			top[corner].x = x + structure->pylonOffsets[offset];
		}
		top[corner].z = z + pylonOffset[1];
		top[corner].y = occupant->GetAltitude(top[corner].x, top[corner].z) - 1.3f;
		bottom[corner].x = top[corner].x;
		bottom[corner].z = top[corner].z;
		bottom[corner].y = lowest;
		offset += 2;
	}
	AddSupportColumn(occupant, top, bottom, isFlipped);
}
#pragma code_seg()

#pragma code_seg(".text$00643FB0")
void cSC4NetworkTool::AddSupportStructures(cISC4NetworkOccupant *occupant, cSC4NetworkCellInfo &cell, const tSupportStructure &support, int kind)
{
	uint8_t rotation = occupant->GetRotation();
	bool isFlipped = occupant->GetFlip();
	tSupportWall wall(support);
	int count = support.sides.size();
	for (uint32_t i = 0; (int)i < count; i += 2)
	{
		double altitude;
		wall.corner[0] = isFlipped ? kFlippedSideCorner[rotation][support.sides[i + 1]] : kSideCorner[rotation][support.sides[i]];
		if (wall.corner[0] != 4)
		{
			wall.ground[0] = terrain->GetAltitude(cell.cornerVertices[wall.corner[0]]);
			altitude = cell.cornerAltitudes[wall.corner[0]];
		}
		else
		{
			wall.ground[0] = (terrain->GetAltitude(cell.cornerVertices[0]) + terrain->GetAltitude(cell.cornerVertices[1]) + terrain->GetAltitude(cell.cornerVertices[2]) + terrain->GetAltitude(cell.cornerVertices[3])) * 0.25f;
			altitude = cell.GetCenterAltitude();
		}
		float height0 = altitude - wall.ground[0];
		wall.isRaised[0] = height0 > 0.01f;

		wall.corner[1] = isFlipped ? kFlippedSideCorner[rotation][support.sides[i]] : kSideCorner[rotation][support.sides[i + 1]];
		if (wall.corner[1] != 4)
		{
			wall.ground[1] = terrain->GetAltitude(cell.cornerVertices[wall.corner[1]]);
			altitude = cell.cornerAltitudes[wall.corner[1]];
		}
		else
		{
			wall.ground[1] = (terrain->GetAltitude(cell.cornerVertices[0]) + terrain->GetAltitude(cell.cornerVertices[1]) + terrain->GetAltitude(cell.cornerVertices[2]) + terrain->GetAltitude(cell.cornerVertices[3])) * 0.25f;
			altitude = cell.GetCenterAltitude();
		}
		float height1 = altitude - wall.ground[1];
		wall.isRaised[1] = height1 > 0.01f;

		if (wall.isRaised[0] || wall.isRaised[1])
		{
			cS3DVector3 from, to;
			if (wall.corner[0] != 4)
			{
				GetVertexPosition(cell.cornerVertices[wall.corner[0]], &from.x, &from.z);
				from.y = cell.cornerAltitudes[wall.corner[0]];
			}
			else
			{
				float x0, z0, x2, z2;
				GetVertexPosition(cell.cornerVertices[0], &x0, &z0);
				GetVertexPosition(cell.cornerVertices[2], &x2, &z2);
				from.x = (x0 + x2) * 0.5f;
				from.z = (z0 + z2) * 0.5f;
				from.y = cell.GetCenterAltitude();
			}
			if (wall.corner[1] != 4)
			{
				GetVertexPosition(cell.cornerVertices[wall.corner[1]], &to.x, &to.z);
				to.y = cell.cornerAltitudes[wall.corner[1]];
			}
			else
			{
				float x0, z0, x2, z2;
				GetVertexPosition(cell.cornerVertices[0], &x0, &z0);
				GetVertexPosition(cell.cornerVertices[2], &x2, &z2);
				to.x = (x0 + x2) * 0.5f;
				to.z = (z0 + z2) * 0.5f;
				to.y = cell.GetCenterAltitude();
			}

			bool isOpen = true;
			if (wall.corner[0] != 4 && wall.corner[1] != 4)
			{
				int type = GetNetworkTypeIndex(cell.networkFlags);
				if (wall.corner[0] == ((wall.corner[1] + 1) & 3))
					isOpen = !cell.networkEdges[type].IsSideRaised(-wall.corner[1] & 3);
				else if (wall.corner[1] == ((wall.corner[0] + 1) & 3))
					isOpen = !cell.networkEdges[type].IsSideRaised(-wall.corner[0] & 3);
			}
			if (isOpen)
				AddSupportBeam(occupant, from, to);
			if (kind == 1)
				AddSupportWall(occupant, wall, from, to, isOpen ? 3.0 : 0.01);
		}
	}
	if (kind == 2)
		AddSupportPylon(occupant, wall, cell);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4NetworkTool/SUB12032039_00643E10_MU.cpp
// merge-vas: 00643FB0 00643830
