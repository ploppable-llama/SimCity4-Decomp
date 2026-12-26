// (anonymous namespace)::cParser_0063DDF0::NextToken: reads the next token of the current line: a number, a real number, a name
// or a single character. '#' starts a comment, a line end or ';' ends the statement.
#include <string>
#include "gzcom.h"

bool IsNumberStart_0063DDF0(uint8_t c);      // 0x0063BF30
bool IsNameCharacter_0063DDF0(uint8_t c);    // 0x0063BF50
bool IsNameStart_0063DDF0(uint8_t c);        // 0x0063BF70
extern "C" int __cdecl isdigit(int c);
extern "C" int __cdecl isxdigit(int c);
extern "C" unsigned long __cdecl strtoul(const char *text, char **end, int base);
unsigned long RZHexToULong_0063DDF0(const char *text);   // 0x0090FCEF
double RZStringToDouble_0063DDF0(const char *text);      // 0x00910991

enum { kTokenNone = 0, kTokenInteger = 0x100, kTokenReal = 0x101, kTokenName = 0x102 };

class cParser_0063DDF0
{
public:
	int NextToken();

private:
	char pad_0x00[0x08];
	const char *mpCurrent;       // +0x08
	const char *mpEnd;           // +0x0c
	int mPushedToken;            // +0x10, -1 when there is none
	std::string mName;           // +0x14
	unsigned long mInteger;      // +0x20
	float mReal;                 // +0x24
};

#pragma code_seg(".text$0063DDF0")
int cParser_0063DDF0::NextToken()
{
	if (mPushedToken >= 0)
	{
		int token = mPushedToken;
		mPushedToken = -1;
		return token;
	}

	char c;
	for (;;)
	{
		if (mpCurrent >= mpEnd)
			return kTokenNone;
		c = *mpCurrent++;
		if (c == '#')
		{
			while (mpCurrent < mpEnd && *mpCurrent != '\r' && *mpCurrent != '\n')
				++mpCurrent;
		}
		else if (c != ' ' && c != '\t')
			break;
	}
	if (c == '\r' || c == '\n' || c == ';')
		return kTokenNone;

	if (c == '0' && mpCurrent < mpEnd && *mpCurrent == 'x')
	{
		const char *start = ++mpCurrent;
		while (mpCurrent < mpEnd && isxdigit((uint8_t)*mpCurrent))
			++mpCurrent;
		std::string text(start, mpCurrent - start);
		mInteger = RZHexToULong_0063DDF0(text.c_str());
		return kTokenInteger;
	}
	if (IsNumberStart_0063DDF0(c) || c == '.' || (c == '-' && mpCurrent < mpEnd && (isdigit(*mpCurrent) || *mpCurrent == '.')))
	{
		bool isReal = c == '.';
		const char *start = mpCurrent - 1;
		while (mpCurrent < mpEnd)
		{
			c = *mpCurrent;
			if (c == '.')
				isReal = true;
			else if (!isdigit((uint8_t)c) && c != 'x')
				break;
			++mpCurrent;
		}
		std::string text(start, mpCurrent - start);
		if (isReal)
		{
			mReal = (float)RZStringToDouble_0063DDF0(text.c_str());
			return kTokenReal;
		}
		mInteger = strtoul(text.c_str(), 0, 0);
		return kTokenInteger;
	}
	if (IsNameStart_0063DDF0(c))
	{
		const char *start = mpCurrent - 1;
		while (mpCurrent < mpEnd && IsNameCharacter_0063DDF0(*mpCurrent))
			++mpCurrent;
		mName.assign(start, mpCurrent - start);
		return kTokenName;
	}
	return c;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
