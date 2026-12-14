#include <vector>
#define SLOT_(a,b) a##b
#define SLOT(a,b) SLOT_(a,b)
#define S1 virtual void SLOT(slot_,__COUNTER__)();
#define S4 S1 S1 S1 S1
#define S16 S4 S4 S4 S4
struct LotRect { float x, z, x2, z2; };
struct LotObjectB {
    unsigned char type, flags, b2, b3;
    float x, y, z;
    float maxX, maxZ, minX, minZ;
    int id;
    int pad24;
    std::vector<unsigned long> ids;
    LotObjectB() : id(0) { type=0; flags=0; b2=0; b3=0; y=0.0f; }
    LotObjectB(const LotObjectB &o);
    LotObjectB &operator=(const LotObjectB &o);
};
struct LotCell { int v; LotCell &operator=(const LotCell &o) { v = o.v; return *this; } };
struct cSC4LotConfigurationB {
    cSC4LotConfigurationB();
    virtual void QueryInterface(); virtual void AddRef(); virtual void Release();
    int pad4;
    unsigned long id;
    char padc[0x20 - 0xc];
    unsigned char sizeX, sizeZ;
    char pad22[2];
    std::vector<char> v24;
    float f30, f34, f38;
    bool b3c;
    char pad3d[5];
    bool b42;
    char pad43;
    std::vector<bool> bits44, bits58, bits6c;
    char pad80[0x90 - 0x80];
    std::vector<LotObjectB> objects;
    std::vector<char> v9c;
    std::vector<char> va8;
    std::vector<LotCell> vb4;
    void *operator new(unsigned n);
};
void *__cdecl GZNewB(unsigned n);
inline void *cSC4LotConfigurationB::operator new(unsigned n) { return GZNewB(n); }
struct cIGZIDGen { S4 S1 S1 S1 virtual void NewID(unsigned long *out); };
cIGZIDGen *__cdecl GetIDGen();
struct cISC4BuildingDevelopmentSimulatorB { S16 virtual bool HasBuilding(unsigned long id); };
struct cSC4LotConfigurationManager {
    S16 S4 S4 virtual void GetBuildingSize(std::vector<unsigned long> &ids, LotRect &r);
    char pad4[0x10];
    cISC4BuildingDevelopmentSimulatorB *sim;
    bool CreateGeneric(cSC4LotConfigurationB **out, unsigned long id);
};
//@@block 0048BCF0
#pragma code_seg(".text$0048BCF0")
bool cSC4LotConfigurationManager::CreateGeneric(cSC4LotConfigurationB **out, unsigned long id)
{
    *out = 0;
    bool ok = false;
    if (sim->HasBuilding(id))
    {
    LotRect r;
    r.x = 0.0f;
    r.z = 0.0f;
    r.x2 = 1.0f;
    r.z2 = 1.0f;
    std::vector<unsigned long> ids;
    ids.push_back(id);
    GetBuildingSize(ids, r);
    int sx = 1 - (int)(r.x * -0.0625f);
    int sz = 1 - (int)(r.z * -0.0625f);
    cSC4LotConfigurationB *cfg = new cSC4LotConfigurationB;
    *out = cfg;
    cfg->AddRef();
    unsigned long newId;
    GetIDGen()->NewID(&newId);
    cfg->id = newId;
    cfg->sizeX = (unsigned char)sx;
    cfg->sizeZ = (unsigned char)sz;
    cfg->v24.clear();
    cfg->f38 = 5.0f;
    cfg->f30 = 90.0f;
    cfg->f34 = 0.0f;
    cfg->b3c = true;
    cfg->b42 = false;
    cfg->bits44.clear();
    cfg->bits58.clear();
    cfg->bits6c.clear();
    cfg->objects.clear();
    cfg->v9c.clear();
    cfg->va8.clear();
    cfg->vb4.clear();
    LotObjectB o;
    o.x = (float)(sx * 16) * 0.5f;
    o.z = (float)(sz * 16) * 0.5f;
    float hx = r.x * 0.5f;
    o.minX = o.x - hx;
    float hz = r.z * 0.5f;
    o.minZ = o.z - hz;
    o.maxX = hx + o.x;
    o.maxZ = hz + o.z;
    o.ids = ids;
    cfg->objects.push_back(o);
    ok = true;
    }
    return ok;
}
#pragma code_seg()
// submitted: wave26-c; model claude-opus-5-5
// improves: 0048BCF0
// submitted: noratheexplora
// improves: 0048BCF0
