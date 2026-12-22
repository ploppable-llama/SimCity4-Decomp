#include <vector>

// TODO(layout): vertex, batch and tile records are inferred from this function only.
struct cRTHVertex_00A64A80 {
	float x, y, z;
	int color;
	float u, v;
};

struct cRTHBatch_00A64A80 {
	int texture;
	unsigned int tileCount;
	int width;
	int height;
};

struct cRTHTile_00A64A80 {
	int left, top, right, bottom;
	int srcX, srcY;
	int srcRight, srcBottom;
};

struct cRTHRect_00A64A80 {
	int left, top, right, bottom;
};

class cGZDrawContextRenderToHardware_00A64A80 {
public:
	virtual void vfn_0x00_00A64A80(); virtual void vfn_0x04_00A64A80(); virtual void vfn_0x08_00A64A80(); virtual void vfn_0x0c_00A64A80();
	virtual void vfn_0x10_00A64A80(); virtual void vfn_0x14_00A64A80();
	virtual void SetClipRect(cRTHRect_00A64A80 *rect);
	virtual void vfn_0x1c_00A64A80(); virtual void vfn_0x20_00A64A80(); virtual void vfn_0x24_00A64A80(); virtual void vfn_0x28_00A64A80();
	virtual void vfn_0x2c_00A64A80(); virtual void vfn_0x30_00A64A80(); virtual void vfn_0x34_00A64A80(); virtual void vfn_0x38_00A64A80();
	virtual void vfn_0x3c_00A64A80(); virtual void vfn_0x40_00A64A80(); virtual void vfn_0x44_00A64A80(); virtual void vfn_0x48_00A64A80();
	virtual void vfn_0x4c_00A64A80(); virtual void vfn_0x50_00A64A80(); virtual void vfn_0x54_00A64A80(); virtual void vfn_0x58_00A64A80();
	virtual void vfn_0x5c_00A64A80(); virtual void vfn_0x60_00A64A80(); virtual void vfn_0x64_00A64A80(); virtual void vfn_0x68_00A64A80();
	virtual void vfn_0x6c_00A64A80(); virtual void vfn_0x70_00A64A80(); virtual void vfn_0x74_00A64A80();
	virtual void BuildBatches_00A64A80(std::vector<cRTHBatch_00A64A80> *batches, std::vector<cRTHTile_00A64A80> *tiles);
	virtual void SetTexture(int texture, bool filter, int stage);
	virtual void DrawVertices_00A64A80(cRTHVertex_00A64A80 *verts, int count);

	void Flush();
	void DrawTriangleBlt(float x, float y, cRTHRect_00A64A80 *clip);

	char pad_0x04[0x30 - 0x04];
	float mScaleX;
	float mScaleY;
	bool mFilter;
	char pad_0x39[0x88 - 0x39];
	std::vector<cRTHVertex_00A64A80> mVerts;
	std::vector<cRTHBatch_00A64A80> mBatches;
	std::vector<cRTHTile_00A64A80> mTiles;
};

#pragma code_seg(".text$00A64A80")
void cGZDrawContextRenderToHardware_00A64A80::DrawTriangleBlt(float x, float y, cRTHRect_00A64A80 *clip)
{
	cRTHVertex_00A64A80 *verts = mVerts.begin();
	int count = mVerts.size();
	mBatches.clear();
	mTiles.clear();
	BuildBatches_00A64A80(&mBatches, &mTiles);
	cRTHBatch_00A64A80 *batch = mBatches.begin();
	cRTHTile_00A64A80 *tile = mTiles.begin();
	cRTHBatch_00A64A80 *end = mBatches.end();
	for (; batch != end; ++batch) {
		float scaleU = 1.0f / ((float)batch->width * mScaleX);
		float scaleV = 1.0f / ((float)batch->height * mScaleY);
		SetTexture(batch->texture, mFilter, 0);
		for (unsigned int i = 0; i < batch->tileCount; ++i, ++tile) {
			if (clip->right > tile->left && clip->left < tile->right &&
			    clip->bottom > tile->top && clip->top < tile->bottom) {
				for (int k = 0; k < count; ++k) {
					verts[k].u = (verts[k].x - x - tile->left + tile->srcX) * scaleU;
					verts[k].v = (verts[k].y - y - tile->top + tile->srcY) * scaleV;
				}
				cRTHRect_00A64A80 rect;
				rect.left = (int)(tile->srcX * mScaleX);
				rect.top = (int)(tile->srcY * mScaleY);
				rect.right = (int)(tile->srcRight * mScaleX);
				rect.bottom = (int)(tile->srcBottom * mScaleY);
				int iy = (int)y;
				int ix = (int)x;
				rect.left += ix;
				rect.right += ix;
				rect.top += iy;
				rect.bottom += iy;
				SetClipRect(&rect);
				Flush();
				DrawVertices_00A64A80(mVerts.begin(), mVerts.size());
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
