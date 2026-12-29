typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cVector2_007C3F80 { float x, y; };
struct cVector3_007C3F80
{
	float x, y, z;

	cVector3_007C3F80() {}
	cVector3_007C3F80(float X, float Y, float Z) : x(X), y(Y), z(Z) {}
};
inline cVector3_007C3F80 operator-(const cVector3_007C3F80 &a, const cVector3_007C3F80 &b) { return cVector3_007C3F80(a.x - b.x, a.y - b.y, a.z - b.z); }

struct cRect_007C3F80
{
	int left, top, right, bottom;

	cRect_007C3F80(int l, int t, int r, int b) : left(l), top(t), right(r), bottom(b) {}
};

struct cTexturedVertex_007C3F80 { float x, y, z, u, v; };

float RoundDownToMultiple_007C3F80(float value, int multiple);                               // 0x007F6D70
float RoundUpToMultiple_007C3F80(float value, int multiple);                                 // 0x007F6DB0
void GetBounds_007C3F80(const cVector2_007C3F80 *points, int count, cVector2_007C3F80 *low, cVector2_007C3F80 *high);   // 0x005D6BA0
void IntersectGroundPlane_007C3F80(const cVector3_007C3F80 *point, const cVector3_007C3F80 *direction, cVector3_007C3F80 *hit);  // 0x007F6AB0

class cS3DCamera_007C3F80
{
public:
	bool IsValid();                                                                 // 0x007F6610
	void GetGroundCorners(cVector2_007C3F80 *a, cVector2_007C3F80 *b, cVector2_007C3F80 *c, cVector2_007C3F80 *d);      // 0x007F8290
	void GetViewBounds(int x, int y, cVector3_007C3F80 *low, cVector3_007C3F80 *high);                // 0x007F9B40
	void Project(cVector3_007C3F80 *point);                                                  // 0x007F78E0

	char pad_0x00[0xc0];
	cVector3_007C3F80 mTarget;       // +0xC0
	cVector3_007C3F80 mNear;         // +0xCC
	char pad_0xD8[0x24];
	cVector3_007C3F80 mFar;          // +0xFC
	char pad_0x108[0x120];
	bool mbSubViewport;     // +0x228
	int mSubLeft, mSubTop, mSubRight, mSubBottom;  // +0x22C
};

class SC4DrawContext_007C3F80
{
public:
	uint8_t GetColorMask();                              // 0x007D2A10
	void SetColorMask(uint8_t mask);                     // 0x007D30D0
	void SetDepthOffset(int offset);                     // 0x007D4480
	void EnableBlend(bool enable);                       // 0x007D3E90
	void EnableDepthTest(bool enable);                   // 0x007D2760
	void EnableDepthWrite(bool enable);                  // 0x007D27B0
	void SetDepthFunc(uint32_t function);                // 0x007D28A0
	void SetFlag_007D2800(bool enable);                  // 0x007D2800
	void EnableTexture(bool enable, int stage);          // 0x007D3EF0
	void EnableLighting(bool enable);                    // 0x007D4010
	void SetTextureTransform(bool enable, int stage);    // 0x007D40B0
	void SetTexture(uint32_t texture, int stage);        // 0x007D4070
	void SetTextureFilter(int mag, int min, int stage);  // 0x007D4280
	void SetTextureWrap(int u, int v, int stage);        // 0x007D41E0
	void DrawPrimitives(int type, int first, int count); // 0x007FC2D0

	char pad_0x00[0x14];
	int mZoom;                                           // +0x14
};

class cIGZGDriver
{
public:
	virtual void vfn_0x00_007C3F80(); virtual void vfn_0x04_007C3F80(); virtual void vfn_0x08_007C3F80(); virtual void vfn_0x0C_007C3F80();
	virtual void vfn_0x10_007C3F80();
	virtual void InterleavedArrays(int format, int stride, const void *vertices);   // +0x14
	virtual void vfn_0x18_007C3F80(); virtual void vfn_0x1C_007C3F80(); virtual void vfn_0x20_007C3F80(); virtual void vfn_0x24_007C3F80();
	virtual void vfn_0x28_007C3F80();
	virtual void Clear(uint32_t mask);   // +0x2C
};
extern cIGZGDriver *gDriver_007C3F80;       // 0xB4E1EC
extern const int kTileSize_007C3F80[];      // 0xABAAE4

