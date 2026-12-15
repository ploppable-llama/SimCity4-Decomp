#pragma code_seg(".text$0098A9A0")
int __cdecl Hue2RGB98A9A0(float n1, float n2, float hue)
{
	if (hue > 360.0)
		hue -= 360.0;
	else if (hue < 0.0)
		hue += 360.0;
	double v;
	if (hue < 60.0)
		v = (n2 - n1) * hue / 60.0 + n1;
	else if (hue < 180.0)
		return (int)(n2 * 255);
	else if (hue < 240.0)
		v = (n2 - n1) * (240.0 - hue) / 60.0 + n1;
	else
		return (int)(n1 * 255);
	return (int)(v * 255.0);
}
#pragma code_seg()
// submitted: noratheexplora
