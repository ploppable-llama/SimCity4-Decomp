// Colour space conversion on bytes, RGB to HSV (names inferred).
#include "sc4_asm.h"

typedef unsigned char u8;

#pragma code_seg(".text$00989EF0")
void __cdecl RgbToHsvImpl(u8 r, u8 g, u8 b, u8 *h, u8 *s, u8 *v)
{
	u8 maximum = r;
	if (g > maximum)
		maximum = g;
	if (b > maximum)
		maximum = b;
	u8 minimum = r;
	if (g < minimum)
		minimum = g;
	if (b < minimum)
		minimum = b;
	*v = maximum;
	if (maximum != 0)
		*s = (u8)((maximum - minimum) * 255.0f / maximum);
	else
		*s = 0;
	if (*s == 0)
	{
		*h = 0;
		return;
	}
	u8 delta = maximum - minimum;
	float hue;
	if (r == maximum)
		hue = (float)(g - b) / delta;
	else if (g == maximum)
		hue = (float)(b - r) / delta + 2.0f;
	else
		hue = (float)(r - g) / delta + 4.0f;
	hue *= 60.0f;
	if (hue < 0.0f)
		hue += 360.0f;
	*h = (u8)RoundToInt(hue * 0.7083333f);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
