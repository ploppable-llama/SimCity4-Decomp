typedef unsigned int uint32_t;
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
};
struct cISC4Lot : cIGZUnknown
{
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(uint32_t *x, uint32_t *z);   // +0xec
};
struct cISC4LotRef
{
	cISC4Lot *object;
	cISC4LotRef() : object(0) {}
	~cISC4LotRef() { if (object) object->Release(); }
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
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual uint32_t GetType();   // +0x10
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual int GetData2();   // +0x24
	virtual void *GetVoid1();   // +0x28
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual int GetData1();   // +0x38
	virtual void *GetVoid2();   // +0x3c
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int GetData3();   // +0x4c
};
struct cSC4ViewMode { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual int vfn_0x18(); };
struct cISC4App { virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual cSC4ViewMode *vfn_0xc4(); };
extern cISC4App *gApp;   // 0xB43CEC
class cGZWin
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160(); virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c();
	virtual void Redraw();   // +0x170
	char pad_0x04[0xd8 - 0x04];
};
bool IsWindowVisible(cGZWin *window);   // 0x7A6590
void FreeArray(void *block);   // 0x5E5620
struct cISC4WinMiniMap
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual void Update();   // +0x24
};
struct cIGZMessageTarget2
{
	virtual bool QueryInterface(uint32_t riid, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
	virtual bool DoMessage(cGZMessage *message);
};
template <class T> inline const T &Smaller(const T &a, const T &b) { return b < a ? b : a; }
class cSC4WinMiniMap : public cGZWin, public cISC4WinMiniMap, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cGZMessage *message);
	void OnCityInit();                       // 0x7A8B40
	// codegen-only: noinline copy of 0x7A71F0 (body after the integrated SUB12100147_007A71F0_MU.cpp, not byte-verified here), visible so cl knows the rectangle does not escape
	__declspec(noinline) void InvalidateCells(const cRZRect &cells)
	{
		cRZRect blocks(cells);
		blocks.left >>= 4; blocks.top >>= 4; blocks.right >>= 4; blocks.bottom >>= 4;
		blocks.right = Smaller(blocks.right, 15);
		blocks.bottom = Smaller(blocks.bottom, 15);
		for (int z = blocks.top; z <= blocks.bottom; z++)
			for (int x = blocks.left; x <= blocks.right; x++)
				dirtyBlocks[(x >> 5) + z] |= 1 << (x & 31);
		blocksDirty = true;
		lotsDirty = true;
	}
	void OnCityShutdown();                   // 0x7A77E0
	void OnTerrainChanged();                 // 0x7A66C0
	bool LoadTunableValues();                // 0x7A7450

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
bool cSC4WinMiniMap::DoMessage(cGZMessage *message)
{
	uint32_t type = message->GetType();
	switch (type)
	{
	case 0x26d31ec1:
		OnCityInit();
		Update();
		Redraw();
		return true;
	case 0x07699455:
	{
		cRZRect cells = *(const cRZRect *)message->GetVoid2();
		InvalidateCells(cells);
		return true;
	}
	case 0x26d31ec2:
		OnCityShutdown();
		return true;
	case 0x278e6003:
	case 0x678e6e3a:
	case 0x89171496:
	{
		cRZRect cells((uint32_t)message->GetData2() >> 16, (uint32_t)message->GetData1() >> 16,
			message->GetData2() & 0xffff, message->GetData1() & 0xffff);
		InvalidateCells(cells);
		return true;
	}
	case 0x86ad10ee:
		if (IsWindowVisible(this))
		{
			int ticks = message->GetData3();
			if ((elapsed += *(float *)&ticks) > 1000.0f)
			{
				elapsed = 0;
				Update();
				if ((mapFlags & 0x10) && gApp->vfn_0xc4()->vfn_0x18())
					redrawNeeded = true;
			}
			if (redrawNeeded)
			{
				Redraw();
				redrawNeeded = false;
			}
		}
		else
		{
			FreeArray(image);
			image = 0;
		}
		return true;
	case 0x99ef1142:
	case 0x99ef1143:
	{
		cIGZUnknown *occupant = (cIGZUnknown *)message->GetVoid1();
		if (message->GetData3() == (int)0xc772bf98)
		{
			cISC4LotRef lot;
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
					cRZRect cells(x, z, x, z);
					InvalidateCells(cells);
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
			OnTerrainChanged();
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
			LoadTunableValues();
		return true;
	}
	default:
		return false;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
