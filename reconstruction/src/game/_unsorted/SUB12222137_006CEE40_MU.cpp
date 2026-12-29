#include "cRZAutoRefCount.h"
typedef unsigned int uint32_t;

struct cS3DVector3_006CEE40
{
	float x, y, z;
};
class cISC4NetworkOccupant_006CEE40
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_006CEE40(); virtual void vfn_0x10_006CEE40(); virtual void vfn_0x14_006CEE40(); virtual void vfn_0x18_006CEE40();
	virtual void vfn_0x1c_006CEE40(); virtual void vfn_0x20_006CEE40(); virtual void vfn_0x24_006CEE40(); virtual void vfn_0x28_006CEE40();
	virtual void vfn_0x2c_006CEE40(); virtual void vfn_0x30_006CEE40(); virtual void vfn_0x34_006CEE40(); virtual void vfn_0x38_006CEE40();
	virtual void vfn_0x3c_006CEE40(); virtual void vfn_0x40_006CEE40(); virtual void vfn_0x44_006CEE40(); virtual void vfn_0x48_006CEE40();
	virtual void vfn_0x4c_006CEE40(); virtual void vfn_0x50_006CEE40(); virtual void vfn_0x54_006CEE40();
	virtual bool IsOfType(int networkType);   // +0x58
};
class cISC4Occupant_006CEE40
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_006CEE40(); virtual void vfn_0x10_006CEE40(); virtual void vfn_0x14_006CEE40(); virtual void vfn_0x18_006CEE40();
	virtual uint32_t GetType();                       // +0x1c
	virtual void GetPosition(cS3DVector3_006CEE40 *position);   // +0x20
};
class cISC4City_006CEE40
{
public:
	virtual void vfn_0x00_006CEE40(); virtual void vfn_0x04_006CEE40(); virtual void vfn_0x08_006CEE40(); virtual void vfn_0x0c_006CEE40();
	virtual void vfn_0x10_006CEE40(); virtual void vfn_0x14_006CEE40(); virtual void vfn_0x18_006CEE40(); virtual void vfn_0x1c_006CEE40();
	virtual void vfn_0x20_006CEE40(); virtual void vfn_0x24_006CEE40(); virtual void vfn_0x28_006CEE40(); virtual void vfn_0x2c_006CEE40();
	virtual void vfn_0x30_006CEE40(); virtual void vfn_0x34_006CEE40(); virtual void vfn_0x38_006CEE40(); virtual void vfn_0x3c_006CEE40();
	virtual void vfn_0x40_006CEE40(); virtual void vfn_0x44_006CEE40(); virtual void vfn_0x48_006CEE40(); virtual void vfn_0x4c_006CEE40();
	virtual void vfn_0x50_006CEE40(); virtual void vfn_0x54_006CEE40(); virtual void vfn_0x58_006CEE40(); virtual void vfn_0x5c_006CEE40();
	virtual void vfn_0x60_006CEE40(); virtual void vfn_0x64_006CEE40(); virtual void vfn_0x68_006CEE40(); virtual void vfn_0x6c_006CEE40();
	virtual void vfn_0x70_006CEE40(); virtual void vfn_0x74_006CEE40(); virtual void vfn_0x78_006CEE40(); virtual void vfn_0x7c_006CEE40();
	virtual void vfn_0x80_006CEE40(); virtual void vfn_0x84_006CEE40(); virtual void vfn_0x88_006CEE40(); virtual void vfn_0x8c_006CEE40();
	virtual void vfn_0x90_006CEE40(); virtual void vfn_0x94_006CEE40(); virtual void vfn_0x98_006CEE40(); virtual void vfn_0x9c_006CEE40();
	virtual void vfn_0xa0_006CEE40(); virtual void vfn_0xa4_006CEE40(); virtual void vfn_0xa8_006CEE40(); virtual void vfn_0xac_006CEE40();
	virtual void vfn_0xb0_006CEE40(); virtual void vfn_0xb4_006CEE40(); virtual void vfn_0xb8_006CEE40(); virtual void vfn_0xbc_006CEE40();
	virtual void vfn_0xc0_006CEE40(); virtual void vfn_0xc4_006CEE40(); virtual void vfn_0xc8_006CEE40(); virtual void vfn_0xcc_006CEE40();
	virtual void vfn_0xd0_006CEE40(); virtual void vfn_0xd4_006CEE40(); virtual void vfn_0xd8_006CEE40(); virtual void vfn_0xdc_006CEE40();
	virtual void vfn_0xe0_006CEE40(); virtual void vfn_0xe4_006CEE40(); virtual void vfn_0xe8_006CEE40(); virtual void vfn_0xec_006CEE40();
	virtual void vfn_0xf0_006CEE40(); virtual void vfn_0xf4_006CEE40(); virtual void vfn_0xf8_006CEE40(); virtual void vfn_0xfc_006CEE40();
	virtual void vfn_0x100_006CEE40(); virtual void vfn_0x104_006CEE40(); virtual void vfn_0x108_006CEE40(); virtual void vfn_0x10c_006CEE40();
	virtual void vfn_0x110_006CEE40(); virtual void vfn_0x114_006CEE40(); virtual void vfn_0x118_006CEE40(); virtual void vfn_0x11c_006CEE40();
	virtual void vfn_0x120_006CEE40(); virtual void vfn_0x124_006CEE40(); virtual void vfn_0x128_006CEE40(); virtual void vfn_0x12c_006CEE40();
	virtual void vfn_0x130_006CEE40(); virtual void vfn_0x134_006CEE40(); virtual void vfn_0x138_006CEE40(); virtual void vfn_0x13c_006CEE40();
	virtual void vfn_0x140_006CEE40(); virtual void vfn_0x144_006CEE40(); virtual void vfn_0x148_006CEE40(); virtual void vfn_0x14c_006CEE40();
	virtual void vfn_0x150_006CEE40(); virtual void vfn_0x154_006CEE40(); virtual void vfn_0x158_006CEE40(); virtual void vfn_0x15c_006CEE40();
	virtual void vfn_0x160_006CEE40(); virtual void vfn_0x164_006CEE40(); virtual void vfn_0x168_006CEE40(); virtual void vfn_0x16c_006CEE40();
	virtual void vfn_0x170_006CEE40();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
	virtual void PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
class cSC4NeighborsSimulator_006CEE40
{
public:
	virtual void vfn_0x00_006CEE40(); virtual void vfn_0x04_006CEE40(); virtual void vfn_0x08_006CEE40(); virtual void vfn_0x0c_006CEE40();
	virtual void vfn_0x10_006CEE40(); virtual void vfn_0x14_006CEE40(); virtual void vfn_0x18_006CEE40();
	virtual void DeleteConnection_006CEE40(int connectionType, int cellX, int cellZ);   // +0x1c
	void DeleteOccupantConnection(cISC4Occupant_006CEE40 *occupant);
	char pad_0x04[0x14 - 0x04];
	cISC4City_006CEE40 *city;   // +0x14
};

#pragma code_seg(".text$006CEE40")
void cSC4NeighborsSimulator_006CEE40::DeleteOccupantConnection(cISC4Occupant_006CEE40 *occupant)
{
	uint32_t type = occupant->GetType();
	int connectionType = 0;
	if (type == 0xc772bf98)
	{
		cRZAutoRefCount<cISC4NetworkOccupant_006CEE40> network;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network.p))
		{
			if (network->IsOfType(4))
				connectionType = 5;
			if (network->IsOfType(11))
				connectionType = 10;
			if (network->IsOfType(0))
				connectionType = 2;
			if (network->IsOfType(6))
				connectionType = 8;
			if (network->IsOfType(12))
				connectionType = 12;
			if (network->IsOfType(2))
				connectionType = 3;
			if (network->IsOfType(7))
				connectionType = 6;
			if (network->IsOfType(8))
				connectionType = 7;
			if (network->IsOfType(9))
				connectionType = 11;
			if (network->IsOfType(1))
				connectionType = 1;
		}
	}
	else if (type == 0x2890d4de)
	{
		connectionType = 4;
	}
	if (connectionType != 0)
	{
		cS3DVector3_006CEE40 position;
		occupant->GetPosition(&position);
		int cellX, cellZ;
		city->PositionToCell(position.x, position.z, cellX, cellZ);
		if (cellX == 0)
		{
			cellX = -1;
			DeleteConnection_006CEE40(connectionType, cellX, cellZ);
			++cellX;
		}
		else if (cellX == city->CellCountX() - 1)
		{
			++cellX;
			DeleteConnection_006CEE40(connectionType, cellX, cellZ);
			--cellX;
		}
		if (cellZ == 0)
		{
			cellZ = -1;
			DeleteConnection_006CEE40(connectionType, cellX, cellZ);
		}
		else if (cellZ == city->CellCountZ() - 1)
		{
			++cellZ;
			DeleteConnection_006CEE40(connectionType, cellX, cellZ);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
