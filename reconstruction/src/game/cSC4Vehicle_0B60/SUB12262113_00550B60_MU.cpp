//@@block 00550B60
// cSC4TrafficAutomaton_00550B60::SnapToPath: puts the automaton on the nearest path of the network tile below it.
#include <math.h>
#include <vector>
#pragma intrinsic(fabs, sqrt)

extern const float DAT_00b0a07c_00550B60;    // 1.0f
extern float DAT_00b2293c_00550B60;          // fill value of an unset vector component

struct cS3DVector3_00550B60
{
	float x, y, z;
	cS3DVector3_00550B60() : x(DAT_00b2293c_00550B60), y(DAT_00b2293c_00550B60), z(DAT_00b2293c_00550B60) {}
	cS3DVector3_00550B60(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00550B60(const cS3DVector3_00550B60 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00550B60 &operator=(const cS3DVector3_00550B60 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	// codegen-only: __forceinline on operator-, Length and Normalize, cl calls the plain members in this function, the binary
	// expands them (operator- and Length tested alone, Normalize together with Length)
	__forceinline cS3DVector3_00550B60 operator-(const cS3DVector3_00550B60 &o) const { return cS3DVector3_00550B60(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_00550B60 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared_00550B60() const { return x * x + y * y + z * z; }
	__forceinline float Length() const { return (float)sqrt(LengthSquared_00550B60()); }
	__forceinline void Normalize() { *this *= DAT_00b0a07c_00550B60 / Length(); }
	bool IsNear(const cS3DVector3_00550B60 &o) const
	{
		return fabsf(x - o.x) < 0.0001f && fabsf(y - o.y) < 0.0001f && fabsf(z - o.z) < 0.0001f;
	}
};
extern const cS3DVector3_00550B60 DAT_00b09a04_00550B60;    // marks a vector that is not valid
typedef std::vector<cS3DVector3_00550B60> cPathPoints_00550B60;

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

class cSC4TrafficAutomaton_00550B60;
class cISC4PathInfo_00550B60
{
public:
	V4 V1
	virtual const cPathPoints_00550B60 *FindPath(int travelType, int fromEdge, unsigned char toEdge, const cS3DVector3_00550B60 &position,
		unsigned int &pathKey, int arg);                                        // +0x14
	V4 V4 V4 V1
	virtual int SnapToPath(cS3DVector3_00550B60 &position, const cPathPoints_00550B60 *path);     // +0x4c
};
class cISC4NetworkOccupant_00550B60
{
public:
	V16 V16 V16 V1
	virtual cISC4PathInfo_00550B60 *GetPathInfo();                                       // +0xc4
};
class cISC4AutomataManager_00550B60
{
public:
	V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant_00550B60 *GetNetworkOccupant(int cellX, int cellZ);     // +0x2c
};
class cISC4City_00550B60
{
public:
	V16 V16 V4 V4
	virtual cISC4AutomataManager_00550B60 *GetAutomataManager();                         // +0xa0
	V16 V16 V16 V4 V1 V1
	virtual bool PositionToCell(float x, float z, int &cellX, int &cellZ);      // +0x17c
};
extern cISC4City_00550B60 *DAT_00b43cec_00550B60;
class cISC4TrafficManager_00550B60
{
public:
	V64 V4
	virtual int GetTravelType(cSC4TrafficAutomaton_00550B60 *automaton);                 // +0x110
};

class cSC4TrafficAutomaton_00550B60
{
public:
	V16
	virtual void SetPosition_00550B60(const cS3DVector3_00550B60 &position, const cS3DVector3_00550B60 &direction);   // +0x40
	V4 V4 V4 V1 V1
	virtual bool HasFlag_00550B60(int flag);                                             // +0x7c
	V64 V16 V4 V4 V1 V1
	virtual bool GetAttractionVector_00550B60(cS3DVector3_00550B60 &vector);                      // +0x1e8
	V4 V4 V1
	virtual void SetPath(cISC4NetworkOccupant_00550B60 *occupant, unsigned int pathKey, const cPathPoints_00550B60 *path, bool keepPosition);   // +0x210
	V16 V16 V4 V1 V1
	virtual void GetNearestEdge_00550B60(cISC4NetworkOccupant_00550B60 *occupant, const cS3DVector3_00550B60 &vector, unsigned char &edge, int arg);     // +0x2ac
	V1 V1
	virtual cISC4TrafficManager_00550B60 *GetTrafficManager_00550B60();                           // +0x2b8

	bool SnapToPath();

	char pad_0x004[0x40 - 4];
	cS3DVector3_00550B60 position;               // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3_00550B60 direction;              // +0x58
	char pad_0x064[0x98 - 0x64];
	int field_0x98;
	char pad_0x09c[0xa4 - 0x9c];
	cS3DVector3_00550B60 attraction;             // +0xa4
	char pad_0x0b0[0x1fc - 0xb0];
	int segment;                        // +0x1fc
};

#pragma code_seg(".text$00550B60")
bool cSC4TrafficAutomaton_00550B60::SnapToPath()
{
	if (position.IsNear(DAT_00b09a04_00550B60))
		return false;
	cISC4AutomataManager_00550B60 *automataManager = DAT_00b43cec_00550B60->GetAutomataManager();
	cISC4TrafficManager_00550B60 *trafficManager = GetTrafficManager_00550B60();
	cS3DVector3_00550B60 newPosition;
	cS3DVector3_00550B60 newDirection;
	int cellX, cellZ;
	DAT_00b43cec_00550B60->PositionToCell(position.x, position.z, cellX, cellZ);
	cISC4NetworkOccupant_00550B60 *occupant = automataManager->GetNetworkOccupant(cellX, cellZ);
	if (!occupant)
		return false;
	cISC4PathInfo_00550B60 *pathInfo = occupant->GetPathInfo();
	if (!pathInfo)
		return false;
	int travelType = trafficManager->GetTravelType(this);
	unsigned char edge = 0xff;
	if (GetAttractionVector_00550B60(attraction))
	{
		attraction.Normalize();
		GetNearestEdge_00550B60(occupant, attraction, edge, 1);
	}
	else if (!HasFlag_00550B60(0x4000) && field_0x98 && attraction.Length() > 1e-05f)
	{
		attraction.Normalize();
		GetNearestEdge_00550B60(occupant, attraction, edge, 1);
	}
	unsigned int pathKey;
	const cPathPoints_00550B60 *path = pathInfo->FindPath(travelType, 0xff, edge, position, pathKey, 0);
	if (!path)
		return false;
	SetPath(occupant, pathKey, path, true);
	newPosition = position;
	segment = pathInfo->SnapToPath(newPosition, path);
	if (segment < 0)
		segment = 0;
	if (path->size() > 1)
	{
		newDirection = (*path)[1] - (*path)[0];
		if (newDirection.Length() < 1e-05f)
		{
			newDirection = path->back() - (*path)[0];
			if (newDirection.Length() < 1e-05f)
				newDirection = direction;
		}
		newDirection.Normalize();
	}
	else
		newDirection = direction;
	SetPosition_00550B60(newPosition, newDirection);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
