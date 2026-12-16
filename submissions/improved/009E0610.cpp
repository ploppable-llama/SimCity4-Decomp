// Write an unsigned long backwards into a character buffer ending at `buf`, in the
// base the stream flags select; returns the first character written (written from
// the binary). The hex and octal digit loops run on a 64-bit value (shrd), the
// decimal loop on 32 bits.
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

__forceinline char *WriteDecBackward(char *buf, unsigned long x)
{
	do {
		*--buf = (char)(x % 10 + '0');
		x /= 10;
	} while (x != 0);
	return buf;
}

#pragma code_seg(".text$009E0610")
char *WriteULongBackward(char *buf, int flags, unsigned long x)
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
		WriteHexInto(p, x, flags, table);
		break;
	case kFlagOct:
		WriteOctInto(p, x, flags);
		break;
	default:
		return WriteDecBackward(buf, x);
	}
	return p;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009E0610
