// flags: o2
//@@block 0060C9B0
// The pair unsigned char rotation and int facing for one value was found by trying: one variable alone is not exact.
#define SLOT_(a, b) a##b
#define SLOT(a, b) SLOT_(a, b)
#define S1 virtual void SLOT(slot_, __COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
};
class cISC4NetworkOccupant
{
public:
	S16 S4 S4
	virtual unsigned char GetRotation() const;                             // +0x60
	virtual bool GetFlip() const;                                          // +0x64
	S16 S4 S4 S4 S1 S1
	virtual float GetAltitude(float x, float z) const;                     // +0xe0
	S1 S1
	virtual void GetOccupiedCell(unsigned int &cellX, unsigned int &cellZ);   // +0xec
};
class cISC4NetworkLot
{
public:
	S1 S1 S1
	virtual cISC4NetworkOccupant *GetNetworkOccupant() const;              // +0x0c
};
// One object of a lot configuration.
struct cLotConfigurationObject
{
	unsigned char kind;
	unsigned char field_0x01;
	unsigned char orientation;   // +0x02
	unsigned char field_0x03;
	cS3DVector3 position;        // +0x04
};
extern const int DAT_00aa78a0[4][4];
class cSC4NetworkLotManager
{
public:
	void GetObjectPlacement(cISC4NetworkLot *lot, const cLotConfigurationObject &object, cS3DVector3 &position, int &orientation);
};

#pragma code_seg(".text$0060C9B0")
void cSC4NetworkLotManager::GetObjectPlacement(cISC4NetworkLot *lot, const cLotConfigurationObject &object, cS3DVector3 &position, int &orientation)
{
	unsigned int cellX, cellZ;
	lot->GetNetworkOccupant()->GetOccupiedCell(cellX, cellZ);
	float minX = (float)(cellX * 16);
	float minZ = (float)(cellZ * 16);
	float maxX = minX + 16.0f;
	float maxZ = minZ + 16.0f;
	unsigned char rotation = lot->GetNetworkOccupant()->GetRotation();
	int facing = rotation;
	cS3DVector3 local(object.position);
	switch (rotation)
	{
	case 0:
		position.x = maxX - local.x;
		position.z = maxZ - local.z;
		break;
	case 1:
		position.x = local.z + minX;
		position.z = maxZ - local.x;
		break;
	case 2:
		position.x = local.x + minX;
		position.z = local.z + minZ;
		break;
	case 3:
		position.x = maxX - local.z;
		position.z = local.x + minZ;
		break;
	default:
		position.x = 0.0f;
		position.z = 0.0f;
		break;
	}
	position.y = lot->GetNetworkOccupant()->GetAltitude(position.x, position.z) + local.y;
	if (lot->GetNetworkOccupant()->GetFlip())
	{
		position.x += 16.0f - (position.x - minX) * 2.0f;
		orientation = DAT_00aa78a0[object.orientation][facing];
	}
	else
	{
		orientation = facing;
		orientation = (object.orientation + facing) % 4;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
