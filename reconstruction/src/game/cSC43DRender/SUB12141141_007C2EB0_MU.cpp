// cSC43DRender (007C7830): collects the models of the visible part of the model grid and draws them.
#include <vector>

extern "C" double fabs(double);
#pragma intrinsic(fabs)

typedef unsigned char uint8_t;
typedef short int16_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct cS3DVector3
{
	cS3DVector3() {}
	cS3DVector3(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
	cS3DVector3 operator+(const cS3DVector3 &o) const { return cS3DVector3(x + o.x, y + o.y, z + o.z); }
	cS3DVector3 operator-(const cS3DVector3 &o) const { return cS3DVector3(x - o.x, y - o.y, z - o.z); }
	cS3DVector3 operator*(float s) const { return cS3DVector3(x * s, y * s, z * s); }

	float x, y, z;
};

struct cScreenRect { float left, top, right, bottom; };
struct cDepthPlane { float x, y, z, offset; };

class cS3DViewUtilities;

class SC4DrawContext
{
public:
	void SetDepthOffset(int offset);   // 0x007D4480

	int pad_0x00;
	uint32_t mPass;                    // +0x04
	char pad_0x08[0x50 - 0x08];
	int field_0x50;
};

class cIS3DModelInstance
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual int Draw(SC4DrawContext *context, int overlay);   // 0x30, 2: needs another pass
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void GetSortValue(uint32_t *bias);                 // 0x44
};

struct SC4QuadGridElement
{
	enum
	{
		kDrawLast = 0x0001,
		kHidden = 0x0008,
		kOverlay = 0x0080,
		kDrawSecond = 0x0100
	};
	int pad_0x00;
	int16_t mRefCount;                 // +0x04, short in the matched 0x005F2B30 too
	// Signed field read into an unsigned local: exact. With the same signedness for both, two reloads at 0x007C7B78 change places.
	// The matched 0x007C6830 and 0x007C7370 are exact with either.
	int16_t mFlags;                    // +0x06
	int mColumn, mRow;                 // +0x08, the first cell that holds the element
	int pad_0x10[2];
	cIS3DModelInstance *mModel;        // +0x18
	cS3DVector3 mBoundsMin;            // +0x1C
	cS3DVector3 mBoundsMax;            // +0x28
};

struct SC4QuadGridQuadrant
{
	std::vector<SC4QuadGridElement *> mElements;
	uint16_t mFlags;                   // +0x0C, 1: some element is drawable
};

struct SC4QuadGridColumn
{
	SC4QuadGridQuadrant *mFirst;
	SC4QuadGridQuadrant *mLast;
	SC4QuadGridQuadrant *mEndOfStorage;
};

class SC4QuadGrid
{
public:
	void GetCellRange(const cScreenRect &rect, int *left, int *top, int *right, int *bottom);   // 0x005F29C0

	int pad_0x00[5];
	SC4QuadGridColumn *mColumns;      // +0x14
};

struct cModelDrawKey
{
	void Set(SC4QuadGridElement *element, const cDepthPlane &plane);   // 0x007C2EB0

	cIS3DModelInstance *mModel;
	uint32_t mDepth;
};

void GetViewDepthPlane(cDepthPlane &plane, cS3DViewUtilities *view);   // 0x007C2F80
void SortBackToFront(cModelDrawKey *keys, int count);                  // 0x007C5710
void SortFrontToBack(cModelDrawKey *keys, int count);                  // 0x007C56D0

class cSC43DRender
{
public:
	void DrawModels();
	void GetUpdateRect(cScreenRect &rect, int margin);   // 0x007C1FD0

private:
	char pad_0x000[0x114];
	cS3DViewUtilities *mViewUtilities;                // +0x114
	void *mLightingManager;
	SC4DrawContext *mDrawContext;                     // +0x11C
	SC4QuadGrid *mModelGrid;                          // +0x120
	float mGridSize;
	std::vector<SC4QuadGridElement *> mOverlayModels; // +0x128
	std::vector<cModelDrawKey> mDrawLists[3];         // +0x134, drawn in this order; only the first is sorted front to back
};

#pragma code_seg(".text$007C2EB0")
// integrated (SUB12141141_007C2EB0_MU.cpp); its body stands in front of the caller, so cl knows that it does not keep the address of the key
void cModelDrawKey::Set(SC4QuadGridElement *element, const cDepthPlane &plane)
{
	mModel = element->mModel;
	cS3DVector3 center = (element->mBoundsMin + element->mBoundsMax) * 0.5f;
	cS3DVector3 size = element->mBoundsMax - element->mBoundsMin;
	float extentX = (float)fabs(size.x * plane.x);
	float extentY = (float)fabs(size.y * plane.y);
	float depth = (extentX + extentY + (float)fabs(size.z * plane.z)) * 0.5f;
	depth += center.y * plane.y;
	depth += center.x * plane.x;
	depth += center.z * plane.z;
	depth += plane.offset;
	float bits = depth * 65535.0f + 12582912.0f;
	mDepth = *(int *)&bits + 0xb4c00000;
}

