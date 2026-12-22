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
	bool IsEmpty() const { return right <= left || bottom <= top; }
	bool IsValid() const { return left < right && top < bottom; }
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
	virtual void HWSetViewport(cRTHRect *viewport);
	virtual void HWSetTransform(const float *matrix);
	virtual void vfn_0x74();
	virtual void BuildBatches(std::vector<cRTHBatch> *batches, std::vector<cRTHTile> *tiles);
	virtual void SetTexture(int texture, bool filter, int stage);
	virtual void DrawVertices(cRTHVertex *verts, int count);

	void UpdateTransform();
	void DrawTriangleBlt(float x, float y, cRTHRect *clip);

	char pad_0x04[0x14 - 0x04];
	cRTHRect mViewport;
	char pad_0x24[0x30 - 0x24];
	float mScaleX;
	float mScaleY;
	bool mFilter;
	char pad_0x39[0x3e - 0x39];
	bool mTransformDirty;
	char pad_0x3f[0x88 - 0x3f];
	std::vector<cRTHVertex> mVerts;
	std::vector<cRTHBatch> mBatches;
	std::vector<cRTHTile> mTiles;
};

extern const float g_identityMatrix[16];

#pragma code_seg(".text$00A646F0")
void cGZDrawContextRenderToHardware::UpdateTransform()
{
	cRTHRect *vp = &mViewport;
	mTransformDirty = false;
	if (vp->IsEmpty()) {
		HWSetTransform(g_identityMatrix);
	} else {
		HWSetViewport(vp);
		float scaleX = 2.0f / (float)(vp->right - vp->left);
		float scaleY = -2.0f / (float)(vp->bottom - vp->top);
		float matrix[16];
		matrix[0] = scaleX;
		matrix[1] = 0.0f;
		matrix[2] = 0.0f;
		matrix[3] = 0.0f;
		matrix[4] = 0.0f;
		matrix[5] = scaleY;
		matrix[6] = 0.0f;
		matrix[7] = 0.0f;
		matrix[8] = 0.0f;
		matrix[9] = 0.0f;
		matrix[10] = 0.0f;
		matrix[11] = 0.0f;
		matrix[12] = -1.0f - (float)vp->left * scaleX;
		matrix[13] = 1.0f - (float)mViewport.top * scaleY;
		matrix[14] = 0.5f;
		matrix[15] = 1.0f;
		HWSetTransform(matrix);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 00A646F0
