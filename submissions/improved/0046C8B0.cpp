//@@block 0046C8B0
#include <math.h>
#include <string>
#include "gzcom.h"

#define V4(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();

// a copy of models/RZString.h whose Sprintf returns the string: the original passes the result of the call on
class cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};

class cRZString : public cIGZString, public std::string
{
public:
	cRZString();                                          // 0x00578390, called here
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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

extern float gUnsetComponent;                             // 0x00B21600, fill value of an unset vector component

struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(gUnsetComponent), y(gUnsetComponent), z(gUnsetComponent) {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3(const cS3DVector3 &v) : x(v.x), y(v.y), z(v.z) {}
	cS3DVector3 &operator=(const cS3DVector3 &v) { x = v.x; y = v.y; z = v.z; return *this; }
	cS3DVector3 operator+(const cS3DVector3 &v) const { return cS3DVector3(x + v.x, y + v.y, z + v.z); }
	cS3DVector3 operator-(const cS3DVector3 &v) const { return cS3DVector3(x - v.x, y - v.y, z - v.z); }
	cS3DVector3 operator*(float scale) const { return cS3DVector3(x * scale, y * scale, z * scale); }
};

// codegen-only: __forceinline on the constructor and RotateY, the plain inline forms (tested) leave calls
struct cS3DMatrix3
{
	cS3DVector3 rows[3];
	__forceinline cS3DMatrix3() {}
	cS3DVector3 GetColumn(int i) const { return cS3DVector3((&rows[0].x)[i], (&rows[1].x)[i], (&rows[2].x)[i]); }
	void SetColumn(int i, const cS3DVector3 &column) { (&rows[0].x)[i] = column.x; (&rows[1].x)[i] = column.y; (&rows[2].x)[i] = column.z; }
	void SetIdentity()
	{
		SetColumn(0, cS3DVector3(1.0f, 0.0f, 0.0f));
		SetColumn(1, cS3DVector3(0.0f, 1.0f, 0.0f));
		SetColumn(2, cS3DVector3(0.0f, 0.0f, 1.0f));
	}
	__forceinline void RotateY(float angle)
	{
		float c = (float)cos(angle);
		float s = (float)sin(angle);
		cS3DVector3 side = GetColumn(0);
		cS3DVector3 front = GetColumn(2);
		SetColumn(0, side * c - front * s);
		SetColumn(2, side * s + front * c);
	}
	cS3DVector3 operator*(const cS3DVector3 &v) const
	{
		return cS3DVector3(v.x * rows[0].x + v.y * rows[0].y + v.z * rows[0].z,
			v.x * rows[1].x + v.y * rows[1].y + v.z * rows[1].z,
			v.x * rows[2].x + v.y * rows[2].y + v.z * rows[2].z);
	}
};

struct cGZBufferColorType
{
	int type;
	int bitsPerPixel;
	cGZBufferColorType(int type_);                        // 0x0044A490
	cGZBufferColorType(const cGZBufferColorType &other) : type(other.type), bitsPerPixel(other.bitsPerPixel) {}
};

class cIGZBuffer : public cIGZUnknown
{
public:
	virtual bool Init(int width, int height, cGZBufferColorType colorType);   // +0x0c
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual bool Lock(uint32_t flags);                    // +0x18
	virtual bool Unlock(uint32_t flags);                  // +0x1c
	virtual void vfn_0x20();
	virtual int GetWidth();                               // +0x24
	virtual int GetHeight();                              // +0x28
	virtual void vfn_0x2c();
	V4(3)
	virtual void vfn_0x40(); virtual void vfn_0x44();
	virtual void Fill(uint32_t color, int);               // +0x48
};

class cIGZGraphicSystemInterface : public cIGZUnknown
{
public:
	virtual bool CreateBuffer(cIGZBuffer **buffer);       // +0x0c
};
extern cIGZGraphicSystemInterface *gGraphicSystem;        // 0x00B43C9C

class cISC4TextureManager;
extern cISC4TextureManager *gTextureManager;              // 0x00B43CA4
void ReleaseTexture(cISC4TextureManager *manager, uint32_t texture);                             // 0x00604690
void CreateTexture(cIGZBuffer *buffer, cISC4TextureManager *manager, uint32_t *texture, int count, int, int, int);   // 0x006046D0
int NextPowerOfTwo(int value);                            // 0x006046B0

class cIGZFont : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	V4(1) V4(2)
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual int GetStyle();                               // +0x3c
	virtual void SetStyle(int style);                     // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	V4(5) V4(6) V4(7) V4(8)
	virtual void vfn_0x90();
	virtual int GetTextHeight(const char *text, uint32_t length);   // +0x94
	virtual void vfn_0x98(); virtual void vfn_0x9c();
	V4(a) V4(b)
	virtual int GetTextWidth(const char *text, uint32_t length);    // +0xc0
	virtual void vfn_0xc4(); virtual void vfn_0xc8();
	virtual void DrawText(cIGZBuffer *buffer, int x, int y, const char *text, uint32_t length, uint32_t color, uint32_t flags, int, int);   // +0xcc
};

