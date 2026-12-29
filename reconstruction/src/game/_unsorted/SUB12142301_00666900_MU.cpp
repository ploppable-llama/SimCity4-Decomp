#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vfn_pad,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4

#include <vector>

extern char PTR_FUN_00a80810_00666900_00666900;
void __cdecl RZSTLFree_00666900_00666900(void* p);
int __cdecl atoi_00666900_00666900(const char* text);
unsigned long __cdecl strtoul_00666900_00666900(const char* text, char** end, int base);
bool __cdecl EditValueSortCallback_00666060_00666900(void* a, void* b);

struct cRZString {
    void* vtable;
    char* mStart;
    char* mFinish;
    char* mEndOfStorage;
    int mRefCount;
    cRZString();
    __forceinline ~cRZString() {
        vtable = &PTR_FUN_00a80810_00666900_00666900;
        if (mStart) RZSTLFree_00666900_00666900(mStart);
    }
    const char* c_str() const { return mStart; }
};

struct cRZRect { int x, y, w, h; };

class cIGZWinGrid_00666900 {
public:
    V1 V1
    virtual int Release();                                              // 0x08
    V16 V16 V4 V1 V1 V1                                                 // 0x0c
    virtual bool GetSelection(unsigned int& column, unsigned int& row); // 0xa8
    V16 V16 V16 V4 V4 V1 V1                                             // 0xac
    virtual bool DeleteRows(unsigned int row, unsigned int count, unsigned int flags); // 0x194
    V4 V4 V1                                                            // 0x198
    virtual bool GetCellTextValue(unsigned int column, unsigned int row, cRZString& text); // 0x1bc
    V16 V1 V1 V1                                                        // 0x1c0
    virtual void SetSortCallback(int a, int b, int c, bool (__cdecl* fn)(void*, void*)); // 0x20c
};

class cIGZWinDrawer_00666900 {
public:
    V16 V16 V16 V16 V16 V16 V16 V16 V4 V1 V1 V1                         // 0x00
    virtual void GetDrawContext(void** context, cRZRect* clip);          // 0x21c
};

struct GridCellInfo_00666900 {
    int pad_0x0;
    int column;                         // 0x04
    unsigned int row;                   // 0x08
    int pad_0xc;
    cRZRect* rect;                      // 0x10
};

struct cGZMessage {
    unsigned int type;                  // 0x00
    void* data1;                        // 0x04
    void* data2;                        // 0x08
};

template <class T> struct cRZAutoRefCount {
    T* mpObject_00666900;
    cRZAutoRefCount() : mpObject_00666900(0) {}
    ~cRZAutoRefCount() { if (mpObject_00666900) mpObject_00666900->Release(); }
    void** AsPPVoid();
    T* operator->() const { return mpObject_00666900; }
};

unsigned int __cdecl PickColor_00665E80_00666900(unsigned int color);
void __cdecl DrawCheckeredFrame_00664C90_00666900(void* context, const cRZRect* rect, unsigned int color);

// element types of the integrated vector instantiations this function calls
// (insert at 00665DB0, erase at 00757430)
struct P_00665DB0_00666900 {
    unsigned int first, second;
    P_00665DB0_00666900() {}
    P_00665DB0_00666900(const P_00665DB0_00666900& o) : first(o.first), second(o.second) {}
    P_00665DB0_00666900& operator=(const P_00665DB0_00666900& o) { first = o.first; second = o.second; return *this; }
};
struct SX00757430_00757430_00666900 { char d[8]; };
typedef P_00665DB0_00666900 ColorEntry_00666900;
typedef std::vector<SX00757430_00757430_00666900> RawEntryVector_00666900;

class cSCColorSequenceEntryView_00666900 {
public:
    V16 V16 V4                                                          // 0x00
    virtual bool GetChildAs(unsigned int id, unsigned int iid, void** out); // 0x90
    char pad_0x4[0x100 - 4];
    std::vector<ColorEntry_00666900> mEntries;   // 0x100

