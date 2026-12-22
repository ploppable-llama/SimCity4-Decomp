#include <map>
#include <vector>
struct cAutomataExemplar
{
	unsigned wealthMask;                         // +0x00
	unsigned purposeMask;                        // +0x04
	unsigned zoneMask;                           // +0x08
	unsigned layerMask;                          // +0x0c
	char pad_0x10[0x6c - 0x10];
};
struct cCellAttributes
{
	char pad_0x0[0x20];
	unsigned wealthMask;                         // +0x20
	unsigned purposeMask;                        // +0x24
	unsigned zoneMask;                           // +0x28
};
struct cCellAttributeSource
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual cCellAttributes *GetCell(int x, int z);   // +0x38
};
struct cRZRandomMT { unsigned state; unsigned RandInt(unsigned limit); };   // 0x00913A06
typedef std::vector<unsigned> IndexVector;
typedef std::map<unsigned, IndexVector> GroupMap;
struct cSC4AutomataManager
{
	char pad_0x0[0x50];
	cRZRandomMT random;                          // +0x50
	char pad_0x54[0xa18 - 0x54];
	cAutomataExemplar *exemplars;                // +0xa18
	char pad_0xa1c[0xa24 - 0xa1c];
	GroupMap groups;                             // +0xa24
	char pad_0xa30[0xa44 - 0xa30];
	unsigned defaultGroup;                       // +0xa44
	char pad_0xa48[0xa7c - 0xa48];
	cCellAttributeSource *cellAttributes;        // +0xa7c
	cAutomataExemplar *ChooseRandomExemplar(unsigned group, int layer, int x, int z);
};
#pragma code_seg(".text$0050BE90")
cAutomataExemplar *cSC4AutomataManager::ChooseRandomExemplar(unsigned group, int layer, int x, int z)
{
	cAutomataExemplar *chosen = 0;
	bool hasCell = x >= -1 && z >= -1;
	bool hasLayer = layer != 0;
	IndexVector matching;
	unsigned key = group ? group : defaultGroup;
	GroupMap::iterator it = groups.find(key);
	if (it != groups.end())
	{
		IndexVector *indices = &(*it).second;
		if (hasCell)
		{
			unsigned wealthMask, purposeMask, zoneMask;
			cCellAttributes *cell = cellAttributes->GetCell(x, z);
			if (cell)
			{
				wealthMask = cell->wealthMask;
				purposeMask = cell->purposeMask;
				zoneMask = cell->zoneMask;
			}
			else
				zoneMask = purposeMask = wealthMask = 0xffffffff;
			if (wealthMask && purposeMask && zoneMask)
			{
				for (IndexVector::iterator current = indices->begin(); current != indices->end(); ++current)
				{
					unsigned index = *current;
					cAutomataExemplar &exemplar = exemplars[index];
					if ((zoneMask & exemplar.zoneMask) && (exemplar.wealthMask & wealthMask) && (exemplar.purposeMask & purposeMask))
						matching.push_back(index);
				}
				indices = &matching;
			}
		}
		if (hasLayer)
		{
			unsigned layerMask = 1 << layer;
			if (indices == &matching)
			{
				for (IndexVector::iterator current = indices->begin(); current != indices->end(); )
				{
					if (!(exemplars[*current].layerMask & layerMask))
						current = indices->erase(current);
					else
						++current;
				}
			}
			else
			{
				for (IndexVector::iterator current = indices->begin(); current != indices->end(); ++current)
				{
					unsigned index = *current;
					if (exemplars[index].layerMask & layerMask)
						matching.push_back(index);
				}
				indices = &matching;
			}
		}
		if (!indices->empty())
			chosen = &exemplars[(*indices)[random.RandInt(indices->size())]];
		return chosen;
	}
	return 0;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
