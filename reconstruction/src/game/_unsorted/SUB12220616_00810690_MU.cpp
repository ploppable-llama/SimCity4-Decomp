#include <math.h>
#include <vector>
#include <algorithm>
#include "gzcom.h"
#define SLOT_00810690(n) virtual void vfn_##n();
#define SLOT4_00810690(n) SLOT_00810690(n##0) SLOT_00810690(n##4) SLOT_00810690(n##8) SLOT_00810690(n##c)
struct cRZRect
{
	cRZRect() {}
	void Set(int l, int t, int r, int b) { left = l; top = t; right = r; bottom = b; }
	int left, top, right, bottom;
};
class cIGZIStream_00810690
{
public:
	SLOT4_00810690(0x0) SLOT4_00810690(0x1) SLOT4_00810690(0x2) SLOT_00810690(0x30) SLOT_00810690(0x34)
	virtual bool Read(void *dst, uint32_t size);          // +0x38
};
class cIGZWin
{
public:
	SLOT4_00810690(0x0) SLOT4_00810690(0x1) SLOT4_00810690(0x2) SLOT4_00810690(0x3) SLOT4_00810690(0x4) SLOT4_00810690(0x5) SLOT4_00810690(0x6) SLOT4_00810690(0x7) SLOT4_00810690(0x8) SLOT4_00810690(0x9) SLOT_00810690(0xa0)
	virtual uint32_t GetW();                              // +0xa4
	virtual uint32_t GetH();                              // +0xa8
	SLOT_00810690(0xac) SLOT4_00810690(0xb) SLOT4_00810690(0xc) SLOT_00810690(0xd0) SLOT_00810690(0xd4)
	// (overloads: the compiler lays them out in reverse order)
	virtual void SetArea(int left, int top, uint32_t right, uint32_t bottom);   // +0xdc
	virtual void SetArea(const cRZRect &area);            // +0xd8
	virtual void GZWinMoveTo(uint32_t x, uint32_t y);     // +0xe0
};
class cIGZWinMgr
{
public:
	SLOT_00810690(0x00) SLOT_00810690(0x04) SLOT_00810690(0x08)
	virtual cIGZWin *GetMainWindow();                     // +0x0c
};
class cIGZBuffer
{
public:
	SLOT4_00810690(0x0) SLOT_00810690(0x10) SLOT_00810690(0x14)
	virtual void Lock(uint32_t flags);                    // +0x18
	virtual void Unlock(uint32_t flags);                  // +0x1c
	SLOT4_00810690(0x2) SLOT4_00810690(0x3)
	virtual int GetBitsPerPixel();                        // +0x40
	SLOT_00810690(0x44) SLOT_00810690(0x48) SLOT_00810690(0x4c) SLOT4_00810690(0x5) SLOT4_00810690(0x6) SLOT4_00810690(0x7) SLOT_00810690(0x80) SLOT_00810690(0x84)
	virtual unsigned char *GetColorSurfaceBits();                   // +0x88
	virtual int GetColorSurfaceStride();                               // +0x8c
};
// vector with the game's resize(n, const T &)
class cByteBuffer_00810690 : public std::vector<unsigned char>
{
public:
	void resize(uint32_t count, const unsigned char &value);   // 0x004610A0
};
struct sFrameHeader_00810690
{
	uint32_t type;                                        // chunk tag: 'MADk', 'MADm' or 'MADe'
	uint32_t size;
	uint32_t field_0x08;
	uint32_t duration;                                    // +0x0c
	uint16_t width;                                       // +0x10
	uint16_t height;                                      // +0x12
	uint8_t field_0x14;
	uint8_t quantizer;                                    // +0x15
	uint16_t field_0x16;
};
// TODO(layout): only the members used here are named.
class cSC4MadCowPlayerWin_00810690 : public cIGZWin
{
public:
	bool DecodeFrame(uint32_t type, bool skipDraw);
	bool CreateSurface(uint32_t width, uint32_t height);                                   // 0x0080FB60
	void CopyLine32_00810690(unsigned char *src, unsigned char *dst, uint32_t count);               // 0x0080F0E0
	void CopyLine16_00810690(unsigned char *src, unsigned char *dst, uint32_t count, uint32_t y);   // 0x0080F930
	cIGZWinMgr *windowManager;                            // +0x04
	char pad_0x008[0x120 - 8];
	cIGZIStream_00810690 *stream;                                  // +0x120
	char pad_0x124[5];
	bool fitToWindow;                                     // +0x129
	char pad_0x12a[2];
	cByteBuffer_00810690 bitStream;                                // +0x12c
	cByteBuffer_00810690 frameData[2];                             // +0x138
	int currentFrame;                                     // +0x150
	int previousFrame;                                    // +0x154
	bool firstFrame;                                      // +0x158
	char pad_0x159[3];
	uint32_t copyWidth;                                   // +0x15c
	uint32_t copyHeight;                                  // +0x160
	char pad_0x164[4];
	unsigned __int64 frameTime;                                   // +0x168
	int frameCount;                                       // +0x170
	char pad_0x174[0x1f4 - 0x174];
	cIGZBuffer *surface;                                  // +0x1f4
	cRZRect drawArea;                                     // +0x1f8
};
void InitBlockDecoder_00810690(unsigned char *bits, int hasMotion, int quantizer);                  // 0x008246C8
void DecodeMacroBlock_00810690(unsigned char *previous, unsigned char *current, uint32_t width);    // 0x008247E8
#undef SLOT4
#undef SLOT
#pragma code_seg(".text$00810690")
bool cSC4MadCowPlayerWin_00810690::DecodeFrame(uint32_t type, bool skipDraw)
{
	cIGZIStream_00810690 *input = stream;
	if (!input)
		return false;
	sFrameHeader_00810690 header;
	header.type = type;
	if (!input->Read(&header.size, 0x14))
		return false;
	uint32_t width = header.width;
	uint32_t height = header.height;
	if (firstFrame)
	{
		uint32_t frameSize = height * width * 4 / 2;
		cIGZWin *mainWindow = windowManager->GetMainWindow();
		uint32_t screenWidth = mainWindow->GetW();
		uint32_t screenHeight = mainWindow->GetH();
		uint32_t drawWidth = width;
		uint32_t drawHeight = height;
		if (fitToWindow)
		{
			float scaleX = floor((float)screenWidth / (float)width + 0.5f);
			float scaleY = floor((float)screenHeight / (float)height + 0.5f);
			if (scaleY < scaleX)
			{
				drawWidth = (int)((float)width * scaleY);
				drawHeight = (int)((float)height * scaleY);
			}
			else
			{
				drawWidth = (int)((float)width * scaleX);
				drawHeight = (int)((float)height * scaleX);
			}
		}
		if (drawWidth <= screenWidth && drawHeight <= screenHeight)
		{
			drawArea.Set(0, 0, drawWidth, drawHeight);
			SetArea(drawArea);
		}
		else
		{
			float scaleX = (float)width / (float)screenWidth;
			float scaleY = (float)height / (float)screenHeight;
			// (written through a reference: the last store is not moved past the vtable load of SetArea)
			cRZRect &area = drawArea;
			if (scaleY > scaleX)
			{
				area.left = 0;
				area.top = 0;
				area.right = (int)((float)screenWidth * scaleY);
				area.bottom = (int)((float)screenHeight * scaleY);
			}
			else
			{
				area.left = 0;
				area.top = 0;
				area.right = (int)((float)screenWidth * scaleX);
				area.bottom = (int)((float)screenHeight * scaleX);
			}
			SetArea(0, 0, screenWidth, screenHeight);
		}
		GZWinMoveTo((screenWidth - GetW()) / 2, (screenHeight - GetH()) / 2);
		if (!CreateSurface(width, height))
			return false;
		frameData[0].resize(frameSize, 0);
		frameData[1].resize(frameSize, 0);
		currentFrame = 1;
		previousFrame = 0;
		copyWidth = std::min(GetW(), width) / 2;
		copyHeight = std::min(GetH(), height);
		frameTime = static_cast<unsigned __int64>(header.duration) * 1000 >> 16;
		firstFrame = false;
	}
	if (!surface)
		return false;
	uint32_t dataSize = header.size - sizeof(sFrameHeader_00810690);
	bitStream.resize(dataSize + 4, 0);
	if (!input->Read(bitStream.begin(), dataSize))
		return false;
	if (type != 0x6b44414d)
		InitBlockDecoder_00810690(bitStream.begin(), 1, header.quantizer);
	else
		InitBlockDecoder_00810690(bitStream.begin(), 0, header.quantizer);
	unsigned char *previousRow = frameData[previousFrame].begin();
	unsigned char *currentRow = frameData[currentFrame].begin();
	uint32_t blockRowSize = width * 32;
	for (uint32_t y = 0; y < height; y += 16)
	{
		unsigned char *previous = previousRow;
		unsigned char *current = currentRow;
		previousRow += blockRowSize;
		currentRow += blockRowSize;
		for (uint32_t x = 0; x < width; x += 16)
		{
			DecodeMacroBlock_00810690(previous, current, width);
			previous += 0x20;
			current += 0x20;
		}
	}
	if (!skipDraw)
	{
		int pitch = surface->GetColorSurfaceStride();
		uint32_t rowSize = width * 4 / 2;
		surface->Lock(0x8040);
		unsigned char *dst = surface->GetColorSurfaceBits();
		unsigned char *src = frameData[currentFrame].begin();
		if (surface->GetBitsPerPixel() == 32)
		{
			for (uint32_t y = 0; y < copyHeight; y++)
			{
				CopyLine32_00810690(src, dst, copyWidth);
				src += rowSize;
				dst += pitch;
			}
		}
		else
		{
			for (uint32_t y = 0; y < copyHeight; y++)
			{
				CopyLine16_00810690(src, dst, copyWidth, y);
				src += rowSize;
				dst += pitch;
			}
		}
		surface->Unlock(0x8040);
	}
	if (type != 0x6544414d)
	{
		int frame = previousFrame;
		previousFrame = currentFrame;
		currentFrame = frame;
	}
	frameCount++;
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