class cIGZFontService : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual cIGZFont *GetFont(uint32_t id);               // +0x14
};
cIGZFontService *RZGetFontService();                      // 0x00913C72

struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};

class cIGZImage : public cIGZUnknown
{
public:
	virtual cIGZBuffer *GetBuffer();                      // +0x0c
};

class cIGZPersistResourceManager : public cIGZUnknown
{
public:
	virtual bool GetResource(const cGZPersistResourceKey &key, uint32_t iid, void **resource, uint32_t, void *);   // +0x0c
};
extern cIGZPersistResourceManager *gResourceManager;      // 0x00B43CA8

class cIGZImageLoader : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual bool LoadBuffer(const cIGZString &fileName, cIGZBuffer **buffer, int colorType);   // +0x10
};

class cIGZComLibrary : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **object);   // +0x0c
};
cIGZComLibrary *RZGetComLibrary();                        // 0x0090DDF1

class cSC4Camera   // TODO(layout): only the members used here
{
public:
	void GetZoomAndRotation(int &zoom, int &rotation);    // 0x007F66A0
	float ScreenToWorld(float pixels);                    // 0x007F6690

	char pad_0x00[0x18];
	float pitch;                                          // +0x18
	char pad_0x1c[0x38];
	cS3DVector3 direction;                                // +0x54
};
extern cSC4Camera *gCamera;                               // 0x00B43DD8

struct cBillboardVertex
{
	cS3DVector3 position;
	float u, v;
	void Set(float x, float y, float z, float u_, float v_) { position.x = x; position.y = y; position.z = z; u = u_; v = v_; }
};

struct cDispatchMarker
{
	enum { kIconOnly = 3, kIconStrip = 4 };

	uint32_t id;                                          // +0x00
	int type;                                             // +0x04
	char pad_0x08[4];
	uint32_t texture;                                     // +0x0c
	int callNumber;                                       // +0x10
	uint32_t iconInstance;                                // +0x14
	cRZString iconFile;                                   // +0x18
	char pad_0x2c[4];
	cBillboardVertex front[4];                            // +0x30, the number or the frame of the strip
	cBillboardVertex back[4];                             // +0x80
	float width, height;                                  // +0xd0
	char pad_0xd8[0x1c];
	uint8_t frame;                                        // +0xf4
	char pad_0xf5[7];
	uint32_t flags;                                       // +0xfc

	bool ShowsFront() const { return (flags >> 1) & 1; }
	bool IsHidden() const { return (flags >> 6) & 1; }
};

extern const float kMarkerOffsets[6];                     // 0x00A88170, in pixels per zoom level

class cSC4DispatchVehicleView
{
public:
	void BuildCallNumberDisplay(cDispatchMarker &marker);
};

