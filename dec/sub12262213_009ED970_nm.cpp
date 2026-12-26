struct CharacterFacet {
    char pad_0x00[12];
    const unsigned* masks;
};
struct Locale {
    CharacterFacet* at(const unsigned*);
};
extern unsigned DAT_00B17DA0;
extern const double DAT_00AE5BD8;
Locale* ClassicLocale();
double ConvertDigits(const char*, int, int);

inline unsigned SpaceMask(const unsigned* masks, unsigned char ch)
{
    return masks[ch] >> 3;
}

#pragma code_seg(".text$009ED970")
double ParseDouble(const char* text)
{
    Locale* locale = ClassicLocale();
    const unsigned* masks = locale->at(&DAT_00B17DA0)->masks;
    int ch;
    do {
        ch = *text++;
    } while (SpaceMask(masks, (unsigned char)ch) & 1);
    int negative = 0;
    if (ch == '+' || ch == '-') {
        if (ch == '-') negative = 1;
        ch = *text++;
    }

    char digits[17];
    char* end = digits;
    int fraction = 0;
    int exponent = 0;
    for (;;) {
        ch -= '0';
        if ((unsigned)ch < 10) {
            if (end == digits + 17)
                exponent += fraction ^ 1;
            else {
                if (ch || end != digits)
                    *end++ = (char)ch;
                exponent -= fraction;
            }
        } else if (ch == '.' - '0' && !fraction)
            fraction = 1;
        else
            break;
        ch = *text++;
    }
    if (end == digits)
        return 0.0;
    if (ch == 'e' - '0' || ch == 'E' - '0') {
        ch = *text++;
        int minus = 0;
        int power = 0;
        if (ch == '+' || ch == ' ' || ch == '-') {
            if (ch == '-') minus = 1;
            ch = *text++;
        }
        if ((unsigned)(ch -= '0') < 10) {
            do {
                if (power > 340)
                    break;
                power = power * 10 + ch;
            } while ((unsigned)(ch = *text++ - '0') < 10);
            if (minus)
                power = -power;
            if (power >= -340 && power <= 340)
                exponent += power;
            else
                exponent = power;
        }
    }
    double result = exponent < -340 ? 0.0 :
        exponent > 308 ? DAT_00AE5BD8 : ConvertDigits(digits, end - digits, exponent);
    return negative ? -result : result;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009ED970
