struct CharacterFacet {
    char pad_0x00[12];
    const unsigned* masks;
};
struct Locale {
    CharacterFacet* at(const unsigned*);
};
extern unsigned DAT_00B17DA0;
extern const double DAT_00AE5BD8;
extern const long double DAT_00AE5BE0;
Locale* ClassicLocale();
double ConvertDigits(const char*, int, int);

inline unsigned SpaceMask(const unsigned* masks, unsigned char ch)
{
    return masks[ch] >> 3;
}

#pragma code_seg(".text$009EDAD0")
long double ParseLongDouble(const char* text)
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

    char digits[34];
    char* end = digits;
    int fraction = 0;
    int exponent = 0;
    for (;;) {
        ch -= '0';
        if ((unsigned)ch < 10) {
            if (end == digits + 34)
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
            if (power >= -357 && power <= 308)
                exponent += power;
            else
                exponent = power;
        }
    }
    long double result;
    if (exponent < -358)
        result = 0.0;
    else if (exponent > 308 ||
             (result = ConvertDigits(digits, end - digits, exponent)) == DAT_00AE5BD8)
        result = DAT_00AE5BE0;
    return negative ? -result : result;
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6.3 Astra
// improves: 009EDAD0
