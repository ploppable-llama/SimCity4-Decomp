// v
//@@block 004A18E0
#include <list>
#include <vector>
#define S1(p) virtual void p();
#define S4(p) S1(p##0) S1(p##1) S1(p##2) S1(p##3)
#define S16(p) S4(p##a) S4(p##b) S4(p##c) S4(p##d)

class cIGZUnknownLike {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cISC4OccupantFilter : public cIGZUnknownLike {
public:
    virtual bool IsOccupantIncluded(void *occupant);
};

class cIGZSerializableLike {
public:
    virtual unsigned long QueryInterface(unsigned long, void **);
    virtual unsigned long AddRef();
    virtual unsigned long Release();
};

class cSC4OccupantFilter : public cISC4OccupantFilter, public cIGZSerializableLike {
public:
    cSC4OccupantFilter();
    int mRefCount;
};

class cGridOccupantFilter : public cSC4OccupantFilter {
public:
    cGridOccupantFilter() : mData(0) {}
    virtual bool IsOccupantIncluded(void *occupant);
    virtual unsigned long QueryInterface(unsigned long, void **);
    int mData;
};

class cIGZMutex {
public:
    virtual void v0();
    virtual void Lock();
    virtual void Unlock();
};

class cSimBase {
public:
    S16(a) S16(b) S4(c) S4(d) S4(e)
    virtual void ForEachOccupant(void *callback, void *ctx, int a, int b, int c);   // +0xb0
    char pad04[8];
    bool mInitialized;     // +0x0c
    char pad0d[7];
};

extern void __cdecl OccupantCallback();

typedef std::list<unsigned> Cell;
struct RowInit { int a, b, c; };
struct GridVector : public std::vector<std::vector<Cell *> > {
    void resize(unsigned int n, const std::vector<Cell *> &x);
    void resize(unsigned int n, const RowInit &x);
};
class cSimGridHolder : public cSimBase {
public:
    bool Init();
    cIGZMutex mMutex;   // +0x14
    char pad18[0x1c];
    cISC4OccupantFilter *mFilter;                    // +0x34
    GridVector mGrid;                                // +0x38
};
// TODO(layout): first holder word unknown (as in the integrated sibling 0049E4D0)
struct LockHold {
    int pad_0x0;
    cIGZMutex *mutex;
    LockHold(cIGZMutex *m) : mutex(m) { mutex->Lock(); }
    ~LockHold() { mutex->Unlock(); }
};
#pragma code_seg(".text$004A18E0")
bool cSimGridHolder::Init()
{
    LockHold hold(&mMutex);
    if (!mInitialized)
    {
        mInitialized = true;
        if (mFilter == 0)
        {
            mFilter = new cGridOccupantFilter;
            mFilter->AddRef();
        }
        if (mGrid.empty())
        {
            RowInit z = {0, 0, 0};
            mGrid.resize(0xc0, z);
            int n = mGrid.size();
            for (int i = 0; i < n; ++i)
                mGrid[i].resize(0xc0, 0);
        }
        else
            ForEachOccupant((void *)OccupantCallback, this, 0, 0, 0);
    }
    return true;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
