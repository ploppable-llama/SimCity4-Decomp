// cSC4FireTruck::ChooseNewDestination
#include <deque>
#include <vector>
#include "gzcom.h"

// copy of cRZAutoRefCount.h with the copy constructor (AddRef) the path entries need
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : p(other.p)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};

// default fill value of an unset vector component
extern float gUnsetComponent;   // 0x00B22818

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent), y(gUnsetComponent), z(gUnsetComponent) {}
};

#define SLOT4(a, b, c, d) virtual void vfn_##a(); virtual void vfn_##b(); virtual void vfn_##c(); virtual void vfn_##d();

class cISC4PathTarget
{
public:
	SLOT4(0x00, 0x04, 0x08, 0x0c) SLOT4(0x10, 0x14, 0x18, 0x1c) SLOT4(0x20, 0x24, 0x28, 0x2c) SLOT4(0x30, 0x34, 0x38, 0x3c)
	SLOT4(0x40, 0x44, 0x48, 0x4c) virtual void vfn_0x50() = 0;
	virtual bool vfn_0x54(int kind, const cS3DVector3 &from, cS3DVector3 &position, int a) = 0;   // +0x54
};

class cISC4PathOccupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c() = 0;
	SLOT4(0x10, 0x14, 0x18, 0x1c) SLOT4(0x20, 0x24, 0x28, 0x2c) SLOT4(0x30, 0x34, 0x38, 0x3c) SLOT4(0x40, 0x44, 0x48, 0x4c)
	SLOT4(0x50, 0x54, 0x58, 0x5c) SLOT4(0x60, 0x64, 0x68, 0x6c) SLOT4(0x70, 0x74, 0x78, 0x7c) SLOT4(0x80, 0x84, 0x88, 0x8c)
	SLOT4(0x90, 0x94, 0x98, 0x9c) SLOT4(0xa0, 0xa4, 0xa8, 0xac) SLOT4(0xb0, 0xb4, 0xb8, 0xbc) virtual void vfn_0xc0() = 0;
	virtual cISC4PathTarget *vfn_0xc4() = 0;   // +0xc4
};

struct sPathEntry
{
	cRZAutoRefCount<cISC4PathOccupant> occupant;
	int field_0x04;
	bool field_0x08;
	sPathEntry(const sPathEntry &other);
};

// codegen-only: body of 0x00533030 visible (check: same bytes), so the occupant stays in a register after the copy;
// tested declared only: the occupant is reloaded and tested again before Release
#pragma code_seg(".text$00533030")
__declspec(noinline) sPathEntry::sPathEntry(const sPathEntry &other)
	: occupant(other.occupant), field_0x04(other.field_0x04), field_0x08(other.field_0x08)
{
}
#pragma code_seg()

class cSC4TrafficAutomaton
{
public:
	SLOT4(0x00, 0x04, 0x08, 0x0c) SLOT4(0x10, 0x14, 0x18, 0x1c) virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetDestination(const cS3DVector3 &position);         // +0x28
	virtual void vfn_0x2c();
	SLOT4(0x30, 0x34, 0x38, 0x3c) SLOT4(0x40, 0x44, 0x48, 0x4c) SLOT4(0x50, 0x54, 0x58, 0x5c) SLOT4(0x60, 0x64, 0x68, 0x6c)
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void SetAutomataFlag(uint32_t flag, bool on);          // +0x78
	virtual bool CheckAutomataFlag(uint32_t flag);                   // +0x7c
	SLOT4(0x80, 0x84, 0x88, 0x8c) SLOT4(0x90, 0x94, 0x98, 0x9c) SLOT4(0xa0, 0xa4, 0xa8, 0xac) SLOT4(0xb0, 0xb4, 0xb8, 0xbc)
	SLOT4(0xc0, 0xc4, 0xc8, 0xcc) SLOT4(0xd0, 0xd4, 0xd8, 0xdc) SLOT4(0xe0, 0xe4, 0xe8, 0xec) SLOT4(0xf0, 0xf4, 0xf8, 0xfc)
	SLOT4(0x100, 0x104, 0x108, 0x10c) SLOT4(0x110, 0x114, 0x118, 0x11c) SLOT4(0x120, 0x124, 0x128, 0x12c) SLOT4(0x130, 0x134, 0x138, 0x13c)
	SLOT4(0x140, 0x144, 0x148, 0x14c) SLOT4(0x150, 0x154, 0x158, 0x15c) SLOT4(0x160, 0x164, 0x168, 0x16c) SLOT4(0x170, 0x174, 0x178, 0x17c)
	SLOT4(0x180, 0x184, 0x188, 0x18c) SLOT4(0x190, 0x194, 0x198, 0x19c) SLOT4(0x1a0, 0x1a4, 0x1a8, 0x1ac) SLOT4(0x1b0, 0x1b4, 0x1b8, 0x1bc)
	SLOT4(0x1c0, 0x1c4, 0x1c8, 0x1cc) SLOT4(0x1d0, 0x1d4, 0x1d8, 0x1dc) SLOT4(0x1e0, 0x1e4, 0x1e8, 0x1ec) SLOT4(0x1f0, 0x1f4, 0x1f8, 0x1fc)
	SLOT4(0x200, 0x204, 0x208, 0x20c)
	virtual void SetPath(cISC4PathOccupant *occupant, uint32_t side, const std::vector<cS3DVector3> *points, bool flag);   // +0x210
	virtual void vfn_0x214(); virtual void vfn_0x218(); virtual void vfn_0x21c();
	virtual uint32_t vfn_0x220();                                     // +0x220
	virtual void vfn_0x224(); virtual void vfn_0x228(); virtual void vfn_0x22c();
	virtual void vfn_0x230(); virtual void vfn_0x234(); virtual void vfn_0x238();
	virtual const cS3DVector3 &vfn_0x23c();                           // +0x23c, returns the vector at +0x2B8
	virtual void vfn_0x240(); virtual void vfn_0x244();
	virtual bool vfn_0x248();                                         // +0x248

	char pad_0x004[0x1ec - 4];
	void *path;                            // +0x1EC
	char pad_0x1f0[0x1f8 - 0x1f0];
	int field_0x1f8;
	char pad_0x1fc[0x204 - 0x1fc];
	std::deque<sPathEntry> pathEntries;    // +0x204
	std::deque<sPathEntry> field_0x22c;
};
#undef SLOT4

class cSC4EmergencyVehicle : public cSC4TrafficAutomaton
{
public:
	bool ChooseNewDestination();   // 0x00553AA0
};

class cSC4FireTruck : public cSC4EmergencyVehicle
{
public:
	bool ChooseNewDestination();
};

#pragma code_seg(".text$005332C0")
bool cSC4FireTruck::ChooseNewDestination()
{
	if (CheckAutomataFlag(0x80) && CheckAutomataFlag(0x40) && !CheckAutomataFlag(0x2000) && path
		&& field_0x22c.empty() && !pathEntries.empty() && vfn_0x248())
	{
		sPathEntry last(pathEntries.back());
		cS3DVector3 position;
		cISC4PathTarget *target = last.occupant->vfn_0xc4();
		if (target && target->vfn_0x54(1, vfn_0x23c(), position, 0))
		{
			SetPath(last.occupant, vfn_0x220(), 0, true);
			field_0x1f8 = 0;
			SetAutomataFlag(0x2000, true);
			SetDestination(position);
			SetAutomataFlag(4, false);
		}
		return true;
	}
	return cSC4EmergencyVehicle::ChooseNewDestination();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC4TrafficAutomaton/GM21_00533030_M.cpp
// merge-vas: 005332C0
