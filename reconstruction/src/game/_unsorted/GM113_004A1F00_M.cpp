#include <algorithm>
#include <vector>
#include "gzcom.h"

void *GZNew(unsigned int size);   // 0x005E55E0

class cISC4Occupant : public cIGZUnknown
{
public:
	virtual bool IsInitialized();   // 0x0c
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual bool IsRegistered(int manager);   // 0x80
};
class cISC4OccupantUsage : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void SetUsage(int usage);   // 0x5c
};
class cISC4OccupantManager : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual bool InsertOccupant(cISC4Occupant *occupant, int flags);   // 0x50
};
class cISCPropertyHolder : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool GetProperty(uint32_t id, int kind, void **property);   // 0x18
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual bool AddProperty(uint32_t id, cIGZUnknown *property, int flags);   // 0x2c
};
class cISC4PropertySource : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual cISCPropertyHolder *AsPropertyHolder();   // 0x18
};

// Vtable 0x00A8F9CC: the three cIGZUnknown slots only.
class cOccupantListProperty : public cIGZUnknown
{
public:
	cOccupantListProperty() : refCount(0) {}
	static void *operator new(unsigned int size) { return GZNew(size); }
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	std::vector<cISC4Occupant *> occupants;   // 0x04
	uint32_t refCount;                        // 0x10
};

class cOccupantGroupHandler
{
public:
	bool AddOccupant(cISC4PropertySource *source, cISC4Occupant *occupant);
private:
	void SetOccupantUsage(cISC4Occupant *occupant, int usage);   // 0x004A1F00

	char pad_0x00[0x14];
	cISC4OccupantManager *mManager;   // 0x14
};

#pragma code_seg(".text$004A1F00")
// Visible here because the second use at 0x004A3C92 is the same code expanded in place, with the
// out-pointer in the occupant's argument slot, while the first use at 0x004A3BDF is a call.
void cOccupantGroupHandler::SetOccupantUsage(cISC4Occupant *occupant, int usage)
{
	cISC4OccupantUsage *target;
	if (occupant->QueryInterface(0xe9793a65, (void **)&target))
	{
		target->SetUsage(usage);
		target->Release();
	}
}

#pragma code_seg(".text$004A3B90")
bool cOccupantGroupHandler::AddOccupant(cISC4PropertySource *source, cISC4Occupant *occupant)
{
	bool added = false;
	if (mManager)
	{
		if (!occupant->IsRegistered(1))
		{
			if (!occupant->IsInitialized() || !mManager->InsertOccupant(occupant, 0))
				goto done;
			SetOccupantUsage(occupant, 3);
		}
		added = true;

		cISCPropertyHolder *properties = source->AsPropertyHolder();
		if (properties)
		{
			cOccupantListProperty *list;
			if (properties->GetProperty(0xa8322b7f, 1, (void **)&list))
			{
				// the member's address is computed once and kept (esi, 0x004A3C22)
				std::vector<cISC4Occupant *> &occupants = list->occupants;
				if (std::find(occupants.begin(), occupants.end(), occupant) == occupants.end())
					occupants.push_back(occupant);
			}
			else
			{
				cOccupantListProperty *created = new cOccupantListProperty;
				created->AddRef();
				created->occupants.push_back(occupant);
				properties->AddProperty(0xa8322b7f, created, 0);
				created->Release();
			}

			SetOccupantUsage(occupant, 3);
		}
	}
done:
	return added;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/GM113_004A1F00_M.cpp
// merge-vas: 004A3B90
