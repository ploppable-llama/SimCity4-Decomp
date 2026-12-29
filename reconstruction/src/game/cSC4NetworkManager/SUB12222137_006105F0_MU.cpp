#include <vector>
#include <list>
#include <algorithm>
#include "gzcom.h"

struct tCellPoint_006105F0
{
	int32_t x, z;
};
struct sCellRect_006105F0
{
	tCellPoint_006105F0 first, last;
};

class cISC4NetworkOccupant_006105F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006105F0(); virtual void vfn_0x10_006105F0(); virtual void vfn_0x14(); virtual void vfn_0x18_006105F0();
	virtual void vfn_0x1C_006105F0();
	virtual bool HasNetworkFlag(uint32_t flags);   // +0x20
	virtual void vfn_0x24_006105F0(); virtual void vfn_0x28_006105F0(); virtual void vfn_0x2C_006105F0(); virtual void vfn_0x30_006105F0();
	virtual void vfn_0x34_006105F0(); virtual void vfn_0x38_006105F0(); virtual void vfn_0x3C_006105F0(); virtual void vfn_0x40_006105F0();
	virtual void vfn_0x44_006105F0(); virtual void vfn_0x48_006105F0(); virtual void vfn_0x4C_006105F0(); virtual void vfn_0x50_006105F0();
	virtual void vfn_0x54_006105F0();
	virtual bool IsOfType(int32_t type);   // +0x58
	virtual void vfn_0x5C_006105F0(); virtual void vfn_0x60_006105F0(); virtual void vfn_0x64_006105F0(); virtual void vfn_0x68_006105F0();
	virtual void vfn_0x6C_006105F0(); virtual void vfn_0x70(); virtual void vfn_0x74_006105F0(); virtual void vfn_0x78_006105F0();
	virtual void vfn_0x7C_006105F0(); virtual void vfn_0x80_006105F0(); virtual void vfn_0x84_006105F0(); virtual void vfn_0x88_006105F0();
	virtual void vfn_0x8C_006105F0(); virtual void vfn_0x90_006105F0(); virtual void vfn_0x94_006105F0(); virtual void vfn_0x98_006105F0();
	virtual void vfn_0x9C_006105F0(); virtual void vfn_0xA0_006105F0(); virtual void vfn_0xA4_006105F0(); virtual void vfn_0xA8_006105F0();
	virtual void vfn_0xAC_006105F0(); virtual void vfn_0xB0_006105F0(); virtual void vfn_0xB4_006105F0(); virtual void vfn_0xB8_006105F0();
	virtual void vfn_0xBC_006105F0(); virtual void vfn_0xC0(); virtual void vfn_0xC4_006105F0(); virtual void vfn_0xC8_006105F0();
	virtual void vfn_0xCC_006105F0(); virtual void vfn_0xD0_006105F0(); virtual void vfn_0xD4_006105F0(); virtual void vfn_0xD8_006105F0();
	virtual void vfn_0xDC_006105F0();
	virtual float GetAltitude(float x, float z);   // +0xE0
	virtual void vfn_0xE4_006105F0(); virtual void vfn_0xE8_006105F0();
	virtual void GetOccupiedCell(int32_t &x, int32_t &z);   // +0xEC
};
class cISC4Occupant_006105F0 : public cIGZUnknown
{
public:
};
class cSC4NetworkOccupant_006105F0 : public cISC4NetworkOccupant_006105F0, public cISC4Occupant_006105F0
{
};
class cISTETerrain_006105F0
{
public:
	virtual void vfn_0x00_006105F0(); virtual void vfn_0x04_006105F0(); virtual void vfn_0x08_006105F0(); virtual void vfn_0x0C_006105F0();
	virtual void vfn_0x10_006105F0(); virtual void vfn_0x14(); virtual void vfn_0x18_006105F0(); virtual void vfn_0x1C_006105F0();
	virtual void vfn_0x20_006105F0(); virtual void vfn_0x24_006105F0(); virtual void vfn_0x28_006105F0(); virtual void vfn_0x2C_006105F0();
	virtual void vfn_0x30_006105F0();
	virtual float GetAltitude(float x, float z);   // +0x34
};
extern cISTETerrain_006105F0 *DAT_00b43cf4_006105F0;

