// Small /O2 framework methods in 0x990000-0x991FFF (class names inferred).
typedef unsigned int uint32_t;

struct IUnk2_00990D30 { virtual bool QueryInterface(uint32_t iid, void **out) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
struct ISecond2_00990D30 { virtual void s0_00990D30() {} };

// (a service with a secondary interface at +4)
class cSvc990_00990D30 : public IUnk2_00990D30, public ISecond2_00990D30
{
public:
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
#pragma code_seg(".text$00990D30")
bool cSvc990_00990D30::QueryInterface(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 0xEB4D101F:
		*out = static_cast<ISecond2_00990D30 *>(this);
		break;
	case 1:
	case 0xFA59F7B9:
		*out = static_cast<IUnk2_00990D30 *>(this);
		break;
	default:
		return false;
	}
	AddRef();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model claude