#pragma code_seg(".text$007C7830")
void cSC43DRender::DrawModels()
{
	mDrawContext->field_0x50 = 4;
	mDrawLists[0].clear();
	mDrawLists[1].clear();
	mDrawLists[2].clear();

	cScreenRect rect;
	GetUpdateRect(rect, 2);
	cDepthPlane plane;
	GetViewDepthPlane(plane, mViewUtilities);
	mOverlayModels.clear();

	SC4QuadGrid *grid = mModelGrid;
	if (grid)
	{
		int left, top, right, bottom;
		grid->GetCellRange(rect, &left, &top, &right, &bottom);
		// kept in their own registers and slots by the original (0x007C7968..0x007C7976)
		const int secondColumn = left + 1;
		const int secondRow = top + 1;
		for (int x = left; x <= right; ++x)
		{
			for (int y = top; y <= bottom; ++y)
			{
				SC4QuadGridQuadrant &cell = grid->mColumns[x].mFirst[y];
				if (!cell.mElements.empty() && (cell.mFlags & 1))
				{
					uint32_t cellFlags = cell.mFlags & ~1;
					std::vector<SC4QuadGridElement *>::iterator end = cell.mElements.end();
					for (std::vector<SC4QuadGridElement *>::iterator it = cell.mElements.begin(); it != end; ++it)
					{
						SC4QuadGridElement *element = *it;
						uint16_t flags = element->mFlags;
						if ((flags & SC4QuadGridElement::kHidden) && !(flags & SC4QuadGridElement::kOverlay))
							continue;
						// an element that covers several cells is taken in the first one that is visited
						if ((((x - element->mColumn - 1) | (x - secondColumn)) & ((y - element->mRow - 1) | (y - secondRow))) < 0)
						{
							if (!(flags & SC4QuadGridElement::kHidden))
							{
								cModelDrawKey key;
								if (flags & SC4QuadGridElement::kDrawLast)
								{
									key.Set(element, plane);
									mDrawLists[2].push_back(key);
								}
								else if (flags & SC4QuadGridElement::kDrawSecond)
								{
									key.Set(element, plane);
									mDrawLists[1].push_back(key);
								}
								else
								{
									key.Set(element, plane);
									uint32_t bias;
									element->mModel->GetSortValue(&bias);
									key.mDepth = (bias << 16) + ((bias & 0xffff0000) + key.mDepth);
									mDrawLists[0].push_back(key);
								}
							}
							if (element->mFlags & SC4QuadGridElement::kOverlay)
								mOverlayModels.push_back(element);
						}
						cellFlags |= 1;
					}
					cell.mFlags = cellFlags;
				}
			}
		}
	}

	int count = mDrawLists[2].size();
	if (count != 0)
		SortBackToFront(mDrawLists[2].begin(), count);
	count = mDrawLists[1].size();
	if (count != 0)
		SortBackToFront(mDrawLists[1].begin(), count);
	count = mDrawLists[0].size();
	if (count != 0)
		SortFrontToBack(mDrawLists[0].begin(), count);

	// draw each list again and again until no model asks for another pass, 12 passes at most
	mDrawContext->mPass = 0;
	for (int i = 0; i < 3; ++i)
	{
		std::vector<cModelDrawKey> &list = mDrawLists[i];
		if (!list.empty())
		{
			cModelDrawKey *first = &list[0];
			cModelDrawKey *last = first + list.size();
			do
			{
				cModelDrawKey *kept = first;
				for (cModelDrawKey *key = first; key < last; ++key)
				{
					if (key->mModel->Draw(mDrawContext, 0) == 2)
						*kept++ = *key;
				}
				++mDrawContext->mPass;
				last = kept;
				if (mDrawContext->mPass >= 12)
					goto drawOverlays;
			}
			while (first < last);
			list.clear();
		}
	}

drawOverlays:
	if (!mOverlayModels.empty())
	{
		mDrawContext->mPass = 0;
		mDrawContext->SetDepthOffset(4);
		for (int i = 0, count = mOverlayModels.size(); i < count; ++i)
			mOverlayModels[i]->mModel->Draw(mDrawContext, 1);
		mDrawContext->SetDepthOffset(0);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/cSC43DRender/SUB12141141_007C2EB0_MU.cpp
// merge-vas: 007C7830
