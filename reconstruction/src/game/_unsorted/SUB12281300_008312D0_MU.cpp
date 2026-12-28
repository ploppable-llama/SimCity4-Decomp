// Fills spans of a 15-bit (5-5-5) surface with a colour gradient, blended by the gradient's alpha.
// Spans come in pairs of positions, x in the low and y in the high half.
struct Surface_008312D0
{
	char *base;     // +0x00
	int pitch;      // +0x04
};

struct Gradient_008312D0     // colour plane: value at the origin, step per column, step per row (16.16); blue first, as in a 0xAARRGGBB colour
{
	int blue, green, red, alpha;                    // +0x00
	int bluePerX, greenPerX, redPerX, alphaPerX;    // +0x10
	int bluePerY, greenPerY, redPerY, alphaPerY;    // +0x20
};

#pragma code_seg(".text$008312D0")
void __stdcall FillGradientSpans555_008312D0(unsigned int *spans, int count, Surface_008312D0 *surface, Gradient_008312D0 *gradient)
{
	int blueStep = gradient->bluePerX >> 3;
	int greenStep = gradient->greenPerX << 2;
	int redStep = gradient->redPerX << 7;
	int alphaStep = gradient->alphaPerX * 0x84;
	do
	{
		unsigned int start = spans[0];
		unsigned int end = spans[1];
		spans += 2;
		unsigned int x = start & 0xffff;
		unsigned int y = start >> 16;
		unsigned short *pixel = (unsigned short *)(surface->base + y * surface->pitch) + x;
		unsigned int blue = (unsigned int)(gradient->bluePerY * y + gradient->bluePerX * x + gradient->blue) >> 3;
		unsigned int green = (gradient->greenPerY * y + gradient->greenPerX * x + gradient->green) << 2;
		unsigned int red = (gradient->redPerY * y + gradient->redPerX * x + gradient->red) << 7;
		unsigned int alpha = (gradient->alphaPerY * y + gradient->alphaPerX * x + gradient->alpha) * 0x84;
		for (unsigned int length = end - start; length > 0; length--)
		{
			unsigned int weight = alpha >> 26;
			unsigned int oldBlueRed = *pixel & 0x7c1f;
			unsigned int oldGreen = *pixel & 0x3e0;
			unsigned int blueRed = (((blue & 0x1f0000) + (red & 0x7c000000)) >> 16) - oldBlueRed;
			blueRed = blueRed * weight + (oldBlueRed << 5) + 0x4010;
			unsigned int newGreen = (((green >> 16) & 0x3e0) - oldGreen) * weight + ((oldGreen + 0x10) << 5);
			*pixel = (unsigned short)(((blueRed >> 5) | 0x83e0) & ((newGreen >> 5) | 0xfc1f));
			pixel++;
			blue += blueStep;
			green += greenStep;
			red += redStep;
			alpha += alphaStep;
		}
	} while (--count);
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
