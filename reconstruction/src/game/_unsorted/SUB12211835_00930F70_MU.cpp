#include <algorithm>

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef int int32_t;
typedef unsigned int uint32_t;

// ClipLine_00930F70 (0x00930F70): Cohen-Sutherland clipping of the segment
// (*x1, *y1)-(*x2, *y2) against (xmin, ymin, xmax, ymax); outcode bits
// 1 = above ymin, 2 = below ymax, 4 = left of xmin, 8 = right of xmax.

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
// cl has to see this body: only then does it know that the addresses of the caller's x1..y2 do not
// escape, and reuses their stack slots.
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


struct sSurfacePixels_00827380
{
    uint8_t *bits;
    int32_t pitch;
    sSurfacePixels_00827380(uint8_t *pixels, int32_t bytesPerRow) : bits(pixels), pitch(bytesPerRow) {}
};

// The four one-pixel-wide Bresenham loops, one per pixel size. While the error term is negative the
// line takes the first step (xStep1, yStep1), otherwise the diagonal one (xStep2, yStep2).
#pragma code_seg(".text$008270C0")
static __declspec(noinline) void DrawThinLine8_008270C0(sSurfacePixels_00827380 surface, int32_t error, int32_t errorStep1, int32_t errorStep2,
    int32_t x, int32_t xStep1, int32_t xStep2, int32_t y, int32_t yStep1, int32_t yStep2, int32_t count, uint32_t color)
{
    surface.bits += surface.pitch * y;
    for (int32_t i = 1; i <= count; i++)
    {
        surface.bits[x] = (uint8_t)color;
        if (error < 0)
        {
            error += errorStep1;
            x += xStep1;
            surface.bits += surface.pitch * yStep1;
        }
        else
        {
            error += errorStep2;
            x += xStep2;
            surface.bits += surface.pitch * yStep2;
        }
    }
}

#pragma code_seg(".text$00827130")
static __declspec(noinline) void DrawThinLine16_00827130(sSurfacePixels_00827380 surface, int32_t error, int32_t errorStep1, int32_t errorStep2,
    int32_t x, int32_t xStep1, int32_t xStep2, int32_t y, int32_t yStep1, int32_t yStep2, int32_t count, uint32_t color)
{
    surface.bits += surface.pitch * y;
    for (int32_t i = 1; i <= count; i++)
    {
        reinterpret_cast<uint16_t *>(surface.bits)[x] = (uint16_t)color;
        if (error < 0)
        {
            error += errorStep1;
            x += xStep1;
            surface.bits += surface.pitch * yStep1;
        }
        else
        {
            error += errorStep2;
            x += xStep2;
            surface.bits += surface.pitch * yStep2;
        }
    }
}

#pragma code_seg(".text$008271C0")
static __declspec(noinline) void DrawThinLine24_008271C0(sSurfacePixels_00827380 surface, int32_t error, int32_t errorStep1, int32_t errorStep2,
    int32_t x, int32_t xStep1, int32_t xStep2, int32_t y, int32_t yStep1, int32_t yStep2, int32_t count, uint32_t color)
{
    surface.bits += surface.pitch * y;
    for (int32_t i = 1; i <= count; i++)
    {
        surface.bits[x * 3] = (uint8_t)color;
        surface.bits[x * 3 + 1] = (uint8_t)(color >> 8);
        surface.bits[x * 3 + 2] = (uint8_t)(color >> 16);
        if (error < 0)
        {
            error += errorStep1;
            x += xStep1;
            surface.bits += surface.pitch * yStep1;
        }
        else
        {
            error += errorStep2;
            x += xStep2;
            surface.bits += surface.pitch * yStep2;
        }
    }
}

#pragma code_seg(".text$00827260")
static __declspec(noinline) void DrawThinLine32_00827260(sSurfacePixels_00827380 surface, int32_t error, int32_t errorStep1, int32_t errorStep2,
    int32_t x, int32_t xStep1, int32_t xStep2, int32_t y, int32_t yStep1, int32_t yStep2, int32_t count, uint32_t color)
{
    surface.bits += surface.pitch * y;
    for (int32_t i = 1; i <= count; i++)
    {
        reinterpret_cast<uint32_t *>(surface.bits)[x] = color;
        if (error < 0)
        {
            error += errorStep1;
            x += xStep1;
            surface.bits += surface.pitch * yStep1;
        }
        else
        {
            error += errorStep2;
            x += xStep2;
            surface.bits += surface.pitch * yStep2;
        }
    }
}

__forceinline void FillPixels_00827380(uint16_t *dst, uint16_t color, uint32_t count)
{
    for (uint32_t i = 0; i < count; i++)
        dst[i] = color;
}

class cGDISurface_00827380
{
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
    virtual int32_t GetBitDepth();                      // +0x40
    virtual void vfn_0x44(); virtual void vfn_0x48();
    virtual bool FillRect(uint32_t color, int32_t left, int32_t top, int32_t right, int32_t bottom, int32_t flags); // +0x4c
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual bool DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, int32_t thickness); // +0x70
    virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84();
    virtual uint8_t *GetBits();                         // +0x88
    virtual uint32_t GetPitch();                        // +0x8c

    int32_t pad_0x04[6];
    int32_t mWidth;     // +0x1c
    int32_t mHeight;    // +0x20
};

