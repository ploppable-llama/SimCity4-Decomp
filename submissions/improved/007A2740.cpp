//@@block 007A2740
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef std::vector<unsigned char> Row;
struct Grid {
    Row* _M_start; Row* _M_finish; Row* _M_end_of_storage;
    explicit Grid(unsigned n);      // 007A1310
    __forceinline ~Grid()
    {
        Row* first = _M_start;
        for (Row* p = first; p != _M_finish; ++p)
            p->~Row();
        if (first)
            ::operator delete(first);
    }
    __forceinline Row* begin() { return _M_start; }
    __forceinline unsigned size() const { return _M_finish - _M_start; }
    __forceinline Row& operator[](unsigned i) { return _M_start[i]; }
};

struct Rect { int x0, y0, x1, y1; };
struct IView { V4 V4 V4 virtual Rect* GetRect(); };
struct cISC4City {
    V64 V16 V4 V4 V1 V1 V1
    virtual float SizeX();          // +0x16c
    virtual float SizeY();          // +0x170
    virtual int CellsX();           // +0x174
    virtual int CellsY();           // +0x178
};
extern cISC4City* g_City;

struct CellPair { int a, b; };
struct cHighlightCells {
    char p0[0x10];
    std::vector<CellPair> cells;    // +0x10
    void AddRows(std::vector<int>* v);       // 004BC3B0
    void AddCols(std::vector<int>* v);       // 007DCCF0
    void SetCellSize(int w, int h);          // 007DC1D0
};

void ResampleGrid(Grid* dst, Grid* src);                                  // 0079EFD0
void QuantizeGrid(Grid* dst, Grid* src, int levels, int mode);            // 007A00B0
void DrawGrid(Grid* g, int rows, int cols, IView* view, int w, int h, void* colors, int z); // 0079F230
void FindEdges(Grid* g, int rows, int cols, void* table, int z, std::vector<int>* a, std::vector<int>* b); // 007A1120

struct MapView {
    char p0[0x13c];
    cHighlightCells* highlight;     // +0x13c
    char p140;
    bool showEdges;                 // +0x141
    char p142[0x14c - 0x142];
    char edgeTable[0x54c - 0x14c];  // +0x14c
    char colors[0x94c - 0x54c];     // +0x54c
    bool resample;                  // +0x94c
    bool quantize;                  // +0x94d
    char p94e[2];
    int quantizeMode;               // +0x950
    void DisplayStandardUint8Grid(Grid* g, IView* view, float sx, float sy);   // 007A2380
    void Display(Grid* grid, IView* view, int cw, int ch);
};

#pragma code_seg(".text$007A2740")
void MapView::Display(Grid* grid, IView* view, int cw, int ch)
{
    Rect* r = view->GetRect();
    int rows = grid->size();
    int cols = (*grid)[0].size();
    if (resample)
    {
        cISC4City* city = g_City;
        int cx = city->CellsX();
        int cy = city->CellsY();
        if (rows < cx || cols < cy)
        {
            Grid t(cx);
            Row* rp = t.begin();
            for (int i = 0; i < cy; i++)
            {
                rp->resize(cy);
                ++rp;
            }
            ResampleGrid(&t, grid);
            DisplayStandardUint8Grid(&t, (IView*)grid, city->SizeX(), city->SizeY()); // the original passes the grid as the view here
            return;
        }
    }
    if (quantize)
    {
        cISC4City* city = g_City;
        city->CellsX();
        int cy = city->CellsY();
        Grid t(rows);
        Row* rp = t.begin();
        for (int i = 0; i < cy; i++)
        {
            rp->resize(cy);
            ++rp;
        }
        QuantizeGrid(&t, grid, 0x80, quantizeMode);
        DisplayStandardUint8Grid(&t, view, (float)rows, (float)cols);
    }
    DrawGrid(grid, rows, cols, view, r->x1 - r->x0, r->y1 - r->y0, colors, 0);
    if (showEdges)
    {
        std::vector<int> a;
        std::vector<int> b;
        FindEdges(grid, rows, cols, edgeTable, 0, &a, &b);
        highlight->cells.clear();
        highlight->AddRows(&a);
        highlight->AddCols(&b);
        highlight->SetCellSize(cw, ch);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 007A2740
