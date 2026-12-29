// flags: o1
// cCursorObj::LoadCursor (Mac name cRZCursor::LoadCursorA; names inferred): loads a
// cursor file, as a Win32 cursor in hardware mode or else into a 32-bit image whose
// alpha comes from the cursor mask.
#include <windows.h>
#include <string>
#include <vector>
#include "gzcom.h"
#include "cIGZString.h"
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	void MakeUpper();

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

struct cGZPixelFormat   // 8 bytes, passed by value
{
	int format;
	int bytesPerPixel;
	cGZPixelFormat(int format);   // 0x0044A490
	// codegen-only: a user-written copy constructor (the call builds the by-value argument in place)
	cGZPixelFormat(const cGZPixelFormat &other) : format(other.format), bytesPerPixel(other.bytesPerPixel) {}
};

class cIGZImage
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init(int width, int height, cGZPixelFormat format);   // +0x0c
	virtual void Shutdown();                                           // +0x10
	virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);                                 // +0x18
	virtual void Unlock(uint32_t flags);                               // +0x1c
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84();
	virtual char *GetBits();                                           // +0x88
	virtual int GetPitch();                                            // +0x8c
};

class cIGZGraphicSystem
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool CreateBuffer(cIGZImage **out);   // +0x0c
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A

bool RZStringToEncoding(const cIGZString *src, cIGZString *dest, int encoding);   // 0x0091152F

class cCursorObj
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual void Apply(bool b);
	virtual void ShowCursor(bool b);
	virtual void GetHotSpot(int *x, int *y);
	virtual void SetHotSpot(short x, short y);
	virtual bool LoadCursor(const cIGZString &path);
	virtual void SetCursorHandle(HCURSOR h);

	uint32_t refCount;           // +0x04
	bool hardware;               // +0x08
	cIGZGraphicSystem *gfx;      // +0x0C
	cRZString name;              // +0x10
	cIGZImage *image;            // +0x24
	short hotX;                  // +0x28
	short hotY;                  // +0x2A
	HCURSOR cursor;              // +0x2C
};

// codegen-only: the constructor is declared without its body. The original reloads the begin
// pointer after the GetDIBits calls, so the vector's address was not known to stay local.
// With the header's visible body cl shares &pixels[count] with the mask pointer instead.
template <> std::vector<unsigned long>::vector(size_type count);   // 0x48C290
#pragma code_seg(".text$0089231F")
bool cCursorObj::LoadCursor(const cIGZString &path)
{
	bool result;
	name = path;
	SetCursorHandle(0);
	if (hardware)
	{
		cRZString fileName;
		RZStringToEncoding(&name, &fileName, -1);
		cursor = LoadCursorFromFileA(fileName.c_str());
		result = cursor != 0;
	}
	else
	{
	cRZString fileName;
	RZStringToEncoding(&name, &fileName, -1);
	HCURSOR loaded = (HCURSOR)LoadImageA(0, fileName.c_str(), IMAGE_CURSOR, 0, 0, LR_LOADFROMFILE | LR_DEFAULTSIZE);
	result = false;
	if (loaded)
	{
		ICONINFO info;
		if (GetIconInfo(loaded, &info))
		{
			hotX = (short)info.xHotspot;
			hotY = (short)info.yHotspot;
			HDC dc = GetDC(0);
			if (dc)
			{
				BITMAP bitmap = {0};
				if (GetObjectA(info.hbmMask, sizeof(BITMAP), &bitmap))
				{
					BITMAPINFOHEADER header;
					header.biSize = sizeof(BITMAPINFOHEADER);
					header.biWidth = bitmap.bmWidth;
					header.biHeight = bitmap.bmHeight;
					header.biPlanes = 1;
					header.biCompression = BI_RGB;
					header.biBitCount = 32;
					header.biSizeImage = bitmap.bmWidth * bitmap.bmHeight * 4;
					header.biXPelsPerMeter = 0;
					header.biYPelsPerMeter = 0;
					header.biClrUsed = 0;
					header.biClrImportant = 0;
					if (RZGetGraphicSystem()->CreateBuffer(&image))
					{
						int width = header.biWidth;
						int height = header.biHeight;
						if (!info.hbmColor)
							height >>= 1;
						if (image->Init(width, height, cGZPixelFormat(9)) && image->Lock(0x8040))
						{
							char *bits = image->GetBits();
							int pitch = image->GetPitch();
							int count = height * width;
							std::vector<unsigned long> pixels(count * 2);
							unsigned long *mask = &pixels[0] + count;
							if (GetDIBits(dc, info.hbmMask, 0, header.biHeight, !info.hbmColor ? &pixels[0] : mask, (BITMAPINFO *)&header, DIB_RGB_COLORS) &&
							    (!info.hbmColor || GetDIBits(dc, info.hbmColor, 0, header.biHeight, &pixels[0], (BITMAPINFO *)&header, DIB_RGB_COLORS)))
							{
								unsigned long *pixel = &pixels[0];
								for (; count != 0; count--)
									pixel[count - 1] |= 0xff000000;
								const unsigned long *src = &pixels[0];
								for (int y = 0; y < height; y++)
									memcpy(bits + (height - 1 - y) * pitch, &src[y * width], width * 4);
								for (int row = 0; row < height; row++)
								{
									const unsigned long *maskRow = &mask[row * width];
									unsigned long *dst = (unsigned long *)(bits + (height - 1 - row) * pitch);
									for (int x = 0; x < header.biWidth; x++)
									{
										if (maskRow[x] & 0xffffff)
											dst[x] = 0;
									}
								}
								result = true;
							}
							image->Unlock(0x8040);
						}
						if (!result)
						{
							image->Shutdown();
							image->Release();
							image = 0;
						}
					}
				}
				ReleaseDC(0, dc);
			}
			if (info.hbmMask)
				DeleteObject(info.hbmMask);
			if (info.hbmColor)
				DeleteObject(info.hbmColor);
		}
		DestroyCursor(loaded);
	}
	result = image != 0;
	}
	return result;
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
