#include <hash_set>
typedef unsigned int uint32_t;
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

struct cS3DVector3 { float x, y, z; };
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
	void Grow() { --left; --top; ++right; ++bottom; }
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t riid, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
class cS3DOccupantModel { public: SLOT4(0) SLOT4(1) virtual void GetPosition(cS3DVector3 &position); };   // +0x20
class cISC4Occupant : public cIGZUnknown             // iid 0xA821EF94
{
public:
	SLOT(c) SLOT4(1)
	virtual bool HasAnyFlag(uint32_t flags);          // +0x20
	virtual bool IsOccupantOfType(uint32_t types);    // +0x24
	SLOT(28) SLOT(2c) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	virtual cS3DOccupantModel *GetModel();            // +0xc0
};
class cISC4Lot : public cIGZUnknown                  // iid 0xE818FCED
{
public:
	SLOT(c) SLOT4(1) SLOT4(2) SLOT(30) SLOT(34)
	virtual void GetArea(cRZRect &area);              // +0x38
};
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	SLOT(c)
	virtual uint32_t GetType();                       // +0x10
	SLOT(14) SLOT(18) SLOT(1c) SLOT(20)
	virtual int GetData1();                           // +0x24
	virtual void *GetVoid1();                         // +0x28
	SLOT(2c) SLOT(30) SLOT(34)
	virtual void *GetVoid2();                         // +0x38
	SLOT(3c) SLOT(40) SLOT(44) SLOT(48)
	virtual int GetData3();                           // +0x4c
	SLOT4(5) SLOT4(6) SLOT4(7)
	virtual cIGZUnknown *GetIGZUnknown();             // +0x80
};
class cISC4City
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b)
	SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10) SLOT4(11) SLOT4(12) SLOT4(13) SLOT4(14) SLOT4(15) SLOT4(16)
	SLOT(170)
	virtual int GetCellCountX();                      // +0x174
	virtual int GetCellCountZ();                      // +0x178
	virtual bool PositionToCell(float x, float z, int &cellX, int &cellZ);   // +0x17c
};
extern cISC4City *gCity;                             // 0xB43CEC

// walks the cells of an area row by row
class cScanningIterator
{
public:
	// codegen-only: the bodies of the constructor (0x60CE90) and SetArea (0x60C960) have to be visible: cl then knows
	// that the iterator does not escape and keeps its members in registers (tested: worse with either one only declared). Both bodies follow the integrated sources.
	cScanningIterator()
		: x(0), z(0), step(1), area((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff)
	{
		Start(0, 0);
	}
	void SetArea(int left, int top, int right, int bottom)
	{
		area = cRZRect(left, top, right, bottom);
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Start(int startX, int startZ)
	{
		state = 0;
		x = startX;
		z = startZ;
		if (!area.Contains(x, z))
			state = 2;
	}
	bool GetNext(int &cellX, int &cellZ)
	{
		if (state == 2)
			return false;
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > area.right)
			{
				x = area.left;
				z += step;
				if (z > area.bottom)
				{
					state = 2;
					return false;
				}
			}
		}
		cellX = x;
		cellZ = z;
		return true;
	}
	unsigned char state;      // 0 not started, 1 running, 2 done
	int x, z;                 // +0x04
	int step;                 // +0x0c
	cRZRect area;             // +0x10
};
// walks the cells on the border of an area
class cBoundaryIterator
{
public:
	cBoundaryIterator();                                          // 0x60C930
	void SetArea(int left, int top, int right, int bottom);       // 0x60C960
	bool GetNext(int &cellX, int &cellZ);                         // 0x60CEE0
	unsigned char state, field_0x01;
	int x, z;
	int step;
	cRZRect area;
};
typedef std::hash_set<uint32_t> cCellSet;
inline uint32_t PackCell(int x, int z) { return ((x & 0xff) << 8) | z; }

