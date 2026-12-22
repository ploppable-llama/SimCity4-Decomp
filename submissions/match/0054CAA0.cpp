#include <string>
class __declspec(novtable) cIGZString
{
public:
	virtual unsigned long QueryInterface(unsigned long, void **);
	virtual unsigned long AddRef();
	virtual unsigned long Release();
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : mRefCount(0) {}
	~cRZString() {}
	void Sprintf(const char *format, ...);       // 0x0090F574
	unsigned long mRefCount;
};
class cITurretInput
{
public:
	virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4();
	virtual bool IsFiring();                     // +0x14
};
struct cS3DVector3 { float x, y, z; };
class cSC4Tank
{
public:
	cRZString &GetDebugExtraText();
	virtual void v0();
	char pad_0x4[0x54];
	cS3DVector3 orientation;                     // +0x58
	char pad_0x64[0x344 - 0x64];
	float mouseX;                                // +0x344
	float mouseY;
	float turretAngle;                           // +0x34c
	float barrelAngle;
	float barrelVelocity;                        // +0x354
	char pad_0x358[0x364 - 0x358];
	cITurretInput *input;                        // +0x364
};
// text is a function-local static in the original. Its atexit destructor (0x00A7B4F0)
// is already integrated on its own, so the object, its guard and the destructor are
// named here, as in SUB12160329_004D0D30_MU.cpp, instead of letting cl emit a second copy.
extern cRZString gDebugExtraText;                // 0x00B22908, static cRZString text
extern unsigned gDebugExtraTextGuard;            // 0x00B2291C
void __cdecl Dtor_00A7B4F0();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$0054CAA0")
cRZString &cSC4Tank::GetDebugExtraText()
{
	if (!(gDebugExtraTextGuard & 1))
	{
		gDebugExtraTextGuard |= 1;
		new (&gDebugExtraText) cRZString;
		atexit(Dtor_00A7B4F0);
	}
	float z = orientation.z, y = orientation.y, x = orientation.x;
	gDebugExtraText.Sprintf("Firing: %d, Mouse(%3.0f,%3.0f), Orientation<%3.2f,%3.2f,%3.2f>, TurretAngle %3.2f, BarrelAngle %3.2f, BarrelVelocity %3.2f",
		input->IsFiring(), mouseX, mouseY, x, y, z, turretAngle, barrelAngle, barrelVelocity * 0.01f);
	return gDebugExtraText;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
