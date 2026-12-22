//@@block 00723AF0
#include <vector>
#include <map>
#include <hash_map>

typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;

struct cISCPropertyHolder
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool HasProperty(uint32_t id);            // +0x0c
};

struct cSC4Point { int x, z; cSC4Point() {} cSC4Point(int px, int pz) : x(px), z(pz) {} };
struct cSC4CellRect { int left, top, right, bottom; };

struct cISC4Building
{
	virtual void vfn_0x00();
	virtual void AddRef();
	virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual cISCPropertyHolder *GetProperties();      // +0x18
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void GetBounds(cSC4CellRect *out);        // +0x2c
};
struct cISC4LotConfiguration
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISC4Building *GetBuilding();             // +0x0c
};
struct cISC4Lot
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual void *GetConnection(int side);            // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void GetBounds(cSC4CellRect *out);        // +0x38
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4LotConfiguration *GetConfiguration();   // +0xc0
};
struct cISC4LotOccupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual cISCPropertyHolder *GetProperties();      // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50();
	virtual void GetCell(int *x, int *z);             // +0x54
};
struct cISC4Occupant
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(float *out);             // +0x20
};

struct OccupantNode { OccupantNode *next, *prev; cISC4Occupant *occupant; };
struct OccupantList                                    // std::list on the 0xB207E4 allocator service
{
	OccupantNode *head;
	OccupantList();                                   // 0x414270
	~OccupantList();                                  // 0x413FE0
	bool empty() const { return head->next == head; }
	cISC4Occupant *front() const { return head->next->occupant; }
};

struct cISC4LotManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISC4LotOccupant *GetOccupant(int x, int z, int a);   // +0x18
};
struct cISC4OccupantManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void FindOccupants(OccupantList *out, const cSC4Point &first, const cSC4Point &last, uint32_t type, int a);   // +0xa4
	virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void ReleaseOccupants(OccupantList *list);   // +0xc0
};
struct cISC4City
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
	virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100();
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128();
	virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c();
	virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150();
	virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164();
	virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174(); virtual void vfn_0x178();
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
template <class T> struct cISC4CellMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > *GetCells(); // +0x60
};

struct tSwitchRule { uint8_t kind; uint8_t edges[5]; uint16_t from, to; };
struct tTransitSwitch
{
	cISC4Building *building;
	uint32_t u0x04, u0x08, u0x0c;
	uint8_t flags;
	uint8_t hasCell, cellX, cellZ;
	uint32_t u0x14;
	float f0x18;
	std::vector<tSwitchRule> rules;                   // +0x1c
	uint16_t mask;
	uint32_t u0x2c;
	uint8_t b0x30;

	tTransitSwitch() : f0x18(0.0f) {}
	tTransitSwitch(const tTransitSwitch &other);      // 0x6D6C30
};

struct tMonthlyCost                                    // filled in by the budget service
{
	char pad_0x00[0x10];
	__int64 cost;
	uint32_t value;
	uint32_t u0x1c;
	tMonthlyCost() : u0x1c(0) {}
};
struct cISC4BudgetSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual bool GetCost(cISCPropertyHolder *properties, uint32_t id, tMonthlyCost *out);   // +0xcc
	virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(cISCPropertyHolder *occupantProperties, uint32_t value);
	virtual void vfn_0xe0(); virtual void vfn_0xe4();
	virtual void vfn_0xe8(cISCPropertyHolder *properties, cISCPropertyHolder *occupantProperties);
};

struct cRZRandom { uint32_t Uniform(uint32_t range); };   // 0x913A06

bool ReadBytes(cISCPropertyHolder *properties, uint32_t id, std::vector<uint8_t> *out);   // 0x5FFB40
bool ReadUint32(cISCPropertyHolder *properties, uint32_t id, uint32_t *out);              // 0x5FD4F0
bool ReadUint8(cISCPropertyHolder *properties, uint32_t id, uint8_t *out);                // 0x5FD390
void WriteUint32(cISCPropertyHolder *properties, uint32_t id, uint32_t value);            // 0x5FE3C0
void WriteUint8(cISCPropertyHolder *properties, uint32_t id, uint8_t value);              // 0x5FE2A0

