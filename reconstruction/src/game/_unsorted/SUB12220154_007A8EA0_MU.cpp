typedef unsigned int uint32_t;
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
};
struct cISC4Lot_007A8EA0 : cIGZUnknown
{
	virtual void vfn_0x0c_007A8EA0(); virtual void vfn_0x10_007A8EA0(); virtual void vfn_0x14_007A8EA0(); virtual void vfn_0x18(); virtual void vfn_0x1c_007A8EA0(); virtual void vfn_0x20_007A8EA0(); virtual void vfn_0x24_007A8EA0(); virtual void vfn_0x28_007A8EA0(); virtual void vfn_0x2c_007A8EA0(); virtual void vfn_0x30_007A8EA0(); virtual void vfn_0x34_007A8EA0(); virtual void vfn_0x38_007A8EA0(); virtual void vfn_0x3c_007A8EA0(); virtual void vfn_0x40_007A8EA0(); virtual void vfn_0x44_007A8EA0(); virtual void vfn_0x48_007A8EA0(); virtual void vfn_0x4c_007A8EA0(); virtual void vfn_0x50_007A8EA0(); virtual void vfn_0x54_007A8EA0(); virtual void vfn_0x58_007A8EA0(); virtual void vfn_0x5c_007A8EA0(); virtual void vfn_0x60_007A8EA0(); virtual void vfn_0x64_007A8EA0(); virtual void vfn_0x68_007A8EA0(); virtual void vfn_0x6c_007A8EA0(); virtual void vfn_0x70_007A8EA0(); virtual void vfn_0x74_007A8EA0(); virtual void vfn_0x78_007A8EA0(); virtual void vfn_0x7c_007A8EA0(); virtual void vfn_0x80_007A8EA0(); virtual void vfn_0x84_007A8EA0(); virtual void vfn_0x88_007A8EA0(); virtual void vfn_0x8c_007A8EA0(); virtual void vfn_0x90_007A8EA0(); virtual void vfn_0x94_007A8EA0(); virtual void vfn_0x98_007A8EA0(); virtual void vfn_0x9c_007A8EA0(); virtual void vfn_0xa0_007A8EA0(); virtual void vfn_0xa4_007A8EA0(); virtual void vfn_0xa8_007A8EA0(); virtual void vfn_0xac_007A8EA0(); virtual void vfn_0xb0_007A8EA0(); virtual void vfn_0xb4_007A8EA0(); virtual void vfn_0xb8_007A8EA0(); virtual void vfn_0xbc_007A8EA0(); virtual void vfn_0xc0_007A8EA0(); virtual void vfn_0xc4(); virtual void vfn_0xc8_007A8EA0(); virtual void vfn_0xcc_007A8EA0(); virtual void vfn_0xd0_007A8EA0(); virtual void vfn_0xd4_007A8EA0(); virtual void vfn_0xd8_007A8EA0(); virtual void vfn_0xdc_007A8EA0(); virtual void vfn_0xe0_007A8EA0(); virtual void vfn_0xe4_007A8EA0(); virtual void vfn_0xe8_007A8EA0();
	virtual void GetCell(uint32_t *x, uint32_t *z);   // +0xec
};
struct cISC4LotRef_007A8EA0
{
	cISC4Lot_007A8EA0 *object;
	cISC4LotRef_007A8EA0() : object(0) {}
	~cISC4LotRef_007A8EA0() { if (object) object->Release(); }
	void **AsPPVoid();   // 0x4F20A0
};
class cRZRect
{
public:
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};
struct cGZMessage
{
	virtual void vfn_0x00_007A8EA0(); virtual void vfn_0x04_007A8EA0(); virtual void vfn_0x08_007A8EA0(); virtual void vfn_0x0c_007A8EA0();
	virtual uint32_t GetType();   // +0x10
	virtual void vfn_0x14_007A8EA0(); virtual void vfn_0x18(); virtual void vfn_0x1c_007A8EA0(); virtual void vfn_0x20_007A8EA0();
	virtual int GetData2();   // +0x24
	virtual void *GetVoid1();   // +0x28
	virtual void vfn_0x2c_007A8EA0(); virtual void vfn_0x30_007A8EA0(); virtual void vfn_0x34_007A8EA0();
	virtual int GetData1();   // +0x38
	virtual void *GetVoid2();   // +0x3c
	virtual void vfn_0x40_007A8EA0(); virtual void vfn_0x44_007A8EA0(); virtual void vfn_0x48_007A8EA0();
	virtual int GetData3();   // +0x4c
};
struct cSC4ViewMode_007A8EA0 { virtual void vfn_0x00_007A8EA0(); virtual void vfn_0x04_007A8EA0(); virtual void vfn_0x08_007A8EA0(); virtual void vfn_0x0c_007A8EA0(); virtual void vfn_0x10_007A8EA0(); virtual void vfn_0x14_007A8EA0(); virtual int vfn_0x18(); };
struct cISC4App_007A8EA0 { virtual void vfn_0x00_007A8EA0(); virtual void vfn_0x04_007A8EA0(); virtual void vfn_0x08_007A8EA0(); virtual void vfn_0x0c_007A8EA0(); virtual void vfn_0x10_007A8EA0(); virtual void vfn_0x14_007A8EA0(); virtual void vfn_0x18(); virtual void vfn_0x1c_007A8EA0(); virtual void vfn_0x20_007A8EA0(); virtual void vfn_0x24_007A8EA0(); virtual void vfn_0x28_007A8EA0(); virtual void vfn_0x2c_007A8EA0(); virtual void vfn_0x30_007A8EA0(); virtual void vfn_0x34_007A8EA0(); virtual void vfn_0x38_007A8EA0(); virtual void vfn_0x3c_007A8EA0(); virtual void vfn_0x40_007A8EA0(); virtual void vfn_0x44_007A8EA0(); virtual void vfn_0x48_007A8EA0(); virtual void vfn_0x4c_007A8EA0(); virtual void vfn_0x50_007A8EA0(); virtual void vfn_0x54_007A8EA0(); virtual void vfn_0x58_007A8EA0(); virtual void vfn_0x5c_007A8EA0(); virtual void vfn_0x60_007A8EA0(); virtual void vfn_0x64_007A8EA0(); virtual void vfn_0x68_007A8EA0(); virtual void vfn_0x6c_007A8EA0(); virtual void vfn_0x70_007A8EA0(); virtual void vfn_0x74_007A8EA0(); virtual void vfn_0x78_007A8EA0(); virtual void vfn_0x7c_007A8EA0(); virtual void vfn_0x80_007A8EA0(); virtual void vfn_0x84_007A8EA0(); virtual void vfn_0x88_007A8EA0(); virtual void vfn_0x8c_007A8EA0(); virtual void vfn_0x90_007A8EA0(); virtual void vfn_0x94_007A8EA0(); virtual void vfn_0x98_007A8EA0(); virtual void vfn_0x9c_007A8EA0(); virtual void vfn_0xa0_007A8EA0(); virtual void vfn_0xa4_007A8EA0(); virtual void vfn_0xa8_007A8EA0(); virtual void vfn_0xac_007A8EA0(); virtual void vfn_0xb0_007A8EA0(); virtual void vfn_0xb4_007A8EA0(); virtual void vfn_0xb8_007A8EA0(); virtual void vfn_0xbc_007A8EA0(); virtual void vfn_0xc0_007A8EA0(); virtual cSC4ViewMode_007A8EA0 *vfn_0xc4(); };
extern cISC4App_007A8EA0 *gApp_007A8EA0;   // 0xB43CEC
class cGZWin
{
public:
	virtual void vfn_0x00_007A8EA0(); virtual void vfn_0x04_007A8EA0(); virtual void vfn_0x08_007A8EA0(); virtual void vfn_0x0c_007A8EA0(); virtual void vfn_0x10_007A8EA0(); virtual void vfn_0x14_007A8EA0(); virtual void vfn_0x18(); virtual void vfn_0x1c_007A8EA0(); virtual void vfn_0x20_007A8EA0(); virtual void vfn_0x24_007A8EA0(); virtual void vfn_0x28_007A8EA0(); virtual void vfn_0x2c_007A8EA0(); virtual void vfn_0x30_007A8EA0(); virtual void vfn_0x34_007A8EA0(); virtual void vfn_0x38_007A8EA0(); virtual void vfn_0x3c_007A8EA0(); virtual void vfn_0x40_007A8EA0(); virtual void vfn_0x44_007A8EA0(); virtual void vfn_0x48_007A8EA0(); virtual void vfn_0x4c_007A8EA0(); virtual void vfn_0x50_007A8EA0(); virtual void vfn_0x54_007A8EA0(); virtual void vfn_0x58_007A8EA0(); virtual void vfn_0x5c_007A8EA0(); virtual void vfn_0x60_007A8EA0(); virtual void vfn_0x64_007A8EA0(); virtual void vfn_0x68_007A8EA0(); virtual void vfn_0x6c_007A8EA0(); virtual void vfn_0x70_007A8EA0(); virtual void vfn_0x74_007A8EA0(); virtual void vfn_0x78_007A8EA0(); virtual void vfn_0x7c_007A8EA0(); virtual void vfn_0x80_007A8EA0(); virtual void vfn_0x84_007A8EA0(); virtual void vfn_0x88_007A8EA0(); virtual void vfn_0x8c_007A8EA0(); virtual void vfn_0x90_007A8EA0(); virtual void vfn_0x94_007A8EA0(); virtual void vfn_0x98_007A8EA0(); virtual void vfn_0x9c_007A8EA0(); virtual void vfn_0xa0_007A8EA0(); virtual void vfn_0xa4_007A8EA0(); virtual void vfn_0xa8_007A8EA0(); virtual void vfn_0xac_007A8EA0(); virtual void vfn_0xb0_007A8EA0(); virtual void vfn_0xb4_007A8EA0(); virtual void vfn_0xb8_007A8EA0(); virtual void vfn_0xbc_007A8EA0(); virtual void vfn_0xc0_007A8EA0(); virtual void vfn_0xc4(); virtual void vfn_0xc8_007A8EA0(); virtual void vfn_0xcc_007A8EA0(); virtual void vfn_0xd0_007A8EA0(); virtual void vfn_0xd4_007A8EA0(); virtual void vfn_0xd8_007A8EA0(); virtual void vfn_0xdc_007A8EA0(); virtual void vfn_0xe0_007A8EA0(); virtual void vfn_0xe4_007A8EA0(); virtual void vfn_0xe8_007A8EA0(); virtual void vfn_0xec_007A8EA0(); virtual void vfn_0xf0_007A8EA0(); virtual void vfn_0xf4_007A8EA0(); virtual void vfn_0xf8_007A8EA0(); virtual void vfn_0xfc_007A8EA0(); virtual void vfn_0x100_007A8EA0(); virtual void vfn_0x104_007A8EA0(); virtual void vfn_0x108_007A8EA0(); virtual void vfn_0x10c_007A8EA0(); virtual void vfn_0x110_007A8EA0(); virtual void vfn_0x114_007A8EA0(); virtual void vfn_0x118_007A8EA0(); virtual void vfn_0x11c_007A8EA0(); virtual void vfn_0x120_007A8EA0(); virtual void vfn_0x124_007A8EA0(); virtual void vfn_0x128_007A8EA0(); virtual void vfn_0x12c_007A8EA0(); virtual void vfn_0x130_007A8EA0(); virtual void vfn_0x134_007A8EA0(); virtual void vfn_0x138_007A8EA0(); virtual void vfn_0x13c_007A8EA0(); virtual void vfn_0x140_007A8EA0(); virtual void vfn_0x144_007A8EA0(); virtual void vfn_0x148_007A8EA0(); virtual void vfn_0x14c_007A8EA0(); virtual void vfn_0x150_007A8EA0(); virtual void vfn_0x154_007A8EA0(); virtual void vfn_0x158_007A8EA0(); virtual void vfn_0x15c_007A8EA0(); virtual void vfn_0x160_007A8EA0(); virtual void vfn_0x164_007A8EA0(); virtual void vfn_0x168_007A8EA0(); virtual void vfn_0x16c_007A8EA0();
	virtual void InvalidateSelfAndParents_007A8EA0();   // +0x170
	char pad_0x04[0xd8 - 0x04];
};
bool IsWindowVisible_007A8EA0(cGZWin *window);   // 0x7A6590
void FreeArray_007A8EA0(void *block);   // 0x5E5620
struct cISC4WinMiniMap_007A8EA0
{
	virtual void vfn_0x00_007A8EA0(); virtual void vfn_0x04_007A8EA0(); virtual void vfn_0x08_007A8EA0(); virtual void vfn_0x0c_007A8EA0(); virtual void vfn_0x10_007A8EA0(); virtual void vfn_0x14_007A8EA0(); virtual void vfn_0x18(); virtual void vfn_0x1c_007A8EA0(); virtual void vfn_0x20_007A8EA0();
	virtual void Update_007A8EA0();   // +0x24
};
struct cIGZMessageTarget2_007A8EA0
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage *message);
};
template <class T> inline const T &Smaller_007A8EA0(const T &a, const T &b) { return b < a ? b : a; }
class cSC4WinMiniMap_007A8EA0 : public cGZWin, public cISC4WinMiniMap_007A8EA0, public cIGZMessageTarget2_007A8EA0
{
public:
	virtual bool DoMessage(cGZMessage *message);
	void OnCityInit_007A8EA0();                       // 0x7A8B40
	// codegen-only: noinline copy of 0x7A71F0 (body after the integrated SUB12100147_007A71F0_MU.cpp, not byte-verified here), visible so cl knows the rectangle does not escape
	__declspec(noinline) void InvalidateCells_007A8EA0(const cRZRect &cells_007A8EA0)
	{
		cRZRect blocks(cells_007A8EA0);
		blocks.left >>= 4; blocks.top >>= 4; blocks.right >>= 4; blocks.bottom >>= 4;
		blocks.right = Smaller_007A8EA0(blocks.right, 15);
		blocks.bottom = Smaller_007A8EA0(blocks.bottom, 15);
		for (int z = blocks.top; z <= blocks.bottom; z++)
			for (int x = blocks.left; x <= blocks.right; x++)
				dirtyBlocks[(x >> 5) + z] |= 1 << (x & 31);
		blocksDirty = true;
		lotsDirty = true;
	}
	void OnCityShutdown_007A8EA0();                   // 0x7A77E0
	void OnTerrainChanged_007A8EA0();                 // 0x7A66C0
	bool LoadTunableValues_007A8EA0();                // 0x7A7450

