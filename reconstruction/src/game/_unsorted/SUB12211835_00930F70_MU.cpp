// flags: o2 (default flags: the body shows /O2 code)
// ClipLine_00930F70 (0x00930F70): Cohen-Sutherland clipping of the segment
// (*x1, *y1)-(*x2, *y2) against (xmin, ymin, xmax, ymax); outcode bits
// 1 = above ymin, 2 = below ymax, 4 = left of xmin, 8 = right of xmax.
#include "gzcom.h"

// (the outcode of a point)
__forceinline int32_t OutCode_00930F70(int32_t x, int32_t y, int32_t xmin, int32_t ymin, int32_t xmax, int32_t ymax)
{
	int32_t code = 0;
	if (x < xmin)
		code = 4;
	if (x > xmax)
		code += 8;
	if (y < ymin)
		code++;
	if (y > ymax)
		code += 2;
	return code;
}
#pragma code_seg(".text$00930F70")
bool ClipLine_00930F70(int32_t *x1, int32_t *y1, int32_t *x2, int32_t *y2, int32_t xmin, int32_t ymin, int32_t xmax, int32_t ymax)
{
	int32_t code1 = OutCode_00930F70(*x1, *y1, xmin, ymin, xmax, ymax);
	int32_t code2 = OutCode_00930F70(*x2, *y2, xmin, ymin, xmax, ymax);
	bool accept = false;
	bool done = false;
	do
	{
		if ((code1 | code2) == 0)
		{
			accept = true;
			done = true;
		}
		else if (code1 & code2)
			done = true;
		else
		{
		int32_t code = code1 ? code1 : code2;
		int32_t x, y;
		if (code & 1)
		{
			x = *x1 + (ymin - *y1) * (*x2 - *x1) / (*y2 - *y1);
			y = ymin;
		}
		else if (code & 2)
		{
			x = *x1 + (ymax - *y1) * (*x2 - *x1) / (*y2 - *y1);
			y = ymax;
		}
		else if (code & 8)
		{
			y = *y1 + (xmax - *x1) * (*y2 - *y1) / (*x2 - *x1);
			x = xmax;
		}
		else if (code & 4)
		{
			y = *y1 + (xmin - *x1) * (*y2 - *y1) / (*x2 - *x1);
			x = xmin;
		}
		if (code == code1)
		{
			*x1 = x;
			*y1 = y;
			code1 = OutCode_00930F70(*x1, y, xmin, ymin, xmax, ymax);
		}
		else
		{
			*x2 = x;
			*y2 = y;
			code2 = OutCode_00930F70(*x2, y, xmin, ymin, xmax, ymax);
		}
		}
	} while (!done);
	return accept;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
