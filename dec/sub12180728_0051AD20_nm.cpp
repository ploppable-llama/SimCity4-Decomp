#include <string>
#include <list>
#include <hash_map>
#include "gzcom.h"

class __declspec(novtable) cIGZUnknownNV { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknownNV
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	virtual ~cRZString() {}

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

class cIGZCOM
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **ppvObj);
};
cIGZCOM *RZGetCOM_00456BA0();   // 0x0090DDF1

extern float DAT_00b227cc;
struct cS3DVector3
{
    float x, y, z;
    cS3DVector3() : x(DAT_00b227cc), y(DAT_00b227cc), z(DAT_00b227cc) {}
    cS3DVector3(const cS3DVector3 &o) : x(o.x), y(o.y), z(o.z) {}
    cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};

struct cISC4OccupantType;
class cISC4Occupant
{
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual bool GetPosition(cS3DVector3 *pos);   // +0x20
};

class cISC4OccupantManager
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual cISC4OccupantType *GetOccupantType(cISC4Occupant *occupant);   // +0x38
};

class cISC4City
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80();
    virtual cISC4OccupantManager *GetOccupantManager();   // +0x84
};
extern cISC4City *DAT_00b43cec;

struct tControllerTemplate
{
    char pad_0x00[0x1c];
    uint32_t clsid;          // +0x1c
    char pad_0x20[0x38];
    uint8_t flags;           // +0x58
    char pad_0x59[3];
    float radius;            // +0x5c
};

class cSC4AutomataController
{
public:
    virtual bool QueryInterface(uint32_t riid, void **ppvObj);
    virtual uint32_t AddRef();
    virtual uint32_t Release();
    virtual bool Init();                                         // +0x0c
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual tControllerTemplate *GetTemplate();                  // +0x20
    virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
    virtual void SetOccupant(cISC4Occupant *occupant);           // +0x38
    virtual void SetTemplate(tControllerTemplate *t);            // +0x3c
    virtual void vfn_0x40();
    virtual void SetPosition(const cS3DVector3 *pos);            // +0x44
};

typedef std::list<cSC4AutomataController *> ControllerList;

struct sBounds { uint8_t x0, z0, x1, z1; };

struct cSC4ControllerGrid
{
    ControllerList *cells;       // +0x00
    char pad_0x04[8];
    uint8_t width;               // +0x0c
    uint8_t height;              // +0x0d
    uint8_t shift;               // +0x0e
    void GetBounds(const cS3DVector3 *pos, float radius, sBounds *out);   // 0x515400
    void AddController(cSC4AutomataController *c);                       // 0x517a90
    __forceinline ControllerList &Cell(uint8_t x, uint8_t z)
    {
        return cells[(std::min(x, (uint8_t)(width - 1)) << shift) + std::min(z, (uint8_t)(height - 1))];
    }
};

struct OccHash { size_t operator()(cISC4Occupant *p) const { return (size_t)p; } };
typedef std::hash_map<cISC4Occupant *, ControllerList, OccHash> ControllerMap;

enum { kGZIID_cISC4AutomataController = 0x6a1857f8 };

class cSC4AutomataControllerManager
{
public:
    cSC4AutomataController *AddControllerFromTemplate(cISC4Occupant *occupant, tControllerTemplate *t, const cS3DVector3 *pos);

    char pad_0x00[0x1c];
    cSC4ControllerGrid grid;            // +0x1c
    char pad_0x2c[0x58 - 0x2c];
    ControllerMap controllers;          // +0x58
    __forceinline bool InsertOccupant(cISC4Occupant *occupant, ControllerMap::iterator &it)
    {
        std::pair<ControllerMap::iterator, bool> r = controllers.insert(ControllerMap::value_type(occupant, ControllerList()));
        if (!r.second)
            return false;
        if (occupant)
            occupant->AddRef();
        it = r.first;
        return true;
    }
    __forceinline bool HasTemplate(cISC4OccupantManager *om, cISC4OccupantType *type, tControllerTemplate *t)
    {
        ControllerMap::iterator it;
        for (it = controllers.begin(); it != controllers.end(); ++it) {
            cISC4Occupant *other = (*it).first;
            if ((other ? om->GetOccupantType(other) : 0) == type) {
                ControllerList &list = (*it).second;
                for (ControllerList::iterator li = list.begin(); li != list.end(); ++li) {
                    if ((*li)->GetTemplate() == t)
                        return true;
                }
            }
        }
        return false;
    }
};

#pragma code_seg(".text$0051AD20")
cSC4AutomataController *cSC4AutomataControllerManager::AddControllerFromTemplate(cISC4Occupant *occupant, tControllerTemplate *t, const cS3DVector3 *pos)
{
    cISC4OccupantManager *om = DAT_00b43cec->GetOccupantManager();
    cSC4AutomataController *controller = 0;
    if (t) {
        cISC4OccupantType *type;
        if (!(t->flags & 0x40) && occupant && (type = om->GetOccupantType(occupant)) != 0) {
            if (HasTemplate(om, type, t))
                return 0;
        }
        if (t->radius >= 1.0f) {
            cS3DVector3 center;
            if (occupant)
                occupant->GetPosition(&center);
            else
                center = *pos;
            bool found = false;
            sBounds bounds;
            grid.GetBounds(&center, t->radius, &bounds);
            for (uint8_t z = bounds.z0; z <= bounds.z1; z++) {
                for (uint8_t x = bounds.x0; x <= bounds.x1; x++) {
                    ControllerList &cell = grid.Cell(x, z);
                    for (ControllerList::iterator li = cell.begin(); li != cell.end(); ++li) {
                        cSC4AutomataController *c = *li;
                        if (c && c->GetTemplate() == t) {
                            found = true;
                            break;
                        }
                    }
                }
            }
            if (found)
                return 0;
        }
    }
    if (RZGetCOM_00456BA0()->GetClassObject(t->clsid, kGZIID_cISC4AutomataController, (void **)&controller)) {
        ControllerMap::iterator it = controllers.find(occupant);
        if (it == controllers.end() && !InsertOccupant(occupant, it)) {
            cRZString msg;
            msg.Sprintf("Could not create a attractor list entry for occupant 0x%x!", occupant);
            controller->Release();
            return 0;
        }
        (*it).second.push_back(controller);
        if (occupant)
            controller->SetOccupant(occupant);
        else if (pos)
            controller->SetPosition(pos);
        controller->SetTemplate(t);
        controller->Init();
        grid.AddController(controller);
        return controller;
    }
    {
        cRZString msg;
        msg.Sprintf("Couldn't create automata controller of class ID 0x%x!", t->clsid);
    }
    return controller;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0051AD20
// cleaner: real STLport hash_map/list and inline cRZString instead of hand-built nodes
