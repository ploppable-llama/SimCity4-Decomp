#include <vector>

struct cRTHVertex_00A646F0 {
	float x, y, z;
	int color;
	float u, v;
};

struct cRTHBatch_00A646F0 {
	int texture;
	unsigned int tileCount;
	int width;
	int height;
};

struct cRTHTile_00A646F0 {
	int left, top, right, bottom;
	int srcX, srcY;
	int srcRight, srcBottom;
};

struct cRTHRect_00A646F0 {
	int left, top, right, bottom;
	bool IsEmpty() const { return right <= left || bottom <= top; }
	int Width() const { return right - left; }
	int Height() const { return bottom - top; }
};

class cGZDrawContextRenderToHardware_00A646F0 {
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void SetClipRect(cRTHRect_00A646F0 *rect);
	virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58();
	virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void HWSetViewport(cRTHRect_00A646F0 *viewport);
	virtual void HWSetTransform(const float *matrix);
	virtual void vfn_0x74();
	virtual void BuildBatches(std::vector<cRTHBatch_00A646F0> *batches, std::vector<cRTHTile_00A646F0> *tiles);
	virtual void SetTexture(int texture, bool filter, int stage);
	virtual void DrawVertices(cRTHVertex_00A646F0 *verts, int count);

	void UpdateTransform();

	char pad_0x04[0x14 - 0x04];
	cRTHRect_00A646F0 mViewport;
	char pad_0x24[0x30 - 0x24];
	float mScaleX;
	float mScaleY;
	bool mFilter;
	char pad_0x39[0x3e - 0x39];
	bool mTransformDirty;
	char pad_0x3f[0x88 - 0x3f];
	std::vector<cRTHVertex_00A646F0> mVerts;
	std::vector<cRTHBatch_00A646F0> mBatches;
	std::vector<cRTHTile_00A646F0> mTiles;
};

extern const float g_identityMatrix_00A646F0[16];

// Sets the viewport and the transform that maps its pixels to clip space (identity for an empty viewport).
#pragma code_seg(".text$00A646F0")
void cGZDrawContextRenderToHardware_00A646F0::UpdateTransform()
{
	mTransformDirty = false;
	if (mViewport.IsEmpty()) {
		HWSetTransform(g_identityMatrix_00A646F0);
	} else {
		HWSetViewport(&mViewport);
		float scaleX = 2.0f / (float)mViewport.Width();
		float scaleY = -2.0f / (float)mViewport.Height();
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
		matrix[12] = -1.0f - (float)mViewport.left * scaleX;
		matrix[13] = 1.0f - (float)mViewport.top * scaleY;
		matrix[14] = 0.5f;
		matrix[15] = 1.0f;
		HWSetTransform(matrix);
	}
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