struct cRenderSettings_007C3F80 { char pad_0x00[0x39c]; bool mbColorMask; };
struct cViewUtilities_007C3F80 { char pad_0x00[0xc]; cRenderSettings_007C3F80 *mSettings; };

class cISC43DRender_007C3F80
{
public:
	virtual void vfn_0x00_007C3F80(); virtual void vfn_0x04_007C3F80(); virtual void vfn_0x08_007C3F80(); virtual void vfn_0x0C_007C3F80();
	virtual void vfn_0x10_007C3F80(); virtual void vfn_0x14_007C3F80(); virtual void vfn_0x18_007C3F80(); virtual void vfn_0x1C_007C3F80();
	virtual void vfn_0x20_007C3F80(); virtual void vfn_0x24_007C3F80(); virtual void vfn_0x28_007C3F80(); virtual void vfn_0x2C_007C3F80();
	virtual void vfn_0x30_007C3F80(); virtual void vfn_0x34_007C3F80(); virtual void vfn_0x38_007C3F80(); virtual void vfn_0x3C_007C3F80();
	virtual void vfn_0x40_007C3F80(); virtual void vfn_0x44_007C3F80(); virtual void vfn_0x48_007C3F80(); virtual void vfn_0x4C_007C3F80();
	virtual void vfn_0x50_007C3F80(); virtual void vfn_0x54_007C3F80(); virtual void vfn_0x58_007C3F80(); virtual void vfn_0x5C_007C3F80();
	virtual bool Set3DCameraView_007C3F80();   // +0x60
	virtual bool Set2DCameraView_007C3F80();   // +0x64
	virtual void vfn_0x68_007C3F80(); virtual void vfn_0x6C_007C3F80(); virtual void vfn_0x70_007C3F80(); virtual void vfn_0x74_007C3F80();
	virtual void vfn_0x78_007C3F80(); virtual void vfn_0x7C_007C3F80(); virtual void vfn_0x80_007C3F80(); virtual void vfn_0x84_007C3F80();
	virtual void vfn_0x88_007C3F80(); virtual void vfn_0x8C_007C3F80(); virtual void vfn_0x90_007C3F80(); virtual void vfn_0x94_007C3F80();
	virtual void vfn_0x98_007C3F80(); virtual void vfn_0x9C_007C3F80(); virtual void vfn_0xA0_007C3F80(); virtual void vfn_0xA4_007C3F80();
	virtual void vfn_0xA8_007C3F80(); virtual void vfn_0xAC_007C3F80(); virtual void vfn_0xB0_007C3F80(); virtual void vfn_0xB4_007C3F80();
	virtual void vfn_0xB8_007C3F80();
	virtual void ClearViewport(bool everything);   // +0xBC
	virtual void vfn_0xC0_007C3F80();
	virtual void DrawViewportRectangle_007C3F80(const cRect_007C3F80 &area, const float *color, bool clearDepth, bool clearColor);   // +0xC4
};

class cSC43DRender_007C3F80 : public cISC43DRender_007C3F80
{
public:
	virtual void ClearViewport(bool everything);

private:
	char pad_0x04[0x44];
	cViewUtilities_007C3F80 *mViewUtilities;  // +0x48
	char pad_0x4C;
	bool mbDrawBackground;           // +0x4D
	char pad_0x4E[6];
	uint32_t mBackgroundTexture;     // +0x54
	int mTextureWidth;               // +0x58
	int mTextureHeight;              // +0x5C
	bool mbBackgroundInWorld;        // +0x60
	bool field_0x61;
	bool field_0x62;
	char pad_0x63[5];
	int mViewportWidth;              // +0x68
	int mViewportHeight;             // +0x6C
	char pad_0x70[0x9c];
	float mGroundWidth;              // +0x10C
	float mGroundDepth;              // +0x110
	cS3DCamera_007C3F80 *mCamera;             // +0x114
	char pad_0x118[4];
	SC4DrawContext_007C3F80 *mDrawContext;    // +0x11C
	char pad_0x120[0x88];
	float mClearColor[4];            // +0x1A8
};

