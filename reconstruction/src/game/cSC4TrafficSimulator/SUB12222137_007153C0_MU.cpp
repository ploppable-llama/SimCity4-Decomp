#include <map>
#define SLOT_007153C0(n) virtual void vfn_0x##n();
#define SLOT4_007153C0(n) SLOT_007153C0(n##0) SLOT_007153C0(n##4) SLOT_007153C0(n##8) SLOT_007153C0(n##c)

class cISCPropertyHolder_007153C0 { public: SLOT_007153C0(00) virtual unsigned int AddRef(); };
bool GetPropertyValue_007153C0(cISCPropertyHolder_007153C0 *holder, unsigned long id, float &value);           // 0x5FD4F0
bool GetPropertyValue_007153C0(cISCPropertyHolder_007153C0 *holder, unsigned long id, unsigned long &value);   // 0x5FD450
void SetPropertyValue_007153C0(cISCPropertyHolder_007153C0 *holder, unsigned long id, unsigned long value);    // 0x5FE330
void *AllocateObject_007153C0(unsigned int size);                                                     // 0x5E55E0
class cSCPropertyHolder_007153C0 : public cISCPropertyHolder_007153C0
{
public:
	cSCPropertyHolder_007153C0();                                // 0x5FF100
	static void *operator new(unsigned int size) { return AllocateObject_007153C0(size); }
	char pad_0x04[0x10];
};
class cISC4Occupant_007153C0 { public: SLOT_007153C0(00) SLOT_007153C0(04) SLOT_007153C0(08) virtual cISCPropertyHolder_007153C0 *AsPropertyHolder(); };
class cISC4RegionalCity_007153C0
{
public:
	SLOT4_007153C0(0) SLOT_007153C0(10)
	virtual void GetPosition(unsigned long &x, unsigned long &z);   // +0x14
	SLOT_007153C0(18) SLOT_007153C0(1c) SLOT4_007153C0(2) SLOT4_007153C0(3) SLOT4_007153C0(4) SLOT4_007153C0(5) SLOT4_007153C0(6) SLOT4_007153C0(7) SLOT4_007153C0(8) SLOT4_007153C0(9) SLOT_007153C0(a0) SLOT_007153C0(a4) SLOT_007153C0(a8)
	virtual bool GetEstablished();                      // +0xac
};
class cISC4NeighborConnection_007153C0
{
public:
	SLOT4_007153C0(0) SLOT4_007153C0(1) SLOT_007153C0(20)
	virtual cISC4RegionalCity_007153C0 *GetCityOnOtherSideOfConnection();       // +0x24
};
class cISC4NetworkManager_007153C0
{
public:
	SLOT4_007153C0(0) SLOT4_007153C0(1) SLOT_007153C0(20) SLOT_007153C0(24) SLOT_007153C0(28)
	virtual cISC4NeighborConnection_007153C0 *GetNeighborConnection(int network, int x, int z);   // +0x2c
	SLOT_007153C0(30)
	virtual cISC4Occupant_007153C0 *GetConnectionOccupant(cISC4NeighborConnection_007153C0 *connection);   // +0x34
};
extern cISC4NetworkManager_007153C0 *gNetworkManager_007153C0;            // 0xB43D8C

struct cTrafficNeighborConnection_007153C0
{
	unsigned short networkFlags;
	unsigned short cityIndex;                           // 0 when there is no established neighbour city
	float commuteCost;
};
typedef std::map<unsigned short, cISCPropertyHolder_007153C0 *> tPropertyHolderMap_007153C0;
class cSC4TrafficSimulator_007153C0
{
public:
	cTrafficNeighborConnection_007153C0 *GetTrafficNeighborConnection_007153C0(int x, int z);   // 0x70F970
	void AddNeighborConnection(int network, int x, int z);
	char pad_0x00[0xb8];
	tPropertyHolderMap_007153C0 neighborCities;                  // +0xb8
	char pad_0xc4[0xc54 - 0xb8 - sizeof(tPropertyHolderMap_007153C0)];
	float defaultCommuteCost;                           // +0xc54
};
#pragma code_seg(".text$007153C0")
void cSC4TrafficSimulator_007153C0::AddNeighborConnection(int network, int x, int z)
{
	cISC4NeighborConnection_007153C0 *connection = gNetworkManager_007153C0->GetNeighborConnection(network, x, z);
	if (connection)
	{
		cTrafficNeighborConnection_007153C0 *trafficConnection = GetTrafficNeighborConnection_007153C0(x, z);
		if (trafficConnection)
		{
			trafficConnection->networkFlags |= 1 << network;
			float cost = defaultCommuteCost;
			cISC4Occupant_007153C0 *occupant = gNetworkManager_007153C0->GetConnectionOccupant(connection);
			if (occupant)
				GetPropertyValue_007153C0(occupant->AsPropertyHolder(), 0xca947077, cost);
			if (trafficConnection->commuteCost < cost)
				trafficConnection->commuteCost = cost;
			cISC4RegionalCity_007153C0 *city = connection->GetCityOnOtherSideOfConnection();
			if (city && city->GetEstablished())
			{
				unsigned long cityX, cityZ;
				city->GetPosition(cityX, cityZ);
				tPropertyHolderMap_007153C0 &cities = neighborCities;
				for (tPropertyHolderMap_007153C0::iterator it = cities.begin(), end = cities.end(); it != end; ++it)
				{
					cISCPropertyHolder_007153C0 *holder = it->second;
					unsigned long holderX, holderZ;
					if (GetPropertyValue_007153C0(holder, 0x4a23576b, holderX) && GetPropertyValue_007153C0(holder, 0x4a23576c, holderZ)
						&& holderX == cityX && holderZ == cityZ)
					{
						trafficConnection->cityIndex = it->first;
						return;
					}
				}
				cISCPropertyHolder_007153C0 *holder = new cSCPropertyHolder_007153C0;
				holder->AddRef();
				SetPropertyValue_007153C0(holder, 0x4a23576b, cityX);
				SetPropertyValue_007153C0(holder, 0x4a23576c, cityZ);
				unsigned short index = 1;
				while (cities.find(index) != cities.end())
					++index;
				trafficConnection->cityIndex = index;
				cities[index] = holder;
			}
			else
				trafficConnection->cityIndex = 0;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
