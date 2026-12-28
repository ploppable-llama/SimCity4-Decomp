// cGZDrawContextRenderToHardware::DrawRects: draws a list of rectangles, given as pairs of corner points, as quads.
// Without a source image they are filled with the current colour. With one, each rectangle is cut along the tiles
// (texture pieces) of the image, and repeated over the tiling area when tiling is on. Member names are inferred.
// STLport set-up: containers go through the allocator proxy, the allocator calls RZSTLAlloc and RZSTLFree directly (inferred from the number of expanded container functions).
#define _STLP_DONT_USE_NESTED_TCLASS_THROUGHT_TPARAM 1
#include <stl/_new.h>
namespace _STL { using ::RZSTLAlloc; using ::RZSTLFree; }
#define __stl_new RZSTLAlloc
#define __stl_delete RZSTLFree
#include <math.h>
#include <vector>

struct cRTHVertex
{
	float x, y, z;
	unsigned int color;
	float u, v;
};

struct cRZRect
{
	int left, top, right, bottom;

	bool operator==(const cRZRect &other) const
	{
		return left == other.left && top == other.top && right == other.right && bottom == other.bottom;
	}
	bool Overlaps(const cRZRect &other) const
	{
		return right > other.left && left < other.right && bottom > other.top && top < other.bottom;
	}
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};

struct cRTHFloatRect
{
	float left, top, right, bottom;

	cRTHFloatRect() {}
	cRTHFloatRect(float l, float t, float r, float b) : left(l), top(t), right(r), bottom(b) {}
	bool SetIntersect(const cRTHFloatRect &source, const cRZRect &clip);
	cRTHFloatRect &Offset(float dx, float dy)
	{
		left += dx;
		top += dy;
		right += dx;
		bottom += dy;
		return *this;
	}
};

// one texture of the source image
struct cRTHBatch
{
	int texture;
	unsigned int tileCount;
	int width;
	int height;
};

// one piece of the source image: its area there, and the same area in the texture
struct cRTHTile
{
	cRZRect area;
	cRZRect source;
};

class cIGZBuffer;

class cGZDrawContextRenderToHardware
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
	virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void BuildBatches(std::vector<cRTHBatch> *batches, std::vector<cRTHTile> *tiles);   // +0x78
	virtual void SetTexture(int texture, bool filter, int wrap);                                // +0x7C
	virtual void vfn_0x80();
	virtual void DrawQuads(const cRTHVertex *vertices, int count);                              // +0x84

	int DrawRects(const cRTHFloatRect *rects, int pointCount);

private:
	char pad_0x04[0x24 - 0x04];
	cIGZBuffer *mImage;                 // +0x24
	float mX;                           // +0x28
	float mY;                           // +0x2C
	float mScaleX;                      // +0x30
	float mScaleY;                      // +0x34
	bool mFilter;                       // +0x38
	char pad_0x39[0x40 - 0x39];
	cRZRect mTilingArea;                // +0x40
	bool mTiling;                       // +0x50
	char pad_0x51[0x88 - 0x51];
	std::vector<cRTHVertex> mVertices;  // +0x88
	std::vector<cRTHBatch> mBatches;    // +0x94
	std::vector<cRTHTile> mTiles;       // +0xA0
	unsigned int mColor;                // +0xAC
};

// The body of this function has to be visible: the caller keeps mTilingArea.left in a
// register across the calls because the compiler sees that they do not change it.
// It returns bool, not int: the caller tests al (0x00A65847).
#pragma code_seg(".text$00A642A0")
bool cRTHFloatRect::SetIntersect(const cRTHFloatRect &source, const cRZRect &clip)
{
	*this = source;
	if ((float)clip.left > left) left = (float)clip.left;
	if ((float)clip.top > top) top = (float)clip.top;
	if ((float)clip.right < right) right = (float)clip.right;
	if ((float)clip.bottom < bottom) bottom = (float)clip.bottom;
	return right > left && bottom > top;
}
#pragma code_seg()

