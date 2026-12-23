#include <algorithm>
#include <hash_set>
#include <map>
#include <vector>
#include "gzcom.h"

struct cISC4NetworkOccupant
{
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
	SLOTS4(slot0) SLOTS4(slot1) SLOTS4(slot2) SLOTS4(slot3) SLOTS4(slot4)
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual uint32_t GetPieceId();        // +0x5C
	virtual void vfn_0x60(); virtual void vfn_0x64();
	virtual uint8_t GetRotation();        // +0x68
};
struct tCellInfo
{
	char pad_0x00[0x0C];
	cISC4NetworkOccupant *occupant;       // +0x0C
	char pad_0x10[0x53 - 0x10];
	bool field_0x53;
	char pad_0x54[2];
	bool raised;                          // +0x56
	char pad_0x57[0xB8 - 0x57];
	int32_t solvedIndex;                  // +0xB8, below 0: not in the solved cells
};
class cNetworkWorldCache
{
public:
	tCellInfo *GetCell(uint32_t cellKey);   // 0x00647A20
	char pad_0x00[0x68];
};
struct tSolvedCell
{
	uint32_t pieceId;
	uint8_t rotation;
	unsigned long cellKey;                // z << 16 | x; its address goes to hash_set<unsigned long>::insert
};
// TODO(layout): the rule behind the piece id of its first cell, read in 0x006337E0
struct tOverrideRuleRecord { uint32_t data[4]; };
typedef std::multimap<uint32_t, tOverrideRuleRecord> tOverrideRules;
typedef std::pair<tOverrideRules::iterator, tOverrideRules::iterator> tRuleRange;
extern tOverrideRules gOverrideRules_00B466D0;

extern const int32_t kEdgeStepX_00AA89F8[4];
extern const int32_t kEdgeStepZ_00AA8A08[4];

class cSC4NetworkTool
{
public:
	bool ApplyOverrideRules(std::vector<tSolvedCell> &cells, bool dropBlockedCells);

private:
	enum { kNoRule, kReplaced, kBlocked };
	int32_t ApplyRules(const tRuleRange &rules, tSolvedCell &cell, tSolvedCell &neighbor, int32_t edge);   // 0x006337E0

	char pad_0x00[0x1C];
	cNetworkWorldCache mCells;            // +0x1C
	std::hash_set<unsigned long> mBlockedCells;   // +0x84
};

#pragma code_seg(".text$00634D70")
// Replaces the pieces of neighbouring cells by the override rules until nothing changes.
bool cSC4NetworkTool::ApplyOverrideRules(std::vector<tSolvedCell> &cells, bool dropBlockedCells)
{
	if (gOverrideRules_00B466D0.empty())
		return true;
	int32_t replacementsLeft = std::max(100, static_cast<int>(cells.size() * 8));
	bool changed;
	do
	{
		changed = false;
		for (std::vector<tSolvedCell>::iterator cell = cells.begin(); cell != cells.end(); ++cell)
		{
			int32_t replacements = 0;
nextRound:
			tRuleRange rules = gOverrideRules_00B466D0.equal_range(cell->pieceId);
			uint32_t x = cell->cellKey & 0xFFFF;
			uint32_t z = cell->cellKey >> 16;
			if (replacements > 100)
				continue;
			for (int32_t edge = 0; edge < 4; edge++)
			{
				uint32_t neighborKey = ((kEdgeStepZ_00AA8A08[edge] + z) << 16) + kEdgeStepX_00AA89F8[edge] + x;
				bool isCopy = false;
				tCellInfo *info = mCells.GetCell(neighborKey);
				if (info)
				{
					tSolvedCell copy;
					tSolvedCell *neighbor = 0;
					if (info->solvedIndex >= 0)
						neighbor = &cells[info->solvedIndex];
					else if (info->occupant)
					{
						neighbor = &copy;
						copy.cellKey = neighborKey;
						copy.pieceId = info->occupant->GetPieceId();
						copy.rotation = info->occupant->GetRotation();
						isCopy = true;
					}
					if (neighbor && (info->field_0x53 || info->raised))
					{
						if (!isCopy)
						{
							copy = *neighbor;
							neighbor = &copy;
						}
						copy.pieceId = 0;
						isCopy = true;
					}
					if (neighbor)
					{
						int32_t result = ApplyRules(rules, *cell, *neighbor, edge);
						bool reversed = false;
						for (;;)
						{
							if (result == kBlocked)
							{
								if (!dropBlockedCells)
									return false;
								mBlockedCells.insert(cell->cellKey);
								for (std::vector<tSolvedCell>::iterator later = cell + 1, end = cells.end(); later != end; ++later)
								{
									tCellInfo *laterInfo = mCells.GetCell(later->cellKey);
									if (laterInfo)
										--laterInfo->solvedIndex;
								}
								cells.erase(cell);
								changed = true;
								goto endOfPass;
							}
							if (result == kReplaced)
							{
								if (--replacementsLeft < 0)
									return false;
								changed = true;
								if (isCopy)
								{
									int32_t index = cell - cells.begin();
									info->solvedIndex = cells.size();
									cells.push_back(*neighbor);
									cell = cells.begin() + index;
								}
								++replacements;
								goto nextRound;
							}
							if (reversed || !isCopy)
								break;
							// the neighbour is not in the list, so its own rules are tried from here
							result = ApplyRules(gOverrideRules_00B466D0.equal_range(neighbor->pieceId), *neighbor, *cell, (edge - 2) & 3);
							reversed = true;
						}
					}
				}
			}
		}
endOfPass:;
	} while (changed);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00634D70