extern cISC4LotManager *gLotManager;                  // 0xB43D08
extern cISC4OccupantManager *gOccupantManager;        // 0xB43D0C
extern cISC4BudgetSimulator *gBudgetSimulator;        // 0xB43D64
extern float gDefaultSwitchValue;                     // 0xB4B2E8

struct tCellXZ
{
	uint8_t x, z;
	tCellXZ(uint8_t cellX, uint8_t cellZ) : x(cellX), z(cellZ) {}
	tCellXZ(const tCellXZ &other) : x(other.x), z(other.z) {}   // copied byte by byte, as in 0x703790
};

#pragma pack(push, 4)
struct cSC4TrafficSimulator
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual int vfn_0x50(void *connection);
	char pad_0x04[0x14 - 0x04];
	cISC4City *city;                                  // +0x14
	char pad_0x18[0x4c - 0x18];
	std::vector<std::vector<uint8_t> > connectionMap; // +0x4c
	char pad_0x58[0x1a0 - 0x58];
	std::multimap<uint32_t, tCellXZ> cellsByIndex;    // +0x1a0
	char pad_0x1ac[0x1b0 - 0x1ac];
	int connectionCounts[4];                          // +0x1b0
	char pad_0x1c0[0x6fc - 0x1c0];
	cRZRandom *random;                                // +0x6fc
	cISC4CellMap<uint8_t> *switchMasks;               // +0x700
	cISC4CellMap<uint32_t> *switchIds;                // +0x704
	uint32_t nextSwitchId;                            // +0x708
	std::hash_map<uint32_t, tTransitSwitch> switches; // +0x70c
	char pad_0x720[0x778 - 0x720];
	__int64 totalCost;                                // +0x778
	char pad_0x780[0x814 - 0x780];
	int i0x814;
	char pad_0x818[0x924 - 0x818];
	uint32_t nextIndex;                               // +0x924
	char pad_0x928[0xc4c - 0x928];
	uint32_t indexLimit;                              // +0xc4c

	void ReadTransitSwitchRules(tTransitSwitch *out); // 0x715CB0
	void vfn_0x723620(cISC4Lot *lot);                 // 0x723620
	void vfn_0x71a860(int left, int top, int right, int bottom);   // 0x71A860
	void DoLotActivated(cISC4Lot *lot);
};
#pragma pack(pop)

