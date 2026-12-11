// flags: o1
typedef unsigned int uint32_t;
int RZGetSystemCodePage();
uint32_t __cdecl RZCharLength(const char *text, uint32_t length, int encoding);
#pragma code_seg(".text$00910855")
// (the summed RZCharLength of count characters of text; encoding -2 means 8, -1 the system code page)
uint32_t __cdecl RZCharsToBytes(const char *text, uint32_t count, int encoding)
{
	uint32_t total = 0;
	if (encoding == -2)
		encoding = 8;
	else if (encoding == -1)
		encoding = RZGetSystemCodePage();
	const char *p = text;
	for (; count; count--)
	{
		uint32_t n = RZCharLength(p, 0x3FFFFFFF, encoding);
		total += n;
		p += n * (encoding == 0x10 ? 2 : 1);
	}
	return total;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
