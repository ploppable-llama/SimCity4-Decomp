#include <hash_set>
#include <vector>

typedef std::vector<unsigned long> IdVector;
typedef std::hash_set<unsigned long> IdSet;

struct IdVectorX : IdVector
{
    void PushBack(const unsigned long &id);    // 0x007EBD30 (out-of-line push_back)
};

struct cSC4LotConfigurationObject
{
    unsigned char type;
    char pad_0x01[0x27];
    IdVector ids;           // +0x28
};

struct cISC4BuildingDevelopmentSimulator
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
    virtual bool IsBuilding(unsigned long id);                     // +0x2c
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void GetBuildingsOfFamily(IdSet *out, unsigned long id);   // +0x38
};

struct cISC4PropManager
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool IsProp(unsigned long id);                          // +0x20
    virtual void GetPropsOfFamily(IdVector *out, unsigned long id); // +0x24
};

struct cISC4FloraSimulator
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
    virtual bool IsFlora(unsigned long id);                             // +0x3c
    virtual void vfn_0x40(); virtual void vfn_0x44();
    virtual void GetFloraOfFamily(IdVector &out, unsigned long id);     // +0x48
};

extern cISC4FloraSimulator *DAT_00b43d68;
extern cISC4PropManager *DAT_00b43d10;
extern cISC4BuildingDevelopmentSimulator *DAT_00b43d80;

struct cSC4LotConfigurationManager
{
    void GetObjectIDArray(cSC4LotConfigurationObject *obj, IdVector &out) const;
};

#pragma code_seg(".text$0048BA10")
void cSC4LotConfigurationManager::GetObjectIDArray(cSC4LotConfigurationObject *obj, IdVector &out) const
{
    out.clear();
    if (obj && obj->ids.begin() != obj->ids.end())
    {
        cISC4FloraSimulator *flora = DAT_00b43d68;
        cISC4PropManager *props = DAT_00b43d10;
        cISC4BuildingDevelopmentSimulator *buildings = DAT_00b43d80;
        int count = obj->ids.size();
        for (int i = 0; i < count; i++)
        {
            unsigned long id = obj->ids[i];
            switch (obj->type)
            {
            case 0:
                if (flora->IsFlora(id))
                    static_cast<IdVectorX &>(out).PushBack(id);
                else
                    flora->GetFloraOfFamily(out, id);
                break;
            case 1:
                if (props->IsProp(id))
                    static_cast<IdVectorX &>(out).PushBack(id);
                else
                {
                    IdVector family;
                    props->GetPropsOfFamily(&family, id);
                    out.insert(out.end(), family.begin(), family.end());
                }
                break;
            case 4:
                if (buildings->IsBuilding(id))
                    static_cast<IdVectorX &>(out).PushBack(id);
                else
                {
                    IdSet family(100);
                    buildings->GetBuildingsOfFamily(&family, id);
                    IdSet::iterator it, end;
                    it = family.begin();
                    end = family.end();
                    for (; it != end; ++it)
                        out.push_back(*it);
                }
                break;
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0048BA10
