// cSC4CrewMember::Setup: the crew leaves its vehicle: chooses the place of this member and of its second model from the state of the vehicle.
// Twin of cSC4RiotPolice::SetupRiotPolice (0x00546F30).
#include <math.h>
#pragma intrinsic(sin, cos, sqrt)

extern float DAT_00b228f0_00547EF0;          // fill value of an unset vector component
extern const float DAT_00b0a05c_00547EF0;    // 1.0f
extern float DAT_00b21cc8_00547EF0;          // distance of this member from the vehicle
extern float DAT_00b21ccc_00547EF0;          // distance of the model or of the waiting place
extern float DAT_00b21c84_00547EF0;          // animation speed

struct cS3DVector3_00547EF0
{
	float x, y, z;
	cS3DVector3_00547EF0() : x(DAT_00b228f0_00547EF0), y(DAT_00b228f0_00547EF0), z(DAT_00b228f0_00547EF0) {}
	cS3DVector3_00547EF0(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00547EF0 &operator=(const cS3DVector3_00547EF0 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
	cS3DVector3_00547EF0 operator-() const { return cS3DVector3_00547EF0(-x, -y, -z); }
	cS3DVector3_00547EF0 &operator*=(float f) { for (int i = 0; i < 3; ++i) (*this)[i] *= f; return *this; }
	float &operator[](int i) { return (&x)[i]; }
	float operator[](int i) const { return (&x)[i]; }
	float LengthSquared() const { return x * x + y * y + z * z; }
	float Length() const { return (float)sqrt(LengthSquared()); }
};

inline cS3DVector3_00547EF0 operator+(const cS3DVector3_00547EF0 &a, const cS3DVector3_00547EF0 &b) { return cS3DVector3_00547EF0(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_00547EF0 operator-(const cS3DVector3_00547EF0 &a, const cS3DVector3_00547EF0 &b) { return cS3DVector3_00547EF0(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_00547EF0 operator*(const cS3DVector3_00547EF0 &v, float f) { return cS3DVector3_00547EF0(v.x * f, v.y * f, v.z * f); }

// codegen-only: __forceinline on the two constructors, the two RotateY and TransformDirection; each was compiled alone
// as plain inline: cl then leaves a call, the binary has none
struct cS3DMatrix3_00547EF0
{
	cS3DVector3_00547EF0 rows[3];
	__forceinline cS3DMatrix3_00547EF0() {}
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3_00547EF0(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3_00547EF0(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3_00547EF0(0.0f, 0.0f, 1.0f));
	}
	cS3DMatrix3_00547EF0 &operator=(const cS3DMatrix3_00547EF0 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; return *this; }
	cS3DVector3_00547EF0 Column(int i) const { return cS3DVector3_00547EF0(rows[0][i], rows[1][i], rows[2][i]); }
	void SetColumn(int i, const cS3DVector3_00547EF0 &v) { rows[0][i] = v[0]; rows[1][i] = v[1]; rows[2][i] = v[2]; }
	__forceinline void RotateY(float angle)
	{
		float cosine = (float)cos(angle);
		float sine = (float)sin(angle);
		cS3DVector3_00547EF0 side = Column(0);
		cS3DVector3_00547EF0 front = Column(2);
		SetColumn(0, side * cosine - front * sine);
		SetColumn(2, side * sine + front * cosine);
	}
};
inline cS3DVector3_00547EF0 operator*(const cS3DMatrix3_00547EF0 &a, const cS3DVector3_00547EF0 &v)
{
	return cS3DVector3_00547EF0(a.rows[0][0] * v.x + a.rows[0][1] * v.y + a.rows[0][2] * v.z,
		a.rows[1][0] * v.x + a.rows[1][1] * v.y + a.rows[1][2] * v.z,
		a.rows[2][0] * v.x + a.rows[2][1] * v.y + a.rows[2][2] * v.z);
}

struct cS3DTransform_00547EF0
{
	enum { kTranslated = 1, kScaled = 2, kRotated = 4 };

	unsigned char changeCount;     // +0x00
	unsigned char changeFlags;     // +0x01
	cS3DMatrix3_00547EF0 rotation;          // +0x04
	cS3DVector3_00547EF0 position;          // +0x28
	float scale;                   // +0x34

	__forceinline cS3DTransform_00547EF0()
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
	void SetRotation(const cS3DMatrix3_00547EF0 &newRotation)
	{
		rotation = newRotation;
		changeFlags |= kRotated;
		++changeCount;
	}
	// in place and in two steps: the binary reads the rotated components from memory again after they are stored (0x005481C6)
	__forceinline void TransformDirection(cS3DVector3_00547EF0 &v) const
	{
		v = rotation * v;
		v *= scale;
	}
};
void __cdecl DirectionToMatrix_00547EF0(const cS3DVector3_00547EF0 &direction, cS3DMatrix3_00547EF0 &matrix);   // 0x0080B830

#define VP_(a, b) a##b
#define VP(a, b) VP_(a, b)
#define V1 virtual void VP(vslot_, __COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16

struct cRZRect { int left, top, right, bottom; };
class cISC4Occupant_00547EF0
{
public:
	V4 V4 V1 V1 V1
	virtual void GetBoundingCityCells(cRZRect *cells);                      // +0x2c
};
class cISC4NetworkOccupant_00547EF0
{
public:
	V16 V16 V16
	virtual cISC4Occupant_00547EF0 *AsOccupant();                                    // +0xc0
};
class cISC4TrafficAutomaton_00547EF0
{
public:
	V4 V1 V1 V1
	virtual void GetPosition(cS3DVector3_00547EF0 *position);                        // +0x1c
	V4
	virtual void GetTransform(cS3DTransform_00547EF0 *transform);                    // +0x30
	V1 V1
	virtual void GetOrientation(cS3DVector3_00547EF0 *direction);                      // +0x3c
	V4 V4 V1 V1
	virtual int GetDispatchState();                                                 // +0x68
	V16 V4 V4 V4 V1 V1
	virtual int FindState(int flag);                                          // +0xe4
	V64 V4 V4 V4 V1 V1 V1
	virtual cISC4NetworkOccupant_00547EF0 *GetNetworkOccupant();                                             // +0x224
	V4 V1
	virtual const cS3DVector3_00547EF0 *GetDispatchDestination();                                 // +0x23c
};
// the vehicle this member came with: an automaton first, its occupant interface at +4
class cSC4Automaton_00547EF0 : public cISC4TrafficAutomaton_00547EF0, public cISC4Occupant_00547EF0
{
};

class cISC4TrafficNetwork_00547EF0
{
public:
	V1
	virtual void AddRef();
	virtual void Release();
	V4 V4 V4 V1 V1 V1
	virtual float GetRoadAltitude(float x, float z);                            // +0x48
};
class cISC4City_00547EF0
{
public:
	V16 V16 V4 V4
	virtual cISC4TrafficNetwork_00547EF0 *GetTrafficNetwork();                                     // +0xa0
	V16 V16 V16 V4 V1 V1
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);  // +0x17c
};
extern cISC4City_00547EF0 *DAT_00b43cec_00547EF0;

// the models of the automata: the reference count and the transform are in a virtual base
class cIS3DModelInstance_00547EF0
{
public:
	V1
	virtual void AddRef();
	virtual void Release();
	V4 V1 V1
	virtual void GetTransform(cS3DTransform_00547EF0 *transform);                    // +0x24
	virtual void SetTransform(const cS3DTransform_00547EF0 *transform);              // +0x28
};
class cIS3DModel_00547EF0;
class cIS3DModelInstanceAnimated_00547EF0 : public virtual cIS3DModelInstance_00547EF0
{
public:
	virtual cIS3DModel_00547EF0 *GetModel();                                         // +0x00
	virtual void SetPosition(const cS3DVector3_00547EF0 *position);                  // +0x04
};
class cISC43DRender_00547EF0
{
public:
	V16 V4 V4 V4 V1 V1
	virtual void MoveModel(cIS3DModel_00547EF0 *model);                              // +0x78
};
extern cISC43DRender_00547EF0 *DAT_00b43dd0_00547EF0;
struct SC4ViewUtilities_00547EF0 { char pad_0x00[0x54]; cS3DVector3_00547EF0 direction; };
extern SC4ViewUtilities_00547EF0 *DAT_00b43dd8_00547EF0;

class cRZRandomMT_00547EF0
{
public:
	unsigned int Rand();                                                    // 0x009139B9
};
extern cRZRandomMT_00547EF0 DAT_00b21d78_00547EF0;
extern unsigned int DAT_00a9b2b8_00547EF0[];   // sounds by kind

class cSC4CrewMember_00547EF0
{
public:
	V16
	virtual void SetTarget(const cS3DVector3_00547EF0 &position, const cS3DVector3_00547EF0 &direction);   // +0x40
	V16
	virtual void SetSpeed(float speed, float animationSpeed);               // +0x84

	void Setup();
	void AdjustPosition(cS3DVector3_00547EF0 *position);                             // 0x00547930
	void PostSound(unsigned int id, cISC4Occupant_00547EF0 *source, unsigned int sound, int, int, int);   // 0x00546D20

	void PlaceOnGround(cISC4TrafficNetwork_00547EF0 *trafficNetwork, cS3DVector3_00547EF0 &place)
	{
		AdjustPosition(&place);
		place.y = trafficNetwork->GetRoadAltitude(place.x, place.z);
	}
	char pad_0x004[0x110 - 4];
	// begin of the std::vector of models of the automaton; codegen-only: declared as std::vector, the operands of two additions are swapped
	cIS3DModelInstanceAnimated_00547EF0 **mModels;                                   // +0x110
	char pad_0x114[0x270 - 0x114];
	cSC4Automaton_00547EF0 *leader;                                                  // +0x270
	int field_0x274;
	unsigned char kind;                                                     // +0x278
	char pad_0x279[0x2a8 - 0x279];
	cS3DVector3_00547EF0 target;                                                     // +0x2a8
	int field_0x2b4;
	cS3DVector3_00547EF0 currentTarget;                                              // +0x2b8
};

#pragma code_seg(".text$00547EF0")
void cSC4CrewMember_00547EF0::Setup()
{
	cISC4TrafficNetwork_00547EF0 *trafficNetwork = DAT_00b43cec_00547EF0->GetTrafficNetwork();
	if (trafficNetwork)
		trafficNetwork->AddRef();
	if (leader->GetDispatchState() == 5)
	{
		cS3DVector3_00547EF0 leaderPosition;
		cS3DVector3_00547EF0 direction;
		cS3DVector3_00547EF0 position;
		cS3DVector3_00547EF0 modelPosition;
		cS3DVector3_00547EF0 aim;
		leader->GetPosition(&leaderPosition);
		if (leader->FindState(0x10))
		{
			leader->GetOrientation(&direction);
			cS3DTransform_00547EF0 turn;
			if (DAT_00b21d78_00547EF0.Rand() < 0x7fffffff)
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
				direction *= DAT_00b0a05c_00547EF0 / length;
			else
				leader->GetOrientation(&direction);
		}
		position = leaderPosition + direction * DAT_00b21cc8_00547EF0;
		PlaceOnGround(trafficNetwork, position);
		SetTarget(position, direction);

		cS3DTransform_00547EF0 turn;
		turn.RotateY(0.7853982f);
		turn.TransformDirection(direction);
		modelPosition = leaderPosition + direction * DAT_00b21ccc_00547EF0;
		PlaceOnGround(trafficNetwork, modelPosition);

		cIS3DModelInstanceAnimated_00547EF0 *model = mModels[1];
		if (model)
			model->AddRef();
		model->SetPosition(&modelPosition);
		cS3DMatrix3_00547EF0 modelRotation;
		DirectionToMatrix_00547EF0(direction, modelRotation);
		cS3DTransform_00547EF0 transform;
		model->GetTransform(&transform);
		transform.SetRotation(modelRotation);
		model->SetTransform(&transform);
		cISC43DRender_00547EF0 *renderer = DAT_00b43dd0_00547EF0;   // kept in ebp across GetModel (0x005486C4), not read again
		renderer->MoveModel(model->GetModel());
		target = aim;
		currentTarget = target;
		PostSound(0xaa0f3f75, leader, DAT_00a9b2b8_00547EF0[kind], 0, 0, 0);
		model->Release();
	}
	else
	{
		cS3DVector3_00547EF0 leaderPosition;
		cS3DVector3_00547EF0 position;
		cS3DTransform_00547EF0 transform;
		leader->GetPosition(&leaderPosition);
		leader->GetTransform(&transform);
		transform.ClearPosition();
		transform.RotateY(1.5707964f);
		cS3DVector3_00547EF0 forward;
		forward.x = 0.0f;
		forward.y = 0.0f;
		forward.z = -1.0f;
		transform.TransformDirection(forward);
		position = leaderPosition + forward * DAT_00b21ccc_00547EF0;
		cRZRect cells;   // in the scope of the whole branch: its frame slot (+0x4c) is given out before those of the vectors
		cISC4NetworkOccupant_00547EF0 *occupant = leader->GetNetworkOccupant();
		if (occupant)
		{
			occupant->AsOccupant()->GetBoundingCityCells(&cells);
			int cellX, cellZ;
			DAT_00b43cec_00547EF0->PositionToCell(position.x, position.z, cellX, cellZ);
			if (cellX < cells.left || cellX > cells.right || cellZ < cells.top || cellZ > cells.bottom)
				position = leaderPosition + -forward * DAT_00b21ccc_00547EF0;
		}
		PlaceOnGround(trafficNetwork, position);
		cS3DVector3_00547EF0 facing = -DAT_00b43dd8_00547EF0->direction;
		SetTarget(position, facing);
	}
	SetSpeed(0.0f, 0.0f);
	SetSpeed(1.0f, DAT_00b21c84_00547EF0);
	trafficNetwork->Release();
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
