#include <vector>
#include <list>
typedef unsigned int uint32_t;

extern float DAT_00b46778;                 // the coordinate a new vector starts with
extern float DAT_00b46760, DAT_00b4675c;   // cell size in x and z

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b46778), y(DAT_00b46778), z(DAT_00b46778) {}
	// memberwise: the original loads the components one by one from the arrays (0x0064E617)
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
};
typedef std::vector<cS3DVector3> tWirePoints;
typedef std::vector<tWirePoints> tWireList;

#define VFN4(a) virtual void vfn_##a##0(); virtual void vfn_##a##4(); virtual void vfn_##a##8(); virtual void vfn_##a##c();
class cISTETerrain
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02) VFN4(0x03) VFN4(0x04) VFN4(0x05) VFN4(0x06) VFN4(0x07)
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool CellHasWater(uint32_t cellX, uint32_t cellZ);   // +0x88
};
extern cISTETerrain *DAT_00b43cf4;

class cISC4PowerPoleOccupant
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetCell(uint32_t *cellX, uint32_t *cellZ);      // +0x20
};
class cISC4Occupant
{
public:
	VFN4(0x00) VFN4(0x01) VFN4(0x02)
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void PostOccupantMessage(uint32_t change, int data);          // +0x3c
};

class cSC4PowerPoleOccupant;
class cISC4WireModel
{
public:
	virtual void QueryInterface();
	virtual uint32_t AddRef();
};
struct tWireModelEntry                                          // 0x10 bytes
{
	int field_0x00, field_0x04;
	cISC4WireModel *model;                                      // +0x08
	int field_0x0c;
};
typedef std::vector<tWireModelEntry> tWireModelList;

struct tPoleConnection                                          // 0x2c bytes
{
	cSC4PowerPoleOccupant *pole;                                // +0x00, holds a reference
	std::list<cISC4WireModel *> models;                         // +0x04
	bool field_0x08;
	bool ownsWires;                                             // +0x09
	uint32_t cellX, cellZ;                                      // +0x0c
	tWireList wires;                                            // +0x14
	tWireList waterWires;                                       // +0x20
};

char __cdecl GetDirection(uint32_t fromX, uint32_t fromZ, uint32_t toX, uint32_t toZ);   // 0x0061F4C0
void __cdecl FillWirePoints(const cS3DVector3 *start, const cS3DVector3 *startTangent, const cS3DVector3 *endTangent,
	const cS3DVector3 *end, cS3DVector3 *points, int count);   // 0x006493B0

class cSC4PowerPoleOccupant : public cISC4PowerPoleOccupant
{
public:
	void ConnectTo(cSC4PowerPoleOccupant *other, const tWireModelList *models);
	void GetWireAnchors(char direction, cS3DVector3 *anchors);  // 0x00649BA0
	void GetWireCurve(cS3DVector3 start, cS3DVector3 end, cS3DVector3 *startTangent, cS3DVector3 *endTangent, int *count);   // 0x0064A6C0
	void AddWireModels(tPoleConnection *connection, const tWireModelList *models);   // 0x0064B6E0
private:
	char pad_0x04[4];
	cISC4Occupant mOccupant;                                    // +0x08, TODO(layout): the occupant interface, a base in the original
	char pad_0x0c[0xa0 - 0x0c];
	float mPositionX, mPositionY, mPositionZ;                   // +0xa0
	std::vector<tPoleConnection> mConnections;                  // +0xac
	char pad_0xb8[0xc8 - 0xb8];
	uint32_t mCellX, mCellZ;                                    // +0xc8
	bool mChanged;                                              // +0xd0
};

// The body is visible in the original: cl keeps the list head and the vector members of the connection in
// registers across the calls that follow. Written after the integrated 0x0064B6E0 (not byte-verified).
#pragma code_seg(".text$0064B6E0")
void cSC4PowerPoleOccupant::AddWireModels(tPoleConnection *connection, const tWireModelList *models)
{
	if (models)
	{
		int count = models->size();
		for (int i = 0; i < count; ++i)
		{
			cISC4WireModel *model = (*models)[i].model;
			model->AddRef();
			connection->models.push_back(model);
		}
	}
}
#pragma code_seg()

#pragma code_seg(".text$0064E3E0")
// Connects this pole to another one unless they are connected already. The pole of the lower cell
// (row by row) builds the wires.
void cSC4PowerPoleOccupant::ConnectTo(cSC4PowerPoleOccupant *other, const tWireModelList *models)
{
	if (!other)
		return;
	uint32_t cellX, cellZ;
	other->GetCell(&cellX, &cellZ);
	// end() is read once (0x0064E410)
	for (std::vector<tPoleConnection>::iterator it = mConnections.begin(), last = mConnections.end(); it != last; ++it)
	{
		if (it->cellX == cellX && it->cellZ == cellZ)
			return;
	}
	uint32_t ownX = (int)(mPositionX / DAT_00b46760);
	uint32_t ownZ = (int)(mPositionZ / DAT_00b4675c);
	if (cellX == ownX && cellZ == ownZ)
		return;

	char direction = GetDirection(ownX, ownZ, cellX, cellZ);
	bool ownsWires = ownZ < cellZ || (ownZ == cellZ && ownX < cellX);

	tPoleConnection connection;
	connection.ownsWires = ownsWires;
	connection.field_0x08 = false;
	connection.pole = other;
	other->AddRef();
	connection.cellX = cellX;
	connection.cellZ = cellZ;
	bool overWater = DAT_00b43cf4->CellHasWater(mCellX, mCellZ) || DAT_00b43cf4->CellHasWater(cellX, cellZ);

	if (ownsWires)
	{
		cS3DVector3 otherAnchors[4];
		cS3DVector3 ownAnchors[4];
		GetWireAnchors(direction, ownAnchors);
		other->GetWireAnchors(direction, otherAnchors);
		for (int i = 0; i < 4; ++i)
		{
			cS3DVector3 startTangent;
			cS3DVector3 endTangent;
			int count;
			GetWireCurve(ownAnchors[i], otherAnchors[i], &startTangent, &endTangent, &count);
			tWirePoints points;
			points.resize(count);
			points[0] = ownAnchors[i];
			FillWirePoints(&ownAnchors[i], &startTangent, &endTangent, &otherAnchors[i], &points[1], count - 1);
			connection.wires.push_back(points);
			if (overWater)
			{
				tWirePoints waterPoints;
				waterPoints.resize(3);
				FillWirePoints(&ownAnchors[i], &startTangent, &endTangent, &otherAnchors[i], &waterPoints[0], 3);
				connection.waterWires.push_back(waterPoints);
			}
		}
		AddWireModels(&connection, models);
		mOccupant.PostOccupantMessage(0x99ef1145, 0);
	}
	mChanged = true;
	mConnections.push_back(connection);
}
#pragma code_seg()
// needs-merge-with: src/game/std/SUB11301925_0064B6E0_MU.cpp
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0064E3E0
// needs-merge-with: src/game/std/SUB11301925_0064B6E0_MU.cpp
