// Bilinear resampling of a map of signed bytes into a map of unsigned bytes (0079EFD0).
// Twin of 0x0079EB40, which reads and writes unsigned bytes.
#include <vector>
#include "gzcom.h"

typedef std::vector<signed char> SourceRow_0079EFD0;
typedef std::vector<unsigned char> TargetRow_0079EFD0;

#pragma code_seg(".text$0079EFD0")
void ResampleBilinear_0079EFD0(std::vector<TargetRow_0079EFD0> &target, const std::vector<SourceRow_0079EFD0> &source)
{
	int sourceHeight = source.size();
	int sourceWidth = source[0].size();
	int targetHeight = target.size();
	int targetWidth = target[0].size();
	int stepY = (sourceHeight << 16) / targetHeight;
	int stepX = (sourceWidth << 16) / targetWidth;
	int y = stepY / 2 - 0x8000;
	int startX = stepX / 2 - 0x8000;
	int maxX = (sourceWidth << 16) - 0x10000;
	int maxY = (sourceHeight << 16) - 0x10000;
	for (int row = 0; row < targetHeight; row++)
	{
		unsigned char *out = &target[row][0];
		int x = startX;
		int fractionY = 0;
		const signed char *upper;
		const signed char *lower;
		if (y < 0)
		{
			upper = lower = &source[0][0];
		}
		else if (y >= maxY)
		{
			upper = lower = &source[sourceHeight - 1][0];
		}
		else
		{
			int sourceRow = y >> 16;
			upper = &source[sourceRow][0];
			lower = &source[sourceRow + 1][0];
			fractionY = y & 0xffff;
		}
		for (int column = 0; column < targetWidth; column++)
		{
			int sourceColumn = x >> 16;
			int fractionX = x & 0xffff;
			if ((unsigned int)x < (unsigned int)maxX)
			{
				int upperLeft = upper[sourceColumn];
				int upperRight = upper[sourceColumn + 1];
				int lowerLeft = lower[sourceColumn];
				int lowerRight = lower[sourceColumn + 1];
				int top = (((upperRight - upperLeft) * fractionX + 0x8000) >> 16) + upperLeft;
				int bottom = (((lowerRight - lowerLeft) * fractionX + 0x8000) >> 16) + lowerLeft;
				out[column] = (((bottom - top) * fractionY + 0x8000) >> 16) + top + 0x80;
			}
			else
			{
				int edge = sourceColumn < 0 ? 0 : sourceWidth - 1;
				signed char value = upper[edge];
				out[column] = (((lower[edge] - value) * fractionY + 0x8000) >> 16) + value + 0x80;
			}
			x += stepX;
		}
		y += stepY;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
