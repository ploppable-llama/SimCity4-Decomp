#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class cISC4Occupant {
public:
    V16 V4 V1 V1
    virtual bool IsOccupantGroup(unsigned long group);   // +0x58
};
class cISC4OccupantGrid {
public:
    V4 V4 V4 V1 V1
    virtual cISC4Occupant **GetCell(int x, int z);        // +0x38
};
class cISC4City {
public:
    V16 V16 V4 V4
    virtual cISC4OccupantGrid *GetOccupantGrid();         // +0xa0
    V16 V16 V16 V4
    virtual int GetCellCountX();                          // +0x174
    virtual int GetCellCountZ();                          // +0x178
};
extern cISC4City *gCity;
class SpiralIterator {
public:
    SpiralIterator()
    {
        mMinX = 0x80000000;
        mMinZ = 0x80000000;
        mMaxX = 0x7fffffff;
        mMaxZ = 0x7fffffff;
        mUnbounded = true;
        mRing = 0;
        Reset(0, 0);
    }
    void SetBounds(int minX, int minZ, int maxX, int maxZ)
    {
        mMinX = minX;
        mMinZ = minZ;
        mMaxX = maxX;
        mMaxZ = maxZ;
        if (mMaxX < mMinX)
            mMaxX = mMinX;
        if (mMaxZ < mMinZ)
            mMaxZ = mMinZ;
        if (mMode != 1)
            mClipped = true;
    }
    void Reset(int x, int z);
    bool GetNext(int *x, int *z);
    int mState[4];
    int mMinX, mMinZ, mMaxX, mMaxZ;
    bool mUnbounded;
    bool mClipped;
    char pad22[6];
    unsigned char mMode;
    char pad29[3];
    int mRing;
};
class cSC4DisasterInstanceRiot {
public:
    cISC4Occupant *FindNearestRoadTile(int *px, int *pz);
};
#pragma code_seg(".text$0057D4C0")
cISC4Occupant *cSC4DisasterInstanceRiot::FindNearestRoadTile(int *px, int *pz)
{
    int z = *pz;
    int x = *px;
    cISC4OccupantGrid *grid = gCity->GetOccupantGrid();
    SpiralIterator it;
    it.SetBounds(0, 0, gCity->GetCellCountX() - 1, gCity->GetCellCountZ() - 1);
    it.Reset(x, z);
    while (it.mRing < 8)
    {
        cISC4Occupant **cell = grid->GetCell(x, z);
        if (cell)
        {
            cISC4Occupant *o = *cell;
            if (o->IsOccupantGroup(0) || o->IsOccupantGroup(3) || o->IsOccupantGroup(6))
            {
                *px = x;
                *pz = z;
                return o;
            }
        }
        it.GetNext(&x, &z);
    }
    return 0;
}

#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft uses volatile and calls GetCellCountX/Z at vtable +0x180/+0x184 (asm: +0x174/+0x178)
// improves: 0057D4C0
