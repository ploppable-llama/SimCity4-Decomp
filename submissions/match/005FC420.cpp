#include <vector>
typedef unsigned long uint32_t;

class cISC4Lua
{
public:
	virtual void vfn_0x00() = 0;
	virtual void vfn_0x04() = 0;
	virtual uint32_t Release() = 0;
	virtual void vfn_0x0c() = 0;
	virtual void vfn_0x10() = 0;
	virtual void vfn_0x14() = 0;
	virtual void vfn_0x18() = 0;
	virtual void vfn_0x1c() = 0;
	virtual void vfn_0x20() = 0;
	virtual void vfn_0x24() = 0;
	virtual void vfn_0x28() = 0;
	virtual void Pop(int count) = 0;   // +0x2c
	virtual void vfn_0x30() = 0;
	virtual void vfn_0x34() = 0;
	virtual void vfn_0x38() = 0;
	virtual void vfn_0x3c() = 0;
	virtual void vfn_0x40() = 0;
	virtual void vfn_0x44() = 0;
	virtual void vfn_0x48() = 0;
	virtual void vfn_0x4c() = 0;
	virtual void vfn_0x50() = 0;
	virtual void vfn_0x54() = 0;
	virtual void vfn_0x58() = 0;
	virtual float ToNumber(int index) = 0;   // +0x5c
	virtual void vfn_0x60() = 0;
	virtual void vfn_0x64() = 0;
	virtual void vfn_0x68() = 0;
	virtual void vfn_0x6c() = 0;
	virtual void vfn_0x70() = 0;
	virtual void vfn_0x74() = 0;
	virtual void vfn_0x78() = 0;
	virtual void vfn_0x7c() = 0;
	virtual void vfn_0x80() = 0;
	virtual void GetGlobal(const char *name) = 0;   // +0x84
	virtual void vfn_0x88() = 0;
	virtual void vfn_0x8c() = 0;
	virtual void vfn_0x90() = 0;
	virtual void vfn_0x94() = 0;
	virtual void GetField(const char *name) = 0;   // +0x98
	virtual void vfn_0x9c() = 0;
	virtual void vfn_0xa0() = 0;
	virtual void vfn_0xa4() = 0;
	virtual void vfn_0xa8() = 0;
	virtual void vfn_0xac() = 0;
	virtual void vfn_0xb0() = 0;
	virtual void vfn_0xb4() = 0;
	virtual void vfn_0xb8() = 0;
	virtual void vfn_0xbc() = 0;
	virtual void vfn_0xc0() = 0;
	virtual void vfn_0xc4() = 0;
	virtual void vfn_0xc8() = 0;
	virtual void vfn_0xcc() = 0;
	virtual void vfn_0xd0() = 0;
	virtual void vfn_0xd4() = 0;
	virtual void vfn_0xd8() = 0;
	virtual void vfn_0xdc() = 0;
	virtual void vfn_0xe0() = 0;
	virtual void vfn_0xe4() = 0;
	virtual void vfn_0xe8() = 0;
	virtual void vfn_0xec() = 0;
	virtual void vfn_0xf0() = 0;
	virtual void vfn_0xf4() = 0;
	virtual void vfn_0xf8() = 0;
	virtual void vfn_0xfc() = 0;
	virtual void vfn_0x100() = 0;
	virtual void vfn_0x104() = 0;
	virtual void vfn_0x108() = 0;
	virtual void vfn_0x10c() = 0;
	virtual void vfn_0x110() = 0;
	virtual void vfn_0x114() = 0;
	virtual void vfn_0x118() = 0;
	virtual void vfn_0x11c() = 0;
	virtual bool IsTable(int index) = 0;   // +0x120
	virtual void vfn_0x124() = 0;
	virtual bool IsNil(int index) = 0;   // +0x128
};

bool __cdecl ReadTableAsArray(cISC4Lua *lua, std::vector<unsigned long> &values, int index);   // 0x005FC210

// float to int by adding 1.5 * 2^23 and taking the bits
inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4B400000;
}
struct tRange { unsigned long low, high; };

// SCLuaHelp::ReadTableRange (integer version; 0x005FC330 is the float version): the global table's field is
// either a table with one or two numbers or a single number.
#pragma code_seg(".text$005FC420")
bool __cdecl ReadTableRange(cISC4Lua *lua, const char *table, tRange &range, const char *field)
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
		ReadTableAsArray(lua, values, -1);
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
		range.high = range.low = RoundToInt(lua->ToNumber(-1));
	}
	lua->Pop(1);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