// True when the occupant's surface lies below the terrain, or more than 0.01 above it, at a corner of the cell.
// static noinline: the binary passes the cell in ecx/eax and the objects in edi/esi (only caller: 0x00613950)
#pragma code_seg(".text$006105F0")
static __declspec(noinline) bool IsAboveOrBelowTerrain_006105F0(int cellX, int cellZ, cISC4NetworkOccupant_006105F0 *occupant, cISTETerrain_006105F0 *terrain)
{
	float left = (float)(cellX * 16);
	float top = (float)(cellZ * 16);
	float gap = occupant->GetAltitude(left, top) - terrain->GetAltitude(left, top);
	if (gap < 0.0f || gap > 0.01)
		return true;

	float right = left + 16.0f;
	gap = occupant->GetAltitude(right, top) - terrain->GetAltitude(right, top);
	if (gap < 0.0f || gap > 0.01)
		return true;

	float bottom = top + 16.0f;
	gap = occupant->GetAltitude(left, bottom) - terrain->GetAltitude(left, bottom);
	if (gap < 0.0f || gap > 0.01)
		return true;

	gap = occupant->GetAltitude(right, bottom) - terrain->GetAltitude(right, bottom);
	if (gap < 0.0f || gap > 0.01)
		return true;
	return false;
}
#pragma code_seg()

// Holds one reference; the original calls the constructor (0x004F20C0) and expands the destructor.
template <class T> class cHeldRef_006105F0
{
public:
	cHeldRef_006105F0(T *object) : mObject_006105F0(object)
	{
		if (mObject_006105F0)
			mObject_006105F0->AddRef();
	}
	~cHeldRef_006105F0() { mObject_006105F0->Release(); }
	operator T *() const { return mObject_006105F0; }
	T *operator->() const { return mObject_006105F0; }
private:
	T *mObject_006105F0;
};

// List of occupants with the game's list allocator; the original calls all of these members.
class cSC4OccupantList_006105F0
{
public:
	struct Node_006105F0
	{
		Node_006105F0 *next, *prev;
		cISC4Occupant_006105F0 *value;
	};
	cSC4OccupantList_006105F0();                                  // 0x00414270
	~cSC4OccupantList_006105F0();                                 // 0x00413FE0
	void push_back(cISC4Occupant_006105F0 *const &occupant);      // 0x00467B50
	Node_006105F0 *begin() const { return mHead->next; }
	Node_006105F0 *end() const { return mHead; }
private:
	Node_006105F0 *mHead;
};

class cSC4NetworkORFilter_006105F0
{
public:
	cSC4NetworkORFilter_006105F0();                  // 0x0061F510
	static void *operator new(size_t size); // 0x005E55E0
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	uint8_t pad_0x04[8];
	uint32_t mTypeMask;                     // +0x0C
};
typedef bool (*OccupantCallback)(cISC4Occupant_006105F0 *occupant, void *data);
bool RefreshOccupant_006105F0(cISC4Occupant_006105F0 *occupant, void *data);   // 0x00610BB0

