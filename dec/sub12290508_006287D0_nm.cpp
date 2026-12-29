// cSC4NetworkTool::InsertTunnelPieces and the types it uses.
#include <vector>
#include <list>

struct cSC4Point
{
    int x, y;
    cSC4Point(const cSC4Point& other) : x(other.x), y(other.y) {} cSC4Point() : x(0), y(0) {} cSC4Point& operator=(const cSC4Point& other) { x = other.x; y = other.y; return *this; }
};
struct cCellKey
{
    int key;
    cCellKey(const cSC4Point& cell) : key((cell.y << 16) + cell.x) {}
    operator int() const { return key; }
};
struct tCellRun { unsigned int first, last; int type; };
struct tTunnelSpan { int startHeight, endHeight; int firstRun, lastRun; };

class cISC4NetworkOccupant;
class cISC4NetworkTunnelOccupant
{
public:
#define SLOTS4(a, b, c, d) virtual void vfn_##a(); virtual void vfn_##b(); virtual void vfn_##c(); virtual void vfn_##d();
    SLOTS4(0x00, 0x04, 0x08, 0x0c) SLOTS4(0x10, 0x14, 0x18, 0x1c) SLOTS4(0x20, 0x24, 0x28, 0x2c) SLOTS4(0x30, 0x34, 0x38, 0x3c)
    SLOTS4(0x40, 0x44, 0x48, 0x4c) SLOTS4(0x50, 0x54, 0x58, 0x5c) SLOTS4(0x60, 0x64, 0x68, 0x6c) SLOTS4(0x70, 0x74, 0x78, 0x7c)
    virtual void Connect(cISC4NetworkOccupant* from, cISC4NetworkOccupant* to);
};
class cISC4NetworkOccupant
{
public:
    virtual bool QueryInterface(unsigned int iid, void** out);
    virtual unsigned int AddRef();
    virtual unsigned int Release();
    virtual void vfn_0x0c();
    SLOTS4(0x10, 0x14, 0x18, 0x1c) SLOTS4(0x20, 0x24, 0x28, 0x2c) SLOTS4(0x30, 0x34, 0x38, 0x3c)
    SLOTS4(0x40, 0x44, 0x48, 0x4c) SLOTS4(0x50, 0x54, 0x58, 0x5c) SLOTS4(0x60, 0x64, 0x68, 0x6c) SLOTS4(0x70, 0x74, 0x78, 0x7c)
    SLOTS4(0x80, 0x84, 0x88, 0x8c) SLOTS4(0x90, 0x94, 0x98, 0x9c) SLOTS4(0xa0, 0xa4, 0xa8, 0xac) SLOTS4(0xb0, 0xb4, 0xb8, 0xbc)
    virtual void vfn_0xc0();
    virtual cISC4NetworkTunnelOccupant* GetSink();
    void SetOtherEnd(cISC4NetworkOccupant* other);
};

template <class T> class cRZAutoRefCount
{
public:
    cRZAutoRefCount() : p(0) {}
    ~cRZAutoRefCount() { if (p) p->Release(); }
    operator T*() const { return p; }
    T* operator->() const { return p; }
    void** AsPPVoid() { if (p) { T* old = p; p = 0; old->Release(); } return reinterpret_cast<void**>(&p); }
private:
    T* p;
};

class cSC4NetworkPreview
{
public:
    void Erase(cSC4Point* cell);
    void AddUntexturedSelection(const cSC4Point& cell, unsigned int color, const float* heights, float offset, int flags);
};
struct cSC4NetworkCellInfo { char pad_0x00[0x51]; bool isTunnel; };

extern const float gNetworkOffsets[13];                 // 0x00AA83F0, by network type

class cSC4NetworkTool
{
public:
    char pad_0x00[0x50];
    bool mPlacing;
    std::vector<tCellRun> mRuns;
    std::vector<cSC4Point> mCells;
    char pad_0x6c[0x78 - 0x6c];
    int mRunCount;
    char pad_0x7c[0xe4 - 0x7c];
    std::vector<tTunnelSpan> mTunnels;
    char pad_0xf0[0x1f0 - 0xf0];
    cSC4NetworkPreview* mPreview;

