#include <list>
#include <map>
#include <vector>
#include "gzcom.h"

void GZDelete_00474780(void *memory);   // 0x005E5620

class cSC4GameDataRegistry_00474780
{
public:
	struct cEntry_00474780
	{
		std::list<cEntry_00474780 *> *children;   // 0x00
		// An object entry (isObject) keeps an AddRef'd game object here, a child entry its id:
		// constructors 0x004744E0 and 0x004743E0, destructor 0x00474350.
		union
		{
			cIGZUnknown *object;
			uint32_t id;
		};                               // 0x04
		char name[0x14];                 // 0x08, a cRZString
		uint32_t pad_0x1c;
		cEntry_00474780 *parent;                  // 0x20
		uint32_t data;                   // 0x24
		uint32_t flags;                  // 0x28
		bool isObject;                   // 0x2c

		~cEntry_00474780();   // 0x00474350
		static void operator delete(void *memory) { GZDelete_00474780(memory); }
	};
	typedef bool (*EntryCallback)(cEntry_00474780 *entry, void *context);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	bool RemoveEntry(cEntry_00474780 *entry);

private:
	static bool CollectEntry_00474780(cEntry_00474780 *entry, void *context);   // 0x00474310
	bool WalkEntries_00474780(cEntry_00474780 *entry, EntryCallback callback, void *context);   // 0x00473DF0
	void Notify(int code, cEntry_00474780 *entry);   // 0x00473D40

	char pad_0x04[0x1c];
	cEntry_00474780 *mRoot;   // 0x20
	// Two map types: each has its own copy of erase and _M_erase in the binary.
	std::map<cIGZUnknown *, cEntry_00474780 *> mObjectEntries;   // 0x24
	std::map<uint32_t, cEntry_00474780 *> mChildEntries;         // 0x30
};

#pragma code_seg(".text$00474780")
bool cSC4GameDataRegistry_00474780::RemoveEntry(cEntry_00474780 *entry)
{
	if (entry != mRoot)
	{
		std::vector<cEntry_00474780 *> removed;
		std::vector<cEntry_00474780 *> *context = &removed;
		WalkEntries_00474780(entry, CollectEntry_00474780, &context);

		int count = removed.size();
		for (int i = 0; i < count; i++)
		{
			cEntry_00474780 *current = removed[i];
			Notify(2, current);
			if (current->isObject == true)
				{
				cIGZUnknown *object = current->object;
				std::pair<std::map<cIGZUnknown *, cEntry_00474780 *>::iterator, std::map<cIGZUnknown *, cEntry_00474780 *>::iterator> range = mObjectEntries.equal_range(object);
				mObjectEntries.erase(range.first, range.second);
			}
			else
				{
				uint32_t id = current->id;
				std::pair<std::map<uint32_t, cEntry_00474780 *>::iterator, std::map<uint32_t, cEntry_00474780 *>::iterator> range = mChildEntries.equal_range(id);
				mChildEntries.erase(range.first, range.second);
			}
		}

		std::list<cEntry_00474780 *> &siblings = *entry->parent->children;
		for (std::list<cEntry_00474780 *>::iterator it = siblings.begin(); it != siblings.end(); ++it)
		{
			cEntry_00474780 *sibling = *it;
			if (sibling == entry)
			{
				delete sibling;
				siblings.erase(it);
				break;
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
