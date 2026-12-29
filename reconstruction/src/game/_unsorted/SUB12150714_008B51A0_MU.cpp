//@@block 008B51A0
// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cGZLuaScriptServer_00ac86c4_VT_008B51A0 {        // vtable 00ac86c4, 6 slots (OpenSC4 ABI tables)
    virtual int slot0_008B51A0(int, int);   // +0x0
    virtual int slot1_008B51A0();   // +0x4
    virtual int slot2_008B51A0();   // +0x8
    virtual int slot3_008B51A0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
struct cGZLuaScriptServer_00ac86dc_VT_008B51A0 {        // vtable 00ac86dc, 13 slots (OpenSC4 ABI tables)
    virtual int slot0_008B51A0(int, int);   // +0x0
    virtual int slot1_008B51A0();   // +0x4
    virtual int slot2_008B51A0();   // +0x8
    virtual int GetParameterCount_008B51A0();   // +0xc
    virtual int SetCountry_008B51A0(int);   // +0x10
    virtual int GetID();   // +0x14
    virtual int IsServiceRunning_008B51A0();   // +0x18
    virtual int SetServiceRunning_008B51A0(int);   // +0x1c
    virtual int slot8_008B51A0();   // +0x20
    virtual int slot9_008B51A0();   // +0x24
    virtual int OnTick_008B51A0(int);   // +0x28
    virtual int SetVolumeNoLock_008B51A0(int);   // +0x2c
    virtual int SetSegmentID_008B51A0();   // +0x30
};
struct cGZLuaScriptServer_00ac8710_VT_008B51A0 {        // vtable 00ac8710, 26 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_008B51A0();   // +0x14
    virtual int RunScriptString_008B51A0(int, int, int);   // +0x18
    virtual int RunScriptFile_008B51A0(int, int);   // +0x1c
    virtual int KillScript_008B51A0(int);   // +0x20
    virtual int PauseScript_008B51A0(int);   // +0x24
    virtual int ResumeScript_008B51A0(int);   // +0x28
    virtual int GetBreakpointExists_008B51A0(int, int, int);   // +0x2c
    virtual int SetBreakpointExists_008B51A0(int, int, int, int);   // +0x30
    virtual int ToggleBreakpointExists_008B51A0(int, int, int);   // +0x34
    virtual int GetBreakpointEnabled_008B51A0(int, int, int);   // +0x38
    virtual int SetBreakpointEnabled_008B51A0(int, int, int, int);   // +0x3c
    virtual int GetBreakpointCondition_008B51A0(int, int, int, int);   // +0x40
    virtual int SetBreakpointCondition_008B51A0(int, int, int, int);   // +0x44
    virtual int GetBreakpointEntryList_008B51A0(int, int, int);   // +0x48
    virtual int EnumerateScriptIDs_008B51A0(int);   // +0x4c
    virtual int GetScriptInfo_008B51A0(int, int, int, int, int, int, int);   // +0x50
    virtual int GetCurrentRunningScriptID_008B51A0();   // +0x54
    virtual int GetScriptAutoYieldEnabled_008B51A0(int);   // +0x58
    virtual int SetScriptAutoYieldEnabled_008B51A0(int, int);   // +0x5c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___008B51A0();   // +0x60
    virtual int slot25_008B51A0();   // +0x64
};
struct cIGZLuaScriptServer_VT_008B51A0 {        // interface of cGZLuaScriptServer, 25 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Init();   // +0xc
    virtual int Shutdown();   // +0x10
    virtual int GetLua_008B51A0();   // +0x14
    virtual int RunScriptString_008B51A0(int, int, int);   // +0x18
    virtual int RunScriptFile_008B51A0(int, int);   // +0x1c
    virtual int KillScript_008B51A0(int);   // +0x20
    virtual int PauseScript_008B51A0(int);   // +0x24
    virtual int ResumeScript_008B51A0(int);   // +0x28
    virtual int GetBreakpointExists_008B51A0(int, int, int);   // +0x2c
    virtual int SetBreakpointExists_008B51A0(int, int, int, int);   // +0x30
    virtual int ToggleBreakpointExists_008B51A0(int, int, int);   // +0x34
    virtual int GetBreakpointEnabled_008B51A0(int, int, int);   // +0x38
    virtual int SetBreakpointEnabled_008B51A0(int, int, int, int);   // +0x3c
    virtual int GetBreakpointCondition_008B51A0(int, int, int, int);   // +0x40
    virtual int SetBreakpointCondition_008B51A0(int, int, int, int);   // +0x44
    virtual int GetBreakpointEntryList_008B51A0(int, int, int);   // +0x48
    virtual int EnumerateScriptIDs_008B51A0(int);   // +0x4c
    virtual int GetScriptInfo_008B51A0(int, int, int, int, int, int, int);   // +0x50
    virtual int GetCurrentRunningScriptID_008B51A0();   // +0x54
    virtual int GetScriptAutoYieldEnabled_008B51A0(int);   // +0x58
    virtual int SetScriptAutoYieldEnabled_008B51A0(int, int);   // +0x5c
    virtual int GetAirPollutingTrafficMap__shared_folded_getter__mov_eax__ecx_30h___008B51A0();   // +0x60
};
struct cIGZWinMgr_VT_008B51A0 {        // interface, 64 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int Get3DPosX_008B51A0();   // +0xc
    virtual int slot4_008B51A0(int);   // +0x10
    virtual int slot5_008B51A0(int, int);   // +0x14
    virtual int slot6_008B51A0();   // +0x18
    virtual int slot7_008B51A0(int);   // +0x1c
    virtual int slot8_008B51A0();   // +0x20
    virtual int GZWinMsgPost(int, int, int);   // +0x24
    virtual int slot10_008B51A0(int, int, int, int);   // +0x28
    virtual int slot11_008B51A0();   // +0x2c
    virtual int slot12_008B51A0(int, int, int, int, int);   // +0x30
    virtual int slot13_008B51A0(int, int);   // +0x34
    virtual int slot14_008B51A0(int, int, int, int, int);   // +0x38
    virtual int slot15_008B51A0(int, int);   // +0x3c
    virtual int slot16_008B51A0();   // +0x40
    virtual int slot17_008B51A0(int);   // +0x44
    virtual int slot18_008B51A0(int);   // +0x48
    virtual int slot19_008B51A0();   // +0x4c
    virtual int slot20_008B51A0(int);   // +0x50
    virtual int slot21_008B51A0(int);   // +0x54
    virtual int slot22_008B51A0(int);   // +0x58
    virtual int slot23_008B51A0(int);   // +0x5c
    virtual int slot24_008B51A0(int);   // +0x60
    virtual int slot25_008B51A0(int, int);   // +0x64
    virtual int slot26_008B51A0(int);   // +0x68
    virtual int slot27_008B51A0();   // +0x6c
    virtual int SetZPos_008B51A0();   // +0x70
    virtual int slot29_008B51A0(int);   // +0x74
    virtual int slot30_008B51A0(int);   // +0x78
    virtual int GZShowCursor_008B51A0(int);   // +0x7c
    virtual int GetTextGutterY_008B51A0();   // +0x80
    virtual int slot33_008B51A0(int, int);   // +0x84
    virtual int slot34_008B51A0(int, int, int);   // +0x88
    virtual int slot35_008B51A0(int, int);   // +0x8c
    virtual int GetZoom_008B51A0();   // +0x90
    virtual int slot37_008B51A0(int);   // +0x94
    virtual int slot38_008B51A0();   // +0x98
    virtual int slot39_008B51A0(int);   // +0x9c
    virtual int slot40_008B51A0(int);   // +0xa0
    virtual int DoModalWin_008B51A0(int);   // +0xa4
    virtual int slot42_008B51A0();   // +0xa8
    virtual int slot43_008B51A0();   // +0xac
    virtual int GZMsgBox_008B51A0(int, int, int, int, int);   // +0xb0
    virtual int DoWriteRecord_008B51A0(int, int, int);   // +0xb4
    virtual int DoWriteRecord_46_008B51A0(int, int, int);   // +0xb8
    virtual int GZRun_008B51A0();   // +0xbc
    virtual int SetGraphAreaOutlineAndFill_008B51A0(int);   // +0xc0
    virtual int GZRun_49_008B51A0();   // +0xc4
    virtual int SetGraphAreaOutlineAndFill_50_008B51A0(int);   // +0xc8
    virtual int GZRun_51_008B51A0();   // +0xcc
    virtual int SetGraphAreaOutlineAndFill_52_008B51A0(int);   // +0xd0
    virtual int slot53_008B51A0();   // +0xd4
    virtual int slot54_008B51A0(int, int);   // +0xd8
    virtual int slot55_008B51A0();   // +0xdc
    virtual int slot56_008B51A0(int);   // +0xe0
    virtual int slot57_008B51A0();   // +0xe4
    virtual int slot58_008B51A0(int);   // +0xe8
    virtual int slot59_008B51A0();   // +0xec
    virtual int slot60_008B51A0();   // +0xf0
    virtual int slot61_008B51A0(int);   // +0xf4
    virtual int slot62_008B51A0(int, int);   // +0xf8
    virtual int slot63_008B51A0(int, int, int, int);   // +0xfc
};
struct cSCLua_00ac4280_VT_008B51A0 {        // vtable 00ac4280, 15 slots (OpenSC4 ABI tables)
    virtual int slot0_008B51A0(int, int);   // +0x0
    virtual int slot1_008B51A0();   // +0x4
    virtual int slot2_008B51A0();   // +0x8
    virtual int AsIGZLua5Thread_008B51A0();   // +0xc
    virtual int Open(int);   // +0x10
    virtual int Close();   // +0x14
    virtual int CreateThread_008B51A0(int, int, int);   // +0x18
    virtual int DestroyThread_008B51A0(int);   // +0x1c
    virtual int ResumeThread_008B51A0(int, int, int);   // +0x20
    virtual int GetThread_008B51A0(int);   // +0x24
    virtual int GetGCCount_008B51A0();   // +0x28
    virtual int GetGCThreshold_008B51A0();   // +0x2c
    virtual int SetGCThreshold_008B51A0(int);   // +0x30
    virtual int SetErrorReporter_008B51A0(int, int);   // +0x34
    virtual int GetTractCountX_008B51A0();   // +0x38
};
struct cSCLua_00ac4444_VT_008B51A0 {        // vtable 00ac4444, 6 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int slot3_008B51A0(int);   // +0xc
    virtual int RemoveRef();   // +0x10
    virtual int ToChar();   // +0x14
};
// ---- end generated types ----
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD_008B51A0(t, o) (*(t *)((char *)this + (o)))

