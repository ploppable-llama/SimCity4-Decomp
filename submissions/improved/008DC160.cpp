// cWinDrv77 viewport setter
extern const float d18kA81054;     // 0xA81054
extern const float d18kA81228;     // 0xA81228
extern int d18G160C8, d18G160CC, d18G5C590, d18G5C594;   // 0xB160C8 0xB160CC 0xB5C590 0xB5C594
void d18SetViewport(float x, float y, float w, float h, float n, float f);   // 0x8E3040 (cdecl)
struct d18Win77 {
	char pad0[0x134];
	float f134, f138;
	char pad1[0x144 - 0x13c];
	float f144;
	char pad2[0x1a4 - 0x148];
	bool b1a4;
	char pad3[3];
	float plane[6];                      // +0x1A8
	void SetView(int x0, int y0, int x1, int y1);   // 0x8DC160
};


#pragma code_seg(".text$008DC160")
void d18Win77::SetView(int x0, int y0, int x1, int y1)
{
	float n, f;
	if (f144 != d18kA81054) {
		float k = d18kA81228 / f138;
		b1a4 = false;
		n = (f134 - d18kA81228) * k;
		f = (f134 + d18kA81228) * k;
	} else {
		n = 1.5f;
		f = 0.5f;
		b1a4 = true;
	}
	float fy = (float)(y0 << 4);
	float fx = (float)(x0 << 4);
	d18SetViewport(fx, fy, (float)((x1 - x0) << 4), (float)((y1 - y0) << 4), n, f);
	float fr = (float)(x1 << 4);
	d18G160C8 = (x1 << 4) - 16;
	float fb = (float)(y1 << 4);
	d18G5C590 = x0 << 4;
	d18G5C594 = y0 << 4;
	d18G160CC = (y1 << 4) - 16;
	plane[0] = -fx;
	plane[1] = -fy;
	plane[2] = -fr;
	plane[3] = -fb;
	plane[4] = n;
	plane[5] = f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 008DC160