#pragma code_seg(".text$00A64DA0")
int cGZDrawContextRenderToHardware::DrawRects(const cRTHFloatRect *rects, int pointCount)
{
	int rectCount = pointCount >> 1;
	cRTHVertex quad[4];
	int i;
	for (i = 0; i < 4; ++i)
	{
		quad[i].z = 0.5f;
		quad[i].color = mColor;
		quad[i].u = 0.0f;
		quad[i].v = 0.0f;
	}

	if (!mImage)
	{
		mVertices.clear();
		for (i = 0; i < rectCount; ++i)
		{
			float left = rects->left;
			float top = rects->top;
			float right = rects->right;
			float bottom = rects->bottom;
			++rects;
			quad[0].x = left;
			quad[0].y = top;
			quad[1].x = left;
			quad[1].y = bottom;
			quad[2].x = right;
			quad[2].y = bottom;
			quad[3].x = right;
			quad[3].y = top;
			mVertices.push_back(quad[0]);
			mVertices.push_back(quad[1]);
			mVertices.push_back(quad[2]);
			mVertices.push_back(quad[3]);
		}
		DrawQuads(mVertices.begin(), mVertices.size());
		return 0;
	}

	float inverseX = 1.0f / mScaleX;
	float inverseY = 1.0f / mScaleY;
	std::vector<cRTHFloatRect> sourceRects(rectCount);   // the rectangles in image coordinates
	for (i = 0; i < rectCount; ++i)
		sourceRects[i] = cRTHFloatRect((rects[i].left - mX) * inverseX, (rects[i].top - mY) * inverseY,
			(rects[i].right - mX) * inverseX, (rects[i].bottom - mY) * inverseY);

	mBatches.clear();
	mTiles.clear();
	BuildBatches(&mBatches, &mTiles);
	const cRTHTile *tile = mTiles.begin();
	const cRTHBatch *batch = mBatches.begin();
	const cRTHBatch *lastBatch = mBatches.end();
	for (; batch != lastBatch; ++batch)
	{
		SetTexture(batch->texture, mFilter, 0);
		float scaleU = 1.0f / batch->width;
		float scaleV = 1.0f / batch->height;
		mVertices.clear();
		for (unsigned int t = 0; t < batch->tileCount; ++t, ++tile)
		{
			cRTHFloatRect part;
			if (mTiling)
			{
				if (tile->area == mTilingArea)
				{
					// the whole tiling area is one texture: let the hardware repeat it
					SetTexture(batch->texture, mFilter, 1);
					for (i = 0; i < rectCount; ++i)
					{
						quad[0].x = rects[i].left;
						quad[0].y = rects[i].top;
						quad[0].u = scaleU * sourceRects[i].left;
						quad[0].v = scaleV * sourceRects[i].top;
						quad[2].x = rects[i].right;
						quad[2].y = rects[i].bottom;
						quad[2].u = scaleU * sourceRects[i].right;
						quad[2].v = scaleV * sourceRects[i].bottom;
						quad[1].x = quad[0].x;
						quad[1].y = quad[2].y;
						quad[1].u = quad[0].u;
						quad[1].v = quad[2].v;
						quad[3].x = quad[2].x;
						quad[3].y = quad[0].y;
						quad[3].u = quad[2].u;
						quad[3].v = quad[0].v;
						mVertices.push_back(quad[0]);
						mVertices.push_back(quad[1]);
						mVertices.push_back(quad[2]);
						mVertices.push_back(quad[3]);
					}
				}
				else if (mTilingArea.Overlaps(tile->area))
				{
					for (i = 0; i < rectCount; ++i)
					{
						int firstColumn = (int)floor(sourceRects[i].left / mTilingArea.Width());
						int firstRow = (int)floor(sourceRects[i].top / mTilingArea.Height());
						int endColumn = (int)ceil(sourceRects[i].right / mTilingArea.Width());
						int endRow = (int)ceil(sourceRects[i].bottom / mTilingArea.Height());
						for (int row = firstRow; row < endRow; ++row)
						{
							for (int column = firstColumn; column < endColumn; ++column)
							{
								cRTHFloatRect inArea;
								inArea.SetIntersect(cRTHFloatRect(sourceRects[i]).Offset(
										mTilingArea.left - mTilingArea.Width() * column,
										mTilingArea.top - mTilingArea.Height() * row), mTilingArea);
								if (part.SetIntersect(inArea, tile->area))
								{
									quad[0].x = (part.left - mTilingArea.left + (float)mTilingArea.Width() * (float)column) * mScaleX + mX;
									quad[0].y = (part.top - mTilingArea.top + (float)mTilingArea.Height() * (float)row) * mScaleY + mY;
									quad[0].u = (part.left - tile->area.left + tile->source.left) * scaleU;
									quad[0].v = (part.top - tile->area.top + tile->source.top) * scaleV;
									quad[2].x = (part.right - mTilingArea.left + (float)mTilingArea.Width() * (float)column) * mScaleX + mX;
									quad[2].y = (part.bottom - mTilingArea.top + (float)mTilingArea.Height() * (float)row) * mScaleY + mY;
									quad[2].u = (part.right - tile->area.left + tile->source.left) * scaleU;
									quad[2].v = (part.bottom - tile->area.top + tile->source.top) * scaleV;
									quad[1].x = quad[0].x;
									quad[1].y = quad[2].y;
									quad[1].u = quad[0].u;
									quad[1].v = quad[2].v;
									quad[3].x = quad[2].x;
									quad[3].y = quad[0].y;
									quad[3].u = quad[2].u;
									quad[3].v = quad[0].v;
									mVertices.push_back(quad[0]);
									mVertices.push_back(quad[1]);
									mVertices.push_back(quad[2]);
									mVertices.push_back(quad[3]);
								}
							}
						}
					}
				}
			}
			else
			{
				for (i = 0; i < rectCount; ++i)
				{
					if (part.SetIntersect(sourceRects[i], tile->area))
					{
						quad[0].x = part.left * mScaleX + mX;
						quad[0].y = part.top * mScaleY + mY;
						quad[0].u = (part.left - tile->area.left + tile->source.left) * scaleU;
						quad[0].v = (part.top - tile->area.top + tile->source.top) * scaleV;
						quad[2].x = part.right * mScaleX + mX;
						quad[2].y = part.bottom * mScaleY + mY;
						quad[2].u = (part.right - tile->area.left + tile->source.left) * scaleU;
						quad[2].v = (part.bottom - tile->area.top + tile->source.top) * scaleV;
						quad[1].x = quad[0].x;
						quad[1].y = quad[2].y;
						quad[1].u = quad[0].u;
						quad[1].v = quad[2].v;
						quad[3].x = quad[2].x;
						quad[3].y = quad[0].y;
						quad[3].u = quad[2].u;
						quad[3].v = quad[0].v;
						mVertices.push_back(quad[0]);
						mVertices.push_back(quad[1]);
						mVertices.push_back(quad[2]);
						mVertices.push_back(quad[3]);
					}
				}
			}
		}
		DrawQuads(mVertices.begin(), mVertices.size());
	}
	return 0;
}
#pragma code_seg()
// needs-merge-with: src/game/_unsorted/SUB12151742_00A642A0_MU.cpp
// submitted: alfrothull; model claude-opus-5-6
// merge-into: src/game/_unsorted/SUB12151742_00A642A0_MU.cpp
// merge-vas: 00A64DA0
