//@@block 00555C70
// cSC4TrailerVehicle_00555C70, slot 197 (+0x314): pulls the following cars behind the vehicle while it drives off the
// roads. Each car's front hitch is put on the rear hitch of the car ahead, its rear hitch is steered after it.
#include <math.h>
#include <vector>
#pragma intrinsic(sqrt)

extern float kVectorDefault_00555C70;                // 00B22954, fill value of an unset vector component
extern const float kUnitLength_00555C70;             // 00B0A088, 1.0f

struct cS3DVector3_00555C70
{
	cS3DVector3_00555C70() : x(kVectorDefault_00555C70), y(kVectorDefault_00555C70), z(kVectorDefault_00555C70) {}
	cS3DVector3_00555C70(float newX, float newY, float newZ) : x(newX), y(newY), z(newZ) {}
	cS3DVector3_00555C70(const cS3DVector3_00555C70 &other) : x(other.x), y(other.y), z(other.z) {}
	cS3DVector3_00555C70 &operator=(const cS3DVector3_00555C70 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	cS3DVector3_00555C70 &operator+=(const cS3DVector3_00555C70 &other) { x += other.x; y += other.y; z += other.z; return *this; }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
	void Scale(const float &factor) { x *= factor; y *= factor; z *= factor; }
	float x, y, z;
};
inline cS3DVector3_00555C70 operator+(const cS3DVector3_00555C70 &a, const cS3DVector3_00555C70 &b) { return cS3DVector3_00555C70(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_00555C70 operator-(const cS3DVector3_00555C70 &a, const cS3DVector3_00555C70 &b) { return cS3DVector3_00555C70(a.x - b.x, a.y - b.y, a.z - b.z); }
inline cS3DVector3_00555C70 operator*(const cS3DVector3_00555C70 &a, float s) { return cS3DVector3_00555C70(a.x * s, a.y * s, a.z * s); }

class cISC4NetworkManager_00555C70
{
public:
	virtual void vfn_0x00_00555C70(); virtual void vfn_0x04_00555C70(); virtual void vfn_0x08_00555C70(); virtual void vfn_0x0C_00555C70();
	virtual void vfn_0x10_00555C70(); virtual void vfn_0x14_00555C70(); virtual void vfn_0x18_00555C70(); virtual void vfn_0x1C_00555C70();
	virtual void vfn_0x20_00555C70(); virtual void vfn_0x24_00555C70(); virtual void vfn_0x28_00555C70(); virtual void vfn_0x2C_00555C70();
	virtual void vfn_0x30_00555C70(); virtual void vfn_0x34_00555C70(); virtual void vfn_0x38_00555C70(); virtual void vfn_0x3C_00555C70();
	virtual void vfn_0x40_00555C70(); virtual void vfn_0x44_00555C70();
	virtual float GetAltitude(float x, float z);   // +0x48
};
extern cISC4NetworkManager_00555C70 *gNetworkManager_00555C70;   // 00B43D54

struct tDriveState_00555C70
{
	char pad_0x00[0x2c];
	float speed;                               // +0x2c, negative in reverse
};

class cSC4Vehicle_00555C70
{
public:
	virtual void vfn_0x00_00555C70(); virtual void vfn_0x04_00555C70(); virtual void vfn_0x08_00555C70(); virtual void vfn_0x0C_00555C70();
	virtual void vfn_0x10_00555C70(); virtual void vfn_0x14_00555C70(); virtual void vfn_0x18_00555C70();
	virtual void GetPosition(cS3DVector3_00555C70 &position);   // +0x1C
	virtual void vfn_0x20_00555C70(); virtual void vfn_0x24_00555C70(); virtual void vfn_0x28_00555C70(); virtual void vfn_0x2C_00555C70();
	virtual void vfn_0x30_00555C70(); virtual void vfn_0x34_00555C70(); virtual void vfn_0x38_00555C70();
	virtual void GetOrientation(cS3DVector3_00555C70 &direction);   // +0x3C
	virtual void MoveTo(const cS3DVector3_00555C70 &position, const cS3DVector3_00555C70 &direction);   // +0x40
	virtual float GetRadius();   // +0x44
	virtual void vfn_0x48_00555C70(); virtual void vfn_0x4C_00555C70(); virtual void vfn_0x50_00555C70(); virtual void vfn_0x54_00555C70();
	virtual void vfn_0x58_00555C70(); virtual void vfn_0x5C_00555C70(); virtual void vfn_0x60_00555C70(); virtual void vfn_0x64_00555C70();
	virtual void vfn_0x68_00555C70(); virtual void vfn_0x6C_00555C70(); virtual void vfn_0x70_00555C70(); virtual void vfn_0x74_00555C70();
	virtual void vfn_0x78_00555C70();
	virtual bool CheckAutomataFlag_00555C70(int flag);   // +0x7C
	virtual float GetOpacity_00555C70();   // +0x80
	virtual void SetOpacity(float opacity, float step);   // +0x84
	virtual void vfn_0x88_00555C70(); virtual void vfn_0x8C_00555C70(); virtual void vfn_0x90_00555C70(); virtual void vfn_0x94_00555C70();
	virtual float GetActualSpeed_00555C70();   // +0x98
	virtual void vfn_0x9C_00555C70(); virtual void vfn_0xA0_00555C70(); virtual void vfn_0xA4_00555C70(); virtual void vfn_0xA8_00555C70();
	virtual void vfn_0xAC_00555C70(); virtual void vfn_0xB0_00555C70(); virtual void vfn_0xB4_00555C70(); virtual void vfn_0xB8_00555C70();
	virtual void vfn_0xBC_00555C70(); virtual void vfn_0xC0_00555C70(); virtual void vfn_0xC4_00555C70(); virtual void vfn_0xC8_00555C70();
	virtual void vfn_0xCC_00555C70(); virtual void vfn_0xD0_00555C70(); virtual void vfn_0xD4_00555C70(); virtual void vfn_0xD8_00555C70();
	virtual void vfn_0xDC_00555C70(); virtual void vfn_0xE0_00555C70();
	virtual tDriveState_00555C70 *FindState_00555C70(int kind);   // +0xE4
	virtual void vfn_0xE8_00555C70(); virtual void vfn_0xEC_00555C70(); virtual void vfn_0xF0_00555C70(); virtual void vfn_0xF4_00555C70();
	virtual void vfn_0xF8_00555C70(); virtual void vfn_0xFC_00555C70(); virtual void vfn_0x100_00555C70(); virtual void vfn_0x104_00555C70();
	virtual void vfn_0x108_00555C70(); virtual void vfn_0x10C_00555C70(); virtual void vfn_0x110_00555C70(); virtual void vfn_0x114_00555C70();
	virtual void vfn_0x118_00555C70(); virtual void vfn_0x11C_00555C70(); virtual void vfn_0x120_00555C70(); virtual void vfn_0x124_00555C70();
	virtual void vfn_0x128_00555C70(); virtual void vfn_0x12C_00555C70(); virtual void vfn_0x130_00555C70(); virtual void vfn_0x134_00555C70();
	virtual void vfn_0x138_00555C70(); virtual void vfn_0x13C_00555C70(); virtual void vfn_0x140_00555C70(); virtual void vfn_0x144_00555C70();
	virtual void vfn_0x148_00555C70();
	virtual void SetDriveState(int state);   // +0x14C
	virtual void vfn_0x150_00555C70(); virtual void vfn_0x154_00555C70(); virtual void vfn_0x158_00555C70(); virtual void vfn_0x15C_00555C70();
	virtual void vfn_0x160_00555C70(); virtual void vfn_0x164_00555C70(); virtual void vfn_0x168_00555C70(); virtual void vfn_0x16C_00555C70();
	virtual void vfn_0x170_00555C70(); virtual void vfn_0x174_00555C70(); virtual void vfn_0x178_00555C70(); virtual void vfn_0x17C_00555C70();
	virtual void vfn_0x180_00555C70(); virtual void vfn_0x184_00555C70(); virtual void vfn_0x188_00555C70(); virtual void vfn_0x18C_00555C70();
	virtual void vfn_0x190_00555C70(); virtual void vfn_0x194_00555C70(); virtual void vfn_0x198_00555C70(); virtual void vfn_0x19C_00555C70();
	virtual void vfn_0x1A0_00555C70(); virtual void vfn_0x1A4_00555C70(); virtual void vfn_0x1A8_00555C70(); virtual void vfn_0x1AC_00555C70();
	virtual void vfn_0x1B0_00555C70(); virtual void vfn_0x1B4_00555C70(); virtual void vfn_0x1B8_00555C70(); virtual void vfn_0x1BC_00555C70();
	virtual void vfn_0x1C0_00555C70(); virtual void vfn_0x1C4_00555C70(); virtual void vfn_0x1C8_00555C70(); virtual void vfn_0x1CC_00555C70();
	virtual void vfn_0x1D0_00555C70(); virtual void vfn_0x1D4_00555C70(); virtual void vfn_0x1D8_00555C70(); virtual void vfn_0x1DC_00555C70();
	virtual void vfn_0x1E0_00555C70(); virtual void vfn_0x1E4_00555C70(); virtual void vfn_0x1E8_00555C70(); virtual void vfn_0x1EC_00555C70();
	virtual void vfn_0x1F0_00555C70(); virtual void vfn_0x1F4_00555C70(); virtual void vfn_0x1F8_00555C70(); virtual void vfn_0x1FC_00555C70();
	virtual void vfn_0x200_00555C70(); virtual void vfn_0x204_00555C70(); virtual void vfn_0x208_00555C70(); virtual void vfn_0x20C_00555C70();
	virtual void vfn_0x210_00555C70(); virtual void vfn_0x214_00555C70(); virtual void vfn_0x218_00555C70(); virtual void vfn_0x21C_00555C70();
	virtual void vfn_0x220_00555C70(); virtual void vfn_0x224_00555C70(); virtual void vfn_0x228_00555C70(); virtual void vfn_0x22C_00555C70();
	virtual void vfn_0x230_00555C70(); virtual void vfn_0x234_00555C70(); virtual void vfn_0x238_00555C70(); virtual void vfn_0x23C_00555C70();
	virtual void vfn_0x240_00555C70(); virtual void vfn_0x244_00555C70(); virtual void vfn_0x248_00555C70(); virtual void vfn_0x24C_00555C70();
	virtual void vfn_0x250_00555C70(); virtual void vfn_0x254_00555C70(); virtual void vfn_0x258_00555C70(); virtual void vfn_0x25C_00555C70();
	virtual void vfn_0x260_00555C70(); virtual void vfn_0x264_00555C70(); virtual void vfn_0x268_00555C70(); virtual void vfn_0x26C_00555C70();
	virtual void vfn_0x270_00555C70(); virtual void vfn_0x274_00555C70(); virtual void vfn_0x278_00555C70(); virtual void vfn_0x27C_00555C70();
	virtual void vfn_0x280_00555C70(); virtual void vfn_0x284_00555C70(); virtual void vfn_0x288_00555C70(); virtual void vfn_0x28C_00555C70();
	virtual void vfn_0x290_00555C70(); virtual void vfn_0x294_00555C70(); virtual void vfn_0x298_00555C70(); virtual void vfn_0x29C_00555C70();
	virtual void vfn_0x2A0_00555C70(); virtual void vfn_0x2A4_00555C70(); virtual void vfn_0x2A8_00555C70(); virtual void vfn_0x2AC_00555C70();
	virtual void vfn_0x2B0_00555C70(); virtual void vfn_0x2B4_00555C70(); virtual void vfn_0x2B8_00555C70(); virtual void vfn_0x2BC_00555C70();
	virtual void vfn_0x2C0_00555C70(); virtual void vfn_0x2C4_00555C70();
	virtual void SetPathPos(const cS3DVector3_00555C70 &position);   // +0x2C8
	virtual void vfn_0x2CC_00555C70();
	virtual void SetPrevOrient(const cS3DVector3_00555C70 &direction);   // +0x2D0
	
	char pad_0x04[0x58 - 0x04];
	cS3DVector3_00555C70 direction;                     // +0x058
	char pad_0x64[0x2c4 - 0x64];
};

class cSC4TrailerVehicle_00555C70 : public cSC4Vehicle_00555C70
{
public:
	void TickFollowingCarsOffRoad(int driveState);

	std::vector<cSC4Vehicle_00555C70 *> followers;      // +0x2c4
};

#pragma code_seg(".text$00555C70")
void cSC4TrailerVehicle_00555C70::TickFollowingCarsOffRoad(int driveState)
{
	float opacity = GetOpacity_00555C70();
	cISC4NetworkManager_00555C70 *networkManager = gNetworkManager_00555C70;
	cSC4Vehicle_00555C70 *leader = this;
	tDriveState_00555C70 *state = FindState_00555C70(0x10);

	for (std::vector<cSC4Vehicle_00555C70 *>::iterator it = followers.begin(); it != followers.end(); ++it)
	{
		cSC4Vehicle_00555C70 *car = *it;
		if (opacity < 1.0f && CheckAutomataFlag_00555C70(1))
		{
			car->SetOpacity(opacity, 0.01f);
			car->SetDriveState(driveState);
		}

		cS3DVector3_00555C70 front;
		cS3DVector3_00555C70 leaderDirection;
		leader->GetPosition(front);
		leader->GetOrientation(leaderDirection);
		front = front - leaderDirection * leader->GetRadius();

		cS3DVector3_00555C70 position;
		cS3DVector3_00555C70 carDirection;
		car->GetPosition(position);
		car->GetOrientation(carDirection);
		float radius = car->GetRadius();
		cS3DVector3_00555C70 rear = position - carDirection * radius;

		if (state && state->speed < 0.0f)
		{
			// in reverse the car stays in line with the vehicle
			cS3DVector3_00555C70 behind = front - direction * radius * 2.0f;
			rear.x = behind.x;
			rear.z = behind.z;
			rear.y = networkManager->GetAltitude(behind.x, behind.z);
		}
		else
		{
			cS3DVector3_00555C70 pull = front - rear;
			float length = pull.Length();
			if (length > 0.00001f)
				pull.Scale(kUnitLength_00555C70 / length);
			else
				pull = carDirection;
			rear += (pull + carDirection) * 0.5f * GetActualSpeed_00555C70();
		}

		cS3DVector3_00555C70 newDirection = front - rear;
		float distance = newDirection.Length();
		if (distance > 0.00001f)
			newDirection.Scale(kUnitLength_00555C70 / distance);
		else
			newDirection = carDirection;
		// named: the binary reads the car's vtable only after this value is complete
		cS3DVector3_00555C70 center = front - newDirection * radius;
		car->MoveTo(center, newDirection);
		car->SetPathPos(front);
		car->SetPrevOrient(newDirection);
		leader = car;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
