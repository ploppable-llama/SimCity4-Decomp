//@@block 005BB6A0
#include <hash_map>
#include <vector>
#include <algorithm>

typedef unsigned int uint32_t;

struct cCollisionBody
{
	char pad_0x00[0x74];
	bool isInSecondList;                    // +0x74
	bool isInThirdList;                     // +0x75
	uint32_t cell;                      // +0x78, x in the high half, z in the low half, both with an offset of 0x4000
	uint32_t cellCountX;                // +0x7c
	uint32_t cellCountZ;                // +0x80
};

class cCollisionGrid
{
public:
	void Remove(cCollisionBody *body);
private:
	struct cCell
	{
		cCell() : count(0) {}
		// lists of cCollisionBody addresses: the binary copies the address to a temporary of the element type for
		// the search, and hash_map::operator[] (0x005BB810) is the instance for three vector<unsigned long>
		std::vector<unsigned long> first;
		std::vector<unsigned long> second;
		std::vector<unsigned long> third;
		int count;
	};
	typedef std::hash_map<uint32_t, cCell> cCellMap;
	static uint32_t CellKey(int x, int z) { return ((x + 0x4000) << 16) + (z + 0x4000); }

	char pad_0x00[0x10];
	cCellMap mCells;                    // +0x10
};

#pragma code_seg(".text$005BB6A0")
void cCollisionGrid::Remove(cCollisionBody *body)
{
	int cellX = (body->cell >> 16) - 0x4000;
	int cellZ = (body->cell & 0xffff) - 0x4000;
	for (uint32_t i = 0; i < body->cellCountX; ++i)
	{
		for (uint32_t j = 0; j < body->cellCountZ; ++j)
		{
			cCellMap::iterator it = mCells.find(CellKey(cellX + i, cellZ + j));
			if (it != mCells.end())
			{
				cCell &cell = it->second;
				std::vector<unsigned long> *bodies = &cell.first;
				if (body->isInThirdList)
					bodies = &cell.third;
				else if (body->isInSecondList)
					bodies = &cell.second;
				std::vector<unsigned long>::iterator found = std::find(bodies->begin(), bodies->end(), reinterpret_cast<unsigned long>(body));
				if (found != bodies->end())
					bodies->erase(found);
				if (--cell.count == 0)
					mCells.erase(it);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
