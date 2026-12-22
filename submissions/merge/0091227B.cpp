// flags: o1
#include <stdlib.h>
#include <string.h>
#include "gzcom.h"

bool RZCanStartLine(uint32_t c);            // 0x00911D4A
bool RZCanEndLine(uint32_t c);              // 0x00911E46
bool RZIsLineBreakChar(unsigned short c);   // 0x00911F42
bool RZIsBreakingSpace(unsigned short c);   // 0x00911FFE

#pragma code_seg(".text$0091009B")
bool RZIsCJKCharacter(uint32_t c)
{
	return (c >= 0x2E80 && c <= 0xE000) || (c >= 0xF900 && c <= 0xFAFF) ||
		(c >= 0xFE30 && c <= 0xFE4F) || (c >= 0xFF10 && c <= 0xFFEE);
}

#pragma code_seg(".text$0091227B")
uint32_t RZGetUnbreakableLength(const unsigned short *text, uint32_t length)
{
    uint32_t count = 0;
    if (length)
    {
        const unsigned short *end = text + length;
        uint32_t c = *text++;
        count = 1;
        RZCanStartLine(c);
        bool prevCanEnd = RZCanEndLine(c);
        bool prevLineBreak = RZIsLineBreakChar(c);
        uint32_t first = c;
        bool prevSpace = RZIsBreakingSpace(first);
        uint32_t current = first;
        bool prevCJK = RZIsCJKCharacter(current);
        while (text < end)
        {
            if (current == 0xE46)
            {
                break;
            }
            current = *text++;
            bool canStart = RZCanStartLine(current);
            bool canEnd = RZCanEndLine(current);
            bool lineBreak = RZIsLineBreakChar(current);
            bool space = RZIsBreakingSpace(current);
            bool cjk = RZIsCJKCharacter(current);
            if (prevLineBreak || lineBreak)
            {
                break;
            }
            if (canStart && prevCanEnd)
            {
                if (prevCJK || cjk)
                {
                    break;
                }
                if (prevSpace)
                {
                    if (!space)
                    {
                        break;
                    }
                }
            }
            count++;
            prevCanEnd = canEnd;
            prevLineBreak = lineBreak;
            prevSpace = space;
            prevCJK = cjk;
        }
    }
    return count;
}

#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// merge-into: src/o1/std/RZUnicode.cpp
// merge-vas: 0091227B
