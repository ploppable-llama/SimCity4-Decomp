#include <string.h>
#include <vector>

extern float DAT_00b230b0;   // 0xB230B0, not in the image: set at start-up

class cIS3DModelInstance
{
public:
	virtual int QueryInterface(int, int) = 0;
	virtual int AddRef() = 0;
	virtual int Release() = 0;
	virtual int GetOwner() = 0;
	virtual int SetOwner(int) = 0;
	virtual int GetCustomData() = 0;
	virtual int SetCustomData(int) = 0;
	virtual int GetBounds() = 0;
	virtual int vfn_0x20(int) = 0;
	virtual int GetTransform(int) = 0;
	virtual int SetTransform(int) = 0;
	virtual int vfn_0x2c(int) = 0;
	virtual int vfn_0x30(int, int) = 0;
	virtual int GetProperties() = 0;
	virtual int SetProperties(int) = 0;
	virtual int GetDrawAttributes(int) = 0;
	virtual int SetDrawAttributes(int) = 0;
	virtual int vfn_0x44(int) = 0;
	virtual int GetResModel() = 0;
};
class cISC4LotRetainingWallModel
{
public:
	virtual void vfn_0x00() = 0;
};
class cS3DModelInstanceBasic : public virtual cIS3DModelInstance
{
public:
	cS3DModelInstanceBasic();                             // 0x00801CF0
	virtual void vfn_0x00();
private:
	int field_0x08, field_0x0c, field_0x10, field_0x14, field_0x18, field_0x1c, field_0x20, field_0x24, field_0x28;
};
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() : x(DAT_00b230b0), y(DAT_00b230b0), z(DAT_00b230b0) {}
	void Set(float x_, float y_, float z_) { x = x_; y = y_; z = z_; }
};
struct tScaleTranslate
{
	cS3DVector3 scale, translation;
	tScaleTranslate() { scale.Set(1.0f, 1.0f, 1.0f); translation.Set(0.0f, 0.0f, 0.0f); }
};
struct tCellRect                                          // 0x005E1BC0 uses the four values as two corners
{
	int left, top, right, bottom;
	tCellRect() : left(0), top(0), right(0), bottom(0) {}
};
struct tWallVertex { float value[6]; };                   // 24 bytes, see 0x005E1B30
struct tWallSpecification { int value[5]; };              // copied by 0x005E12C0
class cTextureRef;                                        // released through 0x008090E0 in the destructor

class cSC4LotRetainingWallModel : public cISC4LotRetainingWallModel, public cS3DModelInstanceBasic
{
public:
	cSC4LotRetainingWallModel();
	virtual void vfn_0x00();
	virtual int QueryInterface(int, int);
	virtual int AddRef();
	virtual int Release();
	virtual int GetOwner();
	virtual int SetOwner(int);
	virtual int GetCustomData();
	virtual int SetCustomData(int);
	virtual int GetBounds();
	virtual int vfn_0x20(int);
	virtual int GetTransform(int);
	virtual int SetTransform(int);
	virtual int vfn_0x2c(int);
	virtual int vfn_0x30(int, int);
	virtual int GetProperties();
	virtual int SetProperties(int);
	virtual int GetDrawAttributes(int);
	virtual int SetDrawAttributes(int);
	virtual int vfn_0x44(int);
	virtual int GetResModel();
private:
	char mChangeCount;                 // +0x30
	tScaleTranslate mTransform;                           // +0x34
	tScaleTranslate mInverseTransform;                    // +0x4c
	unsigned char mAlpha, mPreviousAlpha;                 // +0x64
	tCellRect mCells;                                     // +0x68
	signed char mTextureIndex;                            // +0x78, -1: none
	float mCellSize, mInverseCellSize;                    // +0x7c
	tWallSpecification mSpecification;                    // +0x84
	cTextureRef *mTexture;                                // +0x98
	std::vector<tWallVertex> mVertices;                   // +0x9c
};

#pragma code_seg(".text$005E17C0")
cSC4LotRetainingWallModel::cSC4LotRetainingWallModel()
	: mChangeCount(0), mAlpha(0xff), mPreviousAlpha(0xff), mTextureIndex(-1),
	mCellSize(16.0f), mInverseCellSize(1.0f / 16.0f), mTexture(0)
{
	memset(&mSpecification, 0, sizeof(mSpecification));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
