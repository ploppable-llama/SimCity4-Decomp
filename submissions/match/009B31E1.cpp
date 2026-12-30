// flags: o1
// 0x009B31E1 RotatedBlit: copies an area of a 8 or 16 bit surface to another one, turned by 0, 90, 180 or 270 degrees
// 0x009B5B16 cGZGraph::DrawTitles (vtable 0x00ADE188, slot 159): draws the caption and two labels; the second label can be turned
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>); };
template <> struct Fill<0> {};
struct cRZRect { int left, top, right, bottom; };
struct cRZPoint { int x, y; };
struct cGZPixelFormat { int a, b; cGZPixelFormat(int kind); cGZPixelFormat(const cGZPixelFormat &o); };   // 0x0044A490
// slots up to the first named one of each group are left as fillers
struct SurfaceSlots0C : Fill<0x08 / 4>
{
	virtual uint32_t Release();   // +0x08
	virtual void Create(int width, int height, cGZPixelFormat format);   // +0x0C
};
struct SurfaceSlots18 : SurfaceSlots0C
{
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);     // +0x18
	virtual void Unlock(uint32_t flags);   // +0x1C
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40();
	virtual uint32_t GetBytesPerPixel();   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void Fill50(uint32_t color, const cRZRect *area, int);   // +0x50
	virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void SetTransparency(uint32_t color);   // +0x5C
	virtual bool GetTransparency();                       // +0x60
	virtual void vfn_0x64();
	virtual void GetTransparentColor(uint32_t *color);      // +0x68
	virtual void vfn_0x6C(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78();
	virtual void vfn_0x7C(); virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual uint8_t *GetColorSurfaceBits();   // +0x88
	virtual uint32_t GetColorSurfaceStride();       // +0x8C
};
class cIGZBuffer : public SurfaceSlots18 {};
class cIGZFont : public Fill<0xD0 / 4>
{
public:
	virtual void DrawTextParagraph(cIGZBuffer *canvas, const cRZRect *area, const char *text, int length, int alignment,
		uint32_t color, uint32_t background, int, int);   // +0xD0
};
class cIGZGraphicSystem : public Fill<0x0C / 4>
{
public:
	virtual void CreateBuffer(cIGZBuffer **buffer);   // +0x0C
};
cIGZGraphicSystem *GZGraphicSystem();   // 0x00913C1A
struct cRZString   // the text fields only
{
	void *vtable;
	const char *begin, *finish, *capacity;
	int refCount;
	const char *c_str() const { return begin; }
	int size() const { return finish - begin; }
};
class cGZGraph
{
public:
	void DrawTitles(cIGZBuffer *canvas);
	char pad_0x0[0xF4];
	cRZString caption;                // +0xF4
	cRZRect captionArea;              // +0x108
	cIGZFont *captionFont;            // +0x118
	uint32_t captionColor;            // +0x11C
	char pad_0x120[4];
	int captionAlignment;             // +0x124
	char pad_0x128[0x7C];
	cRZString labels[2];              // +0x1A4
	cRZRect labelAreas[2];            // +0x1CC
	int labelAlignments[2];           // +0x1EC
	cIGZFont *labelFonts[2];          // +0x1F4
	uint32_t labelColors[2];          // +0x1FC
	char pad_0x204[0x14];
	int labelRotation;                // +0x218: 0 none, 1 90, 2 180, 3 270 degrees
	uint32_t labelBackground;         // +0x21C
};
#pragma code_seg(".text$009B31E1")
static bool RotatedBlit(cIGZBuffer *src, cIGZBuffer *dst, const cRZRect *area, const cRZPoint *origin, uint32_t angle)
{
	if (!src->Lock(0x8040))
		return false;

	// slot 17 is the number of bytes, but it is compared with 16 and 8: so in the game nothing is copied for 8 and 16 bit surfaces
	int bytesPerPixel = dst->GetBytesPerPixel();
	int width, height;
	uint32_t srcPitch, dstPitch;
	uint8_t *pixel, *rowEnd, *end;
	uint8_t *out;
	int srcSkip;
	int step, advance;   // added to out after each pixel / after each source row

	if (bytesPerPixel == 16)
	{
		width = area->right - area->left;
		height = area->bottom - area->top;
		srcPitch = src->GetColorSurfaceStride();
		dstPitch = dst->GetColorSurfaceStride();
		pixel = src->GetColorSurfaceBits() + area->top * srcPitch + area->left * 2;
		srcSkip = srcPitch - width * 2;
		rowEnd = pixel + width * 2;
		end = pixel + srcPitch * height;
		if (angle >= 360)
			angle %= 360;

		if (angle == 90)
		{
			out = dst->GetColorSurfaceBits() + ((origin->y + width - 1) * dstPitch + origin->x * 2);
			advance = dstPitch * width + 2;
			step = -dstPitch;
		}
		else if (angle == 180)
		{
			out = dst->GetColorSurfaceBits() + ((origin->y + height - 1) * dstPitch + (origin->x + width - 1) * 2);
			advance = width * 2 - dstPitch;
			step = -2;
		}
		else if (angle == 270)
		{
			out = dst->GetColorSurfaceBits() + (origin->y * dstPitch + (origin->x + height - 1) * 2);
			advance = -2 - dstPitch * width;
			step = dstPitch;
		}
		else
		{
			// the original adds origin->x here without * 2 (0x9B332C), unlike the three turned cases
			out = dst->GetColorSurfaceBits() + (origin->y * dstPitch + origin->x);
			advance = dstPitch - width * 2;
			step = 2;
		}

		if (!src->GetTransparency())
		{
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					*(uint16_t *)out = *(uint16_t *)pixel;
					pixel += 2;
					out += step;
				}
				pixel += srcSkip;
				out += advance;
				rowEnd += srcPitch;
			}
		}
		else
		{
			uint32_t key;
			src->GetTransparentColor(&key);
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					if (*(uint16_t *)pixel != (uint16_t)key)
						*(uint16_t *)out = *(uint16_t *)pixel;
					pixel += 2;
					out += step;
				}
				pixel += srcSkip;
				out += advance;
				rowEnd += srcPitch;
			}
		}
	}
	else if (bytesPerPixel == 8)
	{
		width = area->right - area->left;
		height = area->bottom - area->top;
		srcPitch = src->GetColorSurfaceStride();
		dstPitch = dst->GetColorSurfaceStride();
		pixel = src->GetColorSurfaceBits() + area->top * srcPitch + area->left;
		srcSkip = srcPitch - width;
		rowEnd = pixel + width;
		end = pixel + srcPitch * height;
		if (angle == 90)
		{
			out = dst->GetColorSurfaceBits() + ((origin->y + width - 1) * dstPitch + origin->x);
			advance = dstPitch * width + 1;
			step = -dstPitch;
		}
		else if (angle == 180)
		{
			out = dst->GetColorSurfaceBits() + ((origin->y + height - 1) * dstPitch + (origin->x + width - 1));
			advance = width - dstPitch;
			step = -1;
		}
		else if (angle == 270)
		{
			out = dst->GetColorSurfaceBits() + (origin->y * dstPitch + (origin->x + height - 1));
			advance = -1 - dstPitch * width;
			step = dstPitch;
		}
		else
		{
			out = dst->GetColorSurfaceBits() + (origin->y * dstPitch + origin->x);
			advance = dstPitch - width;
			step = 1;
		}

		if (!src->GetTransparency())
		{
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					*out = *pixel;
					++pixel;
					out += step;
				}
				pixel += srcSkip;
				out += advance;
				rowEnd += srcPitch;
			}
		}
		else
		{
			uint32_t key;
			src->GetTransparentColor(&key);
			while (pixel < end)
			{
				while (pixel < rowEnd)
				{
					if (*pixel != (uint8_t)key)
						*out = *pixel;
					++pixel;
					out += step;
				}
				pixel += srcSkip;
				out += advance;
				rowEnd += srcPitch;
			}
		}
	}
	src->Unlock(0x8040);
	return true;
}
#pragma code_seg()
#pragma code_seg(".text$009B5B16")
void cGZGraph::DrawTitles(cIGZBuffer *canvas)
{
	if (labels[0].size() != 0 && labelFonts[0])
	{
		if (labelColors[0] == 0x80000000)
			labelFonts[0]->DrawTextParagraph(canvas, &labelAreas[0], labels[0].c_str(), labels[0].size(), labelAlignments[0], 0x8000000, 0x8000000, 0, 0);
		else
			labelFonts[0]->DrawTextParagraph(canvas, &labelAreas[0], labels[0].c_str(), labels[0].size(), labelAlignments[0], labelColors[0], 0x8000000, 0, 0);
	}
	if (labels[1].size() != 0 && labelFonts[1])
	{
		if (labelRotation == 0)
		{
			if (labelColors[1] == 0x80000000)
				labelFonts[1]->DrawTextParagraph(canvas, &labelAreas[1], labels[1].c_str(), labels[1].size(), labelAlignments[1], 0x8000000, 0x8000000, 0, 0);
			else
				labelFonts[1]->DrawTextParagraph(canvas, &labelAreas[1], labels[1].c_str(), labels[1].size(), labelAlignments[1], labelColors[1], 0x8000000, 0, 0);
		}
		else
		{
			cRZRect area;
			area.left = 0;
			area.top = 0;
			area.right = 0;
			area.bottom = 0;
			cIGZBuffer *buffer = 0;
			GZGraphicSystem()->CreateBuffer(&buffer);
			int width, height;
			if (labelRotation != 0 && labelRotation != 2)
			{
				width = labelAreas[1].bottom - labelAreas[1].top;
				height = labelAreas[1].right - labelAreas[1].left;
			}
			else
			{
				width = labelAreas[1].right - labelAreas[1].left;
				height = labelAreas[1].bottom - labelAreas[1].top;
			}
			area.right = width + 4;
			area.bottom = height + 4;
			int bufferHeight = area.bottom - area.top;
			int bufferWidth = area.right - area.left;
			buffer->Create(bufferWidth, bufferHeight, cGZPixelFormat(3));
			if (buffer->Lock(0x8001))
			{
				buffer->Fill50(labelBackground, &area, 0);
				buffer->Unlock(0x8001);
			}
			if (labelFonts[1])
			{
				if (labelColors[1] == 0x80000000)
					labelFonts[1]->DrawTextParagraph(buffer, &area, labels[1].c_str(), labels[1].size(), labelAlignments[1], 0x8000000, 0x8000000, 0, 0);
				else
					labelFonts[1]->DrawTextParagraph(buffer, &area, labels[1].c_str(), labels[1].size(), labelAlignments[1], labelColors[1], 0x8000000, 0, 0);
			}
			buffer->SetTransparency(labelBackground);
			if (canvas->Lock(0x8020))
			{
				uint32_t angle;
				if (labelRotation == 1)
					angle = 90;
				else
					angle = labelRotation == 2 ? 180 : 270;
				cRZPoint origin;
				origin.x = labelAreas[1].left;
				origin.y = labelAreas[1].top;
				RotatedBlit(buffer, canvas, &area, &origin, angle);
				canvas->Unlock(0x8020);
			}
			buffer->Release();
		}
	}
	if (caption.size() != 0 && captionFont)
	{
		if (captionColor == 0x80000000)
			captionFont->DrawTextParagraph(canvas, &captionArea, caption.c_str(), caption.size(), captionAlignment, 0x8000000, 0x8000000, 0, 0);
		else
			captionFont->DrawTextParagraph(canvas, &captionArea, caption.c_str(), caption.size(), captionAlignment, captionColor, 0x8000000, 0, 0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