#pragma code_seg(".text$0046C8B0")
void cSC4DispatchVehicleView::BuildCallNumberDisplay(cDispatchMarker &marker)
{
	int left = 0;
	int right = 1;
	int height = 1;
	int textureSize = 32;
	float frontDepth, backDepth;
	cIGZBuffer *buffer;
	cIGZGraphicSystemInterface *graphicSystem = gGraphicSystem;
	cSC4Camera *camera = gCamera;

	if (marker.IsHidden())
		return;
	uint32_t &texture = marker.texture;
	if (texture)
	{
		ReleaseTexture(gTextureManager, texture);
		texture = 0;
	}

	if (marker.type != cDispatchMarker::kIconOnly && marker.type != cDispatchMarker::kIconStrip)
	{
		if (marker.ShowsFront())
		{
			cRZString text;
			cIGZFont *font = RZGetFontService()->GetFont(0x68963c4c);
			font->AddRef();
			int oldStyle = font->GetStyle();
			font->SetStyle(3);
			text = text.Sprintf("%d", marker.callNumber);
			right = font->GetTextWidth(text.data(), text.size());
			height = font->GetTextHeight(text.data(), text.size());
			if (right > 32 || height > 32)
			{
				if (right > height)
					textureSize = NextPowerOfTwo(right);
				else
					textureSize = NextPowerOfTwo(height);
			}
			if (graphicSystem && graphicSystem->CreateBuffer(&buffer))
			{
				if (buffer->Init(textureSize, textureSize, cGZBufferColorType(9)))
				{
					if (buffer->Lock(0x8001))
					{
						buffer->Fill(0, 0);
						buffer->Unlock(0x8001);
					}
					font->DrawText(buffer, 0, 0, text.data(), text.size(), 0xff000000, 0x8000000, 0, 0);
					if (gTextureManager)
						CreateTexture(buffer, gTextureManager, &texture, 1, 0, 0, 0);
				}
				buffer->Release();
			}
			font->SetStyle(oldStyle);
			font->Release();
			marker.width = right;
			marker.height = 14.0f;
			frontDepth = 0.3f;
			backDepth = 0.0f;
		}
		else
		{
			marker.width = 0.0f;
			marker.height = 0.0f;
			backDepth = 0.0f;
			frontDepth = 0.0f;
		}
	}
	else
	{
		cIGZImage *image = 0;
		if (marker.iconInstance)
		{
			if (!gResourceManager->GetResource(cGZPersistResourceKey(0x856ddbac, 0x46a006b0, marker.iconInstance), 0x6f1568e, (void **)&image, 0, 0))
				return;
			buffer = image->GetBuffer();
		}
		else
		{
			cIGZImageLoader *loader;
			RZGetComLibrary()->GetClassObject(0xa2ffb5d3, 0x2ffbb60, (void **)&loader);
			if (!loader)
				return;
			loader->LoadBuffer(marker.iconFile, &buffer, 8);
			loader->Release();
			if (!buffer)
				return;
		}
		if (gTextureManager)
			CreateTexture(buffer, gTextureManager, &texture, 1, 0, 0, 0);
		right = buffer->GetWidth();
		height = buffer->GetHeight();
		buffer->Release();
		if (image)
			image->Release();

		if (marker.type == cDispatchMarker::kIconStrip)
		{
			// four frames side by side
			marker.width = 35.0f;
			marker.height = 35.0f;
			textureSize = NextPowerOfTwo(right);
			float frameWidth = (int)(right * 0.25f);
			float frameLeft = marker.frame * frameWidth;
			left = (int)frameLeft;
			right = (int)(frameLeft + frameWidth);
			frontDepth = 0.3f;
			backDepth = 0.0f;
		}
		else
		{
			marker.width = 32.0f;
			marker.height = 32.0f;
			textureSize = 64;
			backDepth = 0.3f;
			frontDepth = 0.0f;
		}
	}

	int zoom, rotation;
	camera->GetZoomAndRotation(zoom, rotation);
	// screen sizes turned into world sizes; vertical ones are stretched by the camera's pitch
	float flatOffset = camera->ScreenToWorld(kMarkerOffsets[zoom]);
	float offset = flatOffset / (float)cos(camera->pitch);
	float backWidth = camera->ScreenToWorld(64.0f);
	float backHeight = backWidth / (float)cos(camera->pitch);
	float backHalfWidth = backWidth * 0.5f;
	float backHalfHeight = backHeight * 0.5f;
	float textHeight = height;
	float frontHeight = camera->ScreenToWorld(textHeight);
	float frontHalfWidth = camera->ScreenToWorld(right - left) * 0.5f;
	float frontHalfHeight = frontHeight / (float)cos(camera->pitch) * 0.5f;
	float texelSize = 1.0f / textureSize;

	if (marker.ShowsFront())
	{
		marker.front[0].Set(-frontHalfWidth, frontHalfHeight + backHalfHeight + offset, frontDepth, left * texelSize, texelSize * 0.0f);
		marker.front[1].Set(-frontHalfWidth, backHalfHeight + offset - frontHalfHeight, frontDepth, left * texelSize, textHeight * texelSize);
		marker.front[2].Set(frontHalfWidth, backHalfHeight + offset - frontHalfHeight, frontDepth, right * texelSize, textHeight * texelSize);
		marker.front[3].Set(frontHalfWidth, frontHalfHeight + backHalfHeight + offset, frontDepth, right * texelSize, texelSize * 0.0f);
	}
	marker.back[0].Set(-backHalfWidth, backHeight + offset, backDepth, 0.0f, 0.0f);
	marker.back[1].Set(-backHalfWidth, offset, backDepth, 0.0f, 1.0f);
	marker.back[2].Set(backHalfWidth, offset, backDepth, 1.0f, 1.0f);
	marker.back[3].Set(backHalfWidth, backHeight + offset, backDepth, 1.0f, 0.0f);

	// turn both quads towards the camera
	cS3DMatrix3 facing;
	facing.SetIdentity();
	facing.RotateY((float)atan2(-camera->direction.x, -camera->direction.z));
	for (int i = 0; i < 4; ++i)
	{
		cS3DVector3 corner = marker.back[i].position;
		corner = facing * corner;
		marker.back[i].position = corner;
		if (marker.ShowsFront())
		{
			cS3DVector3 frontCorner = marker.front[i].position;
			frontCorner = facing * frontCorner;
			marker.front[i].position = frontCorner;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0046C8B0