    cSC4NetworkCellInfo* GetCellInfo(int key);
    cISC4NetworkOccupant* InsertTunnelPiece(unsigned char rotation, unsigned char piece, cSC4NetworkCellInfo* cell);
    void InsertTunnelPieces(int networkType);
};

#pragma code_seg(".text$006287D0")
// Marks the cells of every planned tunnel in the preview or, when placing, inserts the pieces at
// both ends and links each entrance piece to the piece it comes out at.
void cSC4NetworkTool::InsertTunnelPieces(int networkType)
{
    for (std::vector<tTunnelSpan>::iterator tunnel = mTunnels.begin(), end = mTunnels.end(); tunnel != end; ++tunnel)
    {
        if (tunnel->lastRun >= mRunCount)
            return;
        if (!mPlacing)
        {
            for (int run = tunnel->firstRun; run <= tunnel->lastRun; ++run)
            {
                for (unsigned int i = mRuns[run].first; i <= mRuns[run].last; ++i)
                {
                    cSC4Point cell(mCells[i]);
                    mPreview->Erase(&cell);
                    mPreview->AddUntexturedSelection(cell, 0x8000ff00, 0, gNetworkOffsets[networkType], 0);
                }
            }
        }
        else
        {
            cSC4Point ends[2];
            ends[0] = mCells[mRuns[tunnel->firstRun].first];
            ends[1] = mCells[mRuns[tunnel->lastRun].first];
            const cSC4Point &start = ends[0], &finish = ends[1];
            unsigned char side;
            int reversed;
            if (start.y == finish.y)
            {
                side = finish.x > start.x ? 1 : 3;
                reversed = finish.x < start.x;
            }
            else if (start.x == finish.x)
            {
                side = finish.y > start.y ? 2 : 0;
                reversed = finish.y > start.y;
            }
            else
                return;

            int first, last, step, i;
            std::list<cISC4NetworkOccupant*> pieces;
            {
                const tCellRun& run = mRuns[tunnel->firstRun];
                first = run.first; last = run.last;
                int piece = 0; step = 1;
                if (reversed && first < last)
                {
                    int swapped = first;
                    first = last;
                    last = swapped;
                    step = -1;
                }
                for (i = first; i != last + step; i += step)
                {
                    cSC4NetworkCellInfo* cell = GetCellInfo(cCellKey(mCells[i]));
                    cell->isTunnel = true;
                    if (mPlacing)
                        pieces.push_back(InsertTunnelPiece(side, piece++, cell));
                }
            }
            {
                const tCellRun& run = mRuns[tunnel->lastRun];
                first = run.first; last = run.last;
                int piece = 0; step = 1;
                if (!reversed && first < last)
                {
                    int swapped = first;
                    first = last;
                    last = swapped;
                    step = -1;
                }
                for (i = first; i != last + step; i += step)
                {
                    cSC4NetworkCellInfo* cell = GetCellInfo(cCellKey(mCells[i]));
                    cell->isTunnel = true;
                    if (mPlacing)
                    {
                        unsigned char opposite = (side - 2) & 3;
                        cISC4NetworkOccupant* occupant = InsertTunnelPiece(opposite, piece++, cell);
                        cISC4NetworkOccupant* other = pieces.back();
                        pieces.pop_back();
                        cRZAutoRefCount<cISC4NetworkOccupant> otherEnd;
                        cRZAutoRefCount<cISC4NetworkOccupant> thisEnd;
                        if (other->QueryInterface(0x8a4bd52b, otherEnd.AsPPVoid()) && occupant->QueryInterface(0x8a4bd52b, thisEnd.AsPPVoid()))
                        {
                            otherEnd->SetOtherEnd(occupant);
                            thisEnd->SetOtherEnd(other);
                            cISC4NetworkTunnelOccupant* sink = otherEnd->GetSink();
                            if (sink)
                                sink->Connect(otherEnd, thisEnd);
                            sink = thisEnd->GetSink();
                            if (sink)
                                sink->Connect(thisEnd, otherEnd);
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 006287D0