class cISC4OccupantManager_006105F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006105F0(); virtual void vfn_0x10_006105F0(); virtual void vfn_0x14(); virtual void vfn_0x18_006105F0();
	virtual void vfn_0x1C_006105F0(); virtual void vfn_0x20_006105F0(); virtual void vfn_0x24_006105F0(); virtual void vfn_0x28_006105F0();
	virtual void vfn_0x2C_006105F0(); virtual void vfn_0x30_006105F0(); virtual void vfn_0x34_006105F0(); virtual void vfn_0x38_006105F0();
	virtual void vfn_0x3C_006105F0(); virtual void vfn_0x40_006105F0(); virtual void vfn_0x44_006105F0(); virtual void vfn_0x48_006105F0();
	virtual void vfn_0x4C_006105F0(); virtual void vfn_0x50_006105F0(); virtual void vfn_0x54_006105F0(); virtual void vfn_0x58_006105F0();
	virtual void vfn_0x5C_006105F0(); virtual void vfn_0x60_006105F0(); virtual void vfn_0x64_006105F0(); virtual void vfn_0x68_006105F0();
	virtual void vfn_0x6C_006105F0(); virtual void vfn_0x70(); virtual void vfn_0x74_006105F0(); virtual void vfn_0x78_006105F0();
	virtual void vfn_0x7C_006105F0(); virtual void vfn_0x80_006105F0(); virtual void vfn_0x84_006105F0(); virtual void vfn_0x88_006105F0();
	virtual void vfn_0x8C_006105F0(); virtual void vfn_0x90_006105F0(); virtual void vfn_0x94_006105F0(); virtual void vfn_0x98_006105F0();
	virtual void vfn_0x9C_006105F0();
	virtual bool GetOccupants(cSC4OccupantList_006105F0 &occupants, const tCellPoint_006105F0 &first, const tCellPoint_006105F0 &last, cSC4NetworkORFilter_006105F0 *filter, int32_t limit);   // +0xA0
	virtual void vfn_0xA4_006105F0(); virtual void vfn_0xA8_006105F0(); virtual void vfn_0xAC_006105F0(); virtual void vfn_0xB0_006105F0();
	virtual void ForEachOccupant(OccupantCallback callback, void *data, int32_t a, int32_t b, uint32_t type);   // +0xB4
	virtual void vfn_0xB8_006105F0(); virtual void vfn_0xBC_006105F0();
	virtual void vfn_0xC0(cSC4OccupantList_006105F0 &occupants);   // +0xC0
};
extern cISC4OccupantManager_006105F0 *gOccupantManager_006105F0;   // 0x00B43D0C
class cISC4City_006105F0
{
public:
	virtual void vfn_0x00_006105F0(); virtual void vfn_0x04_006105F0(); virtual void vfn_0x08_006105F0(); virtual void vfn_0x0C_006105F0();
	virtual void vfn_0x10_006105F0(); virtual void vfn_0x14(); virtual void vfn_0x18_006105F0(); virtual void vfn_0x1C_006105F0();
	virtual void vfn_0x20_006105F0(); virtual void vfn_0x24_006105F0(); virtual void vfn_0x28_006105F0(); virtual void vfn_0x2C_006105F0();
	virtual void vfn_0x30_006105F0(); virtual void vfn_0x34_006105F0(); virtual void vfn_0x38_006105F0(); virtual void vfn_0x3C_006105F0();
	virtual void vfn_0x40_006105F0(); virtual void vfn_0x44_006105F0(); virtual void vfn_0x48_006105F0(); virtual void vfn_0x4C_006105F0();
	virtual void vfn_0x50_006105F0(); virtual void vfn_0x54_006105F0(); virtual void vfn_0x58_006105F0(); virtual void vfn_0x5C_006105F0();
	virtual void vfn_0x60_006105F0(); virtual void vfn_0x64_006105F0(); virtual void vfn_0x68_006105F0(); virtual void vfn_0x6C_006105F0();
	virtual void vfn_0x70(); virtual void vfn_0x74_006105F0(); virtual void vfn_0x78_006105F0(); virtual void vfn_0x7C_006105F0();
	virtual void vfn_0x80_006105F0(); virtual void vfn_0x84_006105F0(); virtual void vfn_0x88_006105F0(); virtual void vfn_0x8C_006105F0();
	virtual void vfn_0x90_006105F0(); virtual void vfn_0x94_006105F0(); virtual void vfn_0x98_006105F0(); virtual void vfn_0x9C_006105F0();
	virtual void vfn_0xA0_006105F0(); virtual void vfn_0xA4_006105F0(); virtual void vfn_0xA8_006105F0(); virtual void vfn_0xAC_006105F0();
	virtual void vfn_0xB0_006105F0(); virtual void vfn_0xB4_006105F0(); virtual void vfn_0xB8_006105F0(); virtual void vfn_0xBC_006105F0();
	virtual void vfn_0xC0(); virtual void vfn_0xC4_006105F0(); virtual void vfn_0xC8_006105F0(); virtual void vfn_0xCC_006105F0();
	virtual void vfn_0xD0_006105F0(); virtual void vfn_0xD4_006105F0(); virtual void vfn_0xD8_006105F0(); virtual void vfn_0xDC_006105F0();
	virtual void vfn_0xE0_006105F0(); virtual void vfn_0xE4_006105F0(); virtual void vfn_0xE8_006105F0(); virtual void vfn_0xEC_006105F0();
	virtual void vfn_0xF0_006105F0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC_006105F0();
	virtual void vfn_0x100_006105F0(); virtual void vfn_0x104_006105F0(); virtual void vfn_0x108_006105F0(); virtual void vfn_0x10C_006105F0();
	virtual void vfn_0x110_006105F0(); virtual void vfn_0x114_006105F0(); virtual void vfn_0x118_006105F0(); virtual void vfn_0x11C_006105F0();
	virtual void vfn_0x120_006105F0(); virtual void vfn_0x124_006105F0(); virtual void vfn_0x128_006105F0(); virtual void vfn_0x12C_006105F0();
	virtual void vfn_0x130_006105F0(); virtual void vfn_0x134_006105F0(); virtual void vfn_0x138_006105F0(); virtual void vfn_0x13C_006105F0();
	virtual void vfn_0x140_006105F0(); virtual void vfn_0x144_006105F0(); virtual void vfn_0x148_006105F0(); virtual void vfn_0x14C_006105F0();
	virtual void vfn_0x150_006105F0(); virtual void vfn_0x154_006105F0(); virtual void vfn_0x158_006105F0(); virtual void vfn_0x15C_006105F0();
	virtual void vfn_0x160_006105F0(); virtual void vfn_0x164_006105F0(); virtual void vfn_0x168_006105F0(); virtual void vfn_0x16C_006105F0();
	virtual void vfn_0x170_006105F0();
	virtual int32_t CellCountX();   // +0x174
	virtual int32_t CellCountZ();   // +0x178
};
extern cISC4City_006105F0 *gCity_006105F0;   // 0x00B43CEC
class cIGZUnknownService_00B43DBC_006105F0
{
public:
	virtual void vfn_0x00_006105F0(); virtual void vfn_0x04_006105F0(); virtual void vfn_0x08_006105F0(); virtual void vfn_0x0C_006105F0();
	virtual void vfn_0x10_006105F0(); virtual void vfn_0x14(); virtual void vfn_0x18_006105F0(); virtual void vfn_0x1C_006105F0();
	virtual void vfn_0x20_006105F0(); virtual void vfn_0x24_006105F0(); virtual void vfn_0x28_006105F0(); virtual void vfn_0x2C_006105F0();
	virtual void vfn_0x30_006105F0(); virtual void vfn_0x34_006105F0(); virtual void vfn_0x38_006105F0(); virtual void vfn_0x3C_006105F0();
	virtual void vfn_0x40_006105F0(); virtual void vfn_0x44_006105F0(); virtual void vfn_0x48_006105F0(); virtual void vfn_0x4C_006105F0();
	virtual void vfn_0x50_006105F0(); virtual void vfn_0x54_006105F0(); virtual void vfn_0x58_006105F0(); virtual void vfn_0x5C_006105F0();
	virtual void vfn_0x60_006105F0(); virtual void vfn_0x64_006105F0(); virtual void vfn_0x68_006105F0(); virtual void vfn_0x6C_006105F0();
	virtual bool vfn_0x70();   // +0x70
};
extern cIGZUnknownService_00B43DBC_006105F0 *gService_00B43DBC_006105F0;     // 0x00B43DBC

