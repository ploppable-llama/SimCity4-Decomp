// cSC43DRender_007C7370 (007C7370): collects the models of the visible part of the model grid, sorts them front to back and draws them.
#include <vector>

extern "C" double fabs(double);
#pragma intrinsic(fabs)

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct cS3DVector3_007C7370
{
	cS3DVector3_007C7370() {}
	cS3DVector3_007C7370(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3_007C7370 operator+(const cS3DVector3_007C7370 &o) const { return cS3DVector3_007C7370(x + o.x, y + o.y, z + o.z); }
	cS3DVector3_007C7370 operator-(const cS3DVector3_007C7370 &o) const { return cS3DVector3_007C7370(x - o.x, y - o.y, z - o.z); }
	cS3DVector3_007C7370 operator*(float s) const { return cS3DVector3_007C7370(x * s, y * s, z * s); }

	float x, y, z;
};

struct cScreenRect_007C7370 { float left, top, right, bottom; };
struct cDepthPlane_007C7370 { float x, y, z, offset; };

class cS3DViewUtilities_007C7370;

class SC4DrawContext_007C7370
{
public:
	void SetDepthOffset_007C7370(int offset);   // 0x007D4480

	int pad_0x00;
	uint32_t mPass;                    // +0x04
	char pad_0x08[0x50 - 0x08];
	int field_0x50;
};

class cIS3DModelInstance_007C7370
{
public:
	virtual void vfn_0x00_007C7370();
	virtual void vfn_0x04_007C7370();
	virtual void vfn_0x08_007C7370();
	virtual void vfn_0x0c_007C7370();
	virtual void vfn_0x10_007C7370();
	virtual void vfn_0x14_007C7370();
	virtual void vfn_0x18_007C7370();
	virtual void vfn_0x1c_007C7370();
	virtual void vfn_0x20_007C7370();
	virtual void vfn_0x24_007C7370();
	virtual void vfn_0x28_007C7370();
	virtual void vfn_0x2c_007C7370();
	virtual int Draw(SC4DrawContext_007C7370 *context, int overlay);   // 0x30, 2: needs another pass
	virtual void vfn_0x34_007C7370();
	virtual void vfn_0x38_007C7370();
	virtual void vfn_0x3c_007C7370();
	virtual void vfn_0x40_007C7370();
	virtual void GetSortValue(uint32_t *bias);                 // 0x44
};

struct SC4QuadGridElement_007C7370
{
	enum
	{
		kDrawLast = 0x0001,
		kHidden = 0x0008,
		kOverlay = 0x0080,
		kDrawSecond = 0x0100
	};
	int pad_0x00;
	uint16_t pad_0x04;
	uint16_t mFlags;                   // +0x06
	int mColumn, mRow;                 // +0x08, the first cell that holds the element
	int pad_0x10[2];
	cIS3DModelInstance_007C7370 *mModel;        // +0x18
	cS3DVector3_007C7370 mBoundsMin;            // +0x1C
	cS3DVector3_007C7370 mBoundsMax;            // +0x28
};

struct SC4QuadGridQuadrant_007C7370
{
	std::vector<SC4QuadGridElement_007C7370 *> mElements;
	uint16_t mFlags;                   // +0x0C, 1: some element is drawable
};

// the same declaration as in the matched 0x005F2C70 of this grid
struct SC4QuadGridColumn_007C7370
{
	SC4QuadGridQuadrant_007C7370 *mFirst;
	SC4QuadGridQuadrant_007C7370 *mLast;
	SC4QuadGridQuadrant_007C7370 *mEndOfStorage;
};

class SC4QuadGrid_007C7370
{
public:
	void GetCellRange(const cScreenRect_007C7370 &rect, int *left, int *top, int *right, int *bottom);   // 0x005F29C0

	int pad_0x00[5];
	SC4QuadGridColumn_007C7370 *mColumns;       // +0x14
};

struct cModelDrawKey_007C7370
{
	void Set(SC4QuadGridElement_007C7370 *element, const cDepthPlane_007C7370 &plane);   // 0x007C2EB0

	cIS3DModelInstance_007C7370 *mModel;
	uint32_t mDepth;
};

// 0x007C2EB0, integrated; visible: the original keeps mDepth in a register past a store through the
// end pointer of the list, so cl knew that Set does not keep the address of the key (not byte-verified here)
inline void cModelDrawKey_007C7370::Set(SC4QuadGridElement_007C7370 *element, const cDepthPlane_007C7370 &plane)
{
	mModel = element->mModel;
	cS3DVector3_007C7370 sum = element->mBoundsMin + element->mBoundsMax;
	cS3DVector3_007C7370 center = sum * 0.5f;
	cS3DVector3_007C7370 size = element->mBoundsMax - element->mBoundsMin;
	float extentX = (float)fabs(size.x * plane.x);
	float extentY = (float)fabs(size.y * plane.y);
	float depth = (extentY + extentX + (float)fabs(size.z * plane.z)) * 0.5f
		+ center.y * plane.y + center.x * plane.x + center.z * plane.z + plane.offset;
	float bits = depth * 65535.0f + 12582912.0f;
	mDepth = *(int *)&bits + 0xb4c00000;
}

void GetViewDepthPlane_007C7370(cDepthPlane_007C7370 &plane, cS3DViewUtilities_007C7370 *view);   // 0x007C2F80
void SortBackToFront_007C7370(cModelDrawKey_007C7370 *keys, int count);                  // 0x007C5710
void SortFrontToBack_007C7370(cModelDrawKey_007C7370 *keys, int count);                  // 0x007C56D0

class cSC43DRender_007C7370
{
public:
	void DrawModels();
	void GetUpdateRect_007C7370(cScreenRect_007C7370 &rect, int margin);   // 0x007C1FD0

private:
	char pad_0x000[0x114];
	cS3DViewUtilities_007C7370 *mViewUtilities;                // +0x114
	void *mLightingManager;
	SC4DrawContext_007C7370 *mDrawContext;                     // +0x11C
	SC4QuadGrid_007C7370 *mModelGrid;                          // +0x120
	float mGridSize;
	std::vector<SC4QuadGridElement_007C7370 *> mOverlayModels; // +0x128
	std::vector<cModelDrawKey_007C7370> mDrawLists[3];         // +0x134, drawn in this order; only the first is sorted front to back
};

#pragma code_seg(".text$007C7370")
void cSC43DRender_007C7370::DrawModels()
{
	mDrawContext->field_0x50 = 1;
	cScreenRect_007C7370 rect;
	GetUpdateRect_007C7370(rect, 1);
	cDepthPlane_007C7370 plane;
	GetViewDepthPlane_007C7370(plane, mViewUtilities);
	mDrawLists[0].clear();
	mDrawLists[1].clear();

	SC4QuadGrid_007C7370 *grid = mModelGrid;
	if (grid)
	{
		int left, top, right, bottom;
		grid->GetCellRange(rect, &left, &top, &right, &bottom);
		// computed and stored before the loops by the original (0x007C7451, 0x007C745C)
		const int secondColumn = left + 1;
		const int secondRow = top + 1;
		for (int x = left; x <= right; ++x)
		{
			for (int y = top; y <= bottom; ++y)
			{
				SC4QuadGridQuadrant_007C7370 &cell = grid->mColumns[x].mFirst[y];
				std::vector<SC4QuadGridElement_007C7370 *>::iterator it = cell.mElements.begin();
				std::vector<SC4QuadGridElement_007C7370 *>::iterator end = cell.mElements.end();
				for (; it != end; ++it)
				{
					SC4QuadGridElement_007C7370 *element = *it;
					// an element that covers several cells is taken in the first one that is visited
					if ((element->mFlags & SC4QuadGridElement_007C7370::kHidden)
						&& (((x - element->mColumn - 1) | (x - secondColumn)) & ((y - element->mRow - 1) | (y - secondRow))) < 0)
					{
						cModelDrawKey_007C7370 key;
						key.Set(element, plane);
						uint32_t bias;
						element->mModel->GetSortValue(&bias);
						key.mDepth = (bias << 16) + ((bias & 0xffff0000) + key.mDepth);
						mDrawLists[0].push_back(key);
					}
				}
			}
		}
	}

	int count = mDrawLists[0].size();
	if (count != 0)
		SortFrontToBack_007C7370(mDrawLists[0].begin(), count);

	// draw the models again and again until none asks for another pass, 12 passes at most
	mDrawContext->mPass = 0;
	int current = 0;
	do
	{
		for (int i = 0; i < count; ++i)
		{
			cModelDrawKey_007C7370 &key = mDrawLists[current][i];
			if (key.mModel->Draw(mDrawContext, 0) == 2)
				mDrawLists[1 - current].push_back(key);
		}
		mDrawLists[current].clear();
		current = 1 - current;
		count = mDrawLists[current].size();
		++mDrawContext->mPass;
	}
	while (count != 0 && mDrawContext->mPass < 12);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
