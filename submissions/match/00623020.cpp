// cSC4TileEvaluator: reads the tile rules of a text resource into the rule map.
#include <string.h>
#include <map>
#include <vector>
#include "models/RZString.h"
class cIGZIStream
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void Release();                           // +0x08
};
class cSC4FileTokenizer
{
public:
	cSC4FileTokenizer();                              // 0x00621C30
	~cSC4FileTokenizer();                             // 0x00621C90
	bool Open(void *resource);                        // 0x006210B0
	const char *GetToken();                           // 0x00622620
	void Close()
	{
		if (isOpen)
		{
			isOpen = false;
			if (stream)
			{
				stream->Release();
				stream = 0;
				field_0x08 = false;
			}
		}
	}
	bool isOpen;
	cIGZIStream *stream;                              // +0x04
	bool field_0x08;
	cRZString line;                                   // +0x0c
	cRZString token;                                  // +0x20
	bool eof;                                         // +0x34
	bool pushedBack;
};
struct EdgeFlags { unsigned char side[4]; };
struct TileCondition
{
	unsigned char cell;
	EdgeFlags first;                                  // +0x4
	EdgeFlags second;                                 // +0x8
	TileCondition(const TileCondition &o) : cell(o.cell), first(o.first), second(o.second) {}
};
struct TileResult
{
	unsigned int texture;
	unsigned char cell;                               // +0x4
	unsigned char orientation;                        // +0x5
	TileResult(const TileResult &o) { cell = o.cell; texture = o.texture; orientation = o.orientation; }
};
struct TileRule
{
	unsigned int id;
	std::vector<TileCondition> conditions;            // +0x4
	std::vector<TileResult> results;                  // +0x10
	unsigned int orientations;                        // +0x1c, one bit for each rotation, +4 when mirrored
	TileRule() : id(0) {}
	bool Read(cSC4FileTokenizer *tokenizer);          // 0x00622870
};
typedef std::multimap<unsigned int, TileRule> TileRuleMap;
class cSC4TileEvaluator
{
public:
	bool AddRulesFromResource(void *resource, int option);
	void ExpandTileRules(TileRuleMap *expanded, const TileRuleMap *source, int option);   // 0x00622B50 (does not use this)
	int field_0x00;
	TileRuleMap rules;                                // +0x04
};
#pragma code_seg(".text$00623020")
bool cSC4TileEvaluator::AddRulesFromResource(void *resource, int option)
{
	cSC4FileTokenizer tokenizer;
	bool transmogrify = false;
	if (!tokenizer.Open(resource))
		return false;
	const char *token = tokenizer.GetToken();
	if (strcmp(token, "#Transmogrify") == 0)
		transmogrify = true;
	else if (*token != '#')
	{
		tokenizer.Close();
		return false;
	}
	for (;;)
	{
		TileRule rule;
		if (!rule.Read(&tokenizer))
			break;
		rules.insert(TileRuleMap::value_type(rule.id, rule));
	}
	if (transmogrify)
	{
		TileRuleMap expanded;
		ExpandTileRules(&expanded, &rules, option);
		rules.swap(expanded);
	}
	tokenizer.Close();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