class cSC4NetworkLotManager_006105F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Init();   // +0x0C
	virtual void Shutdown();     // +0x10
	void UpdateLots(std::vector<tCellPoint_006105F0> cells, std::list<cISC4NetworkOccupant_006105F0 *> &occupants, int32_t type);   // 0x006588D0
};
class cISC4NetworkLotManagers_006105F0
{
public:
	virtual void vfn_0x00_006105F0(); virtual void vfn_0x04_006105F0(); virtual void vfn_0x08_006105F0(); virtual void vfn_0x0C_006105F0();
	virtual void vfn_0x10_006105F0();
	virtual cSC4NetworkLotManager_006105F0 *GetManager(int32_t type, int32_t index);   // +0x14
};
cISC4NetworkLotManagers_006105F0 *GetNetworkLotManagers_006105F0();   // 0x00602680

class cISC4NetworkTool_006105F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006105F0(); virtual void vfn_0x10_006105F0();
	virtual bool vfn_0x14();   // +0x14
	virtual void vfn_0x18_006105F0(); virtual void vfn_0x1C_006105F0(); virtual void vfn_0x20_006105F0(); virtual void vfn_0x24_006105F0();
	virtual void vfn_0x28_006105F0(); virtual void vfn_0x2C_006105F0(); virtual void vfn_0x30_006105F0(); virtual void vfn_0x34_006105F0();
	virtual void vfn_0x38_006105F0(); virtual void vfn_0x3C_006105F0(); virtual void vfn_0x40_006105F0(); virtual void vfn_0x44_006105F0();
	virtual void vfn_0x48_006105F0(); virtual void vfn_0x4C_006105F0(); virtual void vfn_0x50_006105F0(); virtual void vfn_0x54_006105F0();
	virtual void vfn_0x58_006105F0(); virtual void vfn_0x5C_006105F0(); virtual void vfn_0x60_006105F0(); virtual void vfn_0x64_006105F0();
	virtual void vfn_0x68_006105F0(); virtual void vfn_0x6C_006105F0(); virtual void vfn_0x70(); virtual void vfn_0x74_006105F0();
	virtual void vfn_0x78_006105F0(); virtual void vfn_0x7C_006105F0(); virtual void vfn_0x80_006105F0(); virtual void vfn_0x84_006105F0();
	virtual void vfn_0x88_006105F0(); virtual void vfn_0x8C_006105F0(); virtual void vfn_0x90_006105F0(); virtual void vfn_0x94_006105F0();
	virtual void vfn_0x98_006105F0(); virtual void vfn_0x9C_006105F0(); virtual void vfn_0xA0_006105F0(); virtual void vfn_0xA4_006105F0();
	virtual void vfn_0xA8_006105F0(); virtual void vfn_0xAC_006105F0(); virtual void vfn_0xB0_006105F0(); virtual void vfn_0xB4_006105F0();
	virtual void vfn_0xB8_006105F0(); virtual void vfn_0xBC_006105F0(); virtual void vfn_0xC0(); virtual void vfn_0xC4_006105F0();
	virtual void vfn_0xC8_006105F0(); virtual void vfn_0xCC_006105F0(); virtual void vfn_0xD0_006105F0(); virtual void vfn_0xD4_006105F0();
	virtual void vfn_0xD8_006105F0(); virtual void vfn_0xDC_006105F0(); virtual void vfn_0xE0_006105F0(); virtual void vfn_0xE4_006105F0();
	virtual void vfn_0xE8_006105F0(); virtual void vfn_0xEC_006105F0(); virtual void vfn_0xF0_006105F0();
	virtual void vfn_0xF4(int32_t active);   // +0xF4
	virtual bool vfn_0xF8();   // +0xF8
};
class cIGZToolSource_006105F0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	int32_t mValue;   // +0x04
};
class cIGZMessage2Standard_006105F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006105F0();
	virtual uint32_t GetType();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18_006105F0(); virtual void vfn_0x1C_006105F0(); virtual void vfn_0x20_006105F0();
	virtual uint32_t GetData1();   // +0x24
	virtual cIGZToolSource_006105F0 *GetVoid1();   // +0x28
	virtual void vfn_0x2C_006105F0(); virtual void vfn_0x30_006105F0(); virtual void vfn_0x34_006105F0();
	virtual uint32_t GetData2();   // +0x38
	virtual cIGZToolSource_006105F0 *GetVoid2();   // +0x3C
	virtual void vfn_0x40_006105F0(); virtual void vfn_0x44_006105F0(); virtual void vfn_0x48_006105F0(); virtual void vfn_0x4C_006105F0();
	virtual void vfn_0x50_006105F0(); virtual void vfn_0x54_006105F0(); virtual void vfn_0x58_006105F0(); virtual void vfn_0x5C_006105F0();
	virtual int32_t GetData4();   // +0x60
};

