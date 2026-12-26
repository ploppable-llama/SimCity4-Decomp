#include <vector>
typedef unsigned long uint32_t;

class cISC4Lua_005FC420
{
public:
	virtual void vfn_0x00_005FC420() = 0;
	virtual void vfn_0x04_005FC420() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c_005FC420() = 0;
	virtual void vfn_0x10_005FC420() = 0;
	virtual void vfn_0x14_005FC420() = 0;
	virtual void vfn_0x18_005FC420() = 0;
	virtual void vfn_0x1c_005FC420() = 0;
	virtual void vfn_0x20_005FC420() = 0;
	virtual void vfn_0x24_005FC420() = 0;
	virtual void vfn_0x28_005FC420() = 0;
	virtual void Pop(int count) = 0;   // +0x2c
	virtual void vfn_0x30_005FC420() = 0;
	virtual void vfn_0x34_005FC420() = 0;
	virtual void vfn_0x38_005FC420() = 0;
	virtual void vfn_0x3c_005FC420() = 0;
	virtual void vfn_0x40_005FC420() = 0;
	virtual void vfn_0x44_005FC420() = 0;
	virtual void vfn_0x48_005FC420() = 0;
	virtual void vfn_0x4c_005FC420() = 0;
	virtual void vfn_0x50_005FC420() = 0;
	virtual void vfn_0x54_005FC420() = 0;
	virtual void vfn_0x58_005FC420() = 0;
	virtual float ToNumber(int index) = 0;   // +0x5c
	virtual void vfn_0x60_005FC420() = 0;
	virtual void vfn_0x64_005FC420() = 0;
	virtual void vfn_0x68_005FC420() = 0;
	virtual void vfn_0x6c_005FC420() = 0;
	virtual void vfn_0x70_005FC420() = 0;
	virtual void vfn_0x74_005FC420() = 0;
	virtual void vfn_0x78_005FC420() = 0;
	virtual void vfn_0x7c_005FC420() = 0;
	virtual void vfn_0x80_005FC420() = 0;
	virtual void GetGlobal(const char *name) = 0;   // +0x84
	virtual void vfn_0x88_005FC420() = 0;
	virtual void vfn_0x8c_005FC420() = 0;
	virtual void vfn_0x90_005FC420() = 0;
	virtual void vfn_0x94_005FC420() = 0;
	virtual void GetField(const char *name) = 0;   // +0x98
	virtual void vfn_0x9c_005FC420() = 0;
	virtual void vfn_0xa0_005FC420() = 0;
	virtual void vfn_0xa4_005FC420() = 0;
	virtual void vfn_0xa8_005FC420() = 0;
	virtual void vfn_0xac_005FC420() = 0;
	virtual void vfn_0xb0_005FC420() = 0;
	virtual void vfn_0xb4_005FC420() = 0;
	virtual void vfn_0xb8_005FC420() = 0;
	virtual void vfn_0xbc_005FC420() = 0;
	virtual void vfn_0xc0_005FC420() = 0;
	virtual void vfn_0xc4_005FC420() = 0;
	virtual void vfn_0xc8_005FC420() = 0;
	virtual void vfn_0xcc_005FC420() = 0;
	virtual void vfn_0xd0_005FC420() = 0;
	virtual void vfn_0xd4_005FC420() = 0;
	virtual void vfn_0xd8_005FC420() = 0;
	virtual void vfn_0xdc_005FC420() = 0;
	virtual void vfn_0xe0_005FC420() = 0;
	virtual void vfn_0xe4_005FC420() = 0;
	virtual void vfn_0xe8_005FC420() = 0;
	virtual void vfn_0xec_005FC420() = 0;
	virtual void vfn_0xf0_005FC420() = 0;
	virtual void vfn_0xf4_005FC420() = 0;
	virtual void vfn_0xf8_005FC420() = 0;
	virtual void vfn_0xfc_005FC420() = 0;
	virtual void vfn_0x100_005FC420() = 0;
	virtual void vfn_0x104_005FC420() = 0;
	virtual void vfn_0x108_005FC420() = 0;
	virtual void vfn_0x10c_005FC420() = 0;
	virtual void vfn_0x110_005FC420() = 0;
	virtual void vfn_0x114_005FC420() = 0;
	virtual void vfn_0x118_005FC420() = 0;
	virtual void vfn_0x11c_005FC420() = 0;
	virtual bool IsTable(int index) = 0;   // +0x120
	virtual void vfn_0x124_005FC420() = 0;
	virtual bool IsNil(int index) = 0;   // +0x128
};

bool __cdecl ReadTableAsArray_005FC420(cISC4Lua_005FC420 *lua, std::vector<unsigned long> &values, int index);   // 0x005FC210

// float to int by adding 1.5 * 2^23 and taking the bits
inline int RoundToInt_005FC420(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4B400000;
}
struct tRange_005FC420 { unsigned long low, high; };

// SCLuaHelp::ReadTableRange_005FC420 (integer version; 0x005FC330 is the float version): the global table's field is
// either a table with one or two numbers or a single number.
#pragma code_seg(".text$005FC420")
bool __cdecl ReadTableRange_005FC420(cISC4Lua_005FC420 *lua, const char *table, tRange_005FC420 &range, const char *field)
{
	lua->GetGlobal(table);
	lua->GetField(field);
	if (lua->IsNil(-1))
	{
		lua->Pop(1);
		return false;
	}
	if (lua->IsTable(-1))
	{
		std::vector<unsigned long> values;
		ReadTableAsArray_005FC420(lua, values, -1);
		// (kept in a register over the store to range.low, the second arm does not read it again)
		unsigned long first = values[0];
		range.low = first;
		if (values.size() > 1)
			range.high = values[1];
		else
			range.high = first;
	}
	else
	{
		range.high = range.low = RoundToInt_005FC420(lua->ToNumber(-1));
	}
	lua->Pop(1);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
