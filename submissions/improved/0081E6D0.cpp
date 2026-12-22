extern "C" long __cdecl atol(const char *text);
extern "C" unsigned long __cdecl _byteswap_ulong(unsigned long value);
#pragma intrinsic(_byteswap_ulong)
extern "C" unsigned long __stdcall inet_addr(const char *text);
#pragma code_seg(".text$0081E6D0")
unsigned long __cdecl ConvertAddressToNumber(const char *text)
{
    for (const char *p = text; *p; p++) {
        if (*p == '.')
            return inet_addr(text);
        if (*p < '0' || *p > '9')
            return 0xffffffff;
    }
    return _byteswap_ulong(atol(text));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0081E6D0