#pragma code_seg(".text$007C3F80")
void cSC43DRender_007C3F80::ClearViewport(bool everything)
{
	if (mbDrawBackground && mBackgroundTexture && mCamera->IsValid())
	{
		uint8_t colorMask = mDrawContext->GetColorMask();
		if (mViewUtilities->mSettings->mbColorMask)
			mDrawContext->SetColorMask(0);
		mDrawContext->SetDepthOffset(0);
		if (mbBackgroundInWorld)
		{
			int tileSize = kTileSize_007C3F80[mDrawContext->mZoom];
			mDrawContext->EnableBlend(false);
			if (mCamera->mbSubViewport)
			{
				cRect_007C3F80 area(mCamera->mSubLeft, mCamera->mSubTop, mCamera->mSubRight, mCamera->mSubBottom);
				DrawViewportRectangle_007C3F80(area, mClearColor, true, false);
				mDrawContext->EnableDepthTest(true);
				mDrawContext->EnableDepthWrite(true);
				mDrawContext->SetDepthFunc(3);
			}
			else
			{
				mDrawContext->SetFlag_007D2800(true);
				gDriver_007C3F80->Clear(0x1000);
				mDrawContext->EnableDepthTest(true);
				mDrawContext->EnableDepthWrite(false);
			}
			Set3DCameraView_007C3F80();

			cVector2_007C3F80 corners[4];
			cVector2_007C3F80 low, high;
			mCamera->GetGroundCorners(&corners[0], &corners[1], &corners[2], &corners[3]);
			GetBounds_007C3F80(corners, 4, &low, &high);
			if (everything || low.x < 0.0f || high.x > mGroundWidth || low.y < 0.0f || high.y > mGroundDepth)
			{
				mDrawContext->SetFlag_007D2800(false);
				mDrawContext->EnableTexture(true, 0);
				mDrawContext->EnableLighting(false);
				mDrawContext->SetTextureTransform(true, 0);
				mDrawContext->SetTexture(mBackgroundTexture, 0);
				mDrawContext->SetTextureFilter(1, 1, 0);
				mDrawContext->SetTextureWrap(3, 3, 0);
				cTexturedVertex_007C3F80 vertices[4];
				gDriver_007C3F80->InterleavedArrays(2, sizeof(cTexturedVertex_007C3F80), vertices);
				vertices[0].y = vertices[1].y = vertices[2].y = vertices[3].y = 0.0f;
				vertices[0].u = 0.0f;
				vertices[0].v = 0.0f;
				vertices[1].u = 0.0f;
				vertices[1].v = 1.0f;
				vertices[2].u = 1.0f;
				vertices[2].v = 0.0f;
				vertices[3].u = 1.0f;
				vertices[3].v = 1.0f;

				cVector3_007C3F80 viewLow, viewHigh;
				mCamera->GetViewBounds(0, 0, &viewLow, &viewHigh);
				viewLow.x = RoundDownToMultiple_007C3F80(viewLow.x, tileSize);
				viewLow.z = RoundDownToMultiple_007C3F80(viewLow.z, tileSize);
				viewHigh.x = RoundUpToMultiple_007C3F80(viewHigh.x, tileSize);
				viewHigh.z = RoundUpToMultiple_007C3F80(viewHigh.z, tileSize);
				int endX = (int)viewHigh.x;
				int startZ = (int)viewLow.z;
				int endZ = (int)viewHigh.z;
				for (int x = (int)viewLow.x; x < endX; x += tileSize)
				{
					for (int z = startZ; z < endZ; z += tileSize)
					{
						if (everything || !((float)x >= -4.0f && (float)x < mGroundWidth - 4.0f
							&& (float)z >= -4.0f && (float)z < mGroundDepth - 4.0f))
						{
							vertices[0].x = (float)x;
							vertices[0].z = (float)z;
							vertices[1].x = (float)x;
							vertices[1].z = (float)(z + tileSize);
							vertices[2].x = (float)(x + tileSize);
							vertices[2].z = (float)z;
							vertices[3].x = (float)(x + tileSize);
							vertices[3].z = (float)(z + tileSize);
							mDrawContext->DrawPrimitives(1, 0, 4);
						}
					}
				}

				// clear the parts of the viewport above and below the ground plane
				cVector3_007C3F80 direction = mCamera->mTarget - mCamera->mNear;
				cVector3_007C3F80 horizon;
				IntersectGroundPlane_007C3F80(&mCamera->mNear, &direction, &horizon);
				mCamera->Project(&horizon);
				if ((float)mViewportHeight > horizon.y)
				{
					cRect_007C3F80 area(0, (int)horizon.y, mViewportWidth, mViewportHeight);
					DrawViewportRectangle_007C3F80(area, mClearColor, false, true);
				}
				IntersectGroundPlane_007C3F80(&mCamera->mFar, &direction, &horizon);
				mCamera->Project(&horizon);
				if (horizon.y > 0.0f)
				{
					cRect_007C3F80 area(0, 0, mViewportWidth, (int)horizon.y);
					DrawViewportRectangle_007C3F80(area, mClearColor, false, true);
				}
			}
		}
		else if (!mCamera->mbSubViewport)
		{
			uint32_t columns = mViewportWidth / mTextureWidth;
			if (mTextureWidth * columns < (uint32_t)mViewportWidth)
				++columns;
			uint32_t width = mTextureWidth * columns;
			uint32_t rows = mViewportHeight / mTextureHeight;
			if (mTextureHeight * rows < (uint32_t)mViewportHeight)
				++rows;
			uint32_t height = mTextureHeight * rows;
			cTexturedVertex_007C3F80 vertices[4];
			vertices[0].x = 0.0f;
			vertices[0].y = 0.0f;
			vertices[1].x = 0.0f;
			vertices[1].y = (float)height;
			vertices[2].x = (float)width;
			vertices[2].y = 0.0f;
			vertices[3].x = (float)width;
			vertices[3].y = (float)height;
			vertices[0].z = vertices[1].z = vertices[2].z = vertices[3].z = -32500.0f;
			vertices[0].u = 0.0f;
			vertices[0].v = 0.0f;
			vertices[1].u = 0.0f;
			vertices[1].v = (float)rows;
			vertices[2].u = (float)columns;
			vertices[2].v = 0.0f;
			vertices[3].u = (float)columns;
			vertices[3].v = (float)rows;

			mDrawContext->EnableDepthTest(true);
			mDrawContext->SetFlag_007D2800(true);
			mDrawContext->EnableDepthWrite(true);
			mDrawContext->SetDepthFunc(7);
			mDrawContext->EnableTexture(true, 0);
			mDrawContext->EnableLighting(false);
			mDrawContext->EnableBlend(false);
			mDrawContext->SetTextureTransform(true, 0);
			mDrawContext->SetTexture(mBackgroundTexture, 0);
			mDrawContext->SetTextureFilter(1, 1, 0);
			mDrawContext->SetTextureWrap(3, 3, 0);
			Set2DCameraView_007C3F80();
			gDriver_007C3F80->InterleavedArrays(2, sizeof(cTexturedVertex_007C3F80), vertices);
			mDrawContext->DrawPrimitives(1, 0, 4);
		}
		if (mViewUtilities->mSettings->mbColorMask)
			mDrawContext->SetColorMask(colorMask);
	}
	else
	{
		bool outsideCity = false;
		cVector2_007C3F80 corners[4];
		cVector2_007C3F80 low, high;
		mCamera->GetGroundCorners(&corners[0], &corners[1], &corners[2], &corners[3]);
		GetBounds_007C3F80(corners, 4, &low, &high);
		if (everything || low.x < 0.0f || high.x > mGroundWidth || low.y < 0.0f || high.y > mGroundDepth)
			outsideCity = true;
		if (mCamera->mbSubViewport)
		{
			cRect_007C3F80 area(mCamera->mSubLeft, mCamera->mSubTop, mCamera->mSubRight, mCamera->mSubBottom);
			DrawViewportRectangle_007C3F80(area, mClearColor, true, outsideCity);
		}
		else if (outsideCity && !field_0x62)
		{
			mDrawContext->EnableDepthTest(true);
			mDrawContext->SetFlag_007D2800(true);
			gDriver_007C3F80->Clear(0x5000);
		}
		else
		{
			mDrawContext->SetFlag_007D2800(true);
			gDriver_007C3F80->Clear(0x1000);
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
