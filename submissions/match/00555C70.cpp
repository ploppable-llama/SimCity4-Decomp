//@@block 00555C70
// cSC4TrailerVehicle, slot 197 (+0x314): pulls the following cars behind the vehicle while it drives off the
// roads. Each car's front hitch is put on the rear hitch of the car ahead, its rear hitch is steered after it.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern float kVectorDefault;                // 00B22954, fill value of an unset vector component
extern const float kUnitLength;             // 00B0A088, 1.0f

struct cS3DVector3
{
	cS3DVector3() : x(kVectorDefault), y(kVectorDefault), z(kVectorDefault) {}
	cS3DVector3(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3(const cS3DVector3 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3 &operator+=(const cS3DVector3 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Scale(const float &factor) { x *= factor; y *= factor; z *= factor; }
	float x, y, z;
};
inline cS3DVector3 operator+(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3 operator-(const cS3DVector3 &a, const cS3DVector3 &b) { return cS3DVector3(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3 operator*(const cS3DVector3 &a, float s) { return cS3DVector3(a.x * s, a.y * s, a.z * s); }

class cISC4NetworkManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual float GetAltitude(float x, float z);   // +0x48
};
extern cISC4NetworkManager *gNetworkManager;   // 00B43D54

struct tDriveState
{
	char pad_0x00[0x2c];
	float speed;                               // +0x2c, negative in reverse
};

class cSC4Vehicle
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual void GetPosition(cS3DVector3 &position);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void GetOrientation(cS3DVector3 &direction);   // +0x3C
	virtual void MoveTo(const cS3DVector3 &position, const cS3DVector3 &direction);   // +0x40
	virtual float GetRadius();   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5C(); virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual void vfn_0x68(); virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual bool CheckAutomataFlag(int flag);   // +0x7C
	virtual float GetOpacity();   // +0x80
	virtual void SetOpacity(float opacity, float step);   // +0x84
	virtual void vfn_0x88(); virtual void vfn_0x8C(); virtual void vfn_0x90(); virtual void vfn_0x94();
	virtual float GetSpeed();   // +0x98
	virtual void vfn_0x9C(); virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8();
	virtual void vfn_0xAC(); virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8();
	virtual void vfn_0xBC(); virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8();
	virtual void vfn_0xCC(); virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8();
	virtual void vfn_0xDC(); virtual void vfn_0xE0();
	virtual tDriveState *GetDriveState(int kind);   // +0xE4
	virtual void vfn_0xE8(); virtual void vfn_0xEC(); virtual void vfn_0xF0(); virtual void vfn_0xF4();
	virtual void vfn_0xF8(); virtual void vfn_0xFC(); virtual void vfn_0x100(); virtual void vfn_0x104();
	virtual void vfn_0x108(); virtual void vfn_0x10C(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11C(); virtual void vfn_0x120(); virtual void vfn_0x124();
	virtual void vfn_0x128(); virtual void vfn_0x12C(); virtual void vfn_0x130(); virtual void vfn_0x134();
	virtual void vfn_0x138(); virtual void vfn_0x13C(); virtual void vfn_0x140(); virtual void vfn_0x144();
	virtual void vfn_0x148();
	virtual void SetDriveState(int state);   // +0x14C
	virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15C();
	virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16C();
	virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178(); virtual void vfn_0x17C();
	virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188(); virtual void vfn_0x18C();
	virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19C();
	virtual void vfn_0x1A0(); virtual void vfn_0x1A4(); virtual void vfn_0x1A8(); virtual void vfn_0x1AC();
	virtual void vfn_0x1B0(); virtual void vfn_0x1B4(); virtual void vfn_0x1B8(); virtual void vfn_0x1BC();
	virtual void vfn_0x1C0(); virtual void vfn_0x1C4(); virtual void vfn_0x1C8(); virtual void vfn_0x1CC();
	virtual void vfn_0x1D0(); virtual void vfn_0x1D4(); virtual void vfn_0x1D8(); virtual void vfn_0x1DC();
	virtual void vfn_0x1E0(); virtual void vfn_0x1E4(); virtual void vfn_0x1E8(); virtual void vfn_0x1EC();
	virtual void vfn_0x1F0(); virtual void vfn_0x1F4(); virtual void vfn_0x1F8(); virtual void vfn_0x1FC();
	virtual void vfn_0x200(); virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20C();
	virtual void vfn_0x210(); virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21C();
	virtual void vfn_0x220(); virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22C();
	virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238(); virtual void vfn_0x23C();
	virtual void vfn_0x240(); virtual void vfn_0x244(); virtual void vfn_0x248(); virtual void vfn_0x24C();
	virtual void vfn_0x250(); virtual void vfn_0x254(); virtual void vfn_0x258(); virtual void vfn_0x25C();
	virtual void vfn_0x260(); virtual void vfn_0x264(); virtual void vfn_0x268(); virtual void vfn_0x26C();
	virtual void vfn_0x270(); virtual void vfn_0x274(); virtual void vfn_0x278(); virtual void vfn_0x27C();
	virtual void vfn_0x280(); virtual void vfn_0x284(); virtual void vfn_0x288(); virtual void vfn_0x28C();
	virtual void vfn_0x290(); virtual void vfn_0x294(); virtual void vfn_0x298(); virtual void vfn_0x29C();
	virtual void vfn_0x2A0(); virtual void vfn_0x2A4(); virtual void vfn_0x2A8(); virtual void vfn_0x2AC();
	virtual void vfn_0x2B0(); virtual void vfn_0x2B4(); virtual void vfn_0x2B8(); virtual void vfn_0x2BC();
	virtual void vfn_0x2C0(); virtual void vfn_0x2C4();
	virtual void SetFrontHitch(const cS3DVector3 &position);   // +0x2C8
	virtual void vfn_0x2CC();
	virtual void SetHitchDirection(const cS3DVector3 &direction);   // +0x2D0
	
	char pad_0x04[0x58 - 0x04];
	cS3DVector3 direction;                     // +0x058
	char pad_0x64[0x2c4 - 0x64];
};

class cSC4TrailerVehicle : public cSC4Vehicle
{
public:
	void TickFollowingCarsOffRoad(int driveState);

	std::vector<cSC4Vehicle *> followers;      // +0x2c4
};

#pragma code_seg(".text$00555C70")
void cSC4TrailerVehicle::TickFollowingCarsOffRoad(int driveState)
{
	float opacity = GetOpacity();
	cISC4NetworkManager *networkManager = gNetworkManager;
	cSC4Vehicle *leader = this;
	tDriveState *state = GetDriveState(0x10);

	for (std::vector<cSC4Vehicle *>::iterator it = followers.begin(); it != followers.end(); ++it)
	{
		cSC4Vehicle *car = *it;
		if (opacity < 1.0f && CheckAutomataFlag(1))
		{
			car->SetOpacity(opacity, 0.01f);
			car->SetDriveState(driveState);
		}

		cS3DVector3 front;
		cS3DVector3 leaderDirection;
		leader->GetPosition(front);
		leader->GetOrientation(leaderDirection);
		front = front - leaderDirection * leader->GetRadius();

		cS3DVector3 position;
		cS3DVector3 carDirection;
		car->GetPosition(position);
		car->GetOrientation(carDirection);
		float radius = car->GetRadius();
		cS3DVector3 rear = position - carDirection * radius;

		if (state && state->speed < 0.0f)
		{
			// in reverse the car stays in line with the vehicle
			cS3DVector3 behind = front - direction * radius * 2.0f;
			rear.x = behind.x;
			rear.z = behind.z;
			rear.y = networkManager->GetAltitude(behind.x, behind.z);
		}
		else
		{
			cS3DVector3 pull = front - rear;
			float length = pull.Length();
			if (length > 0.00001f)
				pull.Scale(kUnitLength / length);
			else
				pull = carDirection;
			rear += (pull + carDirection) * 0.5f * GetSpeed();
		}

		cS3DVector3 newDirection = front - rear;
		float distance = newDirection.Length();
		if (distance > 0.00001f)
			newDirection.Scale(kUnitLength / distance);
		else
			newDirection = carDirection;
		// named: the binary reads the car's vtable only after this value is complete
		cS3DVector3 center = front - newDirection * radius;
		car->MoveTo(center, newDirection);
		car->SetFrontHitch(front);
		car->SetHitchDirection(newDirection);
		leader = car;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
