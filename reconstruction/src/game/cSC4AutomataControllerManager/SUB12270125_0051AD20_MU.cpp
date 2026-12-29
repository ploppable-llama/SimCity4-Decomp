#include <algorithm>
#include <hash_map>
#include <list>
#include <vector>
#include <string>
// codegen-only: the original constructors store only cRZString's own vtable; with either plain base
// (cIGZUnknown or cIGZString) cl adds a store of the base vtable (both plain forms tested)
#define GZ_UNKNOWN_NOVTABLE
#include "gzcom.h"

// codegen-only: a copy of cIGZString.h with novtable added, for the same reason
class __declspec(novtable) cIGZString : public cIGZUnknown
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
	virtual void Sprintf(const char *format, ...);   // 0x0090F574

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
cIGZCOM *RZGetFramework();   // 0x0090DDF1

extern float kDefaultCoordinate_0051AD20;   // 0x00B227CC
struct cS3DVector3_0051AD20
{
	cS3DVector3_0051AD20() : x(kDefaultCoordinate_0051AD20), y(kDefaultCoordinate_0051AD20), z(kDefaultCoordinate_0051AD20) {}
	cS3DVector3_0051AD20 &operator=(const cS3DVector3_0051AD20 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float x, y, z;
};

struct cISC4OccupantType_0051AD20;
class cISC4Occupant_0051AD20
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x0c_0051AD20(); virtual void vfn_0x10_0051AD20(); virtual void vfn_0x14_0051AD20(); virtual void vfn_0x18_0051AD20(); virtual void vfn_0x1c_0051AD20();
	virtual bool GetPosition(cS3DVector3_0051AD20 *pos);   // +0x20
};

class cISC4LotManager_0051AD20
{
public:
	virtual void vfn_0x00_0051AD20(); virtual void vfn_0x04_0051AD20(); virtual void vfn_0x08_0051AD20(); virtual void vfn_0x0c_0051AD20();
	virtual void vfn_0x10_0051AD20(); virtual void vfn_0x14_0051AD20(); virtual void vfn_0x18_0051AD20(); virtual void vfn_0x1c_0051AD20();
	virtual void vfn_0x20_0051AD20(); virtual void vfn_0x24_0051AD20(); virtual void vfn_0x28_0051AD20(); virtual void vfn_0x2c_0051AD20();
	virtual void vfn_0x30_0051AD20(); virtual void vfn_0x34_0051AD20();
	virtual cISC4OccupantType_0051AD20 *GetOccupantLot(cISC4Occupant_0051AD20 *occupant);   // +0x38
};

class cISC4City_0051AD20
{
public:
	virtual void vfn_0x00_0051AD20(); virtual void vfn_0x04_0051AD20(); virtual void vfn_0x08_0051AD20(); virtual void vfn_0x0c_0051AD20();
	virtual void vfn_0x10_0051AD20(); virtual void vfn_0x14_0051AD20(); virtual void vfn_0x18_0051AD20(); virtual void vfn_0x1c_0051AD20();
	virtual void vfn_0x20_0051AD20(); virtual void vfn_0x24_0051AD20(); virtual void vfn_0x28_0051AD20(); virtual void vfn_0x2c_0051AD20();
	virtual void vfn_0x30_0051AD20(); virtual void vfn_0x34_0051AD20(); virtual void vfn_0x38_0051AD20(); virtual void vfn_0x3c_0051AD20();
	virtual void vfn_0x40_0051AD20(); virtual void vfn_0x44_0051AD20(); virtual void vfn_0x48_0051AD20(); virtual void vfn_0x4c_0051AD20();
	virtual void vfn_0x50_0051AD20(); virtual void vfn_0x54_0051AD20(); virtual void vfn_0x58_0051AD20(); virtual void vfn_0x5c_0051AD20();
	virtual void vfn_0x60_0051AD20(); virtual void vfn_0x64_0051AD20(); virtual void vfn_0x68_0051AD20(); virtual void vfn_0x6c_0051AD20();
	virtual void vfn_0x70_0051AD20(); virtual void vfn_0x74_0051AD20(); virtual void vfn_0x78_0051AD20(); virtual void vfn_0x7c_0051AD20();
	virtual void vfn_0x80_0051AD20();
	virtual cISC4LotManager_0051AD20 *GetLotManager();   // +0x84
};
extern cISC4City_0051AD20 *gCity_0051AD20;   // 0x00B43CEC

struct tControllerTemplate_0051AD20
{
	char pad_0x00[0x1c];
	uint32_t clsid;		  // +0x1c
	char pad_0x20[0x38];
	uint8_t flags;		   // +0x58
	char pad_0x59[3];
	float radius;			// +0x5c
};

class cSC4AutomataController_0051AD20
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();										 // +0x0c
	virtual void vfn_0x10_0051AD20(); virtual void vfn_0x14_0051AD20(); virtual void vfn_0x18_0051AD20(); virtual void vfn_0x1c_0051AD20();
	virtual tControllerTemplate_0051AD20 *GetTemplate();				  // +0x20
	virtual void vfn_0x24_0051AD20(); virtual void vfn_0x28_0051AD20(); virtual void vfn_0x2c_0051AD20(); virtual void vfn_0x30_0051AD20(); virtual void vfn_0x34_0051AD20();
	virtual void SetOccupant(cISC4Occupant_0051AD20 *occupant);		   // +0x38
	virtual void SetTemplate(tControllerTemplate_0051AD20 *t);			// +0x3c
	virtual void vfn_0x40_0051AD20();
	virtual void SetPosition(const cS3DVector3_0051AD20 *pos);			// +0x44
};

