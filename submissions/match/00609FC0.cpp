#include <string.h>
#include <algorithm>
#include <list>
#include <vector>
#include <hash_map>
#include "cRZString.h"
typedef unsigned char uint8_t;

extern "C" int __cdecl isalnum(int c);

struct sCell
{
	int x, z;
	sCell(int cellX, int cellZ) : x(cellX), z(cellZ) {}
	sCell(const sCell &other) : x(other.x), z(other.z) {}
};
struct sEdgePattern { uint32_t value, mask; };
struct sRulePiece
{
	signed char networks[2];
	sEdgePattern edges[2];
	bool allowOtherNetworks;     // +0x14
	bool isIntersection;         // +0x15
	bool isIgnored;              // +0x16
};
struct sRulePlacement
{
	int x, z;
	uint8_t pieceKey;
	sRulePlacement(int x_, int z_, uint8_t pieceKey_) : x(x_), z(z_), pieceKey(pieceKey_) {}
};
// What the rule puts on one of its cells; the meaning of the fields is inferred.
struct sCellCode
{
	int position;                // x and z packed in nibbles
	bool isAssigned;             // +0x04
	bool isFree;                 // +0x05, no piece of the rule stands on the cell
};
// The game's vector takes the fill value of resize() by reference and indexes its start pointer directly
// (same class as in the integrated file of 0x00492CC0; those of 0x004E2120 and 0x006574A0 declare the same resize).
template <class T> struct cGameVector : std::vector<T>
{
	T &operator[](size_type n) { return _M_start[n]; }
	void resize(size_type newSize, const T &value = T())
	{
		if (newSize < size())
			erase(begin() + newSize, end());
		else
			insert(end(), newSize - size(), value);
	}
};
struct cCellGrid
{
	cGameVector<uint8_t> cells;
	int width;                   // +0x0c
};

struct cIntRule
{
	char pad_0x00[0x18];
	int minX, minZ, maxX, maxZ;                  // +0x18
	std::vector<sCell> newCells;                 // +0x28
	char pad_0x34[0x18];
	std::vector<sCell> ruleCells;                // +0x4c
	std::vector<sRulePlacement> placements;      // +0x58
	std::hash_map<uint8_t, sRulePiece> pieces;   // +0x64
	char pad_0x78[0x40];
	cCellGrid grid;                              // +0xb8
	char pad_0xc8[8];
	std::hash_map<uint8_t, sCellCode> codes;     // +0xd0
	void ParseCellsFromASCIIArt(const std::list<cRZString> &lines);
};
#pragma code_seg(".text$00609FC0")
// Reads the rule's cells, new cells and pieces from its ASCII picture, moves them to the anchor and fills the grid and the cell codes.
void cIntRule::ParseCellsFromASCIIArt(const std::list<cRZString> &lines)
{
	std::list<cRZString>::const_iterator line = lines.begin(), lastLine = lines.end();
	int anchorZ = -1;
	int anchorX = -1;
	minX = 1000;
	minZ = 1000;
	maxX = -1000;
	maxZ = -1000;
	int z = 0;
	for (; line != lastLine; ++line, ++z)
	{
		std::string::const_iterator p = line->begin(), end = line->end();
		for (int x = 0; p != end; ++p, ++x)
		{
			char symbol = *p;
			switch (symbol)
			{
			case ' ':
			case '.':
				break;
			case '+':
				newCells.push_back(sCell(x, z));
				ruleCells.push_back(sCell(x, z));
				minX = std::min(minX, x);
				maxX = std::max(maxX, x);
				minZ = std::min(minZ, z);
				maxZ = std::max(maxZ, z);
				break;
			case '<':
				anchorZ = z;
				break;
			case '^':
				anchorX = x;
				break;
			default:
				if (isalnum(symbol))
				{
					std::hash_map<uint8_t, sRulePiece>::iterator piece = pieces.find(symbol);
					if (piece != pieces.end())
					{
						placements.push_back(sRulePlacement(x, z, symbol));
						if (piece->second.isIntersection)
						{
							minX = std::min(minX, x);
							maxX = std::max(maxX, x);
							minZ = std::min(minZ, z);
							maxZ = std::max(maxZ, z);
							ruleCells.push_back(sCell(x, z));
						}
					}
				}
				break;
			}
		}
	}
	minX -= anchorX;
	maxX -= anchorX;
	minZ -= anchorZ;
	maxZ -= anchorZ;
	std::vector<sCell> &cells = ruleCells;
	for (std::vector<sCell>::iterator cell = cells.begin(), lastCell = cells.end(); cell != lastCell; ++cell)
	{
		cell->x -= anchorX;
		cell->z -= anchorZ;
	}
	for (std::vector<sCell>::iterator newCell = newCells.begin(), lastNewCell = newCells.end(); newCell != lastNewCell; ++newCell)
	{
		newCell->x -= anchorX;
		newCell->z -= anchorZ;
	}
	for (std::vector<sRulePlacement>::iterator placement = placements.begin(), lastPlacement = placements.end(); placement != lastPlacement; ++placement)
	{
		placement->x -= anchorX;
		placement->z -= anchorZ;
	}
	const int &right = maxX;
	grid.cells.resize((maxZ - minZ + 1) * (right - minX + 1));
	grid.width = right - minX + 1;
	std::fill(grid.cells.begin(), grid.cells.end(), 0);
	for (std::vector<sCell>::iterator ruleCell = cells.begin(), lastRuleCell = cells.end(); ruleCell != lastRuleCell; ++ruleCell)
	{
		int x = ruleCell->x - minX;
		int z = ruleCell->z - minZ;
		uint8_t key = (z << 4) + x + 1;
		grid.cells[grid.width * z + x] = key;
		sCellCode &code = codes[key];
		code.isAssigned = false;
		code.position = ((x << 4) + z) << 4;
		code.isFree = true;
		std::vector<sRulePlacement>::iterator placed = placements.begin();
		if (placed != placements.end())
		{
			do
			{
				if (placed->x == ruleCell->x && placed->z == ruleCell->z)
				{
					code.isFree = false;
					break;
				}
			}
			while (++placed != placements.end());
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
