// An internet address in text form, as a number: dotted ("192.168.0.1") in network order, or one plain decimal number,
// whose bytes are swapped to network order. 0xffffffff when another character comes first.
#include <stdlib.h>
#include "sc4_asm.h"
unsigned long __stdcall SKT_inet_addr_0081E6D0(const char *text);   // 0x00823F00
#pragma code_seg(".text$0081E6D0")
unsigned long ConvertAddressToNumber_0081E6D0(const char *text)
{
	for (const char *p = text; *p; p++)
	{
		if (*p == '.')
			return SKT_inet_addr_0081E6D0(text);
		if (*p < '0' || *p > '9')
			return 0xffffffff;
	}
	return RZSwap32(atoi(text));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
