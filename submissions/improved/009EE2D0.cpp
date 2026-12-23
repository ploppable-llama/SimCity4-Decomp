#include <float.h>
#include <string.h>
extern const char* DAT_00b18894[2];
extern const char* DAT_00b1888c[2];
#pragma code_seg(".text$009EE2D0")
void WriteSpecialValue(char* dst, double value, unsigned flags)
{
    const unsigned showPositive = 0x800, upperCase = 0x4000;
    const char** names;
    int kind = _fpclass(value);
    if (kind == _FPCLASS_NINF || kind == _FPCLASS_PINF) {
        names = DAT_00b18894;
        if (_fpclass(value) == _FPCLASS_NINF)
            *dst++ = '-';
        else if (flags & showPositive)
            *dst++ = '+';
    } else {
        names = DAT_00b1888c;
        if (_isnan(value) && _copysign(1.0, value) < 0.0)
            *dst++ = '-';
        else if (flags & showPositive)
            *dst++ = '+';
    }
    strcpy(dst, (flags & upperCase) ? names[1] : names[0]);
}
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009EE2D0
