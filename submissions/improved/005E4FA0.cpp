// cSC4MapUtilities::FloodFillDistanceSetup: marks each cell of the destination
// grid 0 where the source grid (at its own resolution) holds the given value,
// 0xFF elsewhere. As in the original, every cell of a row is written to the
// row's first byte.
#include <vector>

typedef std::vector<std::vector<unsigned char> > tCellRows;

// TODO(layout): the 8-bit simulation grid interface; only the slots used here are named
class cISC4SimGrid8
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual int GetResolutionShift();   // +0x2c
	virtual int GetRowCount();          // +0x30
	virtual int GetColumnCount();       // +0x34
	virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual tCellRows *GetCells();               // +0x60
	virtual const tCellRows *GetCellsConst();    // +0x64
};

#pragma code_seg(".text$005E4FA0")
void FloodFillDistanceSetup(cISC4SimGrid8 *dst, cISC4SimGrid8 *src, unsigned char value)
{
    if (src && dst)
    {
        tCellRows *dstRows = dst->GetCells();
        int rows = dst->GetRowCount();
        int columns = dst->GetColumnCount();
        int shift = dst->GetResolutionShift() - src->GetResolutionShift();
        const tCellRows *srcRows = src->GetCellsConst();
        for (int y = 0; y < rows; y++)
        {
            for (int x = 0; x < columns; x++)
            {
                unsigned char *cell = &(*dstRows)[y][0];
                if (shift == 0)
                {
                    *cell = ((*srcRows)[y][0] == value) - 1;
                }
                else
                {
                    if (shift < 0)
                    {
                        *cell = (*srcRows)[y >> -shift][x >> -shift] == value ? 0 : 0xFF;
                    }
                    else
                    {
                        int result = 0xFF;
                        int yEnd = (y + 1) << shift;
                        int xStart = x << shift;
                        int xEnd = (x + 1) << shift;
                        for (int sy = y << shift; sy < yEnd; sy++)
                        {
                            for (int sx = xStart; sx < xEnd; sx++)
                            {
                                if ((*srcRows)[sy][sx] == value)
                                {
                                    result = 0;
                                    sy = yEnd;
                                    sx = xEnd;
                                }
                            }
                        }
                        *cell = result;
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model GPT-6
// improves: 005E4FA0
