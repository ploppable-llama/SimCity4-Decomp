// cSC4CrewMember::Setup: the crew leaves its vehicle: chooses the place of this member and of its second model from the state of the vehicle.
// Twin of cSC4RiotPolice::SetupRiotPolice (0x00546F30).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)

extern float DAT_00b228f0;          // fill value of an unset vector component
extern const float DAT_00b0a05c;    // 1.0f
extern float DAT_00b21cc8;          // distance of this member from the vehicle
extern float DAT_00b21ccc;          // distance of the model or of the waiting place
extern float DAT_00b21c84;          // animation speed

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b228f0), y(DAT_00b228f0), z(DAT_00b228f0) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3 operator-() const { return cS3DVector3(-x, -y, -z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator*(float f) const { return cS3DVector3(x * f, y * f, z * f); }
	cS3DVector3 &operator*=(float f) { for (int i = 0; i < 3; ++i) (*this)[i] *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
};

// codegen-only: __forceinline on the two constructors, the two RotateY and TransformDirection; each was compiled alone
// as plain inline: cl then leaves a call, the binary has none (0.066 to 0.665 instead of 0.005)
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	cS3DVector3 Column(int i) const { return cS3DVector3(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3 side = Column(0);
		cS3DVector3 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(rows[0][0] * v.x + rows[0][1] * v.y + rows[0][2] * v.z,
			rows[1][0] * v.x + rows[1][1] * v.y + rows[1][2] * v.z,
			rows[2][0] * v.x + rows[2][1] * v.y + rows[2][2] * v.z);
	}
};

struct cS3DTransform
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3 rotation;          // +0x04
	cS3DVector3 position;          // +0x28
	float scale;                   // +0x34

	__forceinline cS3DTransform()
	{
		rotation.SetIdentity();
		scale = 1.0f;
		position.Set(0.0f, 0.0f, 0.0f);
		changeFlags = 0;
		changeCount = 0;
	}
	void ClearPosition()
	{
		position.x = position.y = position.z = 0.0f;
		changeFlags &= ~kTranslated;
		++changeCount;
	}
	__forceinline void RotateY(float angle)
	{
		rotation.RotateY(angle);
		changeFlags |= kRotated;
		++changeCount;
	}
	void SetRotation(const cS3DMatrix3 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= kRotated;
		++changeCount;
	}
	// in place and in two steps: the binary reads the rotated components from memory again after they are stored (0x005481C6)
	__forceinline void TransformDirection(cS3DVector3 &v) const
	{
		v = rotation * v;
		v *= scale;
	}
};
void __cdecl DirectionToMatrix(const cS3DVector3 &direction, cS3DMatrix3 &matrix);   // 0x0080B830

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cRZRect { int left, top, right, bottom; };
class cISC4Occupant
{
public:
	V4 V4 V1 V1 V1
	virtual void GetBoundingCityCells(cRZRect *cells);                      // +0x2c
};
class cISC4NetworkOccupant
{
public:
	V16 V16 V16
	virtual cISC4Occupant *AsOccupant();                                    // +0xc0
};
class cISC4TrafficAutomaton
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3 *position);                        // +0x1c
	V4
	virtual void GetTransform(cS3DTransform *transform);                    // +0x30
	V1 V1
	virtual void GetOrientation(cS3DVector3 *direction);                      // +0x3c
	V4 V4 V1 V1
	virtual int GetDispatchState();                                                 // +0x68
	V16 V4 V4 V4 V1 V1
	virtual int FindState(int flag);                                          // +0xe4
	V64 V4 V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant *GetNetworkOccupant();                                             // +0x224
	V4 V1
	virtual const cS3DVector3 *GetDispatchDestination();                                 // +0x23c
};
// the vehicle this member came with: an automaton first, its occupant interface at +4
class cSC4Automaton : public cISC4TrafficAutomaton, public cISC4Occupant
{
};

class cISC4TrafficNetwork
{
public:
	V1
	virtual void AddRef();
	virtual void Release();
	V4 V4 V4 V1 V1 V1
	virtual float GetRoadAltitude(float x, float z);                            // +0x48
};
class cISC4City
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork *GetTrafficNetwork();                                     // +0xa0
	V16 V16 V16 V4 V1 V1
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);  // +0x17c
};
extern cISC4City *DAT_00b43cec;

// the models of the automata: the reference count and the transform are in a virtual base
class cIS3DModelInstance
{
public:
	V1
	virtual void AddRef();
	virtual void Release();
	V4 V1 V1
	virtual void GetTransform(cS3DTransform *transform);                    // +0x24
	virtual void SetTransform(const cS3DTransform *transform);              // +0x28
};
class cIS3DModel;
class cIS3DModelInstanceAnimated : public virtual cIS3DModelInstance
{
public:
	virtual cIS3DModel *GetModel();                                         // +0x00
	virtual void SetPosition(const cS3DVector3 *position);                  // +0x04
};
class cISC43DRender
{
public:
	V16 V4 V4 V4 V1 V1
	virtual void MoveModel(cIS3DModel *model);                              // +0x78
};
extern cISC43DRender *DAT_00b43dd0;
struct SC4ViewUtilities { char pad_0x00[0x54]; cS3DVector3 direction; };
extern SC4ViewUtilities *DAT_00b43dd8;

