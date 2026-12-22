//@@block 00634820
#include <vector>
#include <map>
#include <hash_set>
#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
struct tCellInfo
{
	int x, z;
	uint32_t networkFlags;            // +0x08
	char pad_0x0c[0xc];
	uint32_t edgeFlags[13];           // +0x18
	int i0x4c;
	uint8_t openCorners;              // +0x50
	char pad_0x51[5];
	bool raised;                      // +0x56
	char pad_0x57[0xb8 - 0x57];
	uint32_t solvedIndex;             // +0xb8
	void UpdateEdges();               // 0x00647830
};
struct tSolvedCell { uint32_t pieceId; uint8_t rotation; uint32_t cellKey; };
struct tNetworkCell
{
	uint32_t x, z, networkFlags;
	tNetworkCell(uint32_t cellX, uint32_t cellZ, uint32_t flags) : x(cellX), z(cellZ), networkFlags(flags) {}
};
struct tPlacedPiece { uint32_t pieceId; uint8_t rotation; };
struct EdgePair
{
	uint32_t first, second;
	EdgePair(uint32_t a, uint32_t b) : first(a), second(b) {}
	bool operator==(const EdgePair &other) const { return first == other.first && second == other.second; }
};
struct EdgePairHash { size_t operator()(const EdgePair &edges) const { return edges.second + edges.first * 2; } };
// Hash table of the pieces of one pair of network types, written out because the library's
// find stays a call here (tested with std::hash_map); the original has the search expanded.
struct tPieceNode { tPieceNode *next; EdgePair edges; tPlacedPiece piece; };
struct PieceTable
{
	EdgePairHash hash;
	std::vector<tPieceNode *> buckets;                                // +0x04
	uint32_t count;                                                   // +0x10
	__forceinline tPieceNode *Find(const EdgePair &edges) const
	{
		tPieceNode *node;
		for (node = buckets[hash(edges) % buckets.size()]; node && !(node->edges == edges); node = node->next)
			;
		return node;
	}
};
typedef std::pair<int, int> NetworkPair;
typedef std::map<NetworkPair, PieceTable> IntersectionTable;
extern IntersectionTable gIntersectionPieces;                         // 0x00B460DC
struct tNetworkTypeInfo { char pad_0x00[0xfc]; uint32_t compatibleTypes; char pad_0x100[0x14]; };
extern tNetworkTypeInfo gNetworkTypes[13];                            // 0x00B452C8
extern const uint32_t gNetworkFlags[13];                              // 0x00AA89C4
extern const int gNetworkPriority[13];                                // 0x00AA8A18
int FirstNetworkType(uint32_t networkFlags);                          // 0x00623E60
enum { kRailTypes = 0x304, kCornerTypes = 0x849, kCornerNetwork = 10 };
typedef std::hash_set<unsigned long> CellSet;