    bool DoMessage(cGZMessage& msg);
    void RefreshGridRow_00666900(unsigned int row);
};

#pragma code_seg(".text$00666900")
bool cSCColorSequenceEntryView_00666900::DoMessage(cGZMessage& msg)
{
    switch (msg.type) {
    case 0x9a1552d3: {
        cIGZWinGrid_00666900* grid = 0;
        GetChildAs(0xaa09aaf3, 0xdaa6b9be, (void**)&grid);
        unsigned int column, row;
        if (grid->GetSelection(column, row) && row < mEntries.size() && mEntries.size() > 1 && column == 2) {
            ColorEntry_00666900& entry = mEntries[row];
            entry.second = PickColor_00665E80_00666900(entry.second);
            RefreshGridRow_00666900(row);
        }
        if (grid)
            grid->Release();
        return true;
    }
    case 3:
        if ((unsigned int)msg.data1 == 0x287259f6) {
            switch ((unsigned int)msg.data2) {
            case 0xea0cb68d: {
                cRZAutoRefCount<cIGZWinGrid_00666900> grid;
                GetChildAs(0xaa09aaf3, 0xdaa6b9be, grid.AsPPVoid());
                unsigned int column;
                int row;
                if (grid->GetSelection(column, (unsigned int&)row)) {
                    int last = mEntries.size() - 1;
                    row = *(last < row ? &last : &row);
                } else {
                    row = mEntries.size() - 1;
                }
                mEntries.insert(mEntries.begin() + row + 1, mEntries[row]);
                for (++row; (unsigned int)row < mEntries.size(); ++row)
                    RefreshGridRow_00666900(row);
                break;
            }
            case 0x4a0cb691: {
                cRZAutoRefCount<cIGZWinGrid_00666900> grid;
                GetChildAs(0xaa09aaf3, 0xdaa6b9be, grid.AsPPVoid());
                unsigned int column, row;
                if (grid->GetSelection(column, row) && row < mEntries.size() && mEntries.size() > 1) {
                    reinterpret_cast<RawEntryVector_00666900&>(mEntries).erase(reinterpret_cast<SX00757430_00757430_00666900*>(mEntries.begin() + row));
                    grid->DeleteRows(row, 1, 3);
                }
                break;
            }
            case 0x2a0dbdee: {
                cRZAutoRefCount<cIGZWinGrid_00666900> grid;
                GetChildAs(0xaa09aaf3, 0xdaa6b9be, grid.AsPPVoid());
                grid->SetSortCallback(0, 0, 1, EditValueSortCallback_00666060_00666900);
                int count = mEntries.size();
                for (int i = 0; i < count; i++) {
                    cRZString text;
                    grid->GetCellTextValue(0, i, text);
                    mEntries[i].first = atoi_00666900_00666900(text.c_str());
                    grid->GetCellTextValue(1, i, text);
                    mEntries[i].second = strtoul_00666900_00666900(text.c_str(), 0, 16);
                    RefreshGridRow_00666900(i);
                }
                break;
            }
            }
            return true;
        }
        break;
    case 0xfa785cb0:
    case 0xfa785cb1:
        return true;
    case 0xfa785cb2: {
        GridCellInfo_00666900* cell = (GridCellInfo_00666900*)msg.data2;
        cIGZWinDrawer_00666900* drawer = (cIGZWinDrawer_00666900*)msg.data1;
        if (cell->column == 2 && cell->row < mEntries.size()) {
            void* context;
            cRZRect clip;
            drawer->GetDrawContext(&context, &clip);
            cRZRect rect = *cell->rect;
            rect.x++;
            rect.y++;
            DrawCheckeredFrame_00664C90_00666900(context, &rect, mEntries[cell->row].second);
            return false;
        }
        return true;
    }
    }
    return false;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