#pragma code_seg(".text$00827380")
bool cGDISurface_00827380::DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, int32_t thickness)
{
    uint8_t *bits = GetBits();
    uint16_t stride = (uint16_t)(GetPitch() >> 1);
    int32_t width = mWidth;
    int32_t height = mHeight;
    int32_t yMax = height - thickness;
    int32_t xMax = width - thickness;

    if (!ClipLine_00930F70(&x1, &y1, &x2, &y2, 0, 0, xMax, yMax))
        return true;

    if (y1 == y2)
    {
        if (x1 > x2)
        {
            FillRect(color, x2, y1, x1 + 1, y1 + thickness, 0);
            return true;
        }
        FillRect(color, x1, y1, x2 + 1, y1 + thickness, 0);
        return true;
    }
    if (x1 == x2)
    {
        if (y1 > y2)
        {
            FillRect(color, x1, y2, x1 + thickness, y1 + 1, 0);
            return true;
        }
        FillRect(color, x1, y1, x1 + thickness, y2 + 1, 0);
        return true;
    }
    if (bits)
    {
        int32_t dx = abs(x2 - x1);
        int32_t dy = abs(y2 - y1);
        int32_t count, error, errorStep1, errorStep2;
        int32_t xStep1, xStep2, yStep1, yStep2;
        if (dx >= dy)
        {
            count = dx + 1;
            error = 2 * dy - dx;
            errorStep1 = dy << 1;
            errorStep2 = (dy - dx) << 1;
            xStep1 = 1;
            yStep1 = 0;
        }
        else
        {
            count = dy + 1;
            error = 2 * dx - dy;
            errorStep1 = dx << 1;
            errorStep2 = (dx - dy) << 1;
            xStep1 = 0;
            yStep1 = 1;
        }
        if (x1 > x2)
        {
            xStep1 = -xStep1;
            xStep2 = -1;
        }
        else
        {
            xStep2 = 1;
        }
        if (y1 > y2)
        {
            yStep1 = -yStep1;
            yStep2 = -1;
        }
        else
        {
            yStep2 = 1;
        }
        int32_t x = x1;
        int32_t y = y1;

        if (thickness == 1)
        {
            switch (GetBitDepth())
            {
            case 8:
                DrawThinLine8_008270C0(sSurfacePixels_00827380(bits, GetPitch()), error, errorStep1, errorStep2, x, xStep1, xStep2, y, yStep1, yStep2, count, color);
                break;
            case 16:
                DrawThinLine16_00827130(sSurfacePixels_00827380(bits, GetPitch()), error, errorStep1, errorStep2, x, xStep1, xStep2, y, yStep1, yStep2, count, color);
                break;
            case 24:
                DrawThinLine24_008271C0(sSurfacePixels_00827380(bits, GetPitch()), error, errorStep1, errorStep2, x, xStep1, xStep2, y, yStep1, yStep2, count, color);
                break;
            case 32:
                DrawThinLine32_00827260(sSurfacePixels_00827380(bits, GetPitch()), error, errorStep1, errorStep2, x, xStep1, xStep2, y, yStep1, yStep2, count, color);
                break;
            }
        }
        else
        {
            // Thick lines: a thickness x thickness square per step. Always writes 16-bit pixels; the depth is not checked.
            uint16_t *pixels = reinterpret_cast<uint16_t *>(bits);
            int32_t minPos = thickness - 1;

            // As long as the squares lie completely inside the surface they need no clipping.
            for (; count != 0; count--)
            {
                if (x < minPos || x > xMax || y < minPos || y > yMax)
                    break;
                uint16_t *dst;
                if (xStep2 == -1)
                    dst = pixels + stride * y - thickness + x + 1;
                else
                    dst = pixels + stride * y + x;
                for (uint32_t rows = (uint16_t)thickness; rows != 0; rows--)
                {
                    FillPixels_00827380(dst, (uint16_t)color, thickness);
                    if (yStep2 == -1)
                        dst -= stride;
                    else
                        dst += stride;
                }
                if (error < 0)
                {
                    error += errorStep1;
                    x += xStep1;
                    y += yStep1;
                }
                else
                {
                    error += errorStep2;
                    x += xStep2;
                    y += yStep2;
                }
            }

            if (count == 0)
                return true;

            // The rest of the line is clipped to the surface.
            uint16_t *pixelsEnd = pixels + stride * height;
            for (; count != 0; count--)
            {
                uint16_t *dst;
                if (xStep2 == -1)
                    dst = pixels + stride * y + std::max(x - thickness + 1, 0);
                else
                    dst = pixels + stride * y + std::min(x, width - 1);
                for (uint32_t rows = (uint16_t)thickness; rows != 0; rows--)
                {
                    if (dst >= pixels && dst < pixelsEnd)
                    {
                        if (xStep2 == -1)
                            FillPixels_00827380(dst, (uint16_t)color, x < minPos ? x + 1 : thickness);
                        else
                            FillPixels_00827380(dst, (uint16_t)color, x > xMax ? width - x : thickness);
                    }
                    if (yStep2 == -1)
                        dst -= stride;
                    else
                        dst += stride;
                }
                if (error < 0)
                {
                    error += errorStep1;
                    x += xStep1;
                    y += yStep1;
                }
                else
                {
                    error += errorStep2;
                    x += xStep2;
                    y += yStep2;
                }
            }
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// submitted: alfrothull; model claude-opus-5-6
