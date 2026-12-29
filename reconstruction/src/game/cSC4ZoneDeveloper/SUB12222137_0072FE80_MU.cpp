#include "gzcom.h"

template <class T> struct SC4Rect_0072FE80
{
	T left, top, right, bottom;
};
class cSC4CellRegion_0072FE80
{
public:
	SC4Rect_0072FE80<int> mBounds;
};
class cISC4City_0072FE80 : public cIGZUnknown
{
public:
#define SLOTS4_0072FE80(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16_0072FE80(a) SLOTS4_0072FE80(a##0) SLOTS4_0072FE80(a##1) SLOTS4_0072FE80(a##2) SLOTS4_0072FE80(a##3)
	SLOTS16_0072FE80(slotA) SLOTS16_0072FE80(slotB) SLOTS16_0072FE80(slotC) SLOTS16_0072FE80(slotD) SLOTS16_0072FE80(slotE)
	SLOTS4_0072FE80(slotF) SLOTS4_0072FE80(slotG) virtual void CellWidthX_0072FE80(); virtual void CellWidthZ_0072FE80();
	virtual int CellCountX();   // +0x174
	virtual int CellCountZ();   // +0x178
};
class cISC4NetworkOccupant_0072FE80 : public cIGZUnknown
{
public:
	SLOTS16_0072FE80(slotA) SLOTS16_0072FE80(slotB) SLOTS4_0072FE80(slotC) SLOTS4_0072FE80(slotD) SLOTS4_0072FE80(slotE)
	virtual bool ConnectsToNeighbor(int edge, uint32_t networkType);   // +0xBC
};
class cISC4NetworkManager_0072FE80 : public cIGZUnknown
{
public:
	virtual void vfn_0x0C_0072FE80(); virtual void vfn_0x10_0072FE80(); virtual void vfn_0x14_0072FE80(); virtual void vfn_0x18_0072FE80();
	virtual void vfn_0x1C_0072FE80(); virtual void vfn_0x20_0072FE80();
	virtual bool GetEdgeFlags(int x, int z, uint32_t networkMask, uint32_t *edgeFlags);   // +0x24, one byte for each edge
};
class cISC4ZoneDeveloper_0072FE80
{
public:
	SLOTS4_0072FE80(slot0) SLOTS4_0072FE80(slot1)
	virtual bool ExistsNetworkOfType_0072FE80(int x, int z, uint32_t networkMask);   // +0x20
};

extern const uint32_t kNetworkMasks_0072FE80[];   // 0x00AB3680, 1 << network type

class cSC4ZoneDeveloper_0072FE80 : public cISC4ZoneDeveloper_0072FE80
{
public:
	void LayInJogStreets(cSC4CellRegion_0072FE80 *region, int networkType);

private:
	cISC4NetworkOccupant_0072FE80 *GetNetworkOccupant_0072FE80(int x, int z, uint32_t networkMask);                // 0x0072FCA0
	bool ConnectsAcrossEdge(int x, int z, uint32_t networkMask, int edge, uint32_t networkType);   // 0x0072FE80
	void LayNetwork_0072FE80(int startX, int startZ, int endX, int endZ, bool jog);                       // 0x0072A2A0

	char pad_0x04[0x20];
	cISC4City_0072FE80 *mCity;                       // +0x24
	char pad_0x28[0x1C];
	cISC4NetworkManager_0072FE80 *mPlannedNetworks;  // +0x44
	cISC4NetworkManager_0072FE80 *mNetworkManager;   // +0x48
	char pad_0x4C[0x99 - 0x4C];
	bool mUpdateZone;                       // +0x99
};