class cISC4NetworkManager_006105F0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_006105F0(); virtual void vfn_0x10_006105F0(); virtual void vfn_0x14();
	virtual void vfn_0x18_006105F0(cSC4OccupantList_006105F0 &occupants);   // +0x18
};
class cIGZMessageTarget2_006105F0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_006105F0 *message);
};

class cSC4NetworkManager_006105F0 : public cISC4NetworkManager_006105F0, public cIGZMessageTarget2_006105F0
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_006105F0 *message);
private:
	void fn_00610B80_006105F0();
	void fn_00612820_006105F0();
	void ChangeRotation_006105F0(int32_t from, int32_t to);   // 0x00612690

	uint8_t pad_0x08[0x12 - 0x08];
	bool mCollecting;                         // +0x12
	sCellRect_006105F0 mDirtyCells;                    // +0x14
	std::vector<cISC4NetworkTool_006105F0 *> mTools;   // +0x24
	uint8_t pad_0x30[0x88 - 0x30];
	cIGZUnknown *mNetworkObjects[13];         // +0x88, one per network type
};
// 0x00610880, a fill of counted references
void FillReferences_006105F0(cIGZUnknown **first, cIGZUnknown **last, cIGZUnknown *const &value);

#pragma code_seg(".text$00613950")
bool cSC4NetworkManager_006105F0::DoMessage(cIGZMessage2Standard_006105F0 *message)
{
	switch (message->GetType())
	{
	case 0x26d31ec2:
	{
		fn_00610B80_006105F0();
		cIGZUnknown *none = 0;   // a local of this case: the original keeps it in a slot that later blocks reuse; a literal 0 got its own
		FillReferences_006105F0(mNetworkObjects, mNetworkObjects + 13, none);
		return true;
	}

	case 0x26d31ec1:
		fn_00612820_006105F0();
		if (!gService_00B43DBC_006105F0->vfn_0x70())
			break;
	case 0xc9da96e9:
	{
		for (std::vector<cISC4NetworkTool_006105F0 *>::iterator it = mTools.begin(), end = mTools.end(); it != end; ++it)
		{
			cISC4NetworkTool_006105F0 *tool = *it;
			if (tool->vfn_0xF8())
				tool->vfn_0xF4(1);
		}
		break;
	}

	case 0x278e6003:
	{
		uint32_t firstData = message->GetData1();
		uint32_t secondData = message->GetData2();
		tCellPoint_006105F0 firstCell, lastCell;
		firstCell.x = (firstData >> 16) - 1;
		firstCell.z = (secondData >> 16) - 1;
		lastCell.x = (uint16_t)firstData;
		lastCell.z = (uint16_t)secondData;
		int32_t maxX = gCity_006105F0->CellCountX() - 1;
		int32_t maxZ = gCity_006105F0->CellCountZ() - 1;
		if (firstCell.x < 0)
			firstCell.x = 0;
		if (firstCell.z < 0)
			firstCell.z = 0;
		if (lastCell.x > maxX)
			lastCell.x = maxX;
		if (lastCell.z > maxZ)
			lastCell.z = maxZ;
		if (mCollecting)
		{
			if (firstCell.x < mDirtyCells.first.x)
				mDirtyCells.first.x = firstCell.x;
			if (lastCell.x > mDirtyCells.last.x)
				mDirtyCells.last.x = lastCell.x;
			if (firstCell.z < mDirtyCells.first.z)
				mDirtyCells.first.z = firstCell.z;
			if (lastCell.z > mDirtyCells.last.z)
				mDirtyCells.last.z = lastCell.z;
		}
		else
		{
			mDirtyCells.first.x = firstCell.x;
			mDirtyCells.last.x = lastCell.x;
			mDirtyCells.first.z = firstCell.z;
			mDirtyCells.last.z = lastCell.z;
		}
		if (message->GetData4() != 5)
		{
			cHeldRef_006105F0<cISC4OccupantManager_006105F0> occupantManager_006105F0(gOccupantManager_006105F0);
			cSC4OccupantList_006105F0 occupants;
			cSC4OccupantList_006105F0 misplaced;
			cHeldRef_006105F0<cSC4NetworkORFilter_006105F0> filter(new cSC4NetworkORFilter_006105F0);
			filter->mTypeMask = 0x1fff;
			if (occupantManager_006105F0->GetOccupants(occupants, firstCell, lastCell, filter, -1))
			{
				cSC4OccupantList_006105F0::Node_006105F0 *end = occupants.end();
				for (cSC4OccupantList_006105F0::Node_006105F0 *node = occupants.begin(); node != end; node = node->next)
				{
					cISC4Occupant_006105F0 *occupant = node->value;
					cSC4NetworkOccupant_006105F0 *network = static_cast<cSC4NetworkOccupant_006105F0 *>(occupant);
					if (message->GetData4() != 4 && (message->GetData4() == 3 || (!network->IsOfType(4) && !network->IsOfType(7))))
					{
						tCellPoint_006105F0 cell;
						network->GetOccupiedCell(cell.x, cell.z);
						if (IsAboveOrBelowTerrain_006105F0(cell.x, cell.z, network, DAT_00b43cf4_006105F0)
							&& (message->GetData4() != 6 || !network->HasNetworkFlag(0x80000)))
						{
							misplaced.push_back(occupant);
							continue;
						}
					}
					occupant->Release();
				}
			}
			vfn_0x18_006105F0(misplaced);
			gOccupantManager_006105F0->vfn_0xC0(misplaced);
		}
		if (mCollecting)
			break;
	}
	case 0x6a3b0afd:
		if (mDirtyCells.first.x <= mDirtyCells.last.x && mDirtyCells.first.z <= mDirtyCells.last.z)
		{
			{
				std::vector<std::vector<tCellPoint_006105F0> > cellsByType;
				cellsByType.resize(13);
				cHeldRef_006105F0<cISC4OccupantManager_006105F0> occupantManager_006105F0(gOccupantManager_006105F0);
				cSC4OccupantList_006105F0 occupants;
				tCellPoint_006105F0 firstCell, lastCell;
				firstCell.x = mDirtyCells.first.x;
				firstCell.z = mDirtyCells.first.z;
				lastCell.x = mDirtyCells.last.x;
				lastCell.z = mDirtyCells.last.z;
				cHeldRef_006105F0<cSC4NetworkORFilter_006105F0> filter(new cSC4NetworkORFilter_006105F0);
				filter->mTypeMask = 0x90;
				if (occupantManager_006105F0->GetOccupants(occupants, firstCell, lastCell, filter, -1))
				{
					cSC4OccupantList_006105F0::Node_006105F0 *end = occupants.end();
					std::list<cISC4NetworkOccupant_006105F0 *> type4Occupants;
					std::list<cISC4NetworkOccupant_006105F0 *> type7Occupants;
					for (cSC4OccupantList_006105F0::Node_006105F0 *node = occupants.begin(); node != end; node = node->next)
					{
						cISC4NetworkOccupant_006105F0 *network = static_cast<cSC4NetworkOccupant_006105F0 *>(node->value);
						for (int32_t type = 0; type < 13; type++)
						{
							if (network->IsOfType(type))
							{
								tCellPoint_006105F0 cell;
								network->GetOccupiedCell(cell.x, cell.z);
								cellsByType[type].push_back(cell);
								if (type == 4)
								{
									network->AddRef();
									type4Occupants.push_back(network);
								}
								else if (type == 7)
								{
									network->AddRef();
									type7Occupants.push_back(network);
								}
							}
						}
						network->Release();
					}
					if (!type4Occupants.empty())
					{
						cSC4NetworkLotManager_006105F0 *manager = GetNetworkLotManagers_006105F0()->GetManager(4, 0);
						manager->Init();
						manager->UpdateLots(cellsByType[4], type4Occupants, 4);
						manager->Shutdown();
					}
					if (!type7Occupants.empty())
					{
						cSC4NetworkLotManager_006105F0 *manager = GetNetworkLotManagers_006105F0()->GetManager(7, 0);
						manager->Init();
						manager->UpdateLots(cellsByType[7], type7Occupants, 7);
						manager->Shutdown();
					}
				}
			}
			mDirtyCells.first.x = mDirtyCells.first.z = 0x7fffffff;
			mDirtyCells.last.z = mDirtyCells.last.x = -1;
		}
		mCollecting = false;
		return true;

	case 0x6ab97795:
		gOccupantManager_006105F0->ForEachOccupant(RefreshOccupant_006105F0, 0, 0, 0, 0xc772bf98);
		return true;

	case 0x99ef1142:
	{
		cIGZToolSource_006105F0 *source = message->GetVoid1();
		cISC4NetworkTool_006105F0 *tool = 0;
		if (source && source->QueryInterface(0xa821ef94, (void **)&tool))
		{
			if (tool->vfn_0x14())
			{
				mTools.push_back(tool);
				return true;
			}
			tool->Release();
			return true;
		}
		break;
	}

	case 0xa6b79602:
	{
		cIGZToolSource_006105F0 *from = message->GetVoid1();
		cIGZToolSource_006105F0 *to = message->GetVoid2();
		if (from->mValue != to->mValue)
		{
			ChangeRotation_006105F0(from->mValue, to->mValue);
			return true;
		}
		break;
	}

	case 0x99ef1143:
	{
		cIGZToolSource_006105F0 *source = message->GetVoid1();
		cISC4NetworkTool_006105F0 *tool = 0;
		if (source && source->QueryInterface(0xa821ef94, (void **)&tool))
		{
			if (tool->vfn_0x14())
			{
				std::vector<cISC4NetworkTool_006105F0 *>::iterator end = mTools.end();
				std::vector<cISC4NetworkTool_006105F0 *>::iterator found = std::find(mTools.begin(), end, tool);
				if (found != end)
				{
					(*found)->Release();
					if (found != mTools.end() - 1)
						*found = mTools.back();
					mTools.pop_back();
				}
			}
			tool->Release();
			return true;
		}
		break;
	}

	case 0xc9da96e8:
	{
		for (std::vector<cISC4NetworkTool_006105F0 *>::iterator it = mTools.begin(), end = mTools.end(); it != end; ++it)
		{
			cISC4NetworkTool_006105F0 *tool = *it;
			if (tool->vfn_0xF8())
				tool->vfn_0xF4(0);
		}
		break;
	}

	case 0xea3b0af1:
		mDirtyCells.first.x = mDirtyCells.first.z = 0x7fffffff;
		mDirtyCells.last.z = mDirtyCells.last.x = -1;
		mCollecting = true;
		return true;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
