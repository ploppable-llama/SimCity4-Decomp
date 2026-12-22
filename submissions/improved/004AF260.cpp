#include <math.h>
typedef unsigned int uint32_t;

extern float gUndefinedCoordinate;                            // 0xB217F0
class cS3DVector3
{
public:
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float Length() const { return (float)sqrt(z * z + y * y + x * x); }
	float x, y, z;
};
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Sign(float value) { return value < 0.0f ? -1.0f : 1.0f; }
inline float Clamp(float value, float low, float high) { return value < low ? low : (value > high ? high : value); }
class cSC4TrafficNetworkTile { public: virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual bool HasNetwork(uint32_t networkMask); };   // +0x24
class cSC4TrafficNetworkMap
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cSC4TrafficNetworkTile **SafeGetTileInfoAtCell(int x, int z);       // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float GetRoadAltitude(float x, float z);                            // +0x48
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
	virtual bool FindNearestNetworkPoint(cS3DVector3 &position, uint32_t networkMask);   // +0xac
	virtual bool ConstrainVectorToNetworkTile(const cS3DVector3 &from, cS3DVector3 &position, uint32_t networkMask);   // +0xb0
};
#pragma code_seg(".text$004AF260")
bool cSC4TrafficNetworkMap::ConstrainVectorToNetworkTile(const cS3DVector3 &from, cS3DVector3 &position, uint32_t networkMask)
{
	bool result = false;
	int column = (int)(position.x * 0.0625f);
	int row = (int)(position.z * 0.0625f);
	cSC4TrafficNetworkTile **tile = SafeGetTileInfoAtCell(column, row);
	if (tile && *tile && (*tile)->HasNetwork(networkMask))
		return true;
	cS3DVector3 delta;
	delta.x = position.x - from.x;
	delta.y = position.y - from.y;
	delta.z = position.z - from.z;
	if (delta.Length() > 1e-05f)
	{
		int cellX = (int)(from.x * 0.0625f);
		int cellZ = (int)(from.z * 0.0625f);
		cS3DVector3 low, high;
		low.x = (float)(cellX * 16);
		low.z = (float)(cellZ * 16);
		high.x = (float)(cellX * 16 + 16);
		high.z = (float)(cellZ * 16 + 16);
		cS3DVector3 crossings[2] = {
			cS3DVector3(gUndefinedCoordinate, gUndefinedCoordinate, gUndefinedCoordinate),
			cS3DVector3(gUndefinedCoordinate, gUndefinedCoordinate, gUndefinedCoordinate) };
		int count = 0;
		float signX = Sign(delta.x);
		float signZ = Sign(delta.z);
		if (position.x < low.x)
		{
			crossings[count] = position;
			crossings[count].z += (low.x - position.x) * signZ;
			crossings[count++].x = low.x;
		}
		else if (position.x >= high.x)
		{
			crossings[count] = position;
			crossings[count].z += (position.x - high.x) * signZ;
			crossings[count++].x = high.x - 0.01f;
		}
		if (position.z < low.z)
		{
			crossings[count] = position;
			crossings[count].x += (low.z - position.z) * signX;
			crossings[count++].z = low.z;
		}
		else if (position.z >= high.z)
		{
			crossings[count] = position;
			crossings[count].x += (position.z - high.z) * signX;
			crossings[count++].z = high.z - 0.01f;
		}
		if (count == 0)
			return FindNearestNetworkPoint(position, networkMask);
		for (int i = 0; i < count; ++i)
		{
			int crossedColumn = (int)(crossings[i].x * 0.0625f);
			int crossedRow = (int)(crossings[i].z * 0.0625f);
			cSC4TrafficNetworkTile **crossed = SafeGetTileInfoAtCell(crossedColumn, crossedRow);
			if (crossed && *crossed && (*crossed)->HasNetwork(networkMask))
			{
				position = crossings[i];
				result = true;
				goto done;
			}
		}
		position.x = Clamp(position.x, low.x, high.x - 0.01f);
		position.z = Clamp(position.z, low.z, high.z - 0.01f);
	done:
		position.y = GetRoadAltitude(position.x, position.z);
	}
	else
		result = FindNearestNetworkPoint(position, networkMask);
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004AF260
