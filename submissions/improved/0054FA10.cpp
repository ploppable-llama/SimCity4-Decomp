#include <list>
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {}
};
struct tCellBounds { int x1, z1, x2, z2; };
class cISC4OccupantFootprint
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28();
    virtual void GetBounds(tCellBounds &bounds);                 // +0x2C
};
class cISC4NetworkPaths
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual int FindPath(int type, int from, int to, void *random, unsigned &index, int);   // +0x24
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
    virtual void GetPathStart(unsigned index, cS3DVector3 &position);                       // +0x5C
};
class cISC4NetworkOccupant
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
    virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
    virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
    virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
    virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual cISC4OccupantFootprint *GetFootprint();              // +0xC0
    virtual cISC4NetworkPaths *GetPaths();                       // +0xC4
};
class cSC4TrafficAutomaton
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
    virtual void SetActive(bool active);                         // +0x34
    virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98();
    virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0();
    virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4();
    virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
    virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c(); virtual void vfn_0x110();
    virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120(); virtual void vfn_0x124();
    virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134(); virtual void vfn_0x138();
    virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148(); virtual void vfn_0x14c();
    virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c(); virtual void vfn_0x160();
    virtual void vfn_0x164(); virtual void vfn_0x168(); virtual void vfn_0x16c(); virtual void vfn_0x170(); virtual void vfn_0x174();
    virtual void vfn_0x178(); virtual void vfn_0x17c(); virtual void vfn_0x180(); virtual void vfn_0x184(); virtual void vfn_0x188();
    virtual void vfn_0x18c(); virtual void vfn_0x190(); virtual void vfn_0x194(); virtual void vfn_0x198(); virtual void vfn_0x19c();
    virtual void vfn_0x1a0(); virtual void vfn_0x1a4(); virtual void vfn_0x1a8(); virtual void vfn_0x1ac(); virtual void vfn_0x1b0();
    virtual void vfn_0x1b4(); virtual void vfn_0x1b8(); virtual void vfn_0x1bc(); virtual void vfn_0x1c0(); virtual void vfn_0x1c4();
    virtual void vfn_0x1c8(); virtual void vfn_0x1cc(); virtual void vfn_0x1d0(); virtual void vfn_0x1d4(); virtual void vfn_0x1d8();
    virtual void vfn_0x1dc(); virtual void vfn_0x1e0(); virtual void vfn_0x1e4(); virtual void vfn_0x1e8(); virtual void vfn_0x1ec();
    virtual void vfn_0x1f0(); virtual void vfn_0x1f4(); virtual void vfn_0x1f8(); virtual void vfn_0x1fc(); virtual void vfn_0x200();
    virtual void vfn_0x204(); virtual void vfn_0x208(); virtual void vfn_0x20c();
    virtual void StartOnPath(cISC4NetworkOccupant *occupant, unsigned index, int path, int);   // +0x210
    void SetKind(int kind);                                      // 0x54E690

    char pad_0x004[0x1e4 - 4];
    int kind;                                                    // +0x1E4
};
struct cTrafficCell
{
    char pad_0x00[0x1c];
    std::list<cSC4TrafficAutomaton *> automata;                  // +0x1C
};
extern float gAutomataDensity;                                   // 0xB21D00
extern float gUnsetCoordinate;                                   // 0xB2293C
class cSC4TrafficAutomataManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
    virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual cSC4TrafficAutomaton *CreateAutomaton(int flags, const cS3DVector3 &position, int, int model, int, int, int);   // +0x3C
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50();
    virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64();
    virtual void vfn_0x68();
    virtual int PickModel(int group, int wealth, int kind);      // +0x6C
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
    virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94();
    virtual void vfn_0x98(); virtual void vfn_0x9c(); virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8();
    virtual void vfn_0xac(); virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0();
    virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc(); virtual void vfn_0xe0(); virtual void vfn_0xe4();
    virtual void vfn_0xe8(); virtual void vfn_0xec(); virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8();
    virtual void vfn_0xfc(); virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c(); virtual void vfn_0x120();
    virtual void vfn_0x124(); virtual void vfn_0x128(); virtual void vfn_0x12c(); virtual void vfn_0x130(); virtual void vfn_0x134();
    virtual void vfn_0x138(); virtual void vfn_0x13c(); virtual void vfn_0x140(); virtual void vfn_0x144(); virtual void vfn_0x148();
    virtual void vfn_0x14c(); virtual void vfn_0x150(); virtual void vfn_0x154(); virtual void vfn_0x158(); virtual void vfn_0x15c();
    virtual void vfn_0x160();
    virtual bool PopulateNetworkOccupantForCrimeLayer(cISC4NetworkOccupant *occupant, cTrafficCell *cell, float scale, unsigned crime, int wealth);   // +0x164
    bool AddAutomaton(cSC4TrafficAutomaton *automaton);          // 0x54D150

    char pad_0x004[0x50 - 4];
    char random[0xa44 - 0x50];                                   // +0x50
    int modelGroup;                                              // +0xA44
    char pad_0xa48[0xa8c - 0xa48];
    int crimePathType;                                           // +0xA8C
    char pad_0xa90[0xaa4 - 0xa90];
    float crimeDensity;                                          // +0xAA4
};
#pragma code_seg(".text$0054FA10")
bool cSC4TrafficAutomataManager::PopulateNetworkOccupantForCrimeLayer(cISC4NetworkOccupant *occupant, cTrafficCell *cell, float scale, unsigned crime, int wealth)
{
    tCellBounds bounds;
    occupant->GetFootprint()->GetBounds(bounds);
    float wanted = crime * crimeDensity * gAutomataDensity * scale;
    float count = 0.0f;
    for (std::list<cSC4TrafficAutomaton *>::iterator it = cell->automata.begin(); it != cell->automata.end(); ++it)
    {
        cSC4TrafficAutomaton *automaton = *it;
        if (automaton->kind == 8)
        {
            count += 1.0f;
            if (count > wanted + 1.0f)
                automaton->SetActive(false);
        }
    }
    if (count < wanted)
    {
        cISC4NetworkPaths *paths = occupant->GetPaths();
        if (paths)
        {
            unsigned index;
            int path = paths->FindPath(crimePathType, 0xff, 0xff, random, index, 0);
            if (path)
            {
                cS3DVector3 position(gUnsetCoordinate, gUnsetCoordinate, gUnsetCoordinate);
                paths->GetPathStart(index, position);
                int model = PickModel(modelGroup, wealth, 8);
                if (!model)
                    model = PickModel(modelGroup, 1, 8);
                if (model)
                {
                    cSC4TrafficAutomaton *automaton = CreateAutomaton(0x4102, position, 2, model + 0x10, 0, 0, 0);
                    if (automaton && AddAutomaton(automaton))
                    {
                        automaton->SetKind(8);
                        automaton->StartOnPath(occupant, index, path, 1);
                        return true;
                    }
                }
            }
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0054FA10
// cleaner: real std::list, Vec3 and named interfaces with declared virtuals instead of generator slot macros and casts