template <class T> struct W_prmw_008B51A0 { T v; W_prmw_008B51A0() {} W_prmw_008B51A0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_008B51A0 &operator=(T x) { v = x; return *this; } };
template <int N> struct Idx_008B51A0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B51A0<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State_008B51A0 { char pad0[0x10]; void *l_G; char pad1[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug_008B51A0 { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack_008B51A0(lua_State_008B51A0 *L, int level, lua_Debug_008B51A0 *ar);
int lua_getinfo_008B51A0(lua_State_008B51A0 *L, const char *what, lua_Debug_008B51A0 *ar);
int lua_yield_008B51A0(lua_State_008B51A0 *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State_008B51A0 *L);

struct sDbgCtx_008B51A0 { char pad[0x49]; char flag; char pad2[2]; W_prmw_008B51A0<int> line; };

// cSCLua_008B51A0 slots (see LuaThreads.cpp)
class cSCLua_008B51A0 : public Fill<4>
{
public:
	virtual lua_State_008B51A0 *GetContext_008B51A0() = 0;      // 4
	virtual sDbgCtx_008B51A0 *GetUserContext_008B51A0() = 0;          // 5
	virtual void s6_008B51A0() = 0; virtual void s7_008B51A0() = 0; virtual void s8_008B51A0() = 0; virtual void s9_008B51A0() = 0;
	virtual int V10_008B51A0() = 0;
	virtual void s11_008B51A0() = 0; virtual void s12_008B51A0() = 0; virtual void s13_008B51A0() = 0;
	virtual int GetTop_008B51A0() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B51A0(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop_008B51A0(int n) = 0;            // 19
	virtual void s20_008B51A0() = 0; virtual void s21_008B51A0() = 0; virtual void s22_008B51A0() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B51A0() = 0; virtual void s25_008B51A0() = 0; virtual void s26_008B51A0() = 0; virtual void s27_008B51A0() = 0;
	virtual void s28_008B51A0() = 0; virtual void s29_008B51A0() = 0; virtual void s30_008B51A0() = 0; virtual void s31_008B51A0() = 0;
	virtual void s32_008B51A0() = 0; virtual void s33_008B51A0() = 0; virtual void s34_008B51A0() = 0; virtual void s35_008B51A0() = 0;
	virtual void s36_008B51A0() = 0; virtual void s37_008B51A0() = 0; virtual void s38_008B51A0() = 0; virtual void s39_008B51A0() = 0;
	virtual void s40_008B51A0() = 0; virtual void s41_008B51A0() = 0; virtual void s42_008B51A0() = 0; virtual void s43_008B51A0() = 0;
	virtual void s44_008B51A0() = 0; virtual void s45_008B51A0() = 0; virtual void s46_008B51A0() = 0; virtual void s47_008B51A0() = 0;
	virtual void PushNil_008B51A0() = 0; virtual void s49_008B51A0() = 0; virtual void s50_008B51A0() = 0;
	virtual void PushString_008B51A0(const char *s) = 0;                    // 51
	virtual void PushCClosure_008B51A0(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B51A0() = 0;
	virtual void PushLightUserData_008B51A0(void *p) = 0;                   // 54
	virtual void *NewUserData_008B51A0(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B51A0() = 0;                                   // 56
	virtual void s57_008B51A0() = 0;
	virtual void RawGet_008B51A0(int idx) = 0;                              // 58
	virtual void s59_008B51A0() = 0; virtual void s60_008B51A0() = 0; virtual void s61_008B51A0() = 0; virtual void s62_008B51A0() = 0;
	virtual void s63_008B51A0() = 0; virtual void s64_008B51A0() = 0;
	virtual void RawSet_008B51A0(int idx) = 0;                              // 65
	virtual void s66_008B51A0() = 0; virtual void s67_008B51A0() = 0;
	virtual void SetMetaTable_008B51A0(int idx) = 0;                        // 68
};

inline cSCLua_008B51A0 *LuaHostOf_008B51A0(lua_State_008B51A0 *L) { return ((cSCLua_008B51A0 **)L)[-1]; }

struct cLuaHolder_008B51A0 : Fill<3> { virtual cSCLua_008B51A0 *GetLua_008B51A0() = 0; };


class cIGZWinMgr; class cIGZKeyboard; class cIGZWin; class cIGZString; struct cRZRect; struct cRZPoint;
class cIGZWinKeyAccelerator; class cIGZCursor; class cIGZWinDraw; class cIGZBuffer; class cIGZVariant;
class cIGZWinMessageFilter;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV_008B51A0
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006_008B51A0() = 0;   // 6
	virtual bool SetWindowManager(cIGZWinMgr *winMgr) = 0;   // 7
	virtual void Slot008() = 0;   // 8
	virtual bool SetKeyboard(cIGZKeyboard *keyboard) = 0;   // 9
	virtual cIGZWin *GetMainWindow() = 0;   // 10
	virtual cIGZWin *GetParentWin() = 0;   // 11
	virtual bool SetParentWin(cIGZWin *win) = 0;   // 12
	virtual int32_t GetChildCount() = 0;   // 13
	virtual bool ChildAdd(cIGZWin *win) = 0;   // 14
	virtual bool ChildRemove(cIGZWin *win) = 0;   // 15
	virtual bool ChildDelete(cIGZWin *win) = 0;   // 16
	virtual bool ChildDeleteAbsolute(cIGZWin *win) = 0;   // 17
	virtual bool ChildDeleteAll() = 0;   // 18
	virtual bool ChildExistsByID(uint32_t id) = 0;   // 19
	virtual bool ChildExists(cIGZWin *win) = 0;   // 20
	virtual bool IsWinInParentChain(cIGZWin *win) = 0;   // 21
	virtual bool IsWinInChildChain(cIGZWin *win) = 0;   // 22
	virtual bool PullToFront() = 0;   // 23
	virtual bool SendToBack() = 0;   // 24
	virtual bool ChildToFrontByID(uint32_t id) = 0;   // 25
	virtual bool ChildToFront(cIGZWin *win) = 0;   // 26
	virtual bool ChildToBack(cIGZWin *win) = 0;   // 27
	virtual bool ChildStepFront(cIGZWin *win) = 0;   // 28
	virtual bool ChildStepBack(cIGZWin *win) = 0;   // 29
	virtual bool MoveRelativeTo(cIGZWin *win, bool above) = 0;   // 30
	virtual bool ChildMoveRelative(cIGZWin *win, cIGZWin *relativeTo, bool above) = 0;   // 31
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;   // 32
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;   // 33
	virtual cIGZWin *GetChildWindowFromID(uint32_t id) = 0;   // 34
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id) = 0;   // 35
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;   // 36
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;   // 37
	virtual cIGZWin *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // 38
	virtual cIGZWin *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;   // 39
	virtual cIGZWin *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;   // 40
	virtual int32_t GetW() const = 0;   // 41
	virtual int32_t GetH() const = 0;   // 42
	virtual int32_t GetL() const = 0;   // 43
	virtual int32_t GetT() const = 0;   // 44
	virtual int32_t GetR() const = 0;   // 45
	virtual int32_t GetB() const = 0;   // 46
	virtual void GetArea(cRZRect &rect) const = 0;   // 47
	virtual const cRZRect *GetAreaPtr() const = 0;   // 48
	virtual void GetAreaAbsolute(cRZRect &rect) const = 0;   // 49
	virtual const cRZRect *GetAreaAbsolutePtr() const = 0;   // 50
	virtual void SetW(int32_t width) = 0;   // 51
	virtual void SetH(int32_t height) = 0;   // 52
	virtual void SetSize(int32_t width, int32_t height) = 0;   // 53
	virtual void Slot054_008B51A0() = 0;   // 54
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 55
	virtual void GZWinMoveTo(int32_t x, int32_t y) = 0;   // 56
	virtual void GZWinOffset(int32_t dx, int32_t dy) = 0;   // 57
	virtual void Slot058() = 0;   // 58
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const = 0;   // 59
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const = 0;   // 60
	virtual bool WindowToWindowCoordinates(cIGZWin *other, int32_t &x, int32_t &y) const = 0;   // 61
	virtual bool IsPointInWindowScreenCoordinates(int32_t x, int32_t y) = 0;   // 62
	virtual uint32_t GetID() const = 0;   // 63
	virtual void SetID(uint32_t id) = 0;   // 64
	virtual uint32_t GetInstanceID() const = 0;   // 65
	virtual bool SetInstanceID(uint32_t id) = 0;   // 66
	virtual bool GetFlag(uint32_t flag) const = 0;   // 67
	virtual uint32_t SetFlag(uint32_t flag, bool value) = 0;   // 68
	virtual void ShowWindow() = 0;   // 69
	virtual void HideWindow() = 0;   // 70
	virtual bool IsVisible() const = 0;   // 71
	virtual bool IsEnabled() const = 0;   // 72
	virtual cIGZString *GetCaption() const = 0;   // 73
	virtual cIGZString &SetCaption(cIGZString const &text) = 0;   // 74
	virtual cIGZWinKeyAccelerator *GetKeyboardAccelerator() = 0;   // 75
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator *accelerator) = 0;   // 76
	virtual bool AccelerateKeyboardMsg(cGZMessage const &msg) = 0;   // 77
	virtual uint32_t GetKeyEquivalent() = 0;   // 78
	virtual void SetKeyEquivalent(uint32_t value) = 0;   // 79
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 80
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 81
	virtual cIGZWin *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 82
	virtual void Slot083() = 0;   // 83
	virtual void UpdateCursor() = 0;   // 84
	virtual void SetCursor(cIGZCursor *cursor, bool update) = 0;   // 85
	virtual void SetNotificationTarget(cIGZWin *target) = 0;   // 86
	virtual cIGZWin *GetNotificationTarget() = 0;   // 87
	virtual bool GZPaint() = 0;   // 88
	virtual bool Plot() = 0;   // 89
	virtual void Slot090() = 0;   // 90
	virtual void InvalidateSelf() = 0;   // 91
	virtual void InvalidateSelfAndParents() = 0;   // 92
	virtual cIGZWinDraw *GetDrawContext() = 0;   // 93
	virtual cIGZBuffer *GetBufferToDrawTo() = 0;   // 94
	virtual void Slot095() = 0;   // 95
	virtual void Slot095Recursive() = 0;   // 96
	virtual void Slot097() = 0;   // 97
	virtual void Slot097Recursive() = 0;   // 98
	virtual void Slot099() = 0;   // 99
	virtual bool Slot100(bool value) = 0;   // 100
	virtual cIGZBuffer *GetPrivateBuffer() = 0;   // 101
	virtual bool GetFillColor(uint32_t &color) = 0;   // 102
	virtual uint32_t GetFillColorNative() = 0;   // 103
	virtual void GetFillColorRGB(uint8_t &red, uint8_t &green, uint8_t &blue) = 0;   // 104
	virtual bool SetFillColor(uint32_t color) = 0;   // 105
	virtual void SetFillColorNative(uint32_t color) = 0;   // 106
	virtual void SetFillColorRGB(uint8_t red, uint8_t green, uint8_t blue) = 0;   // 107
	virtual uint32_t MakeColor(uint8_t red, uint8_t green, uint8_t blue) = 0;   // 108
	virtual void SetFadeEffectPeriod(int32_t a, int32_t b) = 0;   // 109
	virtual void GetFadeEffectPeriod(int32_t &a, int32_t &b) = 0;   // 110
	virtual void SetShadeColor(uint32_t color) = 0;   // 111
	virtual void GetShadeColor(uint32_t &color) = 0;   // 112
	virtual bool GetParam(uint32_t key, cIGZVariant **variant) = 0;   // 113
	virtual bool SetParam(uint32_t key, cIGZVariant *variant) = 0;   // 114
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;   // 115
	virtual bool AddMessageFilter(cIGZWinMessageFilter *filter) = 0;   // 116
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter *filter) = 0;   // 117
	virtual void SetSizeFromPoint(cRZPoint const &size) = 0;   // 118
	virtual void CenterWindowInRect(const cRZRect &rect) = 0;   // 119
	virtual void CenterWindowInRectPtr(const cRZRect *rect) = 0;   // 120
	virtual bool IsPointInWindowWindowCoordinates(int32_t x, int32_t y) = 0;   // 121
	virtual uint32_t IsPointInArea(int32_t x, int32_t y) = 0;   // 122
	virtual bool PlotComposite() = 0;   // 123
	virtual bool PlotPresent() = 0;   // 124
	virtual void SetFillColorPacked(uint32_t color) = 0;   // 125
	virtual uint32_t GetFillColorPacked() = 0;   // 126
	virtual uint32_t MakeColorFromPacked(uint32_t packed) = 0;   // 127
	virtual uint32_t GetPackedColor(uint32_t color) = 0;   // 128
	virtual bool GZOnCharacter(uint8_t character) = 0;   // 129
	virtual bool GZOnKeyDown(uint32_t key, uint32_t modifiers) = 0;   // 130
	virtual bool GZOnKeyUp(uint32_t key, uint32_t modifiers) = 0;   // 131
	virtual bool GZOnSetFocus(cIGZWin *lostFocus) = 0;   // 132
	virtual bool GZOnKillFocus(cIGZWin *gainedFocus) = 0;   // 133
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;   // 134
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;   // 135
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;   // 136
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;   // 137
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;   // 138
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;   // 139
	virtual bool GZOnCaptureChanged(cIGZWin *oldCapture, cIGZWin *newCapture) = 0;   // 140
	virtual bool GZOnMouseEnter(cIGZWin *previous) = 0;   // 141
	virtual bool GZOnMouseExit(uint32_t data) = 0;   // 142
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;   // 143
	virtual bool SendMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // 144
	virtual bool SendMsg(cIGZWin *win, cGZMessage const &msg) = 0;   // 145
	virtual bool PostMsgData(cIGZWin *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // 146
	virtual bool PostMsg(cIGZWin *win, cGZMessage const &msg) = 0;   // 147
	virtual void s148_008B51A0(int del) = 0;   // 148
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;   // 149
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;   // 150
	virtual void s151_008B51A0() = 0;   // 151
	virtual void s152_008B51A0() = 0;   // 152
	virtual void s153_008B51A0() = 0;   // 153
	virtual void s154_008B51A0() = 0;   // 154
	virtual void s155_008B51A0() = 0;   // 155
	virtual void s156_008B51A0() = 0;   // 156
	virtual void s157_008B51A0() = 0;   // 157
	virtual void s158_008B51A0() = 0;   // 158
	virtual void s159_008B51A0() = 0;   // 159
	virtual void s160_008B51A0() = 0;   // 160
	virtual void s161_008B51A0() = 0;   // 161
	virtual void s162_008B51A0() = 0;   // 162
	virtual void s163_008B51A0() = 0;   // 163
	virtual void s164_008B51A0() = 0;   // 164
	virtual void s165_008B51A0() = 0;   // 165
	virtual void s166_008B51A0() = 0;   // 166
	virtual void s167_008B51A0() = 0;   // 167
	virtual void s168_008B51A0() = 0;   // 168
	virtual void s169_008B51A0() = 0;   // 169
	virtual void s170_008B51A0() = 0;   // 170
	virtual void s171_008B51A0() = 0;   // 171
	virtual void s172_008B51A0() = 0;   // 172
	virtual void s173_008B51A0() = 0;   // 173
	virtual void s174_008B51A0() = 0;   // 174
	virtual void s175_008B51A0() = 0;   // 175
	virtual void s176_008B51A0() = 0;   // 176
	virtual void s177_008B51A0() = 0;   // 177
	virtual void s178_008B51A0() = 0;   // 178
	virtual void s179_008B51A0() = 0;   // 179
	virtual void s180_008B51A0() = 0;   // 180
	virtual void s181_008B51A0() = 0;   // 181
	virtual void s182_008B51A0() = 0;   // 182
	virtual void s183_008B51A0() = 0;   // 183
	virtual void s184_008B51A0() = 0;   // 184
	virtual void s185_008B51A0() = 0;   // 185
	virtual void s186_008B51A0() = 0;   // 186
	virtual void s187_008B51A0() = 0;   // 187
	virtual void s188_008B51A0() = 0;   // 188
	virtual void s189_008B51A0() = 0;   // 189
	virtual void s190_008B51A0() = 0;   // 190
	virtual void s191_008B51A0() = 0;   // 191
	virtual void s192_008B51A0() = 0;   // 192
	virtual void s193_008B51A0() = 0;   // 193
	virtual void s194_008B51A0() = 0;   // 194
	virtual void s195_008B51A0() = 0;   // 195
	virtual void s196_008B51A0() = 0;   // 196
	virtual void s197_008B51A0() = 0;   // 197
	virtual void s198_008B51A0() = 0;   // 198
	virtual void s199_008B51A0() = 0;   // 199
};

class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4_008B51A0;
template <class T, uint32_t iid, uint32_t srv>
class cRZSysServPtrGame
{
public:
	T *p;
	cRZSysServPtrGame() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cRZSysServPtrGame();
	operator T *() const { return p; }
};

template <class T, uint32_t iid, uint32_t srv>
struct cSvcP_008B51A0
{
	T *p;
	cSvcP_008B51A0() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP_008B51A0();
	operator T *() const { return p; }
};
struct sInfo_008B51A0;
struct sBp_008B51A0 { char pad[0x1c]; char f1c; };
struct cMapNode_008B51A0 { char pad[0x14]; sInfo_008B51A0 *value; };
struct cMapIt_008B51A0 { cMapNode_008B51A0 *node; cMapIt_008B51A0() {} cMapIt_008B51A0(const cMapIt_008B51A0 &o) : node(o.node) {} };
struct cDbgMap_008B51A0
{
	cDbgMap_008B51A0 *header;
	cMapIt_008B51A0 find(const int &k);
};
struct cSubIf_008B51A0 { virtual void s0_008B51A0(); virtual void s1(); virtual void s2(); virtual void s3_008B51A0(); virtual void s4_008B51A0(); virtual void s5_008B51A0(); virtual void s6_008B51A0(); virtual void s7_008B51A0(); virtual void s8_008B51A0();
	virtual bool v9(uint32_t x, int y); virtual void s10_008B51A0(); virtual void s11_008B51A0(); virtual void s12_008B51A0(); virtual void v13(uint32_t x); };
struct sBp2_008B51A0 { char pad[0x1c]; char f1c; char pad2[3]; char pad3[4]; };
#include <vector>
struct cOutIf_008B51A0 { virtual void v0_008B51A0(); virtual void v1_008B51A0(); virtual void v2_008B51A0(); virtual void v3(const char *p, uint32_t n); virtual void v4(); virtual void v5_008B51A0(); virtual void v6_008B51A0(); virtual void v7_008B51A0(); virtual void v8_008B51A0(); virtual void v9(); virtual void v10_008B51A0(); virtual void v11_008B51A0(); virtual void v12_008B51A0(); virtual void v13(); virtual void v14_008B51A0(); virtual void v15_008B51A0(int x); };
struct sBpB_008B51A0 { char pad[0x1e]; char f1c; char pad1[3]; char pad2[4]; std::vector<char> v; };
struct sBpC_008B51A0 { char pad[0x20]; cSubIf_008B51A0 sub; };

struct Obj15_008B51A0
{
	sBp_008B51A0 *Fn8B42C0_008B51A0(sInfo_008B51A0 *info, uint32_t a, uint32_t b, bool create, char *p);
	void Fn8B1B80_008B51A0(sInfo_008B51A0 *info, uint32_t a, uint32_t b, char *p);
	unsigned char Post8AEC60_008B51A0(uint32_t key);
	bool fn8B4E60_008B51A0(int key, uint32_t a, uint32_t b);
	bool fn8B4EC0_008B51A0(int key, uint32_t a, uint32_t b, bool v);
	bool fn8B4F60_008B51A0(int key, uint32_t a, uint32_t b);
	bool fn8B5000_008B51A0(int key, uint32_t a, uint32_t b);
	bool fn8B5070_008B51A0(int key, uint32_t a, uint32_t b, bool v);
	bool fn8B5110_008B51A0(int key, uint32_t a, uint32_t b, cOutIf_008B51A0 *out);
	bool fn8B51A0(int key, uint32_t a, uint32_t b, uint32_t x);
};



#pragma code_seg(".text$008B51A0")
bool Obj15_008B51A0::fn8B51A0(int key, uint32_t a, uint32_t b, uint32_t x)
{
    unsigned kk = key;
    cDbgMap_008B51A0 *m = &FLD_008B51A0(cDbgMap_008B51A0, 0x3c);
    cMapIt_008B51A0 it = m->find(kk);
    if (it.node != (cMapNode_008B51A0 *)m->header)
    {
        sInfo_008B51A0 *info = it.node->value;
        if (info)
        {
            char changed = 0;
            sBpC_008B51A0 *bp = (sBpC_008B51A0 *)Fn8B42C0_008B51A0(info, a, b, true, &changed);
            if (bp && bp->sub.v9(x, 1))
            {
                bp->sub.v13(x);
            }
            else if (!changed)
                return true;
            Post8AEC60_008B51A0(kk);
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: noratheexplora
