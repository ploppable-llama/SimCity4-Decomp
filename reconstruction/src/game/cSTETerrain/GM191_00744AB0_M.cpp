extern const float DAT_00a81054;
struct G191B_00744AB0 { char pad_0xad[0x18]; float *data; };
struct cSTETerrain_00744AB0 {
	char pad_0xad[0x24];
	G191B_00744AB0 *buf;
	char pad_0x28[0x38 - 0x28];
	unsigned w, h;
	float GetWaterDepthAtVertex(unsigned x, unsigned y);
};
#pragma code_seg(".text$00744AB0")
float cSTETerrain_00744AB0::GetWaterDepthAtVertex(unsigned x, unsigned y)
{
if (x >= w) return DAT_00a81054; if (y >= h) return DAT_00a81054; return buf->data[(w * y + x) * 9];
}
#pragma code_seg()

