#include "cRZAutoRefCount.h"
struct G193X_005B2390 { virtual void v0(); virtual void AddRef(); virtual void Release();
	virtual void v3(); virtual void v4(); virtual void v5();
	virtual float s6(); virtual int s7(); virtual int s8(); };
extern G193X_005B2390 *DAT_00b43cf8;
struct G193_005B2390 {
	char pad_0xad[4];
	bool b4;
	char pad_0x5[0x1ec - 5];
	cRZAutoRefCount<G193X_005B2390> m1ec;
	float f1f0;
	float f1f4;
	bool Init_008179F0();
	bool Init();
};
#pragma code_seg(".text$005B2390")
bool G193_005B2390::Init()
{
	if (!b4) {
	m1ec = DAT_00b43cf8;
	G193X_005B2390 *p1 = m1ec.p;
	f1f0 = p1->s6() * (float)p1->s7();
	G193X_005B2390 *p2 = m1ec.p;
	f1f4 = p2->s6() * (float)p2->s8();
	return Init_008179F0();
	}
	return true;
}
#pragma code_seg()
