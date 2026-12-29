// nS3D::CreateTextureFromText: draws a text into a power-of-two buffer and turns the buffer into a texture.
#include <string.h>
#include "gzcom.h"
#include "cRZAutoRefCount.h"
#pragma intrinsic(strlen)

class cIGZBuffer;
struct cRZRect;

class cIGZFont_0080AB90 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual void Unused06() = 0; virtual void Unused07() = 0; virtual void Unused08() = 0;
	virtual void Unused09() = 0; virtual void Unused10() = 0; virtual void Unused11() = 0;
	virtual void Unused12() = 0; virtual void Unused13() = 0; virtual void Unused14() = 0;
	virtual uint32_t GetAntialiasing() = 0;            // slot 15
	virtual void SetAntialiasing(uint32_t mode) = 0;   // slot 16
	virtual void Unused17() = 0; virtual void Unused18() = 0; virtual void Unused19() = 0;
	virtual void Unused20() = 0; virtual void Unused21() = 0; virtual void Unused22() = 0;
	virtual void Unused23() = 0; virtual void Unused24() = 0; virtual void Unused25() = 0;
	virtual void Unused26() = 0; virtual void Unused27() = 0; virtual void Unused28() = 0;
	virtual void Unused29() = 0; virtual void Unused30() = 0; virtual void Unused31() = 0;
	virtual void Unused32() = 0; virtual void Unused33() = 0; virtual void Unused34() = 0;
	virtual void Unused35() = 0; virtual void Unused36() = 0;
	virtual int32_t CharHeight(const char *buffer, uint32_t length) = 0;   // slot 37
	virtual void Unused38() = 0; virtual void Unused39() = 0; virtual void Unused40() = 0;
	virtual void Unused41() = 0; virtual void Unused42() = 0; virtual void Unused43() = 0;
	virtual void Unused44() = 0; virtual void Unused45() = 0; virtual void Unused46() = 0;
	virtual void Unused47() = 0;
	virtual int32_t GetStringWidth(const char *buffer, uint32_t length) = 0;   // slot 48
	virtual void Unused49_0080AB90() = 0; virtual void Unused50() = 0;
	virtual void DrawTextLine(cIGZBuffer *buffer, int32_t x, int32_t y, const char *text, uint32_t length,
		uint32_t color, uint32_t background, const cRZRect *clip, uint32_t flags) = 0;   // slot 51
};

struct sPixelFormat_0080AB90
{
	uint32_t type;
	uint32_t bitsPerPixel;
	sPixelFormat_0080AB90(uint32_t t, uint32_t bits) : type(t), bitsPerPixel(bits) {}
	sPixelFormat_0080AB90(const sPixelFormat_0080AB90 &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int32_t width, int32_t height, sPixelFormat_0080AB90 format) = 0;   // slot 3
	virtual void Unused04() = 0; virtual void Unused05() = 0;
	virtual bool Lock(uint32_t flags) = 0;     // slot 6
	virtual void Unlock(uint32_t flags) = 0;   // slot 7
	virtual void Unused08() = 0; virtual void Unused09() = 0; virtual void Unused10() = 0;
	virtual void Unused11() = 0; virtual void Unused12() = 0; virtual void Unused13() = 0;
	virtual void Unused14() = 0; virtual void Unused15() = 0; virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Fill(uint32_t color, const cRZRect *area) = 0;   // slot 18
	virtual void Unused19() = 0; virtual void Unused20() = 0; virtual void Unused21() = 0;
	virtual void Unused22() = 0; virtual void Unused23() = 0; virtual void Unused24() = 0;
	virtual void Unused25() = 0; virtual void Unused26() = 0; virtual void Unused27() = 0;
	virtual void DrawLine(int32_t x1, int32_t y1, int32_t x2, int32_t y2, uint32_t color, uint32_t mode) = 0;   // slot 28
};

