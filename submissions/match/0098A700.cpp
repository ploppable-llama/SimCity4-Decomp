typedef unsigned char u8;
#pragma code_seg(".text$0098A700")
void __cdecl RgbToHlsF98A700(u8 r, u8 g, u8 b, float *h, float *l, float *s)
{
	u8 mx = r;
	if (g > mx) mx = g;
	if (b > mx) mx = b;
	u8 mn = r;
	if (g < mn) mn = g;
	if (b < mn) mn = b;
	float delta = (float)(mx - mn);
	float sum = (float)(mx + mn);
	float L = sum / 510.0;
	*l = L;
	if (delta == 0.0)
	{
		*s = 0;
		*h = 0;
		return;
	}
	*s = (L < 128.0f ? delta / (sum * 255.0) : delta / (2.0 - sum / 255.0));
	if (r == mx)
		*h = (g - b) / (delta * 255.0);
	else if (g == mx)
		*h = (b - r) / (delta * 255.0) + 2.0;
	else if (b == mx)
		*h = (r - g) / (delta * 255.0) + 4.0;
	*h = *h * 60;
	if (*h < 0)
		*h = *h + 360;
}
#pragma code_seg()
// submitted: noratheexplora
