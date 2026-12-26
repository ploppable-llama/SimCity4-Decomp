#include <string.h>
#include <vector>

extern float DAT_00b230b0_005E17C0;   // 0xB230B0, not in the image: set at start-up

class cIS3DModelInstance_005E17C0
{
public:
	virtual int QueryInterface(int, int) = 0;
	virtual int AddRef() = 0;
	virtual int Release() = 0;
	virtual int GetOwner_005E17C0() = 0;
	virtual int SetOwner_005E17C0(int) = 0;
	virtual int GetCustomData_005E17C0() = 0;
	virtual int SetCustomData_005E17C0(int) = 0;
	virtual int GetBounds_005E17C0() = 0;
	virtual int vfn_0x20_005E17C0(int) = 0;
	virtual int GetTransform_005E17C0(int) = 0;
	virtual int SetTransform_005E17C0(int) = 0;
	virtual int vfn_0x2c_005E17C0(int) = 0;
	virtual int vfn_0x30_005E17C0(int, int) = 0;
	virtual int GetProperties_005E17C0() = 0;
	virtual int SetProperties_005E17C0(int) = 0;
	virtual int GetDrawAttributes_005E17C0(int) = 0;
	virtual int SetDrawAttributes_005E17C0(int) = 0;
	virtual int vfn_0x44_005E17C0(int) = 0;
	virtual int GetResModel_005E17C0() = 0;
};
class cISC4LotRetainingWallModel_005E17C0
{
public:
	virtual void vfn_0x00_005E17C0() = 0;
};
class cS3DModelInstanceBasic_005E17C0 : public virtual cIS3DModelInstance_005E17C0
{
public:
	cS3DModelInstanceBasic_005E17C0();                             // 0x00801CF0
	virtual void vfn_0x00_005E17C0();
private:
	int field_0x08, field_0x0c, field_0x10, field_0x14, field_0x18, field_0x1c, field_0x20, field_0x24, field_0x28;
};
struct cS3DVector3_005E17C0
{
	float x, y, z;
	cS3DVector3_005E17C0() : x(DAT_00b230b0_005E17C0), y(DAT_00b230b0_005E17C0), z(DAT_00b230b0_005E17C0) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct tScaleTranslate_005E17C0
{
	cS3DVector3_005E17C0 scale, translation;
	tScaleTranslate_005E17C0() { scale.Set(1.0f, 1.0f, 1.0f); translation.Set(0.0f, 0.0f, 0.0f); }
};
struct tCellRect_005E17C0                                          // 0x005E1BC0 uses the four values as two corners
{
	int left, top, right, bottom;
	tCellRect_005E17C0() : left(0), top(0), right(0), bottom(0) {}
};
struct tWallVertex_005E17C0 { float value[6]; };                   // 24 bytes, see 0x005E1B30
struct tWallSpecification_005E17C0 { int value[5]; };              // copied by 0x005E12C0
class cTextureRef_005E17C0;                                        // released through 0x008090E0 in the destructor

class cSC4LotRetainingWallModel_005E17C0 : public cISC4LotRetainingWallModel_005E17C0, public cS3DModelInstanceBasic_005E17C0
{
public:
	cSC4LotRetainingWallModel_005E17C0();
	virtual void vfn_0x00_005E17C0();
	virtual int QueryInterface(int, int);
	virtual int AddRef();
	virtual int Release();
	virtual int GetOwner_005E17C0();
	virtual int SetOwner_005E17C0(int);
	virtual int GetCustomData_005E17C0();
	virtual int SetCustomData_005E17C0(int);
	virtual int GetBounds_005E17C0();
	virtual int vfn_0x20_005E17C0(int);
	virtual int GetTransform_005E17C0(int);
	virtual int SetTransform_005E17C0(int);
	virtual int vfn_0x2c_005E17C0(int);
	virtual int vfn_0x30_005E17C0(int, int);
	virtual int GetProperties_005E17C0();
	virtual int SetProperties_005E17C0(int);
	virtual int GetDrawAttributes_005E17C0(int);
	virtual int SetDrawAttributes_005E17C0(int);
	virtual int vfn_0x44_005E17C0(int);
	virtual int GetResModel_005E17C0();
private:
	char mChangeCount_005E17C0;                 // +0x30
	tScaleTranslate_005E17C0 mTransform;                           // +0x34
	tScaleTranslate_005E17C0 mInverseTransform;                    // +0x4c
	unsigned char mAlpha_005E17C0, mPreviousAlpha_005E17C0;                 // +0x64
	tCellRect_005E17C0 mCells;                                     // +0x68
	signed char mTextureIndex_005E17C0;                            // +0x78, -1: none
	float mCellSize_005E17C0, mInverseCellSize_005E17C0;                    // +0x7c
	tWallSpecification_005E17C0 mSpecification;                    // +0x84
	cTextureRef_005E17C0 *mTexture_005E17C0;                                // +0x98
	std::vector<tWallVertex_005E17C0> mVertices;                   // +0x9c
};

#pragma code_seg(".text$005E17C0")
cSC4LotRetainingWallModel_005E17C0::cSC4LotRetainingWallModel_005E17C0()
	: mChangeCount_005E17C0(0), mAlpha_005E17C0(0xff), mPreviousAlpha_005E17C0(0xff), mTextureIndex_005E17C0(-1),
	mCellSize_005E17C0(16.0f), mInverseCellSize_005E17C0(1.0f / 16.0f), mTexture_005E17C0(0)
{
	memset(&mSpecification, 0, sizeof(mSpecification));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