class cIGZFontSystem_0080AB90 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0; virtual void Unused04() = 0;
	virtual cIGZFont_0080AB90 *GetFont(uint32_t fontID) = 0;   // slot 5
};
class cIGZGraphicSystem : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(void **buffer) = 0;   // slot 3
};
cIGZFontSystem_0080AB90 *GetFontSystem_0080AB90();         // 0x00913C72
cIGZGraphicSystem *GetGraphicSystem_0080AB90();   // 0x00913C1A

namespace nS3D
{
	extern uint32_t gTextColor_0080AB90;   // 0x00B0EC50
	bool CreateCompressedTextureFromBuffer_0080AB90(cIGZBuffer *buffer, uint32_t *texture);   // 0x0080A910
	bool CreateTextureFromBuffer_0080AB90(cIGZBuffer *buffer, uint32_t *texture, const cRZRect *area);   // 0x0080A7C0
	bool CreateTextureFromText(const char *text, uint32_t *texture, cIGZFont_0080AB90 *requestedFont, int32_t *size,
		float *textRect, bool compressed);
}
// The smallest power of two that is not below size (the name is inferred).
inline int32_t NextPowerOf2_0080AB90(int32_t size)
{
	int32_t result = 1;
	while (size > result)
		result <<= 1;
	return result;
}

#pragma code_seg(".text$0080AB90")
bool nS3D::CreateTextureFromText(const char *text, uint32_t *texture, cIGZFont_0080AB90 *requestedFont, int32_t *size,
	float *textRect, bool compressed)
{
	uint32_t length = strlen(text);
	cRZAutoRefCount<cIGZFont_0080AB90> font;
	if (requestedFont)
		font = requestedFont;
	else
		font = GetFontSystem_0080AB90()->GetFont(0x68963c4c);
	if (!font)
		return false;
	bool result = false;
	uint32_t color = gTextColor_0080AB90;
	uint32_t oldMode = font->GetAntialiasing();
	font->SetAntialiasing(3);
	int32_t textWidth = font->GetStringWidth(text, length);
	int32_t textHeight = font->CharHeight(text, length);
	int32_t width = NextPowerOf2_0080AB90(textWidth + 2);
	int32_t height = NextPowerOf2_0080AB90(textHeight + 2);
	int32_t x = (width - textWidth) / 2 + 1;
	int32_t y = (height - textHeight) / 2 - 1;

	cRZAutoRefCount<cIGZBuffer> buffer;
	cIGZGraphicSystem *graphicSystem = GetGraphicSystem_0080AB90();
	if (graphicSystem && graphicSystem->CreateBuffer(buffer.AsPPVoid())
		&& buffer->Init(width, height, sPixelFormat_0080AB90(9, 32)))
	{
		if (buffer->Lock(0x8001))
		{
			buffer->Fill(0, 0);
			buffer->Unlock(0x8001);
		}
		font->DrawTextLine(buffer, x, y, text, length, color, 0x8000000, 0, 0);
		if (buffer->Lock(0x8004))
		{
			// clear the border
			int32_t right = width - 1;
			int32_t bottom = height - 1;
			buffer->DrawLine(0, 0, right, 0, 0, 1);
			buffer->DrawLine(right, 0, right, bottom, 0, 1);
			buffer->DrawLine(0, bottom, right, bottom, 0, 1);
			buffer->DrawLine(0, 0, 0, bottom, 0, 1);
			buffer->Unlock(0x8004);
		}
		if (compressed)
			result = CreateCompressedTextureFromBuffer_0080AB90(buffer, texture);
		else
			result = CreateTextureFromBuffer_0080AB90(buffer, texture, 0);
	}
	font->SetAntialiasing(oldMode);
	if (size)
	{
		size[0] = width;
		size[1] = height;
	}
	if (textRect)
	{
		textRect[2] = (float)x;
		textRect[3] = (float)y;
		textRect[0] = (float)(x + textWidth);
		textRect[1] = (float)(y + textHeight);
	}
	return result;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
