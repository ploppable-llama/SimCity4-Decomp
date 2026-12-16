// Numeric output: format a double (009EE6A0) or long double (009EE780) into
// a character buffer. Picks fixed-point digit conversion (at most 36 digits)
// for the fixed float field, otherwise exponent-style conversion (at most 35
// digits, one more than the precision for the scientific field), lets the
// shared layout routine 009EE500 build the text and returns the end of the
// string. Written from the binary.
// Left: the original copies the double argument with integer moves (esi/edi)
// where cl 7.1 uses fld/fstp, and builds the two exponent-style cases into one
// call; see the batch-102 note.
extern "C" unsigned __cdecl strlen(const char *s);
#pragma intrinsic(strlen)

extern "C" char *__cdecl FixedDigits(double x, int ndigits, int *decimalPoint, int *negative);     // 009F662C
extern "C" char *__cdecl ExponentDigits(double x, int ndigits, int *decimalPoint, int *negative);  // 009F666D
void __cdecl LayoutFloat(char *buf, const char *digits, int decimalPoint, int negative,
                         double x, unsigned flags, int precision, bool isLong);      // 009EE500

template <class T> __forceinline const T &MinOf(const T &a, const T &b)
{
	return b < a ? b : a;
}

__forceinline char *WriteFloat(char *buf, unsigned flags, int precision, double x, bool isLong)
{
	int decimalPoint;
	int negative;
	const char *digits;
	switch (flags & 0xc0) {
	case 0x40:
		digits = FixedDigits(x, MinOf(precision, 36), &decimalPoint, &negative);
		break;
	default: {
		const int maxDigits = 35;
		digits = ExponentDigits(x, (flags & 0xc0) == 0x80 ? MinOf(precision + 1, maxDigits) : MinOf(precision, maxDigits),
		                        &decimalPoint, &negative);
		break;
	}
	}
	LayoutFloat(buf, digits, decimalPoint, negative, x, flags, precision, isLong);
	return buf + strlen(buf);
}

#pragma code_seg(".text$009EE6A0")
char *__cdecl WriteDouble(char *buf, unsigned flags, int precision, double x)
{
	return WriteFloat(buf, flags, precision, x, false);
}
#pragma code_seg()

#pragma code_seg(".text$009EE780")
char *__cdecl WriteLongDouble(char *buf, unsigned flags, int precision, long double x)
{
	return WriteFloat(buf, flags, precision, x, true);
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 009EE6A0 009EE780