// codegen-only: __forceinline on the helpers below, on the piece table's Find and on
// AddSolution, because plain inline leaves calls (tested); the original has them expanded.
// Type a gives way to type b: lower priority, or equal priority and only b is the type being built.
__forceinline bool GivesWay(int a, int b, int network)
{
	return gNetworkPriority[a] < gNetworkPriority[b]
		|| (gNetworkPriority[a] == gNetworkPriority[b] && a != network && b == network);
}
// The used sides of a are the same in b.
__forceinline bool EdgesCoincide(uint32_t a, uint32_t b)
{
	uint32_t used = (((a >> 1) | a) & 0x01010101) * 3;
	return ((b ^ a) & used) == 0;
}
__forceinline uint8_t UsedSides(uint32_t edges)
{
	return (uint8_t)(((((edges & 0x03030303) + 0x03030303) & 0x04040404) * 0xc30c30) >> 24);
}
class cSC4NetworkTool
{
public:
	tCellInfo *GetCell(uint32_t cellKey);                             // 0x00633220
	void SolveMultiTypeIntersections(const CellSet &cells, std::vector<uint32_t> &solved, int network);
	__forceinline void AddSolution(tCellInfo *info, unsigned long key, const tPlacedPiece &piece, uint32_t flags, std::vector<uint32_t> &solved)
	{
		tSolvedCell solution;
		solution.rotation = piece.rotation;
		solution.cellKey = key;
		solution.pieceId = piece.pieceId;
		info->solvedIndex = solvedCells.size();
		solvedCells.push_back(solution);
		solved.push_back(key);
		intersections.push_back(tNetworkCell(key & 0xffff, key >> 16, flags));
	}
	char pad_0x00[8];
	std::vector<tNetworkCell> intersections;                          // +0x08
	char pad_0x14[0x84];
	std::vector<tSolvedCell> solvedCells;                             // +0x98
};
#pragma code_seg(".text$00634820")
void cSC4NetworkTool::SolveMultiTypeIntersections(const CellSet &cells, std::vector<uint32_t> &solved, int network)
{
	for (CellSet::const_iterator cell = cells.begin(); cell != cells.end(); ++cell)
	{
		unsigned long key = *cell;
		tCellInfo *info = GetCell(key);
		uint32_t flags = info->networkFlags;
		uint32_t others = (flags - 1) & flags;
		uint32_t firstFlag = others ^ flags;
		while (others)
		{
			int first = FirstNetworkType(firstFlag);
			uint32_t more = (others - 1) & others;
			if (more)
				others ^= more;
			int second = FirstNetworkType(others);
			if (more)
			{
				int types[3];
				uint32_t edges[3];
				types[0] = first;
				types[1] = second;
				types[2] = FirstNetworkType(more);
				edges[0] = info->edgeFlags[types[0]];
				edges[1] = info->edgeFlags[types[1]];
				edges[2] = info->edgeFlags[types[2]];
				int i, j, type;
				for (i = 0; i < 3; ++i)
				{
					type = types[i];
					for (j = 0; j < 3; ++j)
					{
						int other = types[j];
						if (GivesWay(type, other, network) && EdgesCoincide(edges[i], edges[j])
							&& !(gNetworkFlags[type] & kRailTypes) == !(gNetworkFlags[other] & kRailTypes))
							goto remove;
					}
				}
				break;
			remove:
				info->networkFlags &= ~gNetworkFlags[type];
				info->edgeFlags[type] = 0;
				info->UpdateEdges();
				if (type == kCornerNetwork)
					info->openCorners = 0;
				flags = info->networkFlags;
				others = (flags - 1) & flags;
				firstFlag = others ^ flags;
				continue;
			}
			if (info->raised)
				break;
			if (GivesWay(first, second, network))
			{
				std::swap(first, second);
				std::swap(firstFlag, others);
			}
			uint32_t firstEdges = info->edgeFlags[first];
			uint32_t secondEdges = info->edgeFlags[second];
			if (EdgesCoincide(secondEdges, firstEdges))
			{
				if (gNetworkTypes[first].compatibleTypes & (1 << second))
				{
					info->edgeFlags[second] = 0;
					info->UpdateEdges();
					info->networkFlags = firstFlag;
					if (second == kCornerNetwork)
						info->openCorners = 0;
				}
				break;
			}
			if (!(firstFlag & kRailTypes) == !(others & kRailTypes))
			{
				if ((firstEdges & 3) == (secondEdges & 3) && (secondEdges & 3))
					secondEdges &= 0xffffff00;
				if ((firstEdges & 0x300) == (secondEdges & 0x300) && (secondEdges & 0x300))
					secondEdges &= 0xffff00ff;
				if ((firstEdges & 0x30000) == (secondEdges & 0x30000) && (secondEdges & 0x30000))
					secondEdges &= 0xff00ffff;
				if ((firstEdges & 0x3000000) == (secondEdges & 0x3000000) && (secondEdges & 0x3000000))
					secondEdges &= 0x00ffffff;
				info->edgeFlags[second] = secondEdges;
				info->UpdateEdges();
				if (second == kCornerNetwork)
					info->openCorners &= UsedSides(secondEdges);
			}
			uint32_t blocked = 0;
			for (int type = 0; type < 13; ++type)
			{
				if (gNetworkFlags[type] & kCornerTypes)
					blocked |= info->edgeFlags[type];
			}
			info->openCorners &= ~UsedSides(blocked);
			IntersectionTable::iterator table = first < second ? gIntersectionPieces.find(NetworkPair(first, second)) : gIntersectionPieces.find(NetworkPair(second, first));
			if (table != gIntersectionPieces.end())
			{
				uint32_t lowEdges = first < second ? firstEdges : secondEdges;
				uint32_t highEdges = first < second ? secondEdges : firstEdges;
				tPieceNode *piece = table->second.Find(EdgePair(lowEdges, highEdges));
				if (piece)
					AddSolution(info, key, piece->piece, flags, solved);
			}
			break;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
