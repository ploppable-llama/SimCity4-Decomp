// cDX7Cam (0x008DB8D0): builds the viewport matrix at +0x14c from the unsigned
// viewport rectangle at +0xbc and derives the dependent matrices and vectors.
typedef unsigned int u32;

void __cdecl RZFillDwords(void *dst, u32 value, u32 count);               // 0x00910003
void __cdecl MulMatMat(float *out, const float *a, const float *b);      // 0x008DA610
void __cdecl MulVecMat(float *out, const float *v, const float *m);      // 0x008DA830

// TODO(layout): only the fields used here are known
struct cDX7Cam
{
	char pad_0x0[0xbc];
	u32 mViewX;               // +0xbc
	u32 mViewY;               // +0xc0
	u32 mViewW;               // +0xc4
	u32 mViewH;               // +0xc8
	float mMatCC[16];         // +0xcc
	float mMat10C[16];        // +0x10c
	float mViewport[16];      // +0x14c
	float mF18C;              // +0x18c
	float mF190;              // +0x190
	char pad_0x194[0x1dc - 0x194];
	float mVecIn0[4];         // +0x1dc
	float mVecIn1[4];         // +0x1ec
	float mVecOut0[4];        // +0x1fc
	float mVecOut1[4];        // +0x20c

	void UpdateViewport();
};

#pragma code_seg(".text$008DB8D0")
void cDX7Cam::UpdateViewport()
{
	float tmp[16];
	RZFillDwords(mViewport, 0, 16);
	double w = mViewW;
	mViewport[0] = (float)(8.0 * w);
	mViewport[3] = (float)((mViewX + w * 0.5) * 16.0);
	double h = mViewH;
	mViewport[5] = (float)(-8.0 * h);
	mViewport[7] = (float)((mViewY + h * 0.5) * 16.0);
	mViewport[10] = 0.5f;
	mViewport[11] = 0.5f;
	mViewport[15] = 1.0f;
	mF18C = (mMat10C[10] + mMat10C[14]) / mMat10C[14] * 0.5f;
	mF190 = 0.5f * mMat10C[11];
	MulMatMat(tmp, mViewport, mMat10C);
	MulMatMat(mViewport, tmp, mMatCC);
	MulVecMat(mVecOut0, mVecIn0, mMatCC);
	MulVecMat(mVecOut1, mVecIn1, mMatCC);
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: second 0x8DA610 call wrote into a discarded temp (t2 = v * M) instead of the viewport matrix (orig: MulMatMat(vp, tmp, this+0xcc) after tmp = vp * this+0x10c)
// improves: 008DB8D0
