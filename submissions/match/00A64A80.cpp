#include <vector>

// TODO(layout): vertex, batch and tile records are inferred from this function only.
struct cRTHVertex {
	float x, y, z;
	int color;
	float u, v;
};

struct cRTHBatch {
	int texture;
	unsigned int tileCount;
	int width;
	int height;
};

struct cRTHTile {
	int left, top, right, bottom;
	int srcX, srcY;
	int srcRight, srcBottom;
};

struct cRTHRect {
	int left, top, right, bottom;
};

class cGZDrawContextRenderToHardware {
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetClipRect(cRTHRect *rect);
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void BuildBatches(std::vector<cRTHBatch> *batches, std::vector<cRTHTile> *tiles);
	virtual void SetTexture(int texture, bool filter, int stage);
	virtual void DrawVertices(cRTHVertex *verts, int count);

	void Flush();
	void DrawTriangleBlt(float x, float y, cRTHRect *clip);

	char pad_0x04[0x30 - 0x04];
	float mScaleX;
	float mScaleY;
	bool mFilter;
	char pad_0x39[0x88 - 0x39];
	std::vector<cRTHVertex> mVerts;
	std::vector<cRTHBatch> mBatches;
	std::vector<cRTHTile> mTiles;
};

#pragma code_seg(".text$00A64A80")
void cGZDrawContextRenderToHardware::DrawTriangleBlt(float x, float y, cRTHRect *clip)
{
	cRTHVertex *verts = mVerts.begin();
	int count = mVerts.size();
	mBatches.clear();
	mTiles.clear();
	BuildBatches(&mBatches, &mTiles);
	cRTHBatch *batch = mBatches.begin();
	cRTHTile *tile = mTiles.begin();
	cRTHBatch *end = mBatches.end();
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
				cRTHRect rect;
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
				DrawVertices(mVerts.begin(), mVerts.size());
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