#pragma code_seg(".text$00723AF0")
void cSC4TrafficSimulator::DoLotActivated(cISC4Lot *lot)
{
	if (lot)
	{
		cISC4LotConfiguration *configuration = lot->GetConfiguration();
		if (configuration)
		{
			cISC4Building *building = configuration->GetBuilding();
			cSC4CellRect bounds;
			lot->GetBounds(&bounds);
			cISC4LotOccupant *occupant = gLotManager->GetOccupant(bounds.left, bounds.top, 0);
			std::vector<uint8_t> data;
			bool added = false;
			if (ReadBytes(building->GetProperties(), 0xe90e25a1, &data))
			{
				std::vector<std::vector<uint32_t> > *ids = switchIds->GetCells();
				std::vector<std::vector<uint8_t> > *masks = switchMasks->GetCells();
				if (data.size() & 3)
					return;
				tTransitSwitch info;
				info.building = building;
				building->AddRef();
				info.u0x04 = 0;
				info.u0x14 = 0;
				info.f0x18 = gDefaultSwitchValue;
				if (!ReadUint32(building->GetProperties(), 0xe90e25a2, &info.u0x08))
					info.u0x08 = 0;
				if (!ReadUint32(building->GetProperties(), 0xe90e25a3, &info.u0x0c))
					info.u0x0c = 0;
				if (!ReadUint32(building->GetProperties(), 0x0bfc0a4c, &info.u0x2c))
					info.u0x2c = 0;
				if (!ReadUint8(building->GetProperties(), 0x4bfc47b0, &info.b0x30))
					info.b0x30 = 0;
				ReadTransitSwitchRules(&info);
				if (info.flags & 4)
				{
					OccupantList found;
					cSC4Point first(bounds.left, bounds.top);
					cSC4Point last(bounds.right, bounds.bottom);
					gOccupantManager->FindOccupants(&found, first, last, 0x8a13918a, -1);
					if (!found.empty())
					{
						float position[3];
						found.front()->GetPosition(position);
						int cellX, cellZ;
						city->PositionToCell(position[0], position[2], &cellX, &cellZ);
						info.hasCell = 1;
						info.cellX = cellX;
						info.cellZ = cellZ;
						gOccupantManager->ReleaseOccupants(&found);
					}
					else
					{
						cSC4CellRect buildingBounds;
						info.hasCell = 1;
						info.building->GetBounds(&buildingBounds);
						info.cellX = buildingBounds.left;
						info.cellZ = buildingBounds.top;
					}
				}
				else
					info.hasCell = 0;

				uint8_t mask = 0;
				uint32_t count = info.rules.size();
				for (uint32_t i = 0; i < count; ++i)
				{
					if (info.rules[i].kind == 0 && info.rules[i].from < 8)
						mask |= 1 << info.rules[i].from;
				}
				for (int x = bounds.left; x <= bounds.right; ++x)
				{
					for (int z = bounds.top; z <= bounds.bottom; ++z)
					{
						(*ids)[x][z] = nextSwitchId;
						(*masks)[x][z] = mask;
					}
				}
				switches.insert(std::pair<const uint32_t, tTransitSwitch>(nextSwitchId, info));
				++nextSwitchId;
				added = true;
			}

			bool hasFerry = building->GetProperties()->HasProperty(0x0bd86fd3);
			if (hasFerry)
				vfn_0x723620(lot);
			if (hasFerry || added)
				vfn_0x71a860(bounds.left, bounds.top, bounds.right, bounds.bottom);

			if (occupant)
			{
				uint32_t index = nextIndex++;
				if (nextIndex == indexLimit)
					nextIndex = 0;
				WriteUint32(occupant->GetProperties(), 0x691c863c, index);
				int cellX, cellZ;
				occupant->GetCell(&cellX, &cellZ);
				cellsByIndex.insert(std::pair<const uint32_t, tCellXZ>(index, tCellXZ(cellX, cellZ)));
				uint8_t roll = random->Uniform(100);
				WriteUint8(occupant->GetProperties(), 0x4a611773, roll);
			}

			tMonthlyCost cost;
			cISC4BudgetSimulator *budget = gBudgetSimulator;
			if (budget->GetCost(building->GetProperties(), 0xca550301, &cost))
			{
				if (occupant)
				{
					budget->vfn_0xe8(building->GetProperties(), occupant->GetProperties());
					budget->vfn_0xdc(occupant->GetProperties(), cost.value);
					totalCost += cost.cost;
				}
			}
			else if (budget->GetCost(building->GetProperties(), 0x0c3bf549, &cost))
			{
				if (occupant)
				{
					budget->vfn_0xe8(building->GetProperties(), occupant->GetProperties());
					budget->vfn_0xdc(occupant->GetProperties(), cost.value);
				}
			}

			if (i0x814 != 10)
			{
				uint8_t connections = 0;
				for (int side = 0; side < 4; ++side)
				{
					if (vfn_0x50(lot->GetConnection(side)))
					{
						connections |= 1 << side;
						++connectionCounts[side];
					}
				}
				for (int x = bounds.left; x <= bounds.right; ++x)
				{
					for (int z = bounds.top; z <= bounds.bottom; ++z)
						connectionMap[x + 1][z + 1] = connections;
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00723AF0
