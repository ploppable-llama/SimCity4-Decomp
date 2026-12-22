//@@block 0079ED90
#include <vector>

// The game's STLport takes the fill value of resize by reference (0x461120
// receives a pointer); the shared header takes it by value.
template <class T> struct cGameVector : std::vector<T>
{
	cGameVector() {}
	explicit cGameVector(size_type count) : std::vector<T>(count) {}
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};
typedef cGameVector<unsigned char> tGridRow;
typedef cGameVector<tGridRow> cUint8Grid;             // count constructor 0x7A1310

struct tRect { int left, top, right, bottom; };
struct cISC4MapView
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual bool Lock(int flags);                     // +0x18
	virtual void Unlock(int flags);                   // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual tRect *GetRect();                         // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual char *GetPixels();                        // +0x88
	virtual int GetPitch();                           // +0x8c
};
void RZFillDwords(void *target, unsigned int color, unsigned int count);   // 0x910003
#pragma code_seg(".text$0079ED90")
void DrawGrid(cUint8Grid *grid, int rowCount, int columnCount, cISC4MapView *view, int width, int height, unsigned long *colors, int rotation)   // 0x79ED90
{
	int scaleX = 1, scaleY = 1;
	while (width > rowCount)
	{
		width >>= 1;
		scaleX <<= 1;
	}
	while (height > columnCount)
	{
		height >>= 1;
		scaleY <<= 1;
	}
	int rowX, rowY, rowStepX, rowStepY, columnStepX, columnStepY;
	switch (rotation)
	{
	case 0:
		rowStepX = scaleX;
		rowStepY = 0;
		columnStepX = 0;
		columnStepY = scaleY;
		rowX = 0;
		rowY = 0;
		break;
	case 1:
		rowStepX = 0;
		rowStepY = -scaleX;
		columnStepX = scaleY;
		columnStepY = 0;
		rowX = 0;
		rowY = (height - 1) * scaleY;
		break;
	case 2:
		rowStepX = -scaleX;
		rowStepY = 0;
		columnStepX = 0;
		columnStepY = -scaleY;
		rowX = (width - 1) * scaleX;
		rowY = (height - 1) * scaleY;
		break;
	case 3:
		rowStepX = 0;
		rowStepY = scaleX;
		columnStepX = -scaleY;
		columnStepY = 0;
		rowX = (width - 1) * scaleX;
		rowY = 0;
		break;
	}
	if (view->Lock(0x8040))
	{
		char *pixels = view->GetPixels();
		int pitch = view->GetPitch();
		for (int row = 0; row < rowCount; ++row)
		{
			int x = rowX + row * rowStepX;
			int y = rowY + row * rowStepY;
			for (int column = 0; column < columnCount; ++column)
			{
				unsigned long color = colors[(*grid)[row][column]];
				char *start = pixels + y * pitch + x * 4;
				for (int i = 0; i < scaleY; ++i)
					RZFillDwords(start + i * pitch, color, scaleX);
				x += columnStepX;
				y += columnStepY;
			}
		}
		view->Unlock(0x8040);
	}
}

#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
