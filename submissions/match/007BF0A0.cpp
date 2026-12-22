//@@block 007BF0A0
struct cRZRect
{
	int left, top, right, bottom;
	cRZRect() {}
	cRZRect(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};
struct cIGZBuffer
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
	virtual unsigned int Width();                                     // +0x24
	virtual int Height();                                             // +0x28
};
struct cIGZCanvas
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(int flags);                                     // +0x18
	virtual void Unlock(int flags);                                   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual void Blit(cIGZBuffer *source, const cRZRect &sourceRect, const cRZRect &destRect, int i);   // +0x74
};
void StretchBlit(cIGZCanvas *canvas, cIGZBuffer *source, const cRZRect &sourceRect, const cRZRect &destRect, int i5, int i6, int i7);   // 0x008D8BC0
class cSC4WinTrendBar                 // `this` arrives at the cGZWin subobject (+4)
{
public:
	bool GZPaint();
	char pad_0x00[0x24];
	cRZRect area;                     // +0x24
	char pad_0x34[0x34];
	cIGZCanvas *canvas;               // +0x68
	char pad_0x6c[0x74];
	float value;                      // +0xe0
	float target;                     // +0xe4
	float trend;                      // +0xe8
	cIGZBuffer *barImage;             // +0xec
	cIGZBuffer *arrowImage;           // +0xf0: six arrow cells, three down then three up
};
#pragma code_seg(".text$007BF0A0")
bool cSC4WinTrendBar::GZPaint()
{
	cIGZBuffer *bar = barImage;
	if (!bar || !arrowImage)
		return false;
	bar->Width();
	int barHeight = barImage->Height();
	unsigned int arrowWidth = arrowImage->Width() / 6;
	int arrowHeight = arrowImage->Height();
	unsigned int upArrows = 0;
	unsigned int downArrows = 0;
	if (trend > 0.02f)
		upArrows = 3;
	else if (trend > 0.01f)
		upArrows = 2;
	else if (trend > 1e-05f)
		upArrows = 1;
	if (trend < -0.02f)
		downArrows = 3;
	else if (trend < -0.01f)
		downArrows = 2;
	else if (trend < -1e-05f)
		downArrows = 1;
	int barRow = barHeight - (int)((barHeight - 1) * value + 0.5) - 1;
	if (canvas->Lock(0x8010))
	{
		if (downArrows > 0)
		{
			int y = (area.Height() - arrowHeight) / 2 + area.top;
			cIGZBuffer *image = arrowImage;
			cRZRect dest(area.left + (3 - downArrows) * arrowWidth, y, area.left + 3 * arrowWidth, y + image->Height());
			cRZRect source(0, 0, downArrows * arrowWidth, image->Height());
			canvas->Blit(arrowImage, source, dest, 0);
		}
		if (upArrows > 0)
		{
			int y = (area.Height() - arrowHeight) / 2 + area.top;
			cIGZBuffer *image = arrowImage;
			cRZRect dest(area.right - 3 * arrowWidth, y, area.right - (3 - upArrows) * arrowWidth, y + image->Height());
			cRZRect source(3 * arrowWidth, 0, (upArrows + 3) * arrowWidth, image->Height());
			canvas->Blit(arrowImage, source, dest, 0);
		}
		{
			unsigned int width = area.Width();
			int x = (width - barImage->Width()) / 2 + area.left;
			cIGZBuffer *image = barImage;
			cRZRect dest(x, area.top, x + image->Width(), area.bottom);
			cRZRect source(0, barRow, image->Width(), barRow + 1);
			StretchBlit(canvas, barImage, source, dest, 0, 0, 0);
		}
		canvas->Unlock(0x8010);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
