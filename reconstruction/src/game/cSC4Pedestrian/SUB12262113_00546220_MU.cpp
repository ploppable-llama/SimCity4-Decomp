//@@block 00546220
// cSC4Pedestrian_00546220::DoRiotLeaderTick: the leader of a riot walks from cell to cell through the network and is stopped when
// the riot in its cell is over.
#include <math.h>
#pragma intrinsic(sqrt)

extern const float DAT_00b0a00c_00546220;   // 1.0f

struct cS3DVector3_00546220
{
	float x, y, z;
	cS3DVector3_00546220() {}
	cS3DVector3_00546220(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00546220(const cS3DVector3_00546220 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00546220 &operator+=(const cS3DVector3_00546220 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	cS3DVector3_00546220 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	float LengthSquared_00546220() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared_00546220()); }
	void Normalize() { *this *= DAT_00b0a00c_00546220 / Length(); }
	void SetLength(float length)
	{
		float square = LengthSquared_00546220();
		if (square > 0.0f)
			*this *= length / (float)sqrt(square);
	}
};

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cRiotMap_00546220
{
public:
	V4 V4 V4 V1 V1
	virtual int *GetCell_00546220(int cellX, int cellZ);        // +0x38

	// An expanded test: in the binary the failure block follows it directly. With the condition written out in the
	// caller cl moves that block to the end of the function.
	bool HasRiot(int cellX, int cellZ)
	{
		int *cell = GetCell_00546220(cellX, cellZ);
		return cell && *cell;
	}
};
class cISC4City_00546220
{
public:
	V16 V16 V4 V4
	virtual cRiotMap_00546220 *GetRiotMap();                    // +0xa0
};
class cISC4NetworkManager_00546220
{
public:
	V16 V4 V4 V4 V1
	virtual bool CanWalkTo(int cellX, int cellZ, int fromEdge, int direction, int networkType);   // +0x74
};
extern cISC4City_00546220 *DAT_00b43cec_00546220;
extern cISC4NetworkManager_00546220 *DAT_00b43d54_00546220;

class cRZRandomMT_00546220
{
public:
	unsigned int RandInt(unsigned int limit);          // 0x00913A06
	double Rand(double low, double high);              // 0x00913A46
};
extern cRZRandomMT_00546220 DAT_00b21d78_00546220;

extern const int DAT_00a9a9dc_00546220[4];    // z step for each direction
extern const int DAT_00a9a9ec_00546220[4];    // x step for each direction
extern const int DAT_00a9a9fc_00546220[4];    // turns in the order they are tried

// A value measured from the time of its last change of key.
struct cTimedState_00546220
{
	float value;
	unsigned int id;
	int field_0x08;
	int field_0x0c;

	float GetCurrent_00546220();            // 0x004FA960
	void Set(unsigned int newId)
	{
		if (id != newId)
		{
			value = GetCurrent_00546220();
			id = newId;
			field_0x08 = 0;
			field_0x0c = 0;
		}
	}
};
struct cRiotLeaderState_00546220
{
	char pad_0x00[0x28];
	int cellX;                     // +0x28
	int cellZ;                     // +0x2c
	unsigned char direction;       // +0x30
};

class cSC4Pedestrian_00546220
{
public:
	V4 V4 V4 V1
	virtual void Remove(int);                          // +0x34
	V16 V16 V4 V4 V1 V1
	virtual cRiotLeaderState_00546220 *GetRiotLeaderState_00546220();    // +0xe0
	V16 V16 V16
	virtual void vfn_0x1a4_00546220();                          // +0x1a4

	bool MoveForwardWithCollision_00546220(const cS3DVector3_00546220 &direction, float elapsed);   // 0x00545D60
	bool DoRiotLeaderTick(float elapsed, bool start);

	char pad_0x004[0x40 - 4];
	cS3DVector3_00546220 position;                              // +0x40
	char pad_0x04c[0x58 - 0x4c];
	cS3DVector3_00546220 direction;                             // +0x58
	char pad_0x064[0x1a0 - 0x64];
	cTimedState_00546220 animation;                             // +0x1a0
};

#pragma code_seg(".text$00546220")
bool cSC4Pedestrian_00546220::DoRiotLeaderTick(float elapsed, bool start)
{
	cRiotLeaderState_00546220 *state = GetRiotLeaderState_00546220();
	int riotX = (int)(position.x * 0.0625f);
	int riotZ = (int)(position.z * 0.0625f);
	if (!DAT_00b43cec_00546220->GetRiotMap()->HasRiot(riotX, riotZ))
	{
		Remove(0);
		return false;
	}
	int cellX = (int)(position.x * 0.0625f);
	int cellZ = (int)(position.z * 0.0625f);
	if (start)
	{
		state->direction = (unsigned char)DAT_00b21d78_00546220.RandInt(4);
		state->cellX = -1;
		state->cellZ = -1;
		animation.Set(0x3ab60b61);
		return true;
	}
	if (cellX != state->cellX || cellZ != state->cellZ)
	{
		cISC4NetworkManager_00546220 *network = DAT_00b43d54_00546220;
		int turn;
		for (turn = 0; turn < 4; ++turn)
		{
			int newDirection = (DAT_00a9a9fc_00546220[turn] + state->direction) % 4;
			// two statements: the binary computes x before z, as call arguments cl computes z first
			int nextX = cellX + DAT_00a9a9ec_00546220[newDirection];
			int nextZ = cellZ + DAT_00a9a9dc_00546220[newDirection];
			if (network->CanWalkTo(nextX, nextZ, 0xff, newDirection, 2))
			{
				state->direction = (unsigned char)newDirection;
				state->cellX = cellX;
				state->cellZ = cellZ;
				break;
			}
		}
		if (turn == 4)
			state->direction = (unsigned char)DAT_00b21d78_00546220.RandInt(4);
	}
	cS3DVector3_00546220 heading = direction;
	{
		cS3DVector3_00546220 side(-direction.z, 0.0f, direction.x);
		side.SetLength((float)DAT_00b21d78_00546220.Rand(-1.0, 1.0));
		heading += side;
	}
	cS3DVector3_00546220 step((float)DAT_00a9a9ec_00546220[state->direction], 0.0f, (float)DAT_00a9a9dc_00546220[state->direction]);
	step.SetLength(0.25f);
	heading += step;
	heading.Normalize();
	MoveForwardWithCollision_00546220(heading, elapsed);
	vfn_0x1a4_00546220();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
