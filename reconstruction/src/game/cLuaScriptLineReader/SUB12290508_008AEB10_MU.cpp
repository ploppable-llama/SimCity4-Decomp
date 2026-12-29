// flags: o2
// Text line reader of the debug windows (names inferred): *start and *length hold the line
// just read (its line end included); moves on to the next one.
#include "cRZString.h"

struct cLuaScriptLineReader_008AEB10
{
	bool Next(const cRZString *text, uint32_t *start, uint32_t *length);
};
#pragma code_seg(".text$008AEB10")
bool cLuaScriptLineReader_008AEB10::Next(const cRZString *text, uint32_t *start, uint32_t *length)
{
	*start += *length;
	if (*start < text->size())
	{
		const char *first = text->data();
		const char *p = first + *start;
		const char *line = p;
		const char *end = first + text->size();
		while (p < end && *p != '\r' && *p != '\n')
			++p;
		if (p < end)
		{
			++p;
			if (p < end && p[-1] != *p && (*p == '\r' || *p == '\n'))
				++p;
		}
		*length = p - line;
	}
	else
		*length = 0;
	return *length > 0;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
