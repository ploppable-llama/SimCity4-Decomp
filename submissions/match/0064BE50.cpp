#include <math.h>
#include <vector>
extern const float DAT_00a81054;      // 0.0f
extern float DAT_00b46760, DAT_00b4675c;   // cell size in x and z

template <class T> struct SC4Point {
    T x, y;
    SC4Point() {}
    SC4Point(T ax, T ay) : x(ax), y(ay) {}
    template <class U> explicit SC4Point(const SC4Point<U> &other) : x((T)other.x), y((T)other.y) {}
    SC4Point &operator+=(const SC4Point &other) { x += other.x; y += other.y; return *this; }
};
struct tWireCellList : std::vector<SC4Point<unsigned int> > { void Clear(); };   // 0x606870

// Steps along a line, one cell at a time. The bodies of the two called members are visible
// here: the count and the index stay in registers although the object's address was passed.
class cLineIterator {
public:
    cLineIterator() : mCount(0), mIndex(0), mPosition(0, 0), mStep(0, 0) {}
    void SetLine(float startX, float startZ, float dx, float dz, int count);   // 0x649820
    void SetEndPoints(float x0, float z0, float x1, float z1);                 // 0x64A4D0
    bool GetNext(SC4Point<unsigned int> &cell)
    {
        if (mIndex < mCount)
        {
            cell = SC4Point<unsigned int>(mPosition);
            mPosition += mStep;
            ++mIndex;
            return true;
        }
        return false;
    }
private:
    unsigned int mCount, mIndex;
    SC4Point<float> mPosition, mStep;
};
// not byte-verified: copy of the integrated 0x649820
inline void cLineIterator::SetLine(float startX, float startZ, float dx, float dz, int count)
{
    float lengthX = (float)fabs(dx);
    float lengthZ = (float)fabs(dz);
    if (lengthX > lengthZ) {
        mStep.x = 1.0f;
        mStep.y = lengthZ / lengthX;
    } else {
        if (lengthZ == DAT_00a81054)
            mStep.x = 0.0f;
        else
            mStep.x = lengthX / lengthZ;
        mStep.y = 1.0f;
    }
    if (dx < DAT_00a81054)
        mStep.x = -mStep.x;
    if (dz < DAT_00a81054)
        mStep.y = -mStep.y;
    mCount = count;
    mIndex = 0;
    mPosition.x = startX;
    mPosition.y = startZ;
}
// not byte-verified: copy of the integrated 0x64A4D0
inline void cLineIterator::SetEndPoints(float x0, float z0, float x1, float z1)
{
    float dx = x1 - x0;
    z1 -= z0;
    float lengthZ = (float)fabs(z1);
    float lengthX = (float)fabs(dx);
    const float &longest = (lengthX < lengthZ) ? lengthZ : lengthX;
    SetLine(x0, z0, dx, z1, (int)longest + 1);
}

class cSC4PowerPoleOccupant;
struct cISC4WireOccupant {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual bool GetWireCells(cSC4PowerPoleOccupant *pole, tWireCellList &cells);   // +0x40
};
struct sPoleConnection {
    cISC4WireOccupant *wire;
    char pad_0x04[5];
    bool isRemote;                 // +0x09
    unsigned int cellX, cellZ;     // +0x0c
    char pad_0x14[0x18];
};
class cSC4PowerPoleOccupant {
public:
    bool GetWireCells(int index, tWireCellList &cells);
private:
    char pad_0x00[0xa0];   // TODO(layout): only the members used here are known
    float mPositionX, mPositionY, mPositionZ;
    std::vector<sPoleConnection> mConnections;   // +0xac
};
#pragma code_seg(".text$0064BE50")
bool cSC4PowerPoleOccupant::GetWireCells(int index, tWireCellList &cells)
{
    if (index >= 0 && (unsigned int)index < mConnections.size())
    {
        sPoleConnection &connection = mConnections[index];
        if (!connection.isRemote && connection.wire)
            return connection.wire->GetWireCells(this, cells);
        cLineIterator line;
        cells.Clear();
        line.SetEndPoints(mPositionX / DAT_00b46760, mPositionZ / DAT_00b4675c, (float)connection.cellX, (float)connection.cellZ);
        SC4Point<unsigned int> cell;
        while (line.GetNext(cell))
            cells.push_back(cell);
        return true;
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
