#include <string.h>
#include <vector>
typedef unsigned int uint32_t;

extern float DAT_00b216f8_00491AD0;   // 0xB216F8, not in the image: set at start-up

// the binary stores no vtable of this interface, only the one of cIGZSerializable_00491AD0 (0xA80784)
class cIGZMessageTarget_00491AD0
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool DoMessage(void *message) = 0;
};
class cIGZSerializable_00491AD0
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
struct cCellPoint_00491AD0
{
	int x, z;
	cCellPoint_00491AD0() { memset(this, 0, sizeof(*this)); }     // 0x00491B22: own zero register and a pointer to the point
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
struct cCellRect_00491AD0   // 0x0048F200 tests a cell against the one at +0x30
{
	int left, top, right, bottom;
	cCellRect_00491AD0() : left(0), top(0), right(0), bottom(0) {}
};
struct cRefCountedModel_00491AD0 { void AddRef(); void Release(); };   // Release: 0x008090E0
struct cModelEntry_00491AD0 { cRZAutoRefCount<cIGZUnknown> model; uint32_t data; };   // 8 bytes, see 0x007B3BD0

class cSC4ModelMaker_00491AD0 : public cIGZMessageTarget_00491AD0, public cIGZSerializable_00491AD0
{
public:
	cSC4ModelMaker_00491AD0();
	virtual ~cSC4ModelMaker_00491AD0();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool DoMessage(void *message);
	virtual bool Write(void *stream);
	virtual bool Read(void *stream);
	virtual uint32_t GetGZCLSID();

	void SetLimit_00491AD0(int index, int limit) { mLimits[index] = limit; mLimitMask |= 1 << index; }
private:
	bool mInitialized_00491AD0;                              // +0x08
	bool mRegistered_00491AD0;                               // +0x09
	bool field_0x0a_00491AD0;
	uint32_t mRefCount_00491AD0;                             // +0x0c
	cIGZUnknown *field_0x10_00491AD0, *field_0x14_00491AD0;
	int field_0x18_00491AD0;
	cIGZUnknown *field_0x1c_00491AD0;
	int mSelectedCellX_00491AD0, mSelectedCellZ_00491AD0;             // +0x20
	int mCityWidth_00491AD0, mCityDepth_00491AD0;                     // +0x28
	cCellRect_00491AD0 mVisibleCells;                        // +0x30
	int field_0x40_00491AD0;
	bool field_0x44_00491AD0;
	cCellPoint_00491AD0 mPendingCell;                        // +0x48
	bool field_0x50_00491AD0;
	cIGZUnknown *field_0x54_00491AD0, *field_0x58_00491AD0, *field_0x5c_00491AD0, *field_0x60_00491AD0, *field_0x64_00491AD0, *field_0x68_00491AD0, *field_0x6c_00491AD0, *field_0x70_00491AD0;
	cIGZUnknown *field_0x74_00491AD0;
	int mLimits[5];                                 // +0x78
	int mUpdateRect[4];                             // +0x8c
	int field_0x9c_00491AD0, field_0xa0_00491AD0;
	bool field_0xa4_00491AD0;
	int field_0xa8_00491AD0, field_0xac_00491AD0;
	uint32_t mLimitMask;                            // +0xb0
	uint32_t mActiveMask;                           // +0xb4
	bool field_0xb8_00491AD0;
	cIGZUnknown *field_0xbc_00491AD0;
	bool field_0xc0_00491AD0, field_0xc1_00491AD0, field_0xc2_00491AD0, field_0xc3_00491AD0;
	float field_0xc4_00491AD0, field_0xc8_00491AD0, field_0xcc_00491AD0;
	cRZAutoRefCount<cRefCountedModel_00491AD0> mModels[5];   // +0xd0
	std::vector<cModelEntry_00491AD0> mEntries;              // +0xe4
	int mViewMode;                                  // +0xf0
	int field_0xf4, field_0xf8, field_0xfc, field_0x100;
	int field_0x104, field_0x108, field_0x10c, field_0x110;
};

#pragma code_seg(".text$00491AD0")
cSC4ModelMaker_00491AD0::cSC4ModelMaker_00491AD0()
	: mInitialized_00491AD0(false), mRegistered_00491AD0(false), field_0x0a_00491AD0(false), mRefCount_00491AD0(0), field_0x10_00491AD0(0), field_0x14_00491AD0(0), field_0x18_00491AD0(0),
	field_0x1c_00491AD0(0), mSelectedCellX_00491AD0(-1), mSelectedCellZ_00491AD0(-1), mCityWidth_00491AD0(0), mCityDepth_00491AD0(0),
	field_0x40_00491AD0(0), field_0x44_00491AD0(false), field_0x50_00491AD0(false), field_0x54_00491AD0(0), field_0x58_00491AD0(0), field_0x5c_00491AD0(0),
	field_0x60_00491AD0(0), field_0x64_00491AD0(0), field_0x68_00491AD0(0), field_0x6c_00491AD0(0), field_0x70_00491AD0(0), field_0x74_00491AD0(0), field_0x9c_00491AD0(0), field_0xa0_00491AD0(0),
	field_0xa4_00491AD0(false), field_0xa8_00491AD0(0), field_0xac_00491AD0(0), field_0xb8_00491AD0(true), field_0xbc_00491AD0(0), field_0xc0_00491AD0(false), field_0xc1_00491AD0(false),
	field_0xc2_00491AD0(false), field_0xc3_00491AD0(false), field_0xc4_00491AD0(DAT_00b216f8_00491AD0), field_0xc8_00491AD0(DAT_00b216f8_00491AD0), field_0xcc_00491AD0(DAT_00b216f8_00491AD0)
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
	SetLimit_00491AD0(0, 0x100);
	SetLimit_00491AD0(1, 0x100);
	SetLimit_00491AD0(2, 0x100);
	SetLimit_00491AD0(3, 0x100);
	SetLimit_00491AD0(4, 0x100);
	mActiveMask = 0xf;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
