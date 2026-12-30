#include <vector>
#include <list>
#include <math.h>
#pragma intrinsic(sqrt)
typedef unsigned int uint32_t;

extern float DAT_00b0c0ac;             // 1.0f, numerator of the normalisation
extern unsigned long DAT_00b46740;     // smallest number of segments
extern float DAT_00b46744;             // length of one segment
extern float DAT_00b46748;             // sag, percent of the squared length
extern float DAT_00b4674c;             // largest sag
extern float DAT_00b46750;             // offset from the middle, percent of the length
extern float DAT_00b46754;             // largest offset

extern float DAT_00b46778;             // value of an unset component
extern float DAT_00b46760;             // cell size in x
extern float DAT_00b4675c;             // cell size in z
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b46778), y(DAT_00b46778), z(DAT_00b46778) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 operator-(const cS3DVector3 &other) const { return cS3DVector3(x - other.x, y - other.y, z - other.z); }
	cS3DVector3 operator+(const cS3DVector3 &other) const { return cS3DVector3(x + other.x, y + other.y, z + other.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
	float &operator[](int axis) { return (&x)[axis]; }
	float Length() const { return (float)sqrt(z * z + y * y + x * x); }
	void Normalize()
	{
		float scale = DAT_00b0c0ac / Length();
		x *= scale;
		y *= scale;
		z *= scale;
	}
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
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

// The curve of a wire from one end to the other, shaped by two control points, at count evenly spaced parameters; the
// start point itself is not written. 0x006493B0
inline void EvaluateWire(const cS3DVector3 &from, const cS3DVector3 &fromControl, const cS3DVector3 &toControl,
	const cS3DVector3 &to, cS3DVector3 *points, int count)
{
	const float step = (float)(1.0 / (float)count);
	double t = step;
	for (int i = 0; i < count; ++i)
	{
		double t2 = t * t;
		double t3 = t2 * t;
		// the weights of the four points
		double a = 1.0 - 3.0 * t + 3.0 * t2 - t3;
		double b = 3.0 * t - 6.0 * t2 + 3.0 * t3;
		double c = 3.0 * t2 - 3.0 * t3;
		double d = t3;
		points[i].x = (float)(from.x * a + fromControl.x * b + toControl.x * c + to.x * d);
		points[i].y = (float)(from.y * a + fromControl.y * b + toControl.y * c + to.y * d);
		points[i].z = (float)(from.z * a + fromControl.z * b + toControl.z * c + to.z * d);
		t += step;
	}
}

inline const float &Min(const float &a, const float &b) { return b < a ? b : a; }
inline const float &Max(const float &a, const float &b) { return a < b ? b : a; }

class cSC4PowerPoleOccupant : public cISC4PowerPoleOccupant
{
public:
	void ConnectWires(cSC4PowerPoleOccupant *other);            // 0x0064D510
	void ConnectTo(cSC4PowerPoleOccupant *other, const tWireModelList *models);
	// The bodies of GetCorners, GetControlPoints and EvaluateWire are visible in the original: the two functions that connect
	// wires load the next component of a corner before they store the previous one, although the arrays and vectors
	// were passed to these functions by address.
	// 0x00649BA0
	bool GetCorners(char direction, cS3DVector3 *corners)
	{
		unsigned char quarter = (unsigned char)direction % 4;
		int first = quarter * 4;
		corners[0] = cornerOffsets[first + 0];
		corners[0] += GetPosition();
		corners[1] = cornerOffsets[first + 1];
		corners[1] += GetPosition();
		corners[2] = cornerOffsets[first + 2];
		corners[2] += GetPosition();
		corners[3] = cornerOffsets[first + 3];
		corners[3] += GetPosition();
		return true;
	}
	// 0x0064A6C0
	// Two points around the middle of the line, lowered by a sag that grows with the length, and a number of segments.
	void GetControlPoints(cS3DVector3 start, cS3DVector3 end, cS3DVector3 &first, cS3DVector3 &second, uint32_t &segments)
	{
		cS3DVector3 direction = end - start;
		float length = direction.Length();
		direction.Normalize();
		float offset = Min((DAT_00b46750 * 0.01f) * length, DAT_00b46754);
		float sag = Min(((DAT_00b46748 * 0.01f) * length) * length, DAT_00b4674c);
		float half = length * 0.5f;
		first = direction * (half - offset) + start;
		first[1] -= sag;   // through operator[]: the binary stores y and loads it again
		second = direction * (half + offset) + start;
		second[1] -= sag;
		segments = (uint32_t)Max(length / DAT_00b46744, (float)DAT_00b46740);
	}
	// 0x0064B6E0. Its body is visible in the original: ConnectTo keeps the list head and the vector members of the
	// connection in registers across the calls that follow.
	void AddWireModels(tPoleConnection *connection, const tWireModelList *models)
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
private:
	char pad_0x04[4];
	cISC4Occupant mOccupant;                                    // +0x08, TODO(layout): the occupant interface, a base in the original
	char pad_0x0c[0xa0 - 0x0c];
	cS3DVector3 mPosition;                                      // +0xa0
	std::vector<tPoleConnection> mConnections;                  // +0xac
	char pad_0xb8[0xc8 - 0xb8];
	uint32_t mCellX, mCellZ;                                    // +0xc8
	bool mChanged;                                              // +0xd0
	char pad_0xd1[0xe4 - 0xd1];
	cS3DVector3 *cornerOffsets;                                 // +0xe4, four corners for each of four directions
	cS3DVector3 GetPosition() const { return mPosition; }
};

#pragma code_seg(".text$0064D510")
// Builds the wires to a pole that is already connected again.
void cSC4PowerPoleOccupant::ConnectWires(cSC4PowerPoleOccupant *other)
{
	if (!other)
		return;
	uint32_t otherX, otherZ;
	other->GetCell(&otherX, &otherZ);
	std::vector<tPoleConnection>::iterator connection = mConnections.begin();
	std::vector<tPoleConnection>::iterator last = mConnections.end();
	for (; connection != last; ++connection)
	{
		if (connection->pole == other && connection->ownsWires)
		{
			uint32_t x = (int)(mPosition.x / DAT_00b46760);
			uint32_t z = (int)(mPosition.z / DAT_00b4675c);
			if (otherX == x && otherZ == z)
				return;
			connection->wires.clear();
			char direction = GetDirection(x, z, otherX, otherZ);
			cS3DVector3 otherCorners[4];
			cS3DVector3 corners[4];
			GetCorners(direction, corners);
			other->GetCorners(direction, otherCorners);
			for (int i = 0; i < 4; ++i)
			{
				cS3DVector3 fromControl;
				cS3DVector3 toControl;
				uint32_t count;
				GetControlPoints(corners[i], otherCorners[i], fromControl, toControl, count);
				tWirePoints wire;
				wire.resize(count);
				wire[0] = corners[i];
				EvaluateWire(corners[i], fromControl, toControl, otherCorners[i], &wire[1], count - 1);
				connection->wires.push_back(wire);
				if (DAT_00b43cf4->CellHasWater(mCellX, mCellZ) || DAT_00b43cf4->CellHasWater(otherX, otherZ))
				{
					tWirePoints waterPoints;
					waterPoints.resize(3);
					EvaluateWire(corners[i], fromControl, toControl, otherCorners[i], &waterPoints[0], 3);
					connection->waterWires.push_back(waterPoints);
				}
			}
			mOccupant.PostOccupantMessage(0x99ef1145, 0);
			mChanged = true;
			return;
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
	uint32_t ownX = (int)(mPosition.x / DAT_00b46760);
	uint32_t ownZ = (int)(mPosition.z / DAT_00b4675c);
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
		GetCorners(direction, ownAnchors);
		other->GetCorners(direction, otherAnchors);
		for (int i = 0; i < 4; ++i)
		{
			cS3DVector3 startTangent;
			cS3DVector3 endTangent;
			uint32_t count;
			GetControlPoints(ownAnchors[i], otherAnchors[i], startTangent, endTangent, count);
			tWirePoints points;
			points.resize(count);
			points[0] = ownAnchors[i];
			EvaluateWire(ownAnchors[i], startTangent, endTangent, otherAnchors[i], &points[1], count - 1);
			connection.wires.push_back(points);
			if (overWater)
			{
				tWirePoints waterPoints;
				waterPoints.resize(3);
				EvaluateWire(ownAnchors[i], startTangent, endTangent, otherAnchors[i], &waterPoints[0], 3);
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
// submitted: noratheexplora; model Claude Opus 5.6
