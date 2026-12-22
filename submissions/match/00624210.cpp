//@@block 00624210
typedef unsigned int uint32_t;
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual void AddRef();
	virtual void Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : pointer(0) {}
	~cRZAutoRefCount() { if (pointer) pointer->Release(); }
	cRZAutoRefCount &operator=(T *object)
	{
		if (object != pointer)
		{
			T *old = pointer;
			if (object)
				object->AddRef();
			pointer = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	void **AsPPVoid() { return reinterpret_cast<void **>(&pointer); }
	operator T *() const { return pointer; }
	T *operator->() const { return pointer; }
private:
	T *pointer;
};
struct cISC4NetworkOccupant : cIGZUnknown
{
	virtual void SetVertices(float (*vertices)[3]);                   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetFlag(uint32_t flag);                              // +0x28
	virtual void ClearFlag(uint32_t flag);                            // +0x2c
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void SetNetworkValue(int network, uint32_t value);        // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
	virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
	virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4();
	virtual void vfn_0xf8(); virtual void vfn_0xfc();
	virtual void vfn_0x100(int value, int i);
	virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual void vfn_0x118(bool value);
};
// The occupant classes; only their sizes, operator new and constructors are used here.
struct cSC4NetworkOccupant : cISC4NetworkOccupant
{
	cSC4NetworkOccupant(int i);                                       // 0x0061BDD0
	static void *operator new(unsigned int size);                     // 0x00619E90
	char pad_0x04[0x180 - 4];
};
struct cSC4NetworkOccupantWithPreBuiltModel : cISC4NetworkOccupant
{
	cSC4NetworkOccupantWithPreBuiltModel(int i);                      // 0x0061E1A0
	static void *operator new(unsigned int size);                     // 0x0061D200
	char pad_0x04[0x1d8 - 4];
};
struct cSC4NetworkBridgeOccupant : cISC4NetworkOccupant
{
	cSC4NetworkBridgeOccupant(int i);                                 // 0x00605160
	static void *operator new(unsigned int size);                     // 0x00605040
	char pad_0x04[0x1f0 - 4];
};
struct cSC4NetworkTunnelOccupant : cISC4NetworkOccupant
{
	cSC4NetworkTunnelOccupant(int i);                                 // 0x006476F0
	static void *operator new(unsigned int size);                     // 0x00647230
	char pad_0x04[0x1e0 - 4];
};
struct cISC4PreBuiltModel : cIGZUnknown { void Recompute(); };        // 0x0061D230
enum
{
	kPreBuiltModelType = 0x49c1a034,                                  // also the interface asked for below
	kBridgeType = 0x49cc1bcd,
	kTunnelType = 0x8a4bd52b
};
struct cISTETerrain
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual float CellSize();                                         // +0x18
};
struct tCellInfo
{
	uint32_t x, z;
	uint32_t networkFlags;                                            // +0x08
	cRZAutoRefCount<cISC4NetworkOccupant> occupant;                   // +0x0c
	char pad_0x10[8];
	uint32_t edgeFlags[13];                                           // +0x18
	char pad_0x4c[4];
	bool b0x50;
	char pad_0x51[7];
	float heights[4];                                                 // +0x58
};
extern const uint32_t gNetworkFlags[13];                              // 0x00AA835C
class cSC4NetworkTool
{
public:
	void CreateNetworkOccupant(tCellInfo *cell, cISC4NetworkOccupant **out, float (*vertices)[3], uint32_t type);
	char pad_0x00[0x44];
	cISTETerrain *terrain;                                            // +0x44
	char pad_0x48[8];
	bool placing;                                                     // +0x50
	char pad_0x51[0x32c - 0x51];
	int i0x32c;
};
#pragma code_seg(".text$00624210")
void cSC4NetworkTool::CreateNetworkOccupant(tCellInfo *cell, cISC4NetworkOccupant **out, float (*vertices)[3], uint32_t type)
{
	float cellSize = terrain->CellSize();
	vertices[0][0] = (float)cell->x * cellSize;
	vertices[0][2] = (float)cell->z * cellSize;
	vertices[0][1] = cell->heights[0];
	vertices[1][0] = vertices[0][0];
	vertices[1][2] = vertices[0][2] + cellSize;
	vertices[1][1] = cell->heights[1];
	vertices[2][0] = vertices[0][0] + cellSize;
	vertices[2][2] = vertices[1][2];
	vertices[2][1] = cell->heights[2];
	vertices[3][0] = vertices[2][0];
	vertices[3][2] = vertices[0][2];
	vertices[3][1] = cell->heights[3];
	// Not set for any other type: the original then reads the variable's stack home,
	// which is the slot of the type parameter.
	cISC4NetworkOccupant *occupant;
	if (type != 0)
	{
		switch (type)
		{
		case kTunnelType:
			occupant = new cSC4NetworkTunnelOccupant(1);
			break;
		case kBridgeType:
			occupant = new cSC4NetworkBridgeOccupant(1);
			break;
		case kPreBuiltModelType:
			occupant = new cSC4NetworkOccupantWithPreBuiltModel(1);
			break;
		}
	}
	else
	{
		occupant = new cSC4NetworkOccupant(1);
	}
	*out = occupant;
	occupant->AddRef();
	if (placing)
	{
		cell->occupant = *out;
		occupant->SetFlag(cell->networkFlags);
	}
	else
	{
		occupant->SetFlag(cell->networkFlags & 0xc0000);
	}
	occupant->SetVertices(vertices);
	if (placing)
		occupant->ClearFlag(0x80000000);
	else
		occupant->SetFlag(0x80000000);
	cRZAutoRefCount<cISC4PreBuiltModel> preBuilt;
	if (occupant->QueryInterface(kPreBuiltModelType, preBuilt.AsPPVoid()))
		preBuilt->Recompute();
	if (type != kTunnelType)
	{
		occupant->SetFlag(0x4000);
	}
	else
	{
		occupant->SetFlag(0x10000000);
		occupant->ClearFlag(0x4000);
	}
	if (placing)
	{
		for (int i = 0; i < 13; ++i)
		{
			if (cell->networkFlags & gNetworkFlags[i])
				occupant->SetNetworkValue(i, cell->edgeFlags[i]);
		}
		occupant->vfn_0x118(cell->b0x50);
	}
	occupant->vfn_0x100(i0x32c, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