class cRZRandomMT
{
public:
	unsigned int Rand();                                                    // 0x009139B9
};
extern cRZRandomMT DAT_00b21d78;
extern unsigned int DAT_00a9b2b8[];   // sounds by kind

class cSC4CrewMember
{
public:
	V16
	virtual void SetTarget(const cS3DVector3 *position, const cS3DVector3 *direction);   // +0x40
	V16
	virtual void SetSpeed(float speed, float animationSpeed);               // +0x84

	void Setup();
	void AdjustPosition(cS3DVector3 *position);                             // 0x00547930
	void PostSound(unsigned int id, cISC4Occupant *source, unsigned int sound, int, int, int);   // 0x00546D20

	char pad_0x004[0x110 - 4];
	// begin of the std::vector of models of the automaton; codegen-only: declared as std::vector, seven more rows differ
	cIS3DModelInstanceAnimated **mModels;                                   // +0x110
	char pad_0x114[0x270 - 0x114];
	cSC4Automaton *leader;                                                  // +0x270
	int field_0x274;
	unsigned char kind;                                                     // +0x278
	char pad_0x279[0x2a8 - 0x279];
	cS3DVector3 target;                                                     // +0x2a8
	int field_0x2b4;
	cS3DVector3 currentTarget;                                              // +0x2b8
};

#pragma code_seg(".text$00547EF0")
void cSC4CrewMember::Setup()
{
	cISC4TrafficNetwork *terrain = DAT_00b43cec->GetTrafficNetwork();
	if (terrain)
		terrain->AddRef();
	if (leader->GetDispatchState() == 5)
	{
		cS3DVector3 leaderPosition;
		cS3DVector3 direction;
		cS3DVector3 position;
		cS3DVector3 modelPosition;
		cS3DVector3 aim;
		leader->GetPosition(&leaderPosition);
		if (leader->FindState(0x10))
		{
			leader->GetOrientation(&direction);
			cS3DTransform turn;
			if (DAT_00b21d78.Rand() < 0x7fffffff)
				turn.RotateY(1.5707964f);
			else
				turn.RotateY(-1.5707964f);
			turn.TransformDirection(direction);
			aim = leaderPosition + direction * 16.0f * 3.0f;
		}
		else
		{
			aim = *leader->GetDispatchDestination();
			direction = aim - leaderPosition;
			float length = direction.Length();
			if (length > 1e-05f)
				direction *= DAT_00b0a05c / length;
			else
				leader->GetOrientation(&direction);
		}
		position = leaderPosition + direction * DAT_00b21cc8;
		AdjustPosition(&position);
		position.y = terrain->GetRoadAltitude(position.x, position.z);
		SetTarget(&position, &direction);

		cS3DTransform turn;
		turn.RotateY(0.7853982f);
		turn.TransformDirection(direction);
		modelPosition = leaderPosition + direction * DAT_00b21ccc;
		AdjustPosition(&modelPosition);
		modelPosition.y = terrain->GetRoadAltitude(modelPosition.x, modelPosition.z);

		cIS3DModelInstanceAnimated *model = mModels[1];
		if (model)
			model->AddRef();
		model->SetPosition(&modelPosition);
		cS3DMatrix3 modelRotation;
		DirectionToMatrix(direction, modelRotation);
		cS3DTransform transform;
		model->GetTransform(&transform);
		transform.SetRotation(modelRotation);
		model->SetTransform(&transform);
		cISC43DRender *renderer = DAT_00b43dd0;   // kept in ebp across GetModel (0x005486C4), not read again
		renderer->MoveModel(model->GetModel());
		target = aim;
		currentTarget = target;
		PostSound(0xaa0f3f75, leader, DAT_00a9b2b8[kind], 0, 0, 0);
		model->Release();
	}
	else
	{
		cS3DVector3 leaderPosition;
		cS3DVector3 position;
		cS3DTransform transform;
		leader->GetPosition(&leaderPosition);
		leader->GetTransform(&transform);
		transform.ClearPosition();
		transform.RotateY(1.5707964f);
		cS3DVector3 forward(0.0f, 0.0f, -1.0f);
		transform.TransformDirection(forward);
		position = leaderPosition + forward * DAT_00b21ccc;
		cRZRect cells;   // in the scope of the whole branch: its frame slot (+0x4c) is given out before those of the vectors
		cISC4NetworkOccupant *occupant = leader->GetNetworkOccupant();
		if (occupant)
		{
			occupant->AsOccupant()->GetBoundingCityCells(&cells);
			int cellX, cellZ;
			DAT_00b43cec->PositionToCell(position.x, position.z, cellX, cellZ);
			if (cellX < cells.left || cellX > cells.right || cellZ < cells.top || cellZ > cells.bottom)
				position = leaderPosition + -forward * DAT_00b21ccc;
		}
		AdjustPosition(&position);
		position.y = terrain->GetRoadAltitude(position.x, position.z);
		cS3DVector3 facing = -DAT_00b43dd8->direction;
		SetTarget(&position, &facing);
	}
	SetSpeed(0.0f, 0.0f);
	SetSpeed(1.0f, DAT_00b21c84);
	terrain->Release();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 00547EF0
