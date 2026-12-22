//@@block 006EBD00
struct cRZPoint { int x, y; cRZPoint() {} cRZPoint(int px, int py) : x(px), y(py) {} };
struct cRZRect {
    int left, top, right, bottom;
    cRZRect() {}
    cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b)
    {
        if (right < left) right = left;
        if (bottom < top) bottom = top;
    }
    bool Contains(const cRZPoint &p) const { return left <= p.x && top <= p.y && right >= p.x && bottom >= p.y; }
};
struct TileIterator {
    enum { kBeforeFirst = 0, kRunning = 1, kDone = 2 };
    char state;
    cRZPoint position;
    int field_0x0c;
    cRZRect bounds;
    TileIterator(int l, int t, int r, int b) : state(kBeforeFirst), position(0, 0), bounds(l, t, r, b)
    {
        if (!bounds.Contains(position))
            state = kDone;
    }
    __forceinline bool Next()
    {
        if (state == kDone)
            return false;
        if (state == kBeforeFirst)
        {
            state = kRunning;
            return true;
        }
        if (++position.x > bounds.right)
        {
            position.x = bounds.left;
            if (++position.y > bounds.bottom)
                return false;
        }
        return true;
    }
};
struct GridMessage {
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
struct cRZMessage2Standard : GridMessage {
    cRZMessage2Standard();
    static void *operator new(unsigned size);
    int data[10];
};
struct MessageServer {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void MessagePost(GridMessage *message, bool urgent);    // +0x10
};
struct PowerCell { unsigned char value; };
struct PowerMap {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64();
    virtual void SetCell(int x, int z, PowerCell cell);    // +0x68
};
struct City {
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
extern MessageServer *DAT_00b43ccc;
void FUN_00603e20(unsigned *changed, unsigned *powered, unsigned size);
bool FUN_00604350(const unsigned *bits, unsigned pitch, const cRZRect *area);
bool FUN_00603dd0(unsigned *bits, unsigned pitch, int x, int z);
struct cSC4PowerSimulator {
    char pad_0x00[0x18];
    City *mCity;                 // +0x18
    char pad_0x1c[0x80 - 0x1c];
    PowerMap *mPowerMap;         // +0x80
    char pad_0x84[0x2c8 - 0x84];
    unsigned *mNeedsPower;       // +0x2c8
    unsigned *field_0x2cc;
    unsigned *mChanged;          // +0x2d0
    unsigned *mPowered;          // +0x2d4
    bool field_0x2d8;
    bool mMapChanged;            // +0x2d9
    void UpdatePoweredLots();
};
#pragma code_seg(".text$006EBD00")
void cSC4PowerSimulator::UpdatePoweredLots()
{
    MessageServer *server = DAT_00b43ccc;
    unsigned size = mCity->CellCountX();
    FUN_00603e20(mChanged, mPowered, mCity->CellCountX());
    TileIterator tile(0, 0, (size >> 3) - 1, (size >> 3) - 1);
    while (tile.Next())
    {
        cRZRect cells;
        cells.left = tile.position.x * 8;
        cells.top = tile.position.y * 8;
        cells.right = cells.left + 7;
        cells.bottom = cells.top + 7;
        if (!FUN_00604350(mChanged, size, &cells))
            continue;
        for (int x = cells.left; x <= cells.right; ++x)
        {
            for (int z = cells.top; z <= cells.bottom; ++z)
            {
                if (FUN_00603dd0(mChanged, size, x, z))
                {
                    bool needsPower = FUN_00603dd0(mNeedsPower, size, x, z);
                    bool powered = FUN_00603dd0(mPowered, size, x, z);
                    PowerCell cell;
                    if (needsPower)
                        cell.value = powered ? 2 : 1;
                    else
                        cell.value = 0;
                    mPowerMap->SetCell(x, z, cell);
                }
            }
        }
        if (cells.left <= cells.right || cells.top <= cells.bottom)
        {
            GridMessage *message = new cRZMessage2Standard;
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
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 006EBD00