class cISC4NetworkLotManager { public: virtual void vfn_0x00(); };
class cIGZMessage2Standard;
class cIGZMessageTarget2 : public cIGZUnknown { public: virtual bool DoMessage(cIGZMessage2Standard *message); };
class cSC4NetworkLotManager : public cISC4NetworkLotManager, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
	void UpdateRoadsInCell(int x, int z);                                 // 0x60F980
	void DoRoadDamageChange(int kind, const cRZRect *area, bool added);  // 0x60DF50
	void ProcessUpdateList();                                             // 0x60FA10
	void DoNetworkOccupantRemoved(cISC4Occupant *occupant);               // 0x60D8B0
	bool CreateLotObjects(cIGZUnknown *lot);                              // 0x60D410
	char pad_0x08[0x6c];
	cCellSet updateList;                                                  // +0x74
};
#pragma code_seg(".text$0060FC30")
bool cSC4NetworkLotManager::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x89D3E9F3:
		{
			cISC4Occupant *occupant;
			if (message->GetIGZUnknown()->QueryInterface(0xA821EF94, (void **)&occupant))
			{
				if (occupant->IsOccupantOfType(0x1F4F) && !occupant->HasAnyFlag(0x200000))
				{
					if (message->GetData1())
					{
						cS3DVector3 position;
						int cellX, cellZ;
						occupant->GetModel()->GetPosition(position);
						gCity->PositionToCell(position.x, position.z, cellX, cellZ);
						UpdateRoadsInCell(cellX, cellZ);
					}
					else
						DoNetworkOccupantRemoved(occupant);
				}
				occupant->Release();
			}
			break;
		}
	case 0x69247DC8:
		DoRoadDamageChange(message->GetData1(), static_cast<const cRZRect *>(message->GetVoid2()), message->GetData3() != 0);
		break;
	case 0x07699455:
		{
			const cRZRect *changed = static_cast<const cRZRect *>(message->GetVoid2());
			cScanningIterator iterator;
			cRZRect area = *changed;
			area.Grow();
			iterator.SetArea(area.left, area.top, area.right, area.bottom);
			iterator.Start(area.left, area.top);
			cISC4City *city = gCity;
			int cellCountX = city->GetCellCountX();
			int cellCountZ = city->GetCellCountZ();
			int x, z;
			while (iterator.GetNext(x, z))
			{
				if (x >= 0 && z >= 0 && x < cellCountX && z < cellCountZ)
					updateList.insert(PackCell(x, z));
			}
			ProcessUpdateList();
			break;
		}
	case 0x99EF1143:
		{
			cISC4Occupant *occupant;
			if (static_cast<cIGZUnknown *>(message->GetVoid1())->QueryInterface(0xA821EF94, (void **)&occupant))
			{
				if (occupant->IsOccupantOfType(0x1F4F) && !occupant->HasAnyFlag(0x200000))
					DoNetworkOccupantRemoved(occupant);
				occupant->Release();
			}
			break;
		}
	case 0xE8BDA2E7:
		{
			cISC4Lot *lot;
			if (message->GetIGZUnknown()->QueryInterface(0xE818FCED, (void **)&lot))
			{
				cRZRect area;
				lot->GetArea(area);
				area.Grow();
				cBoundaryIterator iterator;
				iterator.SetArea(area.left, area.top, area.right, area.bottom);
				cISC4City *city = gCity;
				int cellCountX = city->GetCellCountX();
				int cellCountZ = city->GetCellCountZ();
				int x, z;
				while (iterator.GetNext(x, z))
				{
					if (x >= 0 && z >= 0 && x < cellCountX && z < cellCountZ)
						updateList.insert(PackCell(x, z));
				}
				ProcessUpdateList();
				lot->Release();
			}
			break;
		}
	case 0xA9B6C2D6:
		CreateLotObjects(static_cast<cIGZUnknown *>(message->GetVoid1()));
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
