#include <math.h>
#include <vector>
extern const float DAT_00a81054_0064BE50;      // 0.0f
extern float DAT_00b46760, DAT_00b4675c_0064BE50;   // cell size in x and z

template <class T> struct SC4Point_0064BE50 {
    T x, y;
    SC4Point_0064BE50() {}
    SC4Point_0064BE50(T ax, T ay) : x(ax), y(ay) {}
    template <class U> explicit SC4Point_0064BE50(const SC4Point_0064BE50<U> &other) : x((T)other.x), y((T)other.y) {}
    SC4Point_0064BE50 &operator+=(const SC4Point_0064BE50 &other) { x += other.x; y += other.y; return *this; }
};
struct tWireCellList_0064BE50 : std::vector<SC4Point_0064BE50<unsigned int> > { void Clear(); };   // 0x606870

// Steps along a line, one cell at a time. The bodies of the two called members are visible
// here: the count and the index stay in registers although the object's address was passed.
class cLineIterator_0064BE50 {
public:
    cLineIterator_0064BE50() : mCount_0064BE50(0), mIndex_0064BE50(0), mPosition_0064BE50(0, 0), mStep_0064BE50(0, 0) {}
    void SetLine(float startX, float startZ, float dx, float dz, int count);   // 0x649820
    void SetEndPoints(float x0, float z0, float x1, float z1);                 // 0x64A4D0
    bool GetNext(SC4Point_0064BE50<unsigned int> &cell)
    {
        if (mIndex_0064BE50 < mCount_0064BE50)
        {
            cell = SC4Point_0064BE50<unsigned int>(mPosition_0064BE50);
            mPosition_0064BE50 += mStep_0064BE50;
            ++mIndex_0064BE50;
            return true;
        }
        return false;
    }
private:
    unsigned int mCount_0064BE50, mIndex_0064BE50;
    SC4Point_0064BE50<float> mPosition_0064BE50, mStep_0064BE50;
};
// not byte-verified: copy of the integrated 0x649820
inline void cLineIterator_0064BE50::SetLine(float startX, float startZ, float dx, float dz, int count)
{
    float lengthX = (float)fabs(dx);
    float lengthZ = (float)fabs(dz);
    if (lengthX > lengthZ) {
        mStep_0064BE50.x = 1.0f;
        mStep_0064BE50.y = lengthZ / lengthX;
    } else {
        if (lengthZ == DAT_00a81054_0064BE50)
            mStep_0064BE50.x = 0.0f;
        else
            mStep_0064BE50.x = lengthX / lengthZ;
        mStep_0064BE50.y = 1.0f;
    }
    if (dx < DAT_00a81054_0064BE50)
        mStep_0064BE50.x = -mStep_0064BE50.x;
    if (dz < DAT_00a81054_0064BE50)
        mStep_0064BE50.y = -mStep_0064BE50.y;
    mCount_0064BE50 = count;
    mIndex_0064BE50 = 0;
    mPosition_0064BE50.x = startX;
    mPosition_0064BE50.y = startZ;
}
// not byte-verified: copy of the integrated 0x64A4D0
inline void cLineIterator_0064BE50::SetEndPoints(float x0, float z0, float x1, float z1)
{
    float dx = x1 - x0;
    z1 -= z0;
    float lengthZ = (float)fabs(z1);
    float lengthX = (float)fabs(dx);
    const float &longest = (lengthX < lengthZ) ? lengthZ : lengthX;
    SetLine(x0, z0, dx, z1, (int)longest + 1);
}

class cSC4PowerPoleOccupant_0064BE50;
struct cISC4WireOccupant_0064BE50 {
    virtual void vfn_0x00_0064BE50(); virtual void vfn_0x04_0064BE50(); virtual void vfn_0x08_0064BE50(); virtual void vfn_0x0c_0064BE50();
    virtual void vfn_0x10_0064BE50(); virtual void vfn_0x14_0064BE50(); virtual void vfn_0x18_0064BE50(); virtual void vfn_0x1c_0064BE50();
    virtual void vfn_0x20_0064BE50(); virtual void vfn_0x24_0064BE50(); virtual void vfn_0x28_0064BE50(); virtual void vfn_0x2c_0064BE50();
    virtual void vfn_0x30_0064BE50(); virtual void vfn_0x34_0064BE50(); virtual void vfn_0x38_0064BE50(); virtual void vfn_0x3c_0064BE50();
    virtual bool GetWireCells(cSC4PowerPoleOccupant_0064BE50 *pole, tWireCellList_0064BE50 &cells);   // +0x40
};
struct sPoleConnection_0064BE50 {
    cISC4WireOccupant_0064BE50 *wire;
    char pad_0x04[5];
    bool isRemote;                 // +0x09
    unsigned int cellX, cellZ;     // +0x0c
    char pad_0x14[0x18];
};
class cSC4PowerPoleOccupant_0064BE50 {
public:
    bool GetWireCells(int index, tWireCellList_0064BE50 &cells);
private:
    char pad_0x00[0xa0];   // TODO(layout): only the members used here are known
    float mPositionX, mPositionY, mPositionZ;
    std::vector<sPoleConnection_0064BE50> mConnections;   // +0xac
};
#pragma code_seg(".text$0064BE50")
bool cSC4PowerPoleOccupant_0064BE50::GetWireCells(int index, tWireCellList_0064BE50 &cells)
{
    if (index >= 0 && (unsigned int)index < mConnections.size())
    {
        sPoleConnection_0064BE50 &connection = mConnections[index];
        if (!connection.isRemote && connection.wire)
            return connection.wire->GetWireCells(this, cells);
        cLineIterator_0064BE50 line;
        cells.Clear();
        line.SetEndPoints(mPositionX / DAT_00b46760, mPositionZ / DAT_00b4675c_0064BE50, (float)connection.cellX, (float)connection.cellZ);
        SC4Point_0064BE50<unsigned int> cell;
        while (line.GetNext(cell))
            cells.push_back(cell);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
