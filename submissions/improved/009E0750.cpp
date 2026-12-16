// Write a long backwards into a character buffer ending at `buf`, in the base the
// stream flags select; returns the first character written (written from the
// binary). Hex and octal run on the value as a 64-bit unsigned (shrd loops);
// decimal goes to the signed helper at 009E0830.
enum {
	kFlagHex = 0x10,
	kFlagOct = 0x20,
	kBaseMask = 0x38,
	kFlagShowBase = 0x200,
	kFlagShowPos = 0x800,
	kFlagUpper = 0x4000
};
extern const char hex_lo[];   // 0x00AE5540 "0123456789abcdefx"
extern const char hex_hi[];   // 0x00AE5554 "0123456789ABCDEFX"
struct DecimalTag {};
char *WriteDecimalBackward(char *buf, long x, int flags, const DecimalTag &);   // 0x009E0830

__forceinline void WriteHexInto(char *&p, unsigned __int64 x, int flags, const char *table)
{
	for (; x != 0; x >>= 4)
		*--p = table[(int)x & 0xf];
	if (flags & kFlagShowBase) {
		*--p = table[16];
		*--p = '0';
	}
}

__forceinline void WriteOctInto(char *&p, unsigned __int64 x, int flags)
{
	for (; x != 0; x >>= 3)
		*--p = (char)(((int)x & 7) + '0');
	if (flags & kFlagShowBase)
		*--p = '0';
}
#pragma code_seg(".text$009E0750")
char *WriteLongBackward(char *buf, int flags, long x)
{
	const char *table;
	char *p = buf;
	if (x == 0) {
		*--p = '0';
		if ((flags & kFlagShowPos) && !(flags & (kFlagHex | kFlagOct)))
			*--p = '+';
		return p;
	}
	switch (flags & kBaseMask) {
	case kFlagHex:
		table = (flags & kFlagUpper) ? hex_hi : hex_lo;
		WriteHexInto(p, (unsigned __int64)x & 0xffffffff, flags, table);
		break;
	case kFlagOct:
		WriteOctInto(p, (unsigned __int64)x & 0xffffffff, flags);
		break;
	default: {
		DecimalTag tag;
		return WriteDecimalBackward(buf, x, flags, tag);
	}
	}
	return p;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E0750
