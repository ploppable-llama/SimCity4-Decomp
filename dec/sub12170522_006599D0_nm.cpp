//@@block 006599D0
#include <vector>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
struct cIGZUnknownU { virtual void QI(); virtual void AddRef(); virtual void Release(); };
struct cISC4OccupantU { virtual void o0(); };
struct cISC4NetworkOccupantU : cIGZUnknownU, cISC4OccupantU {
    VS4 VS1 VS1 VS1 virtual void SetFlags28(unsigned long);
    virtual void SetFlag2c(unsigned long);
    VS16 VS4 VS4 VS1 virtual void SetPiece(int, int);
    VS16 VS16 VS4 VS4 VS4 VS1 VS1 virtual void SetCenter(void *);
    VS1 virtual void SetIsNew(bool);
};
struct IPlacer { VS16 VS4 virtual bool Place(cISC4OccupantU *, int); };
struct SolvedCell { int a, b, id; };
struct CellInfo { char pad[0x18]; int pieces[16]; char pad2[0x58 - 0x58]; };
struct cSC4NetworkTool {
    char pad[0x48];
    IPlacer *placer;
    int pad4c;
    bool m50;
    char pad51[0x208 - 0x51];
    int m208;
    char pad20c[0x35c - 0x20c];
    int m35c;
    void InsertOccupantsForSolvedCells(std::vector<SolvedCell> *cells, int a, bool flag);
    char *GetCellInfo(int id);
};
struct cSC4UndergroundNetworkTool : cSC4NetworkTool {
    bool CreateNewUndergroundOccupant(char *info, SolvedCell *cell, cISC4NetworkOccupantU **occ, bool *isNew);
    void InsertOccupantsForSolvedCells(std::vector<SolvedCell> *cells, int a, bool flag);
};
template <class T> inline void Rel_prm(T *&p) { if (p) { T *t = p; p = 0; t->Release(); } }
#pragma code_seg(".text$006599D0")
void cSC4UndergroundNetworkTool::InsertOccupantsForSolvedCells(std::vector<SolvedCell> *cells, int a, bool flag)
{
    cSC4NetworkTool::InsertOccupantsForSolvedCells(cells, a, flag);
    if (m50 != 0 || flag)
    {
        std::vector<SolvedCell>::iterator it = cells->begin();
        std::vector<SolvedCell>::iterator end = cells->end();
        for (; it != end; ++it)
        {
            char *info = GetCellInfo(it->id);
            cISC4NetworkOccupantU *occ = 0;
            bool isNew;
            if (CreateNewUndergroundOccupant(info, it, &occ, &isNew))
            {
                occ->SetCenter(info + 0x58);
                bool n = isNew;
                occ->SetIsNew(n);
                occ->SetPiece(m35c, ((int *)(info + 0x18))[m35c]);
                occ->SetFlag2c(0x4000);
                occ->SetFlags28(0x10000000);
                if (!n && placer)
                    info[0x54] = placer->Place(occ, m208);
                occ->Release();
                occ = 0;
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 006599D0
