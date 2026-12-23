#include <algorithm>
#include <hash_map>
#include <list>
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

extern float kDefaultCoordinate;   // 0x00B227CC
struct cS3DVector3
{
	cS3DVector3() : x(kDefaultCoordinate), y(kDefaultCoordinate), z(kDefaultCoordinate) {}
	cS3DVector3 &operator=(const cS3DVector3 &other) { x = other.x; y = other.y; z = other.z; return *this; }
	float x, y, z;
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
extern cISC4City *gCity;   // 0x00B43CEC

struct tControllerTemplate
{
	char pad_0x00[0x1c];
	uint32_t clsid;		  // +0x1c
	char pad_0x20[0x38];
	uint8_t flags;		   // +0x58
	char pad_0x59[3];
	float radius;			// +0x5c
};

class cSC4AutomataController
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();										 // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual tControllerTemplate *GetTemplate();				  // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual void SetOccupant(cISC4Occupant *occupant);		   // +0x38
	virtual void SetTemplate(tControllerTemplate *t);			// +0x3c
	virtual void vfn_0x40();
	virtual void SetPosition(const cS3DVector3 *pos);			// +0x44
};

typedef std::list<cSC4AutomataController *> ControllerList;

struct sBounds { uint8_t x0, z0, x1, z1; };

class cSC4ControllerGrid
{
public:
	ControllerList *cells;	   // +0x00
	char pad_0x04[8];			// TODO(layout): not used here
	uint8_t width;			   // +0x0c
	uint8_t height;			  // +0x0d
	uint8_t shift;			   // +0x0e
	void GetBounds(const cS3DVector3 *pos, float radius, sBounds *out);   // 0x515400
	void AddController(cSC4AutomataController *c);					   // 0x517a90
	ControllerList &GetCell(uint8_t x, uint8_t z)
	{
		return cells[(std::min(x, (uint8_t)(width - 1)) << shift) + std::min(z, (uint8_t)(height - 1))];
	}
};

enum { kGZIID_cISC4AutomataController = 0x6a1857f8 };

struct OccupantHash
{
	size_t operator()(const cISC4Occupant *occupant) const { return reinterpret_cast<size_t>(occupant); }
};
typedef std::hash_map<cISC4Occupant *, ControllerList, OccupantHash> ControllerMap;

class cSC4AutomataControllerManager
{
public:
	cSC4AutomataController *AddControllerFromTemplate(cISC4Occupant *occupant, tControllerTemplate *controllerTemplate, const cS3DVector3 *position);

	char pad_0x00[0x1c];                // TODO(layout): not used here
	cSC4ControllerGrid grid;            // +0x1c
	char pad_0x2c[0x58 - 0x2c];         // TODO(layout): not used here
	ControllerMap controllers;          // +0x58
};

#pragma code_seg(".text$0051AD20")
cSC4AutomataController *cSC4AutomataControllerManager::AddControllerFromTemplate(cISC4Occupant *occupant, tControllerTemplate *controllerTemplate, const cS3DVector3 *position)
{
	cISC4OccupantManager *occupantManager = gCity->GetOccupantManager();
	cSC4AutomataController *controller = 0;
	if (controllerTemplate)
	{
		if (!(controllerTemplate->flags & 0x40))
		{
			cISC4OccupantType *type = occupant ? occupantManager->GetOccupantType(occupant) : 0;
			if (type)
			{
				ControllerMap::iterator group;
				for (group = controllers.begin(); group != controllers.end(); ++group)
				{
					cISC4Occupant *other = (*group).first;
					if ((other ? occupantManager->GetOccupantType(other) : 0) == type)
					{
						ControllerList &list = (*group).second;
						for (ControllerList::iterator it = list.begin(); it != list.end(); ++it)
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
			cS3DVector3 center;
			if (occupant)
				occupant->GetPosition(&center);
			else
				center = *position;
			bool found = false;
			sBounds bounds;
			grid.GetBounds(&center, controllerTemplate->radius, &bounds);
			for (uint8_t z = bounds.z0; z <= bounds.z1; z++)
			{
				for (uint8_t x = bounds.x0; x <= bounds.x1; x++)
				{
					ControllerList &cell = grid.GetCell(x, z);
					for (ControllerList::iterator it = cell.begin(); it != cell.end(); ++it)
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
		ControllerMap::iterator group = controllers.find(occupant);
		if (group == controllers.end())
		{
			std::pair<ControllerMap::iterator, bool> result = controllers.insert(ControllerMap::value_type(occupant, ControllerList()));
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
// improves: 0051AD20
