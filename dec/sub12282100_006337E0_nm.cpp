#include <map>
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
typedef int int32_t;

struct tSolvedCell
{
	uint32_t pieceId;
	uint8_t rotation;                     // bits 0-1 quarter turns, bit 7 mirrored
	unsigned long cellKey;                // z << 16 | x
};
struct tPiece
{
	uint32_t id;
	uint8_t rotation;                     // bits 0-1 quarter turns, bit 7 mirrored
};
struct tOverrideRule
{
	tPiece from[2];                       // the piece of the cell (its id is the key) and the piece of the neighbour
	tPiece to[2];                         // to[0].id 0: the pair is not allowed
};
typedef std::multimap<uint32_t, tOverrideRule> tOverrideRules;
typedef std::pair<tOverrideRules::iterator, tOverrideRules::iterator> tRuleRange;

class cSC4NetworkTool
{
	enum { kNoRule, kReplaced, kBlocked };
	int32_t ApplyRules(const tRuleRange &rules, tSolvedCell &cell, tSolvedCell &neighbor, uint8_t turns);
};

// Turns an orientation; a mirrored one turns the other way.
inline uint8_t TurnRotation(uint8_t rotation, uint8_t turns)
{
	return ((rotation & 0x80) ? rotation - turns + 8 : turns + rotation) & 0x83;
}

#pragma code_seg(".text$006337E0")
// Applies the first override rule in the range that fits the two neighbouring pieces, seen from the edge "turns".
int32_t cSC4NetworkTool::ApplyRules(const tRuleRange &rules, tSolvedCell &cell, tSolvedCell &neighbor, uint8_t turns)
{
	turns += 2;
	uint8_t cellRotation = cell.rotation;
	uint8_t neighborRotation = neighbor.rotation;
	cellRotation = TurnRotation(cellRotation, 8 - turns);
	neighborRotation = TurnRotation(neighborRotation, 8 - turns);
	for (tOverrideRules::iterator it = rules.first; it != rules.second; ++it)
	{
		const tOverrideRule &rule = it->second;
		if (neighbor.pieceId == rule.from[1].id)
		{
			bool mirrored = false;
			uint8_t cellTurned = cellRotation;
			uint8_t neighborTurned = neighborRotation;
			if ((rule.from[0].rotation ^ cellRotation) & 0x80)
			{
				mirrored = true;
				cellTurned ^= 0x82;
				neighborTurned ^= 0x82;
			}
			if (cellTurned == rule.from[0].rotation && (neighbor.pieceId == 0 || neighborTurned == rule.from[1].rotation))
			{
				if (rule.to[0].id == 0)
					return kBlocked;
				cell.pieceId = rule.to[0].id;
				neighbor.pieceId = rule.to[1].id;
				cell.rotation = rule.to[0].rotation;
				neighbor.rotation = rule.to[1].rotation;
				if (mirrored)
				{
					cell.rotation ^= 0x82;
					neighbor.rotation ^= 0x82;
				}
				cell.rotation = TurnRotation(cell.rotation, turns);
				int quarters = turns;
				if (neighbor.rotation & 0x80)
					neighbor.rotation = (neighbor.rotation - quarters + 8) & 0x83;
				else
					neighbor.rotation = (neighbor.rotation + quarters) & 0x83;
				return kReplaced;
			}
		}
	}
	return kNoRule;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 006337E0