typedef std::list<cSC4AutomataController_0051AD20 *> ControllerList_0051AD20;

struct sBounds_0051AD20 { uint8_t x0, z0, x1, z1; };

class cSC4ControllerGrid_0051AD20
{
public:
	std::vector<ControllerList_0051AD20> cells;  // +0x00
	uint8_t width;			   // +0x0c
	uint8_t height;			  // +0x0d
	uint8_t shift;			   // +0x0e
	void GetBounds(const cS3DVector3_0051AD20 *pos, float radius, sBounds_0051AD20 *out);   // 0x515400
	void AddController(cSC4AutomataController_0051AD20 *c);					   // 0x517a90
	ControllerList_0051AD20 &GetCell(uint8_t x, uint8_t z)
	{
		x = std::min(x, (uint8_t)(width - 1));
		z = std::min(z, (uint8_t)(height - 1));
		return cells[(x << shift) + z];
	}
};

enum { kGZIID_cISC4AutomataController = 0x6a1857f8 };

struct OccupantHash_0051AD20
{
	size_t operator()(const cISC4Occupant_0051AD20 *occupant) const { return reinterpret_cast<size_t>(occupant); }
};
typedef std::hash_map<cISC4Occupant_0051AD20 *, ControllerList_0051AD20, OccupantHash_0051AD20> ControllerMap_0051AD20;

class cSC4AutomataControllerManager_0051AD20
{
public:
	cSC4AutomataController_0051AD20 *AddControllerFromTemplate(cISC4Occupant_0051AD20 *occupant, tControllerTemplate_0051AD20 *controllerTemplate, const cS3DVector3_0051AD20 *position);

	char pad_0x00[0x1c];                // TODO(layout): not used here
	cSC4ControllerGrid_0051AD20 grid;            // +0x1c
	char pad_0x2c[0x58 - 0x2c];         // TODO(layout): not used here
	ControllerMap_0051AD20 controllers;          // +0x58
};

#pragma code_seg(".text$0051AD20")
cSC4AutomataController_0051AD20 *cSC4AutomataControllerManager_0051AD20::AddControllerFromTemplate(cISC4Occupant_0051AD20 *occupant, tControllerTemplate_0051AD20 *controllerTemplate, const cS3DVector3_0051AD20 *position)
{
	cISC4LotManager_0051AD20 *occupantManager = gCity_0051AD20->GetLotManager();
	cSC4AutomataController_0051AD20 *controller = 0;
	if (controllerTemplate)
	{
		if (!(controllerTemplate->flags & 0x40))
		{
			cISC4OccupantType_0051AD20 *type = occupant ? occupantManager->GetOccupantLot(occupant) : 0;
			if (type)
			{
				ControllerMap_0051AD20::iterator group;
				for (group = controllers.begin(); group != controllers.end(); ++group)
				{
					cISC4Occupant_0051AD20 *other = (*group).first;
					if ((other ? occupantManager->GetOccupantLot(other) : 0) == type)
					{
						ControllerList_0051AD20 &list = (*group).second;
						for (ControllerList_0051AD20::iterator it = list.begin(); it != list.end(); ++it)
						{
							if ((*it)->GetTemplate() == controllerTemplate)
								return 0;
						}
					}
				}
			}
		}
		if (controllerTemplate->radius >= 1.0f)
		{
			cS3DVector3_0051AD20 center;
			if (occupant)
				occupant->GetPosition(&center);
			else
				center = *position;
			bool found = false;
			sBounds_0051AD20 bounds;
			grid.GetBounds(&center, controllerTemplate->radius, &bounds);
			for (uint8_t z = bounds.z0; z <= bounds.z1; z++)
			{
				for (uint8_t x = bounds.x0; x <= bounds.x1; x++)
				{
					ControllerList_0051AD20 &cell = grid.GetCell(x, z);
					for (ControllerList_0051AD20::iterator it = cell.begin(); it != cell.end(); ++it)
					{
						if (*it && (*it)->GetTemplate() == controllerTemplate)
						{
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
	if (RZGetFramework()->GetClassObject(controllerTemplate->clsid, kGZIID_cISC4AutomataController, (void **)&controller))
	{
		ControllerMap_0051AD20::iterator group = controllers.find(occupant);
		if (group == controllers.end())
		{
			std::pair<ControllerMap_0051AD20::iterator, bool> result = controllers.insert(ControllerMap_0051AD20::value_type(occupant, ControllerList_0051AD20()));
			if (result.second)
			{
				if (occupant)
					occupant->AddRef();
				group = result.first;
			}
			else
			{
				cRZString message;
				message.Sprintf("Could not create a attractor list entry for occupant 0x%x!", occupant);
				controller->Release();
				return 0;
			}
		}
		(*group).second.push_back(controller);
		if (occupant)
			controller->SetOccupant(occupant);
		else if (position)
			controller->SetPosition(position);
		controller->SetTemplate(controllerTemplate);
		controller->Init();
		grid.AddController(controller);
	}
	else
	{
		cRZString message;
		message.Sprintf("Couldn't create automata controller of class ID 0x%x!", controllerTemplate->clsid);
	}
	return controller;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