	unsigned char mapFlags;     // +0xe0
	char pad_0xe1[0xe8 - 0xe1];
	uint32_t cellCountX;        // +0xe8
	uint32_t cellCountZ;        // +0xec
	char pad_0xf0[0xf8 - 0xf0];
	float elapsed;              // +0xf8
	char pad_0xfc;
	bool blocksDirty;           // +0xfd
	bool lotsDirty;             // +0xfe
	bool redrawNeeded;          // +0xff
	char pad_0x100[0x114 - 0x100];
	void *image;                // +0x114
	char pad_0x118[0x120 - 0x118];
	uint32_t dirtyBlocks[16];   // +0x120
	char pad_0x160[0x960 - 0x160];
	uint32_t *cellBits;         // +0x960
};
#pragma code_seg(".text$007A8EA0")
bool cSC4WinMiniMap_007A8EA0::DoMessage(cGZMessage *message)
{
	uint32_t type = message->GetType();
	switch (type)
	{
	case 0x26d31ec1:
		OnCityInit_007A8EA0();
		Update_007A8EA0();
		InvalidateSelfAndParents_007A8EA0();
		return true;
	case 0x07699455:
	{
		cRZRect cells_007A8EA0 = *(const cRZRect *)message->GetVoid2();
		InvalidateCells_007A8EA0(cells_007A8EA0);
		return true;
	}
	case 0x26d31ec2:
		OnCityShutdown_007A8EA0();
		return true;
	case 0x278e6003:
	case 0x678e6e3a:
	case 0x89171496:
	{
		cRZRect cells_007A8EA0((uint32_t)message->GetData2() >> 16, (uint32_t)message->GetData1() >> 16,
			message->GetData2() & 0xffff, message->GetData1() & 0xffff);
		InvalidateCells_007A8EA0(cells_007A8EA0);
		return true;
	}
	case 0x86ad10ee:
		if (IsWindowVisible_007A8EA0(this))
		{
			int ticks = message->GetData3();
			if ((elapsed += *(float *)&ticks) > 1000.0f)
			{
				elapsed = 0;
				Update_007A8EA0();
				if ((mapFlags & 0x10) && gApp_007A8EA0->vfn_0xc4()->vfn_0x18())
					redrawNeeded = true;
			}
			if (redrawNeeded)
			{
				InvalidateSelfAndParents_007A8EA0();
				redrawNeeded = false;
			}
		}
		else
		{
			FreeArray_007A8EA0(image);
			image = 0;
		}
		return true;
	case 0x99ef1142:
	case 0x99ef1143:
	{
		cIGZUnknown *occupant = (cIGZUnknown *)message->GetVoid1();
		if (message->GetData3() == (int)0xc772bf98)
		{
			cISC4LotRef_007A8EA0 lot;
			if (occupant->QueryInterface(0xa821ef94, lot.AsPPVoid()))
			{
				uint32_t x, z;
				lot.object->GetCell(&x, &z);
				if (x < cellCountX && z < cellCountZ)
				{
					uint32_t bit = (cellCountX * z + x) * 2;
					cellBits[bit >> 5] &= ~(1 << (bit & 0x1f));
				}
				if (type == 0x99ef1143)
				{
					cRZRect cells_007A8EA0(x, z, x, z);
					InvalidateCells_007A8EA0(cells_007A8EA0);
				}
				else
					lotsDirty = true;
			}
		}
		return true;
	}
	case 0xa6b79602:
	{
		const int *before = (const int *)message->GetVoid1();
		const int *after = (const int *)message->GetVoid2();
		if (before[1] != after[1])
			OnTerrainChanged_007A8EA0();
		if (before[0] == after[0])
			return true;
	}
	case 0xa6b79612:
		redrawNeeded = true;
		return true;
	case 0xc53d10aa:
	{
		int kind = message->GetData2();
		int id = message->GetData1();
		if (kind == 0x690f693f && id == (int)0x8a356f2c)
			LoadTunableValues_007A8EA0();
		return true;
	}
	default:
		return false;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
