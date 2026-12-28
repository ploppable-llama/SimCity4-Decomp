// cSC4FireTruck::TranslatePlayerDriveCommands: finds the point of the terrain under the cursor, keeps it inside the city and within
// the largest distance of the truck, and stores it as the target before the commands of the vehicle run.
#include <math.h>
#pragma intrinsic(sqrt)
extern const float DAT_00b22818_00533090;      // fill value of an unset vector component
extern const float DAT_00b09b1c_00533090;      // 1.0f
extern float DAT_00b21cdc_00533090;            // largest distance between the vehicle and the target

struct cS3DVector3_00533090
{
	float x, y, z;
	cS3DVector3_00533090(): x(DAT_00b22818_00533090), y(DAT_00b22818_00533090), z(DAT_00b22818_00533090) {}
	cS3DVector3_00533090(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_00533090 &operator=(const cS3DVector3_00533090 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00533090 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
	cS3DVector3_00533090 operator*(float f) const { return cS3DVector3_00533090(x * f, y * f, z * f); }
	cS3DVector3_00533090 operator+(const cS3DVector3_00533090 &o) const { return cS3DVector3_00533090(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_00533090 operator-(const cS3DVector3_00533090 &o) const { return cS3DVector3_00533090(x - o.x, y - o.y, z - o.z); }
	float Length() const { return (float)sqrt(x * x + y * y + z * z); }
};
#define SLOT(n) virtual void vfn_##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4View3D_00533090
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe)
	virtual bool PickTerrain(int screenX, int screenY, cS3DVector3_00533090 *point, int unknown1, int unknown2);   // +0xf0
};
class cISC4City_00533090
{
public:
	SLOT4(0x0) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7)
	SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf)
	SLOT4(0x10) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT(0x170)
	virtual int CellCountX();       // +0x174
	virtual int CellCountZ();       // +0x178
};
extern cISC4View3D_00533090 *DAT_00b43dd0_00533090;
extern cISC4City_00533090 *DAT_00b43cec_00533090;

struct tAutomataStatePlayerDrive_00533090
{
	char pad_0x000[0x9c];
	float field_0x9c;
	char pad_0x0a0[0x214 - 0xa0];
	int cursorX;                    // +0x214
	int cursorY;                    // +0x218
	cS3DVector3_00533090 target;             // +0x21c
};
class cSC4FireTruck_00533090
{
public:
	bool TranslatePlayerDriveCommands(tAutomataStatePlayerDrive_00533090 *state, float elapsed);
	bool BaseTranslatePlayerDriveCommands(tAutomataStatePlayerDrive_00533090 *state, float elapsed);   // 0x0055C600
	char pad_0x00[0x40];
	cS3DVector3_00533090 position;           // +0x40
};

#pragma code_seg(".text$00533090")
bool cSC4FireTruck_00533090::TranslatePlayerDriveCommands(tAutomataStatePlayerDrive_00533090 *state, float elapsed)
{
	if (state->field_0x9c >= 0.0f)
	{
		cISC4View3D_00533090 *view = DAT_00b43dd0_00533090;
		cS3DVector3_00533090 point;
		if (view->PickTerrain(state->cursorX, state->cursorY, &point, 1, 1))
		{
			cISC4City_00533090 *city = DAT_00b43cec_00533090;
			if (city)
			{
				float sizeX = (float)(city->CellCountX() * 16);
				float sizeZ = (float)(city->CellCountZ() * 16);
				if (point.x < 0.0f)
					point.x = 0.0f;
				else if (point.x >= sizeX)
					point.x = sizeX - 1.0f;
				if (point.z < 0.0f)
					point.z = 0.0f;
				else if (point.z >= sizeZ)
					point.z = sizeZ - 1.0f;
			}
			cS3DVector3_00533090 offset = point - position;
			float maximumDistance = DAT_00b21cdc_00533090;
			float distance = offset.Length();
			if (distance > maximumDistance)
			{
				offset *= DAT_00b09b1c_00533090 / distance;
				point = offset * maximumDistance + position;
			}
			state->target = point;
		}
	}
	return BaseTranslatePlayerDriveCommands(state, elapsed);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
