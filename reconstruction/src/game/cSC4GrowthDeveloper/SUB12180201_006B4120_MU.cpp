//@@block 006B4120
#include <vector>

typedef std::vector<std::vector<short> > ShortGrid_006B4120;
typedef std::vector<std::vector<float> > FloatGrid_006B4120;

class cSC4HeightTile_006B4120
{
public:
	virtual void vfn_0x00_006B4120(); virtual void vfn_0x04_006B4120(); virtual void vfn_0x08_006B4120(); virtual void vfn_0x0c_006B4120();
	virtual void vfn_0x10_006B4120(); virtual void vfn_0x14_006B4120(); virtual void vfn_0x18_006B4120(); virtual void vfn_0x1c_006B4120();
	virtual void vfn_0x20_006B4120(); virtual void vfn_0x24_006B4120(); virtual void vfn_0x28_006B4120();
	virtual int GetLevel();
	virtual int GetHeight();
	virtual int GetWidth();
	virtual void vfn_0x38_006B4120(); virtual void vfn_0x3c_006B4120(); virtual void vfn_0x40_006B4120(); virtual void vfn_0x44_006B4120();
	virtual void vfn_0x48_006B4120(); virtual void vfn_0x4c_006B4120(); virtual void vfn_0x50_006B4120(); virtual void vfn_0x54_006B4120();
	virtual void vfn_0x58_006B4120(); virtual void vfn_0x5c_006B4120();
	virtual ShortGrid_006B4120 *GetShortData();
	virtual FloatGrid_006B4120 *GetFloatData();
};

typedef void (*ResampleCallback)(short *dst, float value, void *context);

#pragma code_seg(".text$006B4120")
void Resample_006B4120(cSC4HeightTile_006B4120 *dstTile, cSC4HeightTile_006B4120 *srcTile, ResampleCallback callback, void *context)
{
	int dstLevel = dstTile->GetLevel();
	int dstHeight = dstTile->GetHeight();
	int dstWidth = dstTile->GetWidth();
	ShortGrid_006B4120 &dst = *dstTile->GetShortData();
	int srcLevel = srcTile->GetLevel();
	int srcHeight = srcTile->GetHeight();
	int srcWidth = srcTile->GetWidth();
	FloatGrid_006B4120 &src = *srcTile->GetFloatData();

	if (dstLevel == srcLevel) {
		for (int y = 0; y < dstHeight; y++)
			for (int x = 0; x < dstWidth; x++)
				callback(&dst[y][x], src[y][x], context);
	} else if (dstLevel > srcLevel) {
		int shift = dstLevel - srcLevel;
		for (int y = 0; y < dstHeight; y++) {
			for (int x = 0; x < dstWidth; x++) {
				int y0 = y << shift;
				int y1 = (y + 1) << shift;
				int x0 = x << shift;
				int x1 = (x + 1) << shift;
				int sum = 0;
				for (int sy = y0; sy < y1; sy++)
					for (int sx = x0; sx < x1; sx++)
						sum = (int)((float)sum + src[sy][sx]);
				callback(&dst[y][x], (float)(sum >> shift >> shift), context);
			}
		}
	} else {
		int shift = srcLevel - dstLevel;
		for (int y = 0; y < srcHeight; y++) {
			for (int x = 0; x < srcWidth; x++) {
				int value = (int)src[y][x];
				int y0 = y << shift;
				int y1 = (y + 1) << shift;
				int x0 = x << shift;
				int x1 = (x + 1) << shift;
				for (int dy = y0; dy < y1; dy++)
					for (int dx = x0; dx < x1; dx++)
						callback(&dst[dy][dx], (float)value, context);
			}
		}
	}
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
