#include <vector>
#include <set>
#include <list>
typedef unsigned int uint32_t;
// Same class as the shared cRZAutoRefCount.h; its constructor is the out-of-line 0x4F20C0 here.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object);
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
	cRZAutoRefCount &operator=(const cRZAutoRefCount &other);
	T *operator->() const { return p; }
	operator T *() const { return p; }

	T *p;
};
struct cIGZUnknown { virtual bool QueryInterface(uint32_t iid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release(); };
struct cISC4Occupant : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual int vfn_0x10();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual uint32_t GetType();   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual bool vfn_0x80(int flag);   // +0x80
	virtual bool vfn_0x84();   // +0x84
};
// An occupant class whose cISC4Occupant base is at +4.
struct cSC4OccupantOwner { virtual void vfn_0x00(); };
struct cSC4BaseOccupant : cSC4OccupantOwner, cISC4Occupant {};
// The interface names below are guesses from how this function uses them.
struct cISC4PowerPoleOccupant : cIGZUnknown
{
	virtual void vfn_0x0c();
	virtual int GetLineCount();   // +0x10
	virtual void vfn_0x14();
	virtual void vfn_0x18(int value);   // +0x18
	virtual cISC4Occupant *GetLine(int index);   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual __int64 GetDemolitionCost();   // +0x28
};
struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
	virtual __int64 GetDemolitionCost();   // +0xfc
};
struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual __int64 GetDemolitionCost(cSC4BaseOccupant *occupant, bool value);   // +0x28
};
struct cISC4FloraSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual __int64 GetDemolitionCost(cISC4Occupant *occupant, int value);   // +0x58
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
	virtual cISC4LotManager *GetLotManager();   // +0xd4
	virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual cISC4FloraSimulator *GetFloraSimulator();   // +0xec
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual bool RemoveOccupant(cISC4Occupant *occupant, int a, int b);   // +0x54
};
struct cISC4PropManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual bool RemoveProp(cISC4Occupant *occupant);   // +0x74
};
extern cISC4PropManager *gPropManager;    // 0xB43D10
typedef std::vector<cRZAutoRefCount<cISC4Occupant> > OccupantVector;
typedef std::set<cRZAutoRefCount<cISC4Occupant> > OccupantSet;
struct OccupantList { void push_back(cISC4Occupant *const &occupant); };   // 0x467B50
struct cSC4Demolition
{
	char pad_0x00[0x20];
	cISC4City *city;                      // +0x20
	char pad_0x24[4];
	cISC4OccupantManager *occupantManager;   // +0x28
	void SendOccupantMessage(uint32_t type, cISC4Occupant *occupant, bool post);   // 0x466C50
	void RemoveNetworkOccupants(OccupantSet &occupants);                           // 0x4681A0
	bool DemolishOccupant(bool demolish, cISC4Occupant *occupant, int unused, uint32_t flags, __int64 *totalCost, bool keepNetwork, OccupantList *removed);
};
#pragma code_seg(".text$004691F0")
bool cSC4Demolition::DemolishOccupant(bool demolish, cISC4Occupant *occupant, int unused, uint32_t flags, __int64 *totalCost, bool keepNetwork, OccupantList *removed)
{
	bool result = false;
	__int64 cost = 0;
	if (occupant->vfn_0x80(0x40) && (flags & 0x100))
		return false;
	switch (occupant->GetType())
	{
	case 0x2890d4de:
	{
		cISC4PowerPoleOccupant *pole;
		if (occupant->QueryInterface(0xa8c86142, (void **)&pole))
		{
			cost = pole->GetDemolitionCost();
			result = true;
			if (demolish)
			{
				OccupantVector lines;
				int lineCount = pole->GetLineCount();
				for (int i = 0; i < lineCount; i++)
				{
					cRZAutoRefCount<cISC4Occupant> line(pole->GetLine(i));
					lines.push_back(line);
				}
				SendOccupantMessage(0xaa7a014d, occupant, false);
				result = occupantManager->RemoveOccupant(occupant, 0, 0);
				if (result)
				{
					pole->vfn_0x18(1);
					occupant->vfn_0x10();
					for (int i = 0; i < lineCount; i++)
					{
						if (lines[i]->vfn_0x10() == 0)
						{
							cISC4Occupant *line = 0;
							if (lines[i]->QueryInterface(0x26bb767e, (void **)&line))
							{
								if (removed)
									removed->push_back(line);
								else
									line->Release();
							}
						}
					}
				}
			}
			pole->Release();
		}
		break;
	}
	case 0x278128a0:
	{
		cISC4LotManager *lotManager = city->GetLotManager();
		if (lotManager)
		{
			cSC4BaseOccupant *building = static_cast<cSC4BaseOccupant *>(occupant);
			cost = lotManager->GetDemolitionCost(building, true);
			result = true;
		}
		break;
	}
	case 0x096e763c:
		cost = 0;
		result = true;
		if (demolish)
			result = occupantManager->RemoveOccupant(occupant, 1, 0);
		break;
	case 0x68fd0c69:
		cost = 0;
		result = true;
		if (demolish && occupant->vfn_0x80(1))
			result = occupantManager->RemoveOccupant(occupant, 1, 0);
		break;
	case 0xc772bf98:
	{
		cISC4NetworkOccupant *network;
		if (occupant->QueryInterface(0xa821ef94, (void **)&network))
		{
			cost = network->GetDemolitionCost();
			result = true;
			if (demolish && !keepNetwork && (result & occupant->vfn_0x84()))
			{
				OccupantSet occupants;
				{
					cRZAutoRefCount<cISC4Occupant> networkOccupant(occupant);
					occupants.insert(networkOccupant);
				}
				RemoveNetworkOccupants(occupants);
			}
			network->Release();
		}
		break;
	}
	case 0xa823821e:
	{
		cISC4PropManager *propManager = gPropManager;
		if (propManager)
		{
			cost = 0;
			result = true;
			if (demolish)
			{
				result = propManager->RemoveProp(occupant);
				if (result)
					occupant->vfn_0x10();
			}
		}
		break;
	}
	case 0x74758926:
	{
		cISC4FloraSimulator *flora = city->GetFloraSimulator();
		if (flora)
		{
			cSC4BaseOccupant *plant = static_cast<cSC4BaseOccupant *>(occupant);
			cost = flora->GetDemolitionCost(plant, 0);
			result = true;
			if (demolish)
				occupantManager->RemoveOccupant(plant, 1, 0);
		}
		break;
	}
	}
	if (totalCost)
		*totalCost = cost;
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
