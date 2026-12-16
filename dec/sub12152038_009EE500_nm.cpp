// STLport num_put float formatting: picks fixed or scientific notation.

extern "C" int __cdecl _finite(double x);
extern "C" unsigned int __cdecl strlen(const char* s);

void FormatNanOrInf(char* buf, double x, int flags);
void FormatFloatScientific(char* buf, const char* bp, int decpt, int sign, bool is_zero,
                           int flags, int precision, bool islong);
void FormatFloatFixed(char* buf, const char* bp, int decpt, int sign, bool is_zero,
                      int flags, int precision, bool islong);

enum {
    kFixed = 0x40,
    kScientific = 0x80,
    kFloatField = 0xC0,
    kShowPoint = 0x400
};

#pragma code_seg(".text$009EE500")
void FormatFloat(char* buf, const char* bp, int decpt, int sign, double x,
                 int flags, int precision, bool islong)
{
    if (!_finite(x)) {
        FormatNanOrInf(buf, x, flags);
        return;
    }

    switch (flags & kFloatField) {
    case kFixed:
        FormatFloatFixed(buf, bp, decpt, sign, true, flags, precision, islong);
        break;
    case kScientific:
        FormatFloatScientific(buf, bp, decpt, sign, x == 0.0, flags, precision, islong);
        break;
    default: {
        if (flags & kShowPoint) {
            if (precision == 0)
                precision = 1;
        } else {
            if (precision <= 0)
                precision = 6;
        }

        int exponent = x == 0.0 ? 1 : decpt;
        int digits = precision;
        if (!(flags & kShowPoint)) {
            unsigned int length = strlen(bp);
            if (length < (unsigned int)precision)
                digits = length;
            while (digits >= 1 && bp[digits - 1] == '0')
                --digits;
        }

        if (exponent >= -3 && exponent <= precision)
            FormatFloatFixed(buf, bp, exponent, sign, true, flags, digits - exponent, islong);
        else
            FormatFloatScientific(buf, bp, exponent, sign, x == 0.0, flags, digits - 1, islong);
        break;
    }
    }
}
// submitted: noratheexplora
// improves: 009EE500
