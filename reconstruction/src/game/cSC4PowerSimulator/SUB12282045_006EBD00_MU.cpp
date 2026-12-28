struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int left_, int top_, int right_, int bottom_) : left(left_), top(top_), right(right_), bottom(bottom_) {}
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
// walks the cells of an area row by row; the class of the integrated 0x0060FC30 and the matched 0x0072E6A0
class cScanningIterator_006EBD00
{
public:
	cScanningIterator_006EBD00() : x(0), z(0), step(1), area((int)0x80000000, (int)0x80000000, 0x7fffffff, 0x7fffffff)
	{
		Start(0, 0);
	}
	void SetArea(const cRZRect &newArea)
	{
		area = newArea;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Start(int startX, int startZ)
	{
		x = startX;
		z = startZ;
		state = 0;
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
	char state;               // 0 not started, 1 running, 2 done
	int x, z;                 // +0x04
	int step;                 // +0x0c
	cRZRect area;             // +0x10
};
struct GridMessage_006EBD00 {
    virtual bool QueryInterface(unsigned riid, void **object);
    virtual unsigned AddRef();
    virtual unsigned Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void SetType(unsigned type);     // +0x14
    virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual void SetData1(int value);        // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void SetData2(int value);        // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void SetData3(int value);        // +0x54
    virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void SetData4(int value);        // +0x68
};
struct cRZMessage2Standard_006EBD00 : GridMessage_006EBD00 {
    cRZMessage2Standard_006EBD00();
    static void *operator new(unsigned size);
    int data[10];
};
struct MessageServer_006EBD00 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void MessagePost(GridMessage_006EBD00 *message, bool urgent);    // +0x10
};
struct PowerCell_006EBD00 { unsigned char value; };
struct PowerMap_006EBD00 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void SetCell(int x, int z, PowerCell_006EBD00 cell);    // +0x68
};
struct City_006EBD00 {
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
    virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170();
    virtual unsigned CellCountX();    // +0x174
};
extern MessageServer_006EBD00 *DAT_00b43ccc_006EBD00;
void FUN_00603e20_006EBD00(unsigned *changed, unsigned *powered, unsigned size);
bool FUN_00604350_006EBD00(const unsigned *bits, unsigned pitch, const cRZRect *area);
bool FUN_00603dd0_006EBD00(unsigned *bits, unsigned pitch, int x, int z);
struct cSC4PowerSimulator_006EBD00 {
    char pad_0x00[0x18];
    City_006EBD00 *mCity;                 // +0x18
    char pad_0x1c[0x80 - 0x1c];
    PowerMap_006EBD00 *mPowerMap;         // +0x80
    char pad_0x84[0x2c8 - 0x84];
    unsigned *mWireCells;        // +0x2c8
    unsigned *field_0x2cc;
    unsigned *mChanged;          // +0x2d0
    unsigned *mPowered;          // +0x2d4
    bool field_0x2d8;
    bool mMapChanged;            // +0x2d9
    void UpdatePoweredLots();
};
#pragma code_seg(".text$006EBD00")
// Sends the new power state of every changed cell to the power map, and a message for each block of 8 by 8 cells with a change.
void cSC4PowerSimulator_006EBD00::UpdatePoweredLots()
{
    MessageServer_006EBD00 *server = DAT_00b43ccc_006EBD00;
    unsigned size = mCity->CellCountX();
    FUN_00603e20_006EBD00(mChanged, mPowered, mCity->CellCountX());
    cScanningIterator_006EBD00 tiles;
    cRZRect tileArea;               // in blocks of 8 by 8 cells
    tileArea.left = 0;
    tileArea.right = (size >> 3) - 1;
    tileArea.top = 0;
    tileArea.bottom = (size >> 3) - 1;
    tiles.SetArea(tileArea);
    tiles.Start(0, 0);
    int tileX, tileZ;
    while (tiles.GetNext(tileX, tileZ))
    {
        cRZRect cells;
        cells.left = tileX * 8;
        cells.top = tileZ * 8;
        cells.right = cells.left + 7;
        cells.bottom = cells.top + 7;
        if (!FUN_00604350_006EBD00(mChanged, size, &cells))
            continue;
        for (int x = cells.left; x <= cells.right; ++x)
        {
            for (int z = cells.top; z <= cells.bottom; ++z)
            {
                if (FUN_00603dd0_006EBD00(mChanged, size, x, z))
                {
                    bool hasWire = FUN_00603dd0_006EBD00(mWireCells, size, x, z);
                    bool powered = FUN_00603dd0_006EBD00(mPowered, size, x, z);
                    PowerCell_006EBD00 cell;
                    if (hasWire)
                        cell.value = powered ? 2 : 1;
                    else
                        cell.value = 0;
                    mPowerMap->SetCell(x, z, cell);
                }
            }
        }
        if (cells.left <= cells.right || cells.top <= cells.bottom)
        {
            GridMessage_006EBD00 *message = new cRZMessage2Standard_006EBD00;
            message->AddRef();
            message->SetType(0x8a07ae00);
            message->SetData1(cells.left);
            message->SetData2(cells.top);
            message->SetData3(cells.right);
            message->SetData4(cells.bottom);
            server->MessagePost(message, false);
            message->Release();
        }
        mMapChanged = true;
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
