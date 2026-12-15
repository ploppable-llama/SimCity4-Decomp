// Float colour conversions (inferred names)
typedef unsigned char u8;
#pragma code_seg(".text$0098A070")
void __cdecl RgbToHsvF(u8 r, u8 g, u8 b, float *h, float *s, float *v)
{
	u8 mx = r;
	if (g > mx)
		mx = g;
	if (b > mx)
		mx = b;
	u8 mn = r;
	if (g < mn)
		mn = g;
	if (b < mn)
		mn = b;
	float fmx = (float)mx;
	*v = fmx;
	if (mx != 0)
		*s = (float)(u8)((fmx - (float)mn) / fmx);
	else
		*s = 0;
	if (*s == 0.0f)
	{
		*h = 0;
		return;
	}
	float d = (float)(mx - mn);
	if (r == mx)
		*h = (float)(g - b) / d;
	else if (g == mx)
		*h = (float)(b - r) / d + 2.0f;
	else if (b == mx)
		*h = (float)(r - g) / d + 4.0f;
	*h = *h * 60.0f;
	if (*h < 0.0f)
		*h = *h + 360.0f;
}
#pragma code_seg()
// submitted: noratheexplora
