#include <math.h>
// Colour space conversions (inferred names): HSV/HSL <-> RGB, byte and float variants.
typedef unsigned unsigned char u8_0098AA90;
#define INV255 0.00392156862745098

int __cdecl Hue2RGB98A9A0_0098AA90(float n1, float n2, float hue);
#pragma code_seg(".text$0098AA90")
void __cdecl HlsToRgb98AA90_0098AA90(float h, float l, float s, u8_0098AA90 *r, u8_0098AA90 *g, u8_0098AA90 *b)
{
    float m1;
    if (fabs(s) < 0.001f)
    {
        *r = *g = *b = (u8_0098AA90)(l * 255);
        return;
    }
    {
        float m2;
        if (l <= 0.5f)
        {
            m2 = (s + 1.0f) * l;
        }
        else
        {
            m2 = l + s - l * s;
        }
        m1 = 2 * l - m2;
        float a_117 = ((float)(h + 120.0));
        *r = (u8_0098AA90)Hue2RGB98A9A0_0098AA90(m1, m2, a_117);
        *g = (u8_0098AA90)Hue2RGB98A9A0_0098AA90(m1, m2, h);
        {
            h = (float)(((float)(h - 120.0)));
            *b = (u8_0098AA90)Hue2RGB98A9A0_0098AA90(m1, m2, h);
        }
    }
}



#pragma code_seg()
#pragma code_seg()
