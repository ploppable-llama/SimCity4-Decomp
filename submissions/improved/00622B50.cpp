// cSC4TileEvaluator: expands every rule of a map into its distinct rotated and mirrored forms.
#include <map>
#include <vector>
struct EdgeFlags { unsigned char side[4]; };
struct TileCondition
{
	unsigned char cell;        // +0x0
	EdgeFlags first;           // +0x4
	EdgeFlags second;          // +0x8
	TileCondition(const TileCondition &o) : cell(o.cell), first(o.first), second(o.second) {}
};
struct TileResult
{
	unsigned int texture;      // +0x0
	unsigned char cell;        // +0x4
	unsigned char orientation; // +0x5
	TileResult(const TileResult &o) { cell = o.cell; texture = o.texture; orientation = o.orientation; }
};
struct TileRule
{
	unsigned int id;                          // +0x0
	std::vector<TileCondition> conditions;    // +0x4
	std::vector<TileResult> results;          // +0x10
	unsigned int orientations;                // +0x1c, one bit for each rotation, +4 when mirrored
	TileRule() : id(0) {}
	void GetMirrored(TileRule *result) const;                 // 0x00621DF0
	void GetRotated(int quarterTurns, TileRule *result) const;   // 0x00621F30
	bool IsSameAs(const TileRule *other) const;               // 0x006214A0
};
typedef std::multimap<unsigned int, TileRule> TileRuleMap;
#pragma code_seg(".text$00622B50")
void __stdcall ExpandTileRules(TileRuleMap *expanded, const TileRuleMap *rules, int option)
{
	TileRuleMap::const_iterator last = rules->end();
	for (TileRuleMap::const_iterator it = rules->begin(); it != last; ++it)
	{
		TileRule forms[8];
		int count = 0;
		TileRuleMap expandedRule;
		for (int orientation = 0; orientation < 8; ++orientation)
		{
			const TileRule &rule = it->second;
			if (rule.orientations & (1 << orientation))
			{
				TileRule turned;
				TileRule &form = forms[count];
				if (orientation & 4)
					rule.GetMirrored(&turned);
				else
					turned = rule;
				turned.GetRotated(orientation & 3, &form);
				int i;
				for (i = 0; i < count; ++i)
				{
					if (forms[i].IsSameAs(&form))
					{
						form = TileRule();
						break;
					}
				}
				if (i >= count)
				{
					++count;
					form.orientations = 1;
					TileRuleMap::value_type entry(form.id, form);
					entry.second.orientations = 1;
					expandedRule.insert(entry);
				}
			}
		}
		expanded->insert(expandedRule.begin(), expandedRule.end());
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00622B50
