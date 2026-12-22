//@@block 0064D510
#include <vector>
typedef unsigned long uint32_t;
typedef unsigned char uint8_t;

extern float kDefaultCoordinate;                        // 0xB46778
extern float kCellSizeX;                                // 0xB46760
extern float kCellSizeZ;                                // 0xB4675C
struct cS3DVector3 {
	float x, y, z;
	cS3DVector3() : x(kDefaultCoordinate), y(kDefaultCoordinate), z(kDefaultCoordinate) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
};
// The game's vector::resize takes the fill value by reference; the build's STLport takes it by value.
template <class T> struct cGameVector : std::vector<T> {
	void resize(size_type newSize, const T &value = T())
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};
typedef cGameVector<cS3DVector3> tWirePoints;
struct cSC4PowerPoleOccupant;
struct tPoleConnection {
	cSC4PowerPoleOccupant *pole;
	char pad_0x04[5];
	bool active;                                        // +0x09
	char pad_0x0a[0x14 - 0x0a];
	std::vector<tWirePoints> wires;                     // +0x14
	std::vector<tWirePoints> shadowWires;               // +0x20
};
struct cSC4SimGrid {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual bool IsCellVisible(int x, int z);           // +0x88
};
extern cSC4SimGrid *sSimGrid;                           // 0xB43CF4
struct cSC4OccupantNotifier {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void NotifyChanged(uint32_t what, uint32_t data); // +0x3c
};
uint8_t GetDirection(int fromX, int fromZ, int toX, int toZ);                        // 0x61F4C0
void EvaluateWire(const cS3DVector3 &from, const cS3DVector3 &fromControl, const cS3DVector3 &toControl,
	const cS3DVector3 &to, cS3DVector3 *points, int count);                          // 0x6493B0
struct cSC4PowerPoleOccupant {
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetCell(int &x, int &z);               // +0x20
	char pad_0x04[4];
	cSC4OccupantNotifier notifier;                      // +0x08
	char pad_0x0c[0xa0 - 0x0c];
	float positionX, positionY, positionZ;              // +0xa0
	std::vector<tPoleConnection> connections;           // +0xac
	char pad_0xb8[0xc8 - 0xb8];
	int cellX, cellZ;                                   // +0xc8
	bool wiresValid;                                    // +0xd0
	bool GetCorners(uint8_t direction, cS3DVector3 *corners);                        // 0x649BA0
	void GetControlPoints(cS3DVector3 from, cS3DVector3 to, cS3DVector3 &fromControl,
		cS3DVector3 &toControl, int &count);                                         // 0x64A6C0
	void ConnectWires(cSC4PowerPoleOccupant *other);
};
#pragma code_seg(".text$0064D510")
void cSC4PowerPoleOccupant::ConnectWires(cSC4PowerPoleOccupant *other)
{
	if (!other)
		return;
	int otherX, otherZ;
	other->GetCell(otherX, otherZ);
	std::vector<tPoleConnection>::iterator connection = connections.begin();
	std::vector<tPoleConnection>::iterator last = connections.end();
	for (; connection != last; ++connection)
	{
		if (connection->pole == other && connection->active)
		{
			int x = (int)(positionX / kCellSizeX);
			int z = (int)(positionZ / kCellSizeZ);
			if (otherX == x && otherZ == z)
				return;
			connection->wires.clear();
			uint8_t direction = GetDirection(x, z, otherX, otherZ);
			cS3DVector3 otherCorners[4];
			cS3DVector3 corners[4];
			GetCorners(direction, corners);
			other->GetCorners(direction, otherCorners);
			for (int i = 0; i < 4; ++i)
			{
				cS3DVector3 fromControl;
				cS3DVector3 toControl;
				int count;
				GetControlPoints(corners[i], otherCorners[i], fromControl, toControl, count);
				tWirePoints wire;
				wire.resize(count);
				wire[0] = corners[i];
				EvaluateWire(corners[i], fromControl, toControl, otherCorners[i], &wire[1], count - 1);
				connection->wires.push_back(wire);
				if (sSimGrid->IsCellVisible(cellX, cellZ) || sSimGrid->IsCellVisible(otherX, otherZ))
				{
					tWirePoints shadow;
					shadow.resize(3);
					EvaluateWire(corners[i], fromControl, toControl, otherCorners[i], &shadow[0], 3);
					connection->shadowWires.push_back(shadow);
				}
			}
			notifier.NotifyChanged(0x99ef1145, 0);
			wiresValid = true;
			return;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0064D510
