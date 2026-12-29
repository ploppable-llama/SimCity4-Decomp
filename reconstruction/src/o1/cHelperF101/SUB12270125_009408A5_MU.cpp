// flags: o1
// The property value store objects of the sound framework (names inferred): two implementations of one
// serialization interface, a 12-byte binary one (vtable 0x00AD40F8) and the 0x54-byte text one (vtable 0x00AD442C).
// ReadObj reads the type tag of a stream, goes back to its start and loads the matching object.
#include "gzcom.h"
#include "cRZAutoRefCount.h"

class __declspec(novtable) cIF101A_009408A5
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
	virtual bool Load(cIGZUnknown *stream, uint32_t arg) = 0;
	virtual bool Save(uint32_t a, uint32_t b, uint32_t c) = 0;
	virtual ~cIF101A_009408A5() {}
};

class cSmallF101_009408A5 : public cIF101A_009408A5
{
public:
	cSmallF101_009408A5() : refs_009408A5(0), w(0) {}
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIGZUnknown *stream, uint32_t arg);
	virtual bool Save(uint32_t a, uint32_t b, uint32_t c);
	virtual ~cSmallF101_009408A5();
	virtual void S6_009408A5();
	virtual void S7_009408A5();
	virtual void S8();
	virtual void S9_009408A5();
	int refs_009408A5;
	uint16_t w;
};

// the text one: only its constructor is needed here (0x009406CB)
class cCmdF101_009408A5 : public cIF101A_009408A5
{
public:
	cCmdF101_009408A5();
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Load(cIGZUnknown *stream, uint32_t arg);
	virtual bool Save(uint32_t a, uint32_t b, uint32_t c);
	virtual ~cCmdF101_009408A5();
	char data[0x50];
};

// a stream face: read of a 32-bit value at +0x24; the sized face has a seek at +0xDC
class cIStreamF101_009408A5 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009408A5() = 0;
	virtual void vfn_0x10_009408A5() = 0;
	virtual void vfn_0x14_009408A5() = 0;
	virtual void vfn_0x18_009408A5() = 0;
	virtual void vfn_0x1c_009408A5() = 0;
	virtual void vfn_0x20_009408A5() = 0;
	virtual bool ReadU32(uint32_t *v) = 0;   // +0x24
};
class cIGZPersistDBSerialRecord_009408A5 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_009408A5() = 0;
	virtual void vfn_0x10_009408A5() = 0;
	virtual void vfn_0x14_009408A5() = 0;
	virtual void vfn_0x18_009408A5() = 0;
	virtual void vfn_0x1c_009408A5() = 0;
	virtual void vfn_0x20_009408A5() = 0;
	virtual void vfn_0x24_009408A5() = 0;
	virtual void vfn_0x28_009408A5() = 0;
	virtual void vfn_0x2c_009408A5() = 0;
	virtual void vfn_0x30_009408A5() = 0;
	virtual void vfn_0x34_009408A5() = 0;
	virtual void vfn_0x38_009408A5() = 0;
	virtual void vfn_0x3c_009408A5() = 0;
	virtual void vfn_0x40_009408A5() = 0;
	virtual void vfn_0x44_009408A5() = 0;
	virtual void vfn_0x48_009408A5() = 0;
	virtual void vfn_0x4c_009408A5() = 0;
	virtual void vfn_0x50_009408A5() = 0;
	virtual void vfn_0x54_009408A5() = 0;
	virtual void vfn_0x58_009408A5() = 0;
	virtual void vfn_0x5c_009408A5() = 0;
	virtual void vfn_0x60_009408A5() = 0;
	virtual void vfn_0x64_009408A5() = 0;
	virtual void vfn_0x68_009408A5() = 0;
	virtual void vfn_0x6c_009408A5() = 0;
	virtual void vfn_0x70_009408A5() = 0;
	virtual void vfn_0x74_009408A5() = 0;
	virtual void vfn_0x78_009408A5() = 0;
	virtual void vfn_0x7c_009408A5() = 0;
	virtual void vfn_0x80_009408A5() = 0;
	virtual void vfn_0x84_009408A5() = 0;
	virtual void vfn_0x88_009408A5() = 0;
	virtual void vfn_0x8c_009408A5() = 0;
	virtual void vfn_0x90_009408A5() = 0;
	virtual void vfn_0x94_009408A5() = 0;
	virtual void vfn_0x98_009408A5() = 0;
	virtual void vfn_0x9c_009408A5() = 0;
	virtual void vfn_0xa0_009408A5() = 0;
	virtual void vfn_0xa4_009408A5() = 0;
	virtual void vfn_0xa8_009408A5() = 0;
	virtual void vfn_0xac_009408A5() = 0;
	virtual void vfn_0xb0_009408A5() = 0;
	virtual void vfn_0xb4_009408A5() = 0;
	virtual void vfn_0xb8_009408A5() = 0;
	virtual void vfn_0xbc_009408A5() = 0;
	virtual void vfn_0xc0_009408A5() = 0;
	virtual void vfn_0xc4_009408A5() = 0;
	virtual void vfn_0xc8_009408A5() = 0;
	virtual void vfn_0xcc_009408A5() = 0;
	virtual void vfn_0xd0_009408A5() = 0;
	virtual void vfn_0xd4_009408A5() = 0;
	virtual void vfn_0xd8_009408A5() = 0;
	virtual bool SeekAbsolute(uint32_t pos) = 0;   // +0xDC
};

struct cHelperF101_009408A5
{
	uint32_t x, y;
	bool ReadObj(cIGZUnknown *stream, uint32_t arg);   // 0x009408A5
};

#pragma code_seg(".text$009408A5")
bool cHelperF101_009408A5::ReadObj(cIGZUnknown *stream, uint32_t arg)
{
	cRZAutoRefCount<cIGZPersistDBSerialRecord_009408A5> sized;
	uint32_t type;
	if (!stream->QueryInterface(0xC56B8F08, sized.AsPPVoid()))
		return false;
	if (!static_cast<cIStreamF101_009408A5 *>(stream)->ReadU32(&type))
		return false;
	if (!sized->SeekAbsolute(0))
		return false;

	cRZAutoRefCount<cIF101A_009408A5> object;   // its operator= is 0x0094909A
	if (type == 0x2BEA4862 || type == 0xCBE750E0)
		object = new cSmallF101_009408A5;
	else
		object = new cCmdF101_009408A5;
	return object->Load(stream, arg);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
