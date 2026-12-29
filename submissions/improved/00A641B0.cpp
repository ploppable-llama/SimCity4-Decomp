// cGZDrawContextRenderToHardware (class name from the neighbour 00A660F0): stores a colour gradient as fixed point.
struct cRTHGradient
{
	float value[4];      // per colour channel, 0 to 1
	float perX[4];
	float perY[4];
};
class cGZDrawContextRenderToHardware
{
public:
	void SetGradient(const cRTHGradient *gradient, float x, float y);

	char pad_0x00[0x54];
	int gradientValue[4];   // +0x54, 8.24 fixed point
	int gradientPerX[4];    // +0x64, 16.16 fixed point
	int gradientPerY[4];    // +0x74
	bool gradientSet;       // +0x84
};
// The original converts with a bare fld/fistp (to the nearest, ties to even), which plain C++ does not produce here;
// this version rounds exact ties away from zero.
inline int RoundNearest(float value) { return (int)(value < 0.0f ? value - 0.5f : value + 0.5f); }
#pragma code_seg(".text$00A641B0")
void cGZDrawContextRenderToHardware::SetGradient(const cRTHGradient *gradient, float x, float y)
{
	if (!gradient)
	{
		gradientSet = false;
		return;
	}
	for (int i = 0; i < 4; ++i)
	{
		gradientPerX[i] = RoundNearest(gradient->perX[i] * 16711680.0);
		gradientPerY[i] = RoundNearest(gradient->perY[i] * 16711680.0);
		gradientValue[i] = (RoundNearest(gradient->value[i] * 16711680.0 - (gradientPerX[i] * x + gradientPerY[i] * y)) + 0x8000) << 8;
	}
	gradientSet = true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: the recorded draft truncates the three products (its ROUND is empty, so only the int cast is left); the original rounds to the nearest
// improves: 00A641B0