// The body has to be visible: cl expands it for the calls with constant arguments below and calls it in the edge loops.
#pragma code_seg(".text$0072FE80")
bool cSC4ZoneDeveloper_0072FE80::ConnectsAcrossEdge(int x, int z, uint32_t networkMask, int edge, uint32_t networkType)
{
	int edgeIndex = -1;   // the network objects number the edges differently: 3 is their 0
	switch (edge)
	{
	case 3: edgeIndex = 0; break;
	case 0: edgeIndex = 1; break;
	case 1: edgeIndex = 2; break;
	case 2: edgeIndex = 3; break;
	}
	bool connected = false;
	cISC4NetworkOccupant_0072FE80 *occupant = GetNetworkOccupant_0072FE80(x, z, networkMask);
	if (occupant && occupant->ConnectsToNeighbor(edgeIndex, networkType))
		connected = true;
	else if (!mUpdateZone && (networkMask & 0x808))
	{
		uint32_t edgeFlags;
		if (mNetworkManager->GetEdgeFlags(x, z, 8, &edgeFlags))
			connected = ((edgeFlags >> (edgeIndex * 8)) & 0xff) != 0;
		else if (mPlannedNetworks->GetEdgeFlags(x, z, 0x800, &edgeFlags))
			connected = ((edgeFlags >> (edgeIndex * 8)) & 0xff) != 0;
	}
	return connected;
}
#pragma code_seg(".text$00730D30")
void cSC4ZoneDeveloper_0072FE80::LayInJogStreets(cSC4CellRegion_0072FE80 *region, int networkType)
{
	uint32_t networkMask = kNetworkMasks_0072FE80[networkType];
	if (region->mBounds.top > 0)
	{
		int z = region->mBounds.top - 1;
		bool singleJog = false;
		bool connected = false;
		for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
		{
			if (ExistsNetworkOfType_0072FE80(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 0)
					singleJog = true;
				if (ExistsNetworkOfType_0072FE80(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 3, 6) || ConnectsAcrossEdge(x, z, 0x40, 1, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 3, 0) || ConnectsAcrossEdge(x, z, 1, 1, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 3, 10) || ConnectsAcrossEdge(x, z, 0x400, 1, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 3, 3) || ConnectsAcrossEdge(x, z, 8, 1, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 3, 11) || ConnectsAcrossEdge(x, z, 0x800, 1, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork_0072FE80(region->mBounds.left, region->mBounds.top, region->mBounds.right, region->mBounds.top, true);
	}
	if (region->mBounds.bottom < mCity->CellCountZ() - 1)
	{
		int z = region->mBounds.bottom + 1;
		bool singleJog = false;
		bool connected = false;
		for (int x = region->mBounds.left; x <= region->mBounds.right; x++)
		{
			if (ExistsNetworkOfType_0072FE80(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 2)
					singleJog = true;
				if (ExistsNetworkOfType_0072FE80(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 3, 6) || ConnectsAcrossEdge(x, z, 0x40, 1, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 3, 0) || ConnectsAcrossEdge(x, z, 1, 1, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 3, 10) || ConnectsAcrossEdge(x, z, 0x400, 1, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 3, 3) || ConnectsAcrossEdge(x, z, 8, 1, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 3, 11) || ConnectsAcrossEdge(x, z, 0x800, 1, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork_0072FE80(region->mBounds.left, region->mBounds.bottom, region->mBounds.right, region->mBounds.bottom, true);
	}
	if (region->mBounds.left > 0)
	{
		int x = region->mBounds.left - 1;
		bool singleJog = false;
		bool connected = false;
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			if (ExistsNetworkOfType_0072FE80(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 3)
					singleJog = true;
				if (ExistsNetworkOfType_0072FE80(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 0, 6) || ConnectsAcrossEdge(x, z, 0x40, 2, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 0, 0) || ConnectsAcrossEdge(x, z, 1, 2, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 0, 10) || ConnectsAcrossEdge(x, z, 0x400, 2, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 0, 3) || ConnectsAcrossEdge(x, z, 8, 2, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 0, 11) || ConnectsAcrossEdge(x, z, 0x800, 2, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork_0072FE80(region->mBounds.left, region->mBounds.top, region->mBounds.left, region->mBounds.bottom, true);
	}
	if (region->mBounds.right < mCity->CellCountX() - 1)
	{
		int x = region->mBounds.right + 1;
		bool singleJog = false;
		bool connected = false;
		for (int z = region->mBounds.top; z <= region->mBounds.bottom; z++)
		{
			if (ExistsNetworkOfType_0072FE80(x, z, networkMask))
			{
				int count = 0;
				int connectedEdge = -1;
				for (int edge = 0; edge <= 3; edge++)
				{
					if (ConnectsAcrossEdge(x, z, networkMask, edge, networkType))
					{
						if (++count > 1)
							break;
						connectedEdge = edge;
					}
				}
				if (count == 1 && connectedEdge == 1)
					singleJog = true;
				if (ExistsNetworkOfType_0072FE80(x, z, 0x40))
				{
					if (ConnectsAcrossEdge(x, z, 0x40, 0, 6) || ConnectsAcrossEdge(x, z, 0x40, 2, 6))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 1))
				{
					if (ConnectsAcrossEdge(x, z, 1, 0, 0) || ConnectsAcrossEdge(x, z, 1, 2, 0))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x400))
				{
					if (ConnectsAcrossEdge(x, z, 0x400, 0, 10) || ConnectsAcrossEdge(x, z, 0x400, 2, 10))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 8))
				{
					if (ConnectsAcrossEdge(x, z, 8, 0, 3) || ConnectsAcrossEdge(x, z, 8, 2, 3))
					{
						connected = true;
						break;
					}
				}
				if (ExistsNetworkOfType_0072FE80(x, z, 0x800))
				{
					if (ConnectsAcrossEdge(x, z, 0x800, 0, 11) || ConnectsAcrossEdge(x, z, 0x800, 2, 11))
					{
						connected = true;
						break;
					}
				}
			}
		}
		if (singleJog && !connected)
			LayNetwork_0072FE80(region->mBounds.right, region->mBounds.top, region->mBounds.right, region->mBounds.bottom, true);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
