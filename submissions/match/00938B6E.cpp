// flags: o1
#include <map>
#include <list>
typedef unsigned int uint32_t;
typedef std::list<uint32_t> ValueList;
typedef std::map<uint32_t, ValueList *> ValueListMap;
class cHitMan
{
public:
	char pad_0x00[0xb4];
	ValueListMap valueLists;   // +0xb4
	bool AddToList(uint32_t key, uint32_t value);
};
#pragma code_seg(".text$00938B6E")
bool cHitMan::AddToList(uint32_t key, uint32_t value)
{
	ValueList *list = 0;
	ValueListMap::iterator it = valueLists.find(key);
	if (it != valueLists.end())
		list = (*it).second;
	else
	{
		list = new ValueList;
		if (!list)
			return false;
		valueLists[key] = list;
	}
	ValueList::iterator end = list->end();
	ValueList::iterator pos = list->begin();
	for (; pos != end; ++pos)
		if (*pos == value)
			break;
	if (pos == end)
		list->push_back(value);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
