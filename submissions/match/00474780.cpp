#include <list>
#include <map>
#include <vector>
#include "gzcom.h"

void GZDelete(void *memory);   // 0x005E5620

class cSC4GameDataRegistry
{
public:
	struct cEntry
	{
		std::list<cEntry *> *children;   // 0x00
		// An object entry (isObject) keeps an AddRef'd game object here, a child entry its id:
		// constructors 0x004744E0 and 0x004743E0, destructor 0x00474350.
		union
		{
			cIGZUnknown *object;
			uint32_t id;
		};                               // 0x04
		char name[0x14];                 // 0x08, a cRZString
		uint32_t pad_0x1c;
		cEntry *parent;                  // 0x20
		uint32_t data;                   // 0x24
		uint32_t flags;                  // 0x28
		bool isObject;                   // 0x2c

		~cEntry();   // 0x00474350
		static void operator delete(void *memory) { GZDelete(memory); }
	};
	typedef bool (*EntryCallback)(cEntry *entry, void *context);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	bool RemoveEntry(cEntry *entry);

private:
	static bool CollectEntry(cEntry *entry, void *context);   // 0x00474310
	bool WalkEntries(cEntry *entry, EntryCallback callback, void *context);   // 0x00473DF0
	void Notify(int code, cEntry *entry);   // 0x00473D40

	char pad_0x04[0x1c];
	cEntry *mRoot;   // 0x20
	// Two map types: each has its own copy of erase and _M_erase in the binary.
	std::map<cIGZUnknown *, cEntry *> mObjectEntries;   // 0x24
	std::map<uint32_t, cEntry *> mChildEntries;         // 0x30
};

#pragma code_seg(".text$00474780")
bool cSC4GameDataRegistry::RemoveEntry(cEntry *entry)
{
	if (entry != mRoot)
	{
		std::vector<cEntry *> removed;
		std::vector<cEntry *> *context = &removed;
		WalkEntries(entry, CollectEntry, &context);

		int count = removed.size();
		for (int i = 0; i < count; i++)
		{
			cEntry *current = removed[i];
			Notify(2, current);
			if (current->isObject == true)
				{
				cIGZUnknown *object = current->object;
				std::pair<std::map<cIGZUnknown *, cEntry *>::iterator, std::map<cIGZUnknown *, cEntry *>::iterator> range = mObjectEntries.equal_range(object);
				mObjectEntries.erase(range.first, range.second);
			}
			else
				{
				uint32_t id = current->id;
				std::pair<std::map<uint32_t, cEntry *>::iterator, std::map<uint32_t, cEntry *>::iterator> range = mChildEntries.equal_range(id);
				mChildEntries.erase(range.first, range.second);
			}
		}

		std::list<cEntry *> &siblings = *entry->parent->children;
		for (std::list<cEntry *>::iterator it = siblings.begin(); it != siblings.end(); ++it)
		{
			cEntry *sibling = *it;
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
