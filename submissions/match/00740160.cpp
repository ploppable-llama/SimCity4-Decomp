class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : object(0) {}
	cRZAutoRefCount(const cRZAutoRefCount &other) : object(other.object) { if (object) object->AddRef(); }
	~cRZAutoRefCount() { if (object) object->Release(); }
	T *operator->() const { return object; }
	operator T *() const { return object; }
	void **AsPPVoid();                                   // 0x4F20A0, releases the old object
	T *object;
};
struct cS3DVector3 { float x, y, z; };
class cISC4Model : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetPosition(cS3DVector3 *position);     // +0x20
};
const unsigned int kOccupantTypeNetwork = 0x40000;
class cISC4Occupant : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool IsOccupantType(unsigned int type);      // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual bool IsRemoved();                            // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual unsigned char GetEdgeFlags();                // +0xa0
	virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
	virtual cISC4Model *GetModel();                      // +0xc0
};
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual cISC4Occupant *GetOccupant(int cellX, int cellZ, unsigned int type, int flags);   // +0x20
};
class cISC4CellEvent : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void GetCell(int *cellX, int *cellZ);        // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual bool IsSuppressed();                         // +0x34
};
class cIGZMessage2 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual unsigned int GetType();                      // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetData1();                              // +0x24
	virtual cIGZUnknown *GetVoid1();                     // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual unsigned int GetData3();                     // +0x4c
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cIGZUnknown *GetVoid2();                     // +0x80
};
class cISC4City
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual bool IsInitialized();                        // +0x58
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
	virtual int GetCellCountX();                         // +0x174
	virtual int GetCellCountZ();                         // +0x178
	virtual void PositionToCell(float x, float z, int *cellX, int *cellZ);   // +0x17c
};
extern cISC4City *gCity;                                 // 0xB43CEC
extern cISC4OccupantManager *gOccupantManager;           // 0xB43D54
// codegen-only: __forceinline (tested: as a plain inline function cl calls it, the original has it inline)
template <class T> __forceinline cRZAutoRefCount<T> QueryFor(cIGZUnknown *object, unsigned int iid)
{
	cRZAutoRefCount<T> result;
	object->QueryInterface(iid, (void **)&result.object);
	return result;
}
class cISC4WaterSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float GetWaterDepth(int cellX, int cellZ);   // +0x18
};
class cIGZSerializable
{
public:
	virtual void vfn_0x00();
};
class cIGZMessageTarget2
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual bool DoMessage(cIGZMessage2 *message);       // +0x0c
};
class cSC4WaterSimulator : public cISC4WaterSimulator, public cIGZSerializable, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
	void Reset();                                        // 0x73D850
	void Rebuild();                                      // 0x73EAF0
	void Animate();                                      // 0x73FDD0
	char pad_0x0c[0x28];
	bool animated;                                       // +0x34
	char pad_0x35[0x1b];
	bool needsRebuild;                                   // +0x50
};
#pragma code_seg(".text$00740160")
bool cSC4WaterSimulator::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0x66956814:
		if (needsRebuild)
		{
			Rebuild();
			needsRebuild = false;
		}
		break;
	case 0x26d31ec1:
		if (!gCity->IsInitialized())
			break;
	case 0x26d31ec4:
		Reset();
		Rebuild();
		break;
	case 0x86ad10ee:
		if (animated)
			Animate();
		break;
	case 0x99ef1142:
	case 0x99ef1143:
		if (message->GetData3() == 0x2890d4de)
		{
			cRZAutoRefCount<cISC4CellEvent> event;
			if (message->GetVoid1()->QueryInterface(0xa8c86142, event.AsPPVoid()) && !event->IsSuppressed())
			{
				int cellX, cellZ;
				event->GetCell(&cellX, &cellZ);
				if (GetWaterDepth(cellX, cellZ) > 0.0f)
					needsRebuild = true;
			}
		}
		break;
	case 0x89d3e9f3:
		{
			cRZAutoRefCount<cISC4Occupant> occupant(QueryFor<cISC4Occupant>(message->GetVoid2(), 0xa821ef94));
			bool inserted = message->GetData1() != 0;
			if (occupant && inserted && occupant->IsOccupantType(kOccupantTypeNetwork))
			{
				cISC4City *city = gCity;
				cISC4OccupantManager *occupantManager = gOccupantManager;
				if (!occupantManager)
					break;
				cS3DVector3 position;
				occupant->GetModel()->GetPosition(&position);
				int cellX, cellZ;
				city->PositionToCell(position.x, position.z, &cellX, &cellZ);
				bool connected = false;
				unsigned char edges = occupant->GetEdgeFlags();
				int offsetX[4] = { -1, 0, 1, 0 };
				int offsetZ[4] = { 0, -1, 0, 1 };
				for (int edge = 0; edge < 4; ++edge)
				{
					if (edges & (1 << edge))
					{
						int x = offsetX[edge] + cellX;
						int z = offsetZ[edge] + cellZ;
						if (x >= 0 && z >= 0 && x < city->GetCellCountX() - 1 && z < city->GetCellCountZ() - 1)
						{
							cISC4Occupant *neighbor = occupantManager->GetOccupant(x, z, 0x1f4f, 1);
							if (neighbor && neighbor->IsOccupantType(kOccupantTypeNetwork) && !neighbor->IsRemoved())
								connected = true;
						}
					}
				}
				if (!connected)
					Rebuild();
			}
		}
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
