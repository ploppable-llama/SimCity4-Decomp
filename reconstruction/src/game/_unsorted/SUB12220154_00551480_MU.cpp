#include <list>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint32_t;
extern float DAT_00b21c84_00551480;

struct cISC4Automaton_00551480 {
    V4 V4 V4 V1 virtual void vfn_0x34(bool);
    V16 V1 virtual bool CheckAutomataFlag(uint32_t flag);   // 0x7c
    V1 virtual void vfn_0x84(int, float);
    V16 V4 V1 V1 V1 virtual int vfn_0xe4(int);
    V16 V4 V4 V1 V1 V1 virtual bool vfn_0x154();
    V16 V16 V16 V1 V1 V1 virtual uint32_t vfn_0x224_00551480();
    V4 V4 V1 virtual void vfn_0x24c_00551480(int, int);
};
struct cAutomatonOccupant_00551480 { V4 V1 V1 V1 virtual int vfn_0x1c(); };
struct cPathCell_00551480 { char pad_0x0[0x1c]; std::list<class cSC4TrafficAutomaton_00551480 *> automata; };   // 0x1c
struct cPathGrid_00551480 {
    V4 V4 V1 V1 V1 virtual uint32_t vfn_0x2c(int cellX, int cellZ);
    V1 V1 V1 virtual int *vfn_0x3c(uint32_t cell, unsigned char side, int, int);
    virtual cPathCell_00551480 *vfn_0x40(uint32_t cell);
};
struct cCityInfo_00551480 {
    V16 V16 V4 V4 virtual cPathGrid_00551480 *vfn_0xa0();
    V16 V16 V16 V4 V1 V1 virtual void vfn_0x17c(float x, float z, int *cellX, int *cellZ);
};
extern cCityInfo_00551480 *DAT_00b43cec_00551480;
class cSC4TrafficAutomaton_00551480 : public cISC4Automaton_00551480, public cAutomatonOccupant_00551480 {
public:
    char pad_0x8[0x40 - 0x8];
    float x;     // 0x40
    float y;     // 0x44
    float z;     // 0x48
    
    void FUN_00551480(uint32_t cell, int depth);
};

#pragma code_seg(".text$00551480")
void cSC4TrafficAutomaton_00551480::FUN_00551480(uint32_t cell, int depth)
{
    cPathGrid_00551480 *grid = DAT_00b43cec_00551480->vfn_0xa0();
    if (cell == 0)
    {
        cell = vfn_0x224_00551480();
        if (CheckAutomataFlag(0x2000))
        {
            int cellX, cellZ;
            DAT_00b43cec_00551480->vfn_0x17c(x, z, &cellX, &cellZ);
            cell = grid->vfn_0x2c(cellX, cellZ);
        }
        if (cell == 0)
            return;
    }
    cPathCell_00551480 *pathCell = grid->vfn_0x40(cell);
    if (!pathCell)
        return;
    for (std::list<cSC4TrafficAutomaton_00551480 *>::iterator it = pathCell->automata.begin(); it != pathCell->automata.end(); ++it)
    {
        cSC4TrafficAutomaton_00551480 *other = *it;
        if (other != this && !other->CheckAutomataFlag(0x40) && other->CheckAutomataFlag(2) && !other->vfn_0x154()
            && !other->vfn_0xe4(0x10) && !other->CheckAutomataFlag(0x200000))
        {
            if (other->vfn_0x1c() == vfn_0x1c())
            {
                other->vfn_0x34(false);
                other->vfn_0x84(0, DAT_00b21c84_00551480 * 0.25f);
            }
        }
    }
    if (depth >= 0)
    {
        for (unsigned char side = 0; side < 4; ++side)
        {
            int *next = grid->vfn_0x3c(cell, side, 0, 0);
            if (next)
                vfn_0x24c_00551480(*next, depth - 1);
        }
    }
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
