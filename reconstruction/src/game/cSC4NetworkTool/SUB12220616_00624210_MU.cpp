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
struct cISC4NetworkOccupant_00624210 : cIGZUnknown
{
	virtual void Init(float (*vertices)[3]);                   // +0x0c
	virtual void vfn_0x10_00624210(); virtual void vfn_0x14_00624210(); virtual void vfn_0x18_00624210(); virtual void vfn_0x1c_00624210(); virtual void vfn_0x20_00624210(); virtual void vfn_0x24_00624210();
	virtual void SetNetworkFlag(uint32_t flag);                              // +0x28
	virtual void ClearNetworkFlag(uint32_t flag);                            // +0x2c
	virtual void vfn_0x30_00624210(); virtual void vfn_0x34_00624210(); virtual void vfn_0x38_00624210(); virtual void vfn_0x3c_00624210(); virtual void vfn_0x40_00624210(); virtual void vfn_0x44_00624210();
	virtual void vfn_0x48_00624210(); virtual void vfn_0x4c_00624210(); virtual void vfn_0x50_00624210(); virtual void vfn_0x54_00624210(); virtual void vfn_0x58_00624210(); virtual void vfn_0x5c_00624210();
	virtual void vfn_0x60_00624210(); virtual void vfn_0x64_00624210(); virtual void vfn_0x68_00624210(); virtual void vfn_0x6c_00624210(); virtual void vfn_0x70_00624210(); virtual void vfn_0x74_00624210();
	virtual void vfn_0x78_00624210(); virtual void vfn_0x7c_00624210(); virtual void vfn_0x80_00624210(); virtual void vfn_0x84_00624210(); virtual void vfn_0x88_00624210(); virtual void vfn_0x8c_00624210();
	virtual void vfn_0x90_00624210();
	virtual void SetEdgeTypesFlag(int network, uint32_t value);        // +0x94
	virtual void vfn_0x98_00624210(); virtual void vfn_0x9c_00624210(); virtual void vfn_0xa0_00624210(); virtual void vfn_0xa4_00624210(); virtual void vfn_0xa8_00624210(); virtual void vfn_0xac_00624210();
	virtual void vfn_0xb0_00624210(); virtual void vfn_0xb4_00624210(); virtual void vfn_0xb8_00624210(); virtual void vfn_0xbc_00624210(); virtual void vfn_0xc0_00624210(); virtual void vfn_0xc4_00624210();
	virtual void vfn_0xc8_00624210(); virtual void vfn_0xcc_00624210(); virtual void vfn_0xd0_00624210(); virtual void vfn_0xd4_00624210(); virtual void vfn_0xd8_00624210(); virtual void vfn_0xdc_00624210();
	virtual void vfn_0xe0_00624210(); virtual void vfn_0xe4_00624210(); virtual void vfn_0xe8_00624210(); virtual void vfn_0xec_00624210(); virtual void vfn_0xf0_00624210(); virtual void vfn_0xf4_00624210();
	virtual void vfn_0xf8_00624210(); virtual void vfn_0xfc_00624210();
	virtual void vfn_0x100(int value, int i);
	virtual void vfn_0x104_00624210(); virtual void vfn_0x108_00624210(); virtual void vfn_0x10c_00624210(); virtual void vfn_0x110_00624210(); virtual void vfn_0x114_00624210();
	virtual void vfn_0x118(bool value);
};
// The occupant classes; only their sizes, operator new and constructors are used here.
struct cSC4NetworkOccupant_00624210 : cISC4NetworkOccupant_00624210
{
	cSC4NetworkOccupant_00624210(int i);                                       // 0x0061BDD0
	static void *operator new(unsigned int size);                     // 0x00619E90
	char pad_0x04[0x180 - 4];
};
struct cSC4NetworkOccupantWithPreBuiltModel_00624210 : cISC4NetworkOccupant_00624210
{
	cSC4NetworkOccupantWithPreBuiltModel_00624210(int i);                      // 0x0061E1A0
	static void *operator new(unsigned int size);                     // 0x0061D200
	char pad_0x04[0x1d8 - 4];
};
struct cSC4NetworkBridgeOccupant_00624210 : cISC4NetworkOccupant_00624210
{
	cSC4NetworkBridgeOccupant_00624210(int i);                                 // 0x00605160
	static void *operator new(unsigned int size);                     // 0x00605040
	char pad_0x04[0x1f0 - 4];
};
struct cSC4NetworkTunnelOccupant_00624210 : cISC4NetworkOccupant_00624210
{
	cSC4NetworkTunnelOccupant_00624210(int i);                                 // 0x006476F0
	static void *operator new(unsigned int size);                     // 0x00647230
	char pad_0x04[0x1e0 - 4];
};
struct cISC4PreBuiltModel_00624210 : cIGZUnknown { void Recompute(); };        // 0x0061D230
enum
{
	kPreBuiltModelType = 0x49c1a034,                                  // also the interface asked for below
	kBridgeType = 0x49cc1bcd,
	kTunnelType = 0x8a4bd52b
};
struct cISTETerrain_00624210
{
	virtual void vfn_0x00_00624210(); virtual void vfn_0x04_00624210(); virtual void vfn_0x08_00624210(); virtual void vfn_0x0c_00624210(); virtual void vfn_0x10_00624210(); virtual void vfn_0x14_00624210();
	virtual float CellSize();                                         // +0x18
};
struct tCellInfo_00624210
{
	uint32_t x, z;
	uint32_t networkFlags;                                            // +0x08
	cRZAutoRefCount<cISC4NetworkOccupant_00624210> occupant;                   // +0x0c
	char pad_0x10[8];
	uint32_t edgeFlags[13];                                           // +0x18
	char pad_0x4c[4];
	bool b0x50;
	char pad_0x51[7];
	float heights[4];                                                 // +0x58
};
extern const uint32_t gNetworkFlags_00624210[13];                              // 0x00AA835C
class cSC4NetworkTool_00624210
{
public:
	void CreateNetworkOccupant(tCellInfo_00624210 *cell, cISC4NetworkOccupant_00624210 **out, float (*vertices)[3], uint32_t type);
	char pad_0x00[0x44];
	cISTETerrain_00624210 *terrain;                                            // +0x44
	char pad_0x48[8];
	bool placing;                                                     // +0x50
	char pad_0x51[0x32c - 0x51];
	int i0x32c;
};
#pragma code_seg(".text$00624210")
void cSC4NetworkTool_00624210::CreateNetworkOccupant(tCellInfo_00624210 *cell, cISC4NetworkOccupant_00624210 **out, float (*vertices)[3], uint32_t type)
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
	cISC4NetworkOccupant_00624210 *occupant;
	if (type != 0)
	{
		switch (type)
		{
		case kTunnelType:
			occupant = new cSC4NetworkTunnelOccupant_00624210(1);
			break;
		case kBridgeType:
			occupant = new cSC4NetworkBridgeOccupant_00624210(1);
			break;
		case kPreBuiltModelType:
			occupant = new cSC4NetworkOccupantWithPreBuiltModel_00624210(1);
			break;
		}
	}
	else
	{
		occupant = new cSC4NetworkOccupant_00624210(1);
	}
	*out = occupant;
	occupant->AddRef();
	if (placing)
	{
		cell->occupant = *out;
		occupant->SetNetworkFlag(cell->networkFlags);
	}
	else
	{
		occupant->SetNetworkFlag(cell->networkFlags & 0xc0000);
	}
	occupant->Init(vertices);
	if (placing)
		occupant->ClearNetworkFlag(0x80000000);
	else
		occupant->SetNetworkFlag(0x80000000);
	cRZAutoRefCount<cISC4PreBuiltModel_00624210> preBuilt;
	if (occupant->QueryInterface(kPreBuiltModelType, preBuilt.AsPPVoid()))
		preBuilt->Recompute();
	if (type != kTunnelType)
	{
		occupant->SetNetworkFlag(0x4000);
	}
	else
	{
		occupant->SetNetworkFlag(0x10000000);
		occupant->ClearNetworkFlag(0x4000);
	}
	if (placing)
	{
		for (int i = 0; i < 13; ++i)
		{
			if (cell->networkFlags & gNetworkFlags_00624210[i])
				occupant->SetEdgeTypesFlag(i, cell->edgeFlags[i]);
		}
		occupant->vfn_0x118(cell->b0x50);
	}
	occupant->vfn_0x100(i0x32c, 0);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
