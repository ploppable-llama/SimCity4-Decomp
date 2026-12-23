#include <string.h>
#include <vector>
typedef unsigned int uint32_t;

extern float DAT_00b216f8;   // 0xB216F8, not in the image: set at start-up

// the binary stores no vtable of this interface, only the one of cIGZSerializable (0xA80784)
class cIGZMessageTarget
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(void *message) = 0;
};
class cIGZSerializable
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};

// a cell position; 0x00495F10 copies one from a message as two integers
struct cCellPoint
{
	int x, z;
	cCellPoint() { memset(this, 0, sizeof(*this)); }     // 0x00491B22: own zero register and a pointer to the point
};
// smart pointer whose only constructor takes the pointer: each element of the array at +0xd0 is built
// with a null argument, which has its own zero register (0x00491BB2)
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount(T *object = 0) : p(object)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	T *p;
};
struct cCellRect   // 0x0048F200 tests a cell against the one at +0x30
{
	int left, top, right, bottom;
	cCellRect() : left(0), top(0), right(0), bottom(0) {}
};
struct cRefCountedModel { void AddRef(); void Release(); };   // Release: 0x008090E0
struct cModelEntry { cRZAutoRefCount<cIGZUnknown> model; uint32_t data; };   // 8 bytes, see 0x007B3BD0

class cSC4ModelMaker : public cIGZMessageTarget, public cIGZSerializable
{
public:
	cSC4ModelMaker();
	virtual ~cSC4ModelMaker();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(void *message);
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();

	void SetLimit(int index, int limit) { mLimits[index] = limit; mLimitMask |= 1 << index; }
private:
	bool mInitialized;                              // +0x08
	bool mRegistered;                               // +0x09
	bool field_0x0a;
	uint32_t mRefCount;                             // +0x0c
	cIGZUnknown *field_0x10, *field_0x14;
	int field_0x18;
	cIGZUnknown *field_0x1c;
	int mSelectedCellX, mSelectedCellZ;             // +0x20
	int mCityWidth, mCityDepth;                     // +0x28
	cCellRect mVisibleCells;                        // +0x30
	int field_0x40;
	bool field_0x44;
	cCellPoint mPendingCell;                        // +0x48
	bool field_0x50;
	cIGZUnknown *field_0x54, *field_0x58, *field_0x5c, *field_0x60, *field_0x64, *field_0x68, *field_0x6c, *field_0x70;
	cIGZUnknown *field_0x74;
	int mLimits[5];                                 // +0x78
	int mUpdateRect[4];                             // +0x8c
	int field_0x9c, field_0xa0;
	bool field_0xa4;
	int field_0xa8, field_0xac;
	uint32_t mLimitMask;                            // +0xb0
	uint32_t mActiveMask;                           // +0xb4
	bool field_0xb8;
	cIGZUnknown *field_0xbc;
	bool field_0xc0, field_0xc1, field_0xc2, field_0xc3;
	float field_0xc4, field_0xc8, field_0xcc;
	cRZAutoRefCount<cRefCountedModel> mModels[5];   // +0xd0
	std::vector<cModelEntry> mEntries;              // +0xe4
	int mViewMode;                                  // +0xf0
	int field_0xf4, field_0xf8, field_0xfc, field_0x100;
	int field_0x104, field_0x108, field_0x10c, field_0x110;
};

#pragma code_seg(".text$00491AD0")
cSC4ModelMaker::cSC4ModelMaker()
	: mInitialized(false), mRegistered(false), field_0x0a(false), mRefCount(0), field_0x10(0), field_0x14(0), field_0x18(0),
	field_0x1c(0), mSelectedCellX(-1), mSelectedCellZ(-1), mCityWidth(0), mCityDepth(0),
	field_0x40(0), field_0x44(false), field_0x50(false), field_0x54(0), field_0x58(0), field_0x5c(0),
	field_0x60(0), field_0x64(0), field_0x68(0), field_0x6c(0), field_0x70(0), field_0x74(0), field_0x9c(0), field_0xa0(0),
	field_0xa4(false), field_0xa8(0), field_0xac(0), field_0xb8(true), field_0xbc(0), field_0xc0(false), field_0xc1(false),
	field_0xc2(false), field_0xc3(false), field_0xc4(DAT_00b216f8), field_0xc8(DAT_00b216f8), field_0xcc(DAT_00b216f8)
{
	mLimitMask = 0;
	mViewMode = 0;
	field_0xf4 = 0;
	field_0xf8 = 0;
	field_0xfc = 0;
	field_0x100 = 0;
	field_0x104 = -1;
	field_0x108 = -1;
	field_0x10c = -1;
	field_0x110 = -1;
	SetLimit(0, 0x100);
	SetLimit(1, 0x100);
	SetLimit(2, 0x100);
	SetLimit(3, 0x100);
	SetLimit(4, 0x100);
	mActiveMask = 0xf;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
