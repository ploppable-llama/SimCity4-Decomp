#include <hash_map>

struct cISCPropertyHolder_00575170 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
    virtual bool HasProperty(unsigned id);
};
struct cIGZUnknown_00575170 { virtual void vfn_0x00(); virtual int AddRef(); virtual int Release(); };
struct cISC4Occupant_00575170 : cIGZUnknown_00575170 {
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
    virtual cISCPropertyHolder_00575170 *AsPropertyHolder();
};
struct cS3DVector3_00575170 {
    float x, y, z;
    cS3DVector3_00575170(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
};
extern float DAT_00b22a80;

// cRZAutoRefCount-like holder (key/value of the watercraft hash maps)
struct R_0056C850 {
    cIGZUnknown_00575170 *p;
    R_0056C850() : p(0) {}
    R_0056C850(cIGZUnknown_00575170 *o) : p(o) { if (p) p->AddRef(); }
    R_0056C850(const R_0056C850 &o) : p(o.p) { if (p) p->AddRef(); }
    ~R_0056C850() { if (p) p->Release(); }
    bool operator==(const R_0056C850 &o) const { return p == o.p; }
};
struct H_0056C850 { size_t operator()(const R_0056C850 &k) const { return (size_t)k.p; } };
typedef std::hash_map<R_0056C850, R_0056C850, H_0056C850> RefMap_00575170;

struct Key_00575170 { cIGZUnknown_00575170 *p; Key_00575170(cIGZUnknown_00575170 *o) : p(o) { if (o) o->AddRef(); } };
struct PathVector_00575170 { void *b, *e, *c; PathVector_00575170() : b(0), e(0), c(0) {} void Clear(); };
struct OccRef_00575170 { cIGZUnknown_00575170 *p; OccRef_00575170() : p(0) {} OccRef_00575170 &operator=(cIGZUnknown_00575170 *o); };
struct WatercraftInfo_00575170 {
    R_0056C850 a;
    R_0056C850 b;
    PathVector_00575170 path;
    OccRef_00575170 occupant;
    ~WatercraftInfo_00575170();
};
struct InfoPair_00575170 {
    R_0056C850 first;
    WatercraftInfo_00575170 second;
    InfoPair_00575170(const Key_00575170 &k, const WatercraftInfo_00575170 &v);
};
struct InfoMap_00575170 {
    struct node;
    struct iterator { node *cur; InfoMap_00575170 *ht; iterator(node *n, InfoMap_00575170 *h) : cur(n), ht(h) {} bool operator==(const iterator &o) const { return cur == o.cur; } };
    struct insert_result { iterator first; bool second; };
    char pad_0x00[0x14];
    iterator find(const Key_00575170 &k);
    iterator end() { return iterator(0, this); }
    insert_result insert(const InfoPair_00575170 &v);
};

struct cSC4WatercraftManager_00575170 {
    char pad_0x00[0xa8c];
    InfoMap_00575170 infos;
    RefMap_00575170 vehicles;
    RefMap_00575170 waterOccupants;
    cISC4Occupant_00575170 *GetVehicle(cISC4Occupant_00575170 *occ);
    bool GetPosition(cISC4Occupant_00575170 *occ, cS3DVector3_00575170 &a, cS3DVector3_00575170 &b, int flags);
    void HandleOccupantInserted(cISC4Occupant_00575170 *occ);
};

#pragma code_seg(".text$00575170")
void cSC4WatercraftManager_00575170::HandleOccupantInserted(cISC4Occupant_00575170 *occ)
{
    if (!occ)
        return;
    if (occ->AsPropertyHolder()->HasProperty(0xec39dd14)) {
        cISC4Occupant_00575170 *vehicle = GetVehicle(occ);
        InfoMap_00575170::iterator it = infos.find(vehicle);
        if (vehicle) vehicle->Release();
        if (it == infos.end()) {
            bool ok;
            {
                cS3DVector3_00575170 a(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
                cS3DVector3_00575170 b(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
                ok = GetPosition(occ, a, b, 0);
            }
            if (ok) {
                WatercraftInfo_00575170 info;
                info.path.Clear();
                info.occupant = occ;
                infos.insert(InfoPair_00575170(vehicle, info));
                if (vehicle) vehicle->Release();
            }
        }
    }
    if (occ->AsPropertyHolder()->HasProperty(0x4c18336d) ||
        occ->AsPropertyHolder()->HasProperty(0xac183320) ||
        occ->AsPropertyHolder()->HasProperty(0x6c183ffb) ||
        occ->AsPropertyHolder()->HasProperty(0x8c184040) ||
        occ->AsPropertyHolder()->HasProperty(0xac18330c) ||
        occ->AsPropertyHolder()->HasProperty(0x4c1832f5) ||
        occ->AsPropertyHolder()->HasProperty(0xec1832e7) ||
        occ->AsPropertyHolder()->HasProperty(0x6c1832d1) ||
        occ->AsPropertyHolder()->HasProperty(0xcc3a1723) ||
        occ->AsPropertyHolder()->HasProperty(0x6c36283c)) {
        RefMap_00575170::iterator it = waterOccupants.find(occ);
        if (it == waterOccupants.end())
            waterOccupants.insert(RefMap_00575170::value_type(occ, R_0056C850()));
    }
    if (occ->AsPropertyHolder()->HasProperty(0x8c392d39)) {
        {
            cS3DVector3_00575170 a(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
            cS3DVector3_00575170 b(DAT_00b22a80, DAT_00b22a80, DAT_00b22a80);
            GetPosition(occ, a, b, 0);
        }
        vehicles.insert(RefMap_00575170::value_type(GetVehicle(occ), occ));
    }
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
// improves: 00575170
