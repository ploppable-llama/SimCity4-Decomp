#include <string>
#include <vector>
#include <map>
#include <hash_map>
#include <string.h>
#include "cRZString.h"

// nSCRes::cCommandParser. The two interfaces are virtual bases (vbase displacement table read through this+4, one
// this-adjusting word in front of each), their slots all lead back into this class.
struct cParserUnknown
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
struct cParserInterface
{
	virtual void vfn_0x00();
	virtual void Clear();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
};

struct NameHash_00679AB0
{
	unsigned operator()(const char *s) const
	{
		unsigned h = 0;
		for (; *s; ++s)
			h = 5 * h + *s;
		return h;
	}
};
struct NameEqual_00679AB0
{
	bool operator()(const char *a, const char *b) const { return strcmp(a, b) == 0; }
};
typedef std::hash_map<const char *, int, NameHash_00679AB0, NameEqual_00679AB0> NameMap_00679AB0;

class cCommand_00679AB0;
class cCommandHandler_00679AB0;
class cCommandRecorder_00679AB0;
struct MacroRecord_00679AB0 { int field_0x00[5]; };

class cCommandParser_00679AB0 : public virtual cParserUnknown, public virtual cParserInterface
{
public:
	virtual ~cCommandParser_00679AB0();
	virtual void vfn_0x04();                               // 0x00678B00
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void vfn_0x00();
	virtual void Clear();                                  // 0x00679330
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();

private:
	uint32_t refCount;                                     // +0x08
	uint32_t field_0x0c;
	NameMap_00679AB0 commandIds;                           // +0x10
	std::vector<cCommand_00679AB0 *> commands;             // +0x24
	std::vector<cCommandHandler_00679AB0 *> handlers;      // +0x30
	std::map<long, MacroRecord_00679AB0> field_0x3c;
	std::vector<long> field_0x48;
	cRZString field_0x54;
	cCommandRecorder_00679AB0 *recorder;                   // +0x68
	NameMap_00679AB0 field_0x6c;
	std::vector<void *> field_0x80;                        // the element type is not known
};

#pragma code_seg(".text$00679AB0")
cCommandParser_00679AB0::~cCommandParser_00679AB0()
{
	Clear();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
