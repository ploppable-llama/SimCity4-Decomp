struct lua_State_008B6C80;

int FPUGetPrecision_008B6C80();       // 0x00892A0A
void FPUSetPrecision_008B6C80(int p); // 0x008929E0

// scoped switch of the x87 precision control (name inferred)
struct cFPUGuard_008B6C80
{
	cFPUGuard_008B6C80() : prev(FPUGetPrecision_008B6C80()), changed(prev == 0)
	{
		if (changed)
			FPUSetPrecision_008B6C80(1);
	}
	~cFPUGuard_008B6C80()
	{
		if (changed)
			FPUSetPrecision_008B6C80(prev);
	}
	int prev;
	bool changed;
};

class cSCLua_008B6C80
{
public:
	virtual void vfn_0x0_008B6C80();
	virtual void vfn_0x4_008B6C80();
	virtual void vfn_0x8_008B6C80();
	virtual void vfn_0xc_008B6C80();
	virtual void vfn_0x10_008B6C80();
	virtual void vfn_0x14_008B6C80();
	virtual void vfn_0x18_008B6C80();
	virtual void vfn_0x1c_008B6C80();
	virtual void vfn_0x20_008B6C80();
	virtual void vfn_0x24_008B6C80();
	virtual void vfn_0x28_008B6C80();
	virtual bool IsAttached();   // slot 11
	int tag;
	lua_State_008B6C80 *L;
};

class cLuaMainBase_008B6C80
{
public:
	virtual void M0_008B6C80();
	int x;
};

class cGZLua5Thread_008B6C80 : public cLuaMainBase_008B6C80, public cSCLua_008B6C80
{
public:
	bool IsAttached();
};

__forceinline cSCLua_008B6C80 *LuaHostOf_008B6C80(lua_State_008B6C80 *L) { return ((cSCLua_008B6C80 **)L)[-1]; }

#pragma code_seg(".text$008B6C80")
bool cGZLua5Thread_008B6C80::IsAttached()
{
    cFPUGuard_008B6C80 guard;
    bool r;
    if (L && LuaHostOf_008B6C80(L) == this && tag != -1)
        r = true;
    else
        r = false;
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
