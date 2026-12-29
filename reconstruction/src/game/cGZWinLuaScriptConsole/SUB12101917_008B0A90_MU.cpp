// NM 008B2AC0 cDbgWinX_008B0A90::Ctor8B2AC0_008B0A90: orig 166 B, ours 166 B, 10 diff lines; constructor; only instruction scheduling of the stores differs
// NM 008B0320 cObjB::Dtor8B0320: orig 126 B, ours 133 B, 74 diff lines; destructor of the breakpoint-manager object, tree member cleared by hand
// NM 008B1BF0 cDbgWinX_008B0A90::Shutdown8B1BF0_008B0A90: orig 264 B, ours 228 B, 42 diff lines; virtual Shutdown of the debugger window
// NM 008B1E00 cDbgWinX_008B0A90::Fn8B1E00_008B0A90: orig 206 B, ours 218 B, 66 diff lines; logic transcribed from the disassembly; remaining differences are register allocation and instruction order
// NM 008B2380 cDbgWinX_008B0A90::Fn8B2380_008B0A90: orig 444 B, ours 296 B, 168 diff lines; std::set iteration/erase written with STLport iterators instead of the inlined tree code
// NM 008B2C80 cDbgWinX_008B0A90::Fn8B2C80_008B0A90: orig 492 B, ours 207 B, 127 diff lines; logic approximate (fills a listbox from text); original is 492 B
// NM 008B3550 cDbgWinX_008B0A90::Fn8B3550_008B0A90: orig 503 B, ours 460 B, 131 diff lines; logic approximate (breakpoint list refresh); string temps simplified
// NM 008B32B0 cObjBy::Fn8B32B0_008B0A90: orig 665 B, ours 563 B, 317 diff lines; breakpoint creation; tail (set insert, 6C0030/412040 helpers) not transcribed
// NM 008B0A90 cDbgWinX_008B0A90::Fn8B0A90: orig 419 B, ours 387 B, 174 diff lines; modal dialog creation; string literal contents unknown
// NM 008B0860 cDbgWinX_008B0A90::Fn8B0860_008B0A90: orig 372 B, ours 329 B, 131 diff lines; service registration; string literal contents unknown
// NM 008B2960 cDbgWinX_008B0A90::Fn8B2960_008B0A90: orig 345 B, ours 397 B, 189 diff lines; middle part guessed; calls members of the debug window via inferred slots
// NM 008B2E70 cDbgWinX_008B0A90::Fn8B2E70x_008B0A90: orig 572 B, ours 735 B, 274 diff lines; listbox creation as a straight sequence of virtual calls; string literal contents unknown
#include <string.h>
#include <stdio.h>
#include <vector>
#include <string>
#include <list>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString : public cIGZUnknown
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx_008B0A90 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B0A90<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State_008B0A90 { char pad_0xad0[0x10]; void *l_G; char pad_0x14[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug_008B0A90 { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack_008B0A90(lua_State_008B0A90 *L, int level, lua_Debug_008B0A90 *ar);
int lua_getinfo_008B0A90(lua_State_008B0A90 *L, const char *what, lua_Debug_008B0A90 *ar);
int lua_yield_008B0A90(lua_State_008B0A90 *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State_008B0A90 *L);

struct sDbgCtx_008B0A90 { char pad_0xad[0x49]; char flag; char pad_0xad2[2]; int line; };

// cSCLua_008B0A90 slots (see LuaThreads.cpp)
class cSCLua_008B0A90 : public Fill<4>
{
public:
	virtual lua_State_008B0A90 *GetContext_008B0A90() = 0;      // 4
	virtual sDbgCtx_008B0A90 *GetUserContext_008B0A90() = 0;          // 5
	virtual void s6_008B0A90() = 0; virtual void s7_008B0A90() = 0; virtual void s8_008B0A90() = 0; virtual void s9_008B0A90() = 0;
	virtual int V10_008B0A90() = 0;
	virtual void s11_008B0A90() = 0; virtual void s12_008B0A90() = 0; virtual void s13_008B0A90() = 0;
	virtual int GetTop_008B0A90() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B0A90(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop_008B0A90(int n) = 0;            // 19
	virtual void s20_008B0A90() = 0; virtual void s21_008B0A90() = 0; virtual void s22_008B0A90() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B0A90() = 0; virtual void s25_008B0A90() = 0; virtual void s26_008B0A90() = 0; virtual void s27_008B0A90() = 0;
	virtual void s28_008B0A90() = 0; virtual void s29_008B0A90() = 0; virtual void s30_008B0A90() = 0; virtual void s31_008B0A90() = 0;
	virtual void s32_008B0A90() = 0; virtual void s33_008B0A90() = 0; virtual void s34_008B0A90() = 0; virtual void s35_008B0A90() = 0;
	virtual void s36_008B0A90() = 0; virtual void s37_008B0A90() = 0; virtual void s38_008B0A90() = 0; virtual void s39_008B0A90() = 0;
	virtual void s40_008B0A90() = 0; virtual void s41_008B0A90() = 0; virtual void s42_008B0A90() = 0; virtual void s43_008B0A90() = 0;
	virtual void s44_008B0A90() = 0; virtual void s45_008B0A90() = 0; virtual void s46_008B0A90() = 0; virtual void s47_008B0A90() = 0;
	virtual void PushNil_008B0A90() = 0; virtual void PushNumber_008B0A90(double n) = 0; virtual void s50_008B0A90() = 0;
	virtual void PushString_008B0A90(const char *s) = 0;                    // 51
	virtual void PushCClosure_008B0A90(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B0A90() = 0;
	virtual void PushLightUserData_008B0A90(void *p) = 0;                   // 54
	virtual void *NewUserData_008B0A90(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B0A90() = 0;                                   // 56
	virtual void s57_008B0A90() = 0;
	virtual void RawGet_008B0A90(int idx) = 0;                              // 58
	virtual void s59_008B0A90() = 0; virtual void s60_008B0A90() = 0; virtual void s61_008B0A90() = 0; virtual void s62_008B0A90() = 0;
	virtual void s63_008B0A90() = 0; virtual void s64_008B0A90() = 0;
	virtual void RawSet_008B0A90(int idx) = 0;                              // 65
	virtual void s66_008B0A90() = 0; virtual void s67_008B0A90() = 0;
	virtual void SetMetaTable_008B0A90(int idx) = 0;                        // 68
};

inline cSCLua_008B0A90 *LuaHostOf_008B0A90(lua_State_008B0A90 *L) { return ((cSCLua_008B0A90 **)L)[-1]; }

struct cLuaHolder_008B0A90 : Fill<3> { virtual cSCLua_008B0A90 *GetLua_008B0A90() = 0; };


class cIGZWinMgr; class cIGZKeyboard; class cIGZWin; class cIGZString; struct cRZRect; struct cRZPoint;
class cIGZWinKeyAccelerator; class cIGZCursor; class cIGZWinDraw; class cIGZBuffer; class cIGZVariant;
class cIGZWinMessageFilter;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV_008B0A90
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006_008B0A90() = 0;   // 6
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
	virtual void Slot054_008B0A90() = 0;   // 54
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
	virtual void s148_008B0A90(int del) = 0;   // 148
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;   // 149
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;   // 150
	virtual void s151_008B0A90() = 0;   // 151
	virtual void s152_008B0A90() = 0;   // 152
	virtual void s153_008B0A90() = 0;   // 153
	virtual void s154_008B0A90() = 0;   // 154
	virtual void s155_008B0A90() = 0;   // 155
	virtual void s156_008B0A90() = 0;   // 156
	virtual void s157_008B0A90() = 0;   // 157
	virtual void s158_008B0A90() = 0;   // 158
	virtual void s159_008B0A90() = 0;   // 159
	virtual void s160_008B0A90() = 0;   // 160
	virtual void s161_008B0A90() = 0;   // 161
	virtual void s162_008B0A90() = 0;   // 162
	virtual void s163_008B0A90() = 0;   // 163
	virtual void s164_008B0A90() = 0;   // 164
	virtual void s165_008B0A90() = 0;   // 165
	virtual void s166_008B0A90() = 0;   // 166
	virtual void s167_008B0A90() = 0;   // 167
	virtual void s168_008B0A90() = 0;   // 168
	virtual void s169_008B0A90() = 0;   // 169
	virtual void s170_008B0A90() = 0;   // 170
	virtual void s171_008B0A90() = 0;   // 171
	virtual void s172_008B0A90() = 0;   // 172
	virtual void s173_008B0A90() = 0;   // 173
	virtual void s174_008B0A90() = 0;   // 174
	virtual void s175_008B0A90() = 0;   // 175
	virtual void s176_008B0A90() = 0;   // 176
	virtual void s177_008B0A90() = 0;   // 177
	virtual void s178_008B0A90() = 0;   // 178
	virtual void s179_008B0A90() = 0;   // 179
	virtual void s180_008B0A90() = 0;   // 180
	virtual void s181_008B0A90() = 0;   // 181
	virtual void s182_008B0A90() = 0;   // 182
	virtual void s183_008B0A90() = 0;   // 183
	virtual void s184_008B0A90() = 0;   // 184
	virtual void s185_008B0A90() = 0;   // 185
	virtual void s186_008B0A90() = 0;   // 186
	virtual void s187_008B0A90() = 0;   // 187
	virtual void s188_008B0A90() = 0;   // 188
	virtual void s189_008B0A90() = 0;   // 189
	virtual void s190_008B0A90() = 0;   // 190
	virtual void s191_008B0A90() = 0;   // 191
	virtual void s192_008B0A90() = 0;   // 192
	virtual void s193_008B0A90() = 0;   // 193
	virtual void s194_008B0A90() = 0;   // 194
	virtual void s195_008B0A90() = 0;   // 195
	virtual void s196_008B0A90() = 0;   // 196
	virtual void s197_008B0A90() = 0;   // 197
	virtual void s198_008B0A90() = 0;   // 198
	virtual void s199_008B0A90() = 0;   // 199
};

class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4_008B0A90;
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
struct cSvcP_008B0A90
{
	T *p;
	cSvcP_008B0A90() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP_008B0A90();
	operator T *() const { return p; }
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const std::string &src) : std::string(src), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};
#include <new>
void RZSTLFree_008B0A90(void *);
void *RZSTLAlloc_008B0A90(uint32_t);

struct cIMemSvc_008B0A90 : Fill<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
extern cIMemSvc_008B0A90 *gMemSvc8B2_008B0A90;  // 0x00B5C42C (name inferred)
typedef cSvcP_008B0A90<cIMemSvc_008B0A90, 0x3ae4beab, 0x3ae4bea3> cMemSvcP_008B0A90;
struct cIUnk2_008B0A90 { virtual bool qi_008B0A90(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };

__forceinline void FreeNode2_008B0A90(void *p)
{
	if (!gMemSvc8B2_008B0A90)
	{
		cMemSvcP_008B0A90 s;
		gMemSvc8B2_008B0A90 = s;
	}
	gMemSvc8B2_008B0A90->Free(p);
}

template <int N, class B> struct Pad_008B0A90 : Pad_008B0A90<N - 1, B> { virtual void f(Idx_008B0A90<N>, B *) = 0; };
template <class B> struct Pad_008B0A90<0, B> : B {};
struct W0_008B0A90 { virtual bool qi_008B0A90(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

// ---- d3 debugger window model (names inferred)
struct cLB0_008B0A90 : Pad_008B0A90<88, W0_008B0A90> { virtual void v91_008B0A90(int col, int row, int one, uint32_t color) = 0; };       // 0x16c
struct cLBa_008B0A90 : Pad_008B0A90<5, cLB0_008B0A90> { virtual void v97_008B0A90(int a, int b, int c, int d) = 0; virtual void v98_008B0A90() = 0; };  // 0x184, 0x188
struct cLBb_008B0A90 : Pad_008B0A90<13, cLBa_008B0A90> { virtual void v112_008B0A90(int col, int row, const char *text, int len, int a, int b) = 0; };  // 0x1c0

struct cIKey_008B0A90 : Pad_008B0A90<7, W0_008B0A90> { virtual int v10_008B0A90() = 0; };
struct cIObj130b_008B0A90 : Pad_008B0A90<1, W0_008B0A90> { virtual void v4(cRZString *s, void *p) = 0; virtual void v5_008B0A90(int r) = 0; virtual void v6_008B0A90() = 0; virtual void v7_008B0A90() = 0; virtual void v8_008B0A90() = 0; virtual void v9_008B0A90(void *out) = 0; virtual void v10_008B0A90() = 0; virtual void v11_008B0A90() = 0; virtual void v12_008B0A90() = 0; virtual void v13_008B0A90(void *out) = 0; };
struct cWin70_008B0A90 : Pad_008B0A90<66, W0_008B0A90> { virtual void v69_008B0A90() = 0; virtual void v70_008B0A90() = 0; };
struct cIObj13c_008B0A90 : Pad_008B0A90<7, W0_008B0A90> { virtual int v10_008B0A90(const cRZString *name, struct L20_008B0A90 *out) = 0; };
struct cIObj130_008B0A90 : Pad_008B0A90<1, W0_008B0A90> { virtual lua_State_008B0A90 *GetState_008B0A90() = 0; virtual void v5_008B0A90(int r) = 0; virtual void v6_008B0A90() = 0; virtual void v7_008B0A90() = 0; virtual void v8_008B0A90() = 0; virtual void v9_008B0A90(void *out) = 0; virtual void v10_008B0A90() = 0; virtual void v11_008B0A90() = 0; virtual void v12_008B0A90() = 0; virtual void v13_008B0A90(void *out) = 0; };
struct cIMgrD3_008B0A90 : Pad_008B0A90<6, W0_008B0A90>
{
	virtual void v9_008B0A90(int key) = 0;
	virtual void v10_008B0A90(int key) = 0; virtual void v11_008B0A90() = 0; virtual void v12_008B0A90() = 0;
	virtual void v13_008B0A90(int key, void *a, void *b) = 0; virtual void v14_008B0A90() = 0; virtual void v15_008B0A90() = 0; virtual void v16_008B0A90() = 0; virtual void v17_008B0A90() = 0;
	virtual void v18_008B0A90(int k) = 0; virtual void v19_008B0A90() = 0;
	virtual bool v20_008B0A90(int key, void *a, void *b, void *c, void *d, void *e, int f) = 0;
};
struct cIX4_008B0A90 : Pad_008B0A90<11, W0_008B0A90> { virtual void v14_008B0A90(void *w, uint32_t type, int a, int b, int c) = 0; };
struct cIMsg2_008B0A90 : Pad_008B0A90<1, W0_008B0A90> { virtual uint32_t GetType_008B0A90() = 0; virtual void v5_008B0A90() = 0; virtual void v6_008B0A90() = 0; virtual void v7_008B0A90() = 0; virtual void v8_008B0A90() = 0; virtual uint32_t v9_008B0A90() = 0; virtual void v10_008B0A90() = 0; virtual void v11_008B0A90() = 0; virtual void v12_008B0A90() = 0; virtual void v13_008B0A90() = 0; virtual uint32_t v14_008B0A90() = 0; };

struct cVarI_008B0A90 : Pad_008B0A90<55, W0_008B0A90> { virtual void v55_008B0A90(cRZString *out) = 0; };
struct cVar_008B0A90 { char b[0x14]; cVar_008B0A90(); cVar_008B0A90(const cVar_008B0A90 &o); ~cVar_008B0A90(); };   // 0x9166D4 / 0x916712 / 0x915EB5
struct sVar_008B0A90 { int kind; int type; cRZString name; cVar_008B0A90 val; sVar_008B0A90() : kind(0), type(-1) {} sVar_008B0A90(const sVar_008B0A90 &o); };
struct Obj20_008B0A90 { int f0; cRZString s4; int f18; char f1c; cRZString s20_008B0A90; Obj20_008B0A90(); Obj20_008B0A90(const Obj20_008B0A90 &o); };
struct Obj21_008B0A90 { cRZString s0; int f14; cRZString s18; int f2c; Obj21_008B0A90(); Obj21_008B0A90(const Obj21_008B0A90 &o); };
struct Obj22_008B0A90 { cRZString s0; cRZString s14; cRZString s28_008B0A90; cRZAutoRefCount<cIUnk2_008B0A90> f3c; int f40; Obj22_008B0A90(); Obj22_008B0A90(const Obj22_008B0A90 &o); ~Obj22_008B0A90(); };
struct N20_008B0A90 { N20_008B0A90 *next, *prev; Obj20_008B0A90 d; };
struct N21_008B0A90 { N21_008B0A90 *next, *prev; Obj21_008B0A90 d; };
struct N22_008B0A90 { N22_008B0A90 *next, *prev; Obj22_008B0A90 d; };
struct N23_008B0A90 { N23_008B0A90 *next, *prev; sVar_008B0A90 d; };
struct sAlloc_008B0A90 { sAlloc_008B0A90() {} };
struct L20_008B0A90 { N20_008B0A90 *head; L20_008B0A90(const sAlloc_008B0A90 &a); __declspec(noinline) void clear(); __declspec(noinline) N20_008B0A90 *NewNode_008B0A90(const Obj20_008B0A90 &o);
	__forceinline void Destroy() { clear(); FreeNode2_008B0A90(head); } };
struct L21_008B0A90 { N21_008B0A90 *head; __declspec(noinline) void clear(); };
struct L22_008B0A90 { N22_008B0A90 *head; __declspec(noinline) void clear(); };
struct L23_008B0A90 { N23_008B0A90 *head; __declspec(noinline) void clear(); };
struct NS_008B0A90 { NS_008B0A90 *next, *prev; cRZString v; };
struct LS_008B0A90
{
	NS_008B0A90 *head;
	__forceinline LS_008B0A90() { head = (NS_008B0A90 *)RZSTLAlloc_008B0A90(sizeof(NS_008B0A90)); head->next = head; head->prev = head; }
	__forceinline void Destroy()
	{
		NS_008B0A90 *p = head->next;
		while (p != head)
		{
			NS_008B0A90 *n = p;
			p = p->next;
			cRZString *pv = &n->v;
			pv->~cRZString();
			RZSTLFree_008B0A90(n);
		}
		head->next = head;
		head->prev = head;
		RZSTLFree_008B0A90(head);
	}
};
template <class N> __forceinline void LinkBack_008B0A90(N *head, N *n) { n->prev = head->prev; n->next = head; head->prev->next = n; head->prev = n; }

struct sLuaDbg_008B0A90;
struct cFrameD3_008B0A90   // sub-object at +0x138 of the debugger window
{
	int level;
	bool Fn8B3C00_008B0A90(cIObj130_008B0A90 *src, L21_008B0A90 *out);
	bool Fn8B3E00_008B0A90(cIObj130_008B0A90 *src, int lvl, uint32_t flags, L23_008B0A90 *out, bool values);
	void Fn8B1FA0_008B0A90(int kind, cRZString *out);
	void Fn8B2090_008B0A90(int type, cRZString *out);
	void Fn8B0690_008B0A90(void *lua, cVar_008B0A90 *v);
};
struct cSub14c_008B0A90 { int Fn8AE780_008B0A90(cIObj13c_008B0A90 *a); bool Fn8B1D60_008B0A90(cIObj13c_008B0A90 *a, int idx, cRZString *name, int *row); };

struct W1_008B0A90 : Pad_008B0A90<33, W0_008B0A90> { virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out) = 0; };   // 0x90
struct W2_008B0A90 : Pad_008B0A90<71, W1_008B0A90> { virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0; };       // 0x1b0
struct W3_008B0A90 : Pad_008B0A90<44, W2_008B0A90> { virtual void v153_008B0A90() = 0; virtual void v154_008B0A90() = 0; virtual void v155_008B0A90() = 0; virtual void v156_008B0A90() = 0; virtual void v157_008B0A90(int a, int b) = 0; };

struct cGZMsgD3_008B0A90 { uint32_t type, data1, data2, data3; };

void F8B28B0_008B0A90(cRZString *s);   // 0x008B28B0 (cdecl)

struct cDbgWinD3_008B0A90 : W3_008B0A90
{
	cIX4_008B0A90 *f04;
	char pad_0x8[0x128 - 8];
	void *vt128;
	cIMgrD3_008B0A90 *mgr;             // 12c
	cRZAutoRefCount<cIObj130_008B0A90> src;   // 130
	cRZAutoRefCount<cLBb_008B0A90> lb;       // 134
	int level;                // 138
	cRZAutoRefCount<cIObj13c_008B0A90> f13c;  // 13c
	W3_008B0A90 *f140; W3_008B0A90 *f144; W3_008B0A90 *f148;
	cSub14c_008B0A90 s14c;             // 14c
	L22_008B0A90 bps;                  // 150
	int f154, f158, f15c;
	bool b160, b161; char pad_0xad162[2];
	int f164;

	cFrameD3_008B0A90 *fr() { return (cFrameD3_008B0A90 *)&level; }
	void Fn8B37C0_008B0A90(LS_008B0A90 *dst);
	bool GetChildAsD3_008B0A90(uint32_t id, uint32_t iid, void **out) { return GetChildAs(id, iid, out); }
	void Fn8B3890_008B0A90(L20_008B0A90 *out);
	void Fn8B39D0_008B0A90();
	Obj22_008B0A90 *Fn8B45C0_008B0A90(cRZString *name);
	void Fn8B4720_008B0A90();
	void Fn8B4840_008B0A90();
	void Fn8B4980_008B0A90();
	void Fn8B4BA0_008B0A90();
	void Fn8B5250_008B0A90();
	bool Fn8B53C0_008B0A90(cRZString *name, int line);
	void Fn8B5460_008B0A90();
	bool DoMessageD3_008B0A90(cGZMsgD3_008B0A90 *m);
	bool Fn8B5880_008B0A90(int idx);
	Obj22_008B0A90 *Fn8AFE40_008B0A90(cRZString *name);
	void Fn8AFED0_008B0A90();
	void Fn8AF930_008B0A90();
	void Fn8AF980_008B0A90(void *win, int line);
	void Fn8AFF60_008B0A90();
	int Fn8AFF20_008B0A90(cRZString *name);
	void Fn8B0C40_008B0A90(int k);
	void Fn8B2E70_008B0A90(cRZAutoRefCount<cIUnk2_008B0A90> *r, cRZString *s);
	void Fn8B30B0_008B0A90();
	void Fn8B0260_008B0A90(int a);
	void Fn8AF840_008B0A90(); void Fn8AF8A0_008B0A90(); void Fn8AF910_008B0A90();
	void *Fn8AFE90_008B0A90();
	bool DoMessageBase_008B0A90(cGZMsgD3_008B0A90 *m);
};
struct cSubA_008B0A90 { void fn8AF280_008B0A90(bool b); void fn8AF3C0_008B0A90(bool b); void fn8AF500_008B0A90(bool b); };
struct cDbgSub128_008B0A90
{
	void *vt; int f4, f8, fc; int f10;
	bool DoMessage(cIMsg2_008B0A90 *m);
};

__forceinline void Transfer_008B0A90(N20_008B0A90 *pos, N20_008B0A90 *first, N20_008B0A90 *last)
{
	if (pos != last)
	{
		last->prev->next = pos;
		first->prev->next = last;
		pos->prev->next = first;
		N20_008B0A90 *tmp = pos->prev;
		pos->prev = last->prev;
		last->prev = first->prev;
		first->prev = tmp;
	}
}


// ---- d2: remaining functions of the debugger window class (rough drafts) ----
#include <set>
struct cIUnkR_008B0A90 { virtual bool qi_008B0A90(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
#define SL_008B0A90(NAME, K, RET, ARGS) struct NAME : Pad_008B0A90<(K) / 4 - 3, W0_008B0A90> { virtual RET m ARGS = 0; };
struct cIFw0_008B0A90 : Fill<5> { virtual void GetSystemService(uint32_t srv, uint32_t iid, void **out) = 0; };
SL_008B0A90(cISel, 0xac, void, (int a, int row))
SL_008B0A90(cIMgrGetBp, 0x4c, void, (void *vec))
SL_008B0A90(cIMgrLine, 0x50, void, (int line, int a, int b, void *s1, void *s2, int c, int d))
SL_008B0A90(cIMgrCur, 0x60, int, ())
SL_008B0A90(cILb188, 0x188, void, ())
SL_008B0A90(cICellSet, 0x1c0, void, (int col, int row, const char *text, int len, int one, int zero))
SL_008B0A90(cIAddRow, 0x1c0, void, (int col, int row, const char *text, int len, int one, int zero))
SL_008B0A90(cIUnkWin, 0x2c, void, (void *p))
SL_008B0A90(cIMgrFind, 0x1c, int, (void *a, void *b))
SL_008B0A90(cIMgrSel, 0x24, void, (int idx))

struct sInfoX_008B0A90 { cIKey_008B0A90 *f0; char pad_0x4[0x40 - 4]; int f40; char pad_0xad44[4]; char f48; char pad_0xad49[3]; int f4c; L20_008B0A90 l50; };
struct cSvcUnreg_008B0A90 : Fill<6> { virtual void Reg_008B0A90(void *p, uint32_t id) = 0; };   // +0x18

struct cDbgWinX_008B0A90 : cDbgWinD3_008B0A90
{
	bool Base99BC31_008B0A90();      // 0x0099BC31
	void *Base99A804_008B0A90();     // 0x0099A804
	void SetTargetA_008B0A90(bool b);   // 0x008AF280
	void SetTargetB_008B0A90(bool b);   // 0x008AF3C0
	void SetTargetC_008B0A90(bool b);   // 0x008AF500
	void *Shutdown8B1BF0_008B0A90();
	bool Fn8B1E00_008B0A90(sInfoX_008B0A90 *info);
	bool Fn8B2380_008B0A90(bool x);
	bool Fn8B2960_008B0A90(bool selectLine, bool showMark);
	void Fn8B1ED0x_008B0A90(cRZString *s);   // 0x008B1ED0 (stdcall, one argument)
	void Fn8B2C80_008B0A90(cILb188 *lb, cRZString *text);
	cDbgWinX_008B0A90 *Ctor8B2AC0_008B0A90();
	void Fn8B3550_008B0A90();
	int Fn8B32B0_008B0A90(sInfoX_008B0A90 *seed, cRZString *name, int line);
	void Fn8B2E70x_008B0A90(cRZAutoRefCount<cIUnk2_008B0A90> *r, cRZString *s);
	void Base99B6A5_008B0A90();      // 0x0099B6A5
	void Fn8AEBC0_008B0A90(int a, int b);   // 0x008AEBC0
	bool Fn8B0A90(cRZString *a, cRZString *b);
	void Fn8B2540_008B0A90(sInfoX_008B0A90 *s);
	static bool Fn8B0860_008B0A90(char *self);
	static bool Base8AED10_008B0A90(char *self);   // 0x008AED10 (thiscall in the original)
	std::set<sInfoX_008B0A90 *> sets;
};
void Fn8AF6C0_008B0A90(int idx, int one);   // 0x008AF6C0







#pragma code_seg()

SL_008B0A90(cIWinSlot14, 0x14, struct cIWinF_008B0A90 *, ())
SL_008B0A90(cIWinSlot110, 0x110, void, (int flags, int on))
SL_008B0A90(cIWinSlot38, 0x38, void *, ())
SL_008B0A90(cIWinSlot2c, 0x2c, void, (void *p))
SL_008B0A90(cIMgrSlot2c, 0x2c, void *, (void *p))
SL_008B0A90(cIWinSlotC0, 0xc0, void *, ())
SL_008B0A90(cIWinSlotD8, 0xd8, void, (void *p))
SL_008B0A90(cIWinSlot78, 0x78, void, (int a, int b, int c))
SL_008B0A90(cIWinSlot60, 0x60, void, (int a, int b, int c, int d))
SL_008B0A90(cIWinSlot30, 0x30, void, (int a))
SL_008B0A90(cIWinSlot118, 0x118, int, (int a, int b))
SL_008B0A90(cIWinSlot104, 0x104, void, (int a, int b, int c))
SL_008B0A90(cIWinSlot4c, 0x4c, void, (int a, int b, int c, int d))
SL_008B0A90(cIWinSlot3c, 0x3c, void, (void *p))
SL_008B0A90(cIWinSlot40, 0x40, void, (int a))
struct cIWinF_008B0A90 : Pad_008B0A90<0x14 / 4 - 3, W0_008B0A90> { virtual void m(); };
void *Ctor9ABC95_008B0A90(void *mem, uint32_t id);   // 0x009ABC95 (thiscall in the original)
cIMgrD3_008B0A90 *Get913D22_008B0A90();   // 0x00913D22


#pragma code_seg()

SL_008B0A90(cSvc5c, 0x5c, void, (void *p))
SL_008B0A90(cSvcA4, 0xa4, int, (void *win))
SL_008B0A90(cSvcB0, 0xb0, void, (void *a, void *b, int c, int d, int e))
SL_008B0A90(cDlg48, 0x48, int, (int *out))
SL_008B0A90(cDlg44, 0x44, void, (void *p))
SL_008B0A90(cDlg14, 0x14, void, (int a))
SL_008B0A90(cDlgC, 0xc, cIWinSlot2c *, ())
SL_008B0A90(cWin100, 0x100, void, (uint32_t id))
SL_008B0A90(cWinE0, 0xe0, void, (int a, int b))
SL_008B0A90(cObj34, 0x34, void, (int a))
SL_008B0A90(cMgrC, 0xc, bool, (uint32_t iid, uint32_t srv, void *out))
SL_008B0A90(cObj10b, 0x10, bool, (int a))
SL_008B0A90(cObj10c, 0x10, bool, (void *a, void *b, void *c))
SL_008B0A90(cObj14, 0x14, void, ())
SL_008B0A90(cFw24, 0x24, void, (void *p))
cIMgrD3_008B0A90 *Get90DDF1_008B0A90();   // 0x0090DDF1
struct cIDlgSvcPtr_008B0A90 { void *p; cIDlgSvcPtr_008B0A90() : p(0) {} ~cIDlgSvcPtr_008B0A90(); cSvcB0 *operator->() const { return (cSvcB0 *)p; } };   // destructor 0x004177F0
void *Ctor9A57C4_008B0A90(void *mem);   // 0x009A57C4 (thiscall)

extern const char gStrAC8778[], gStrA8E1E0_008B0A90[];
struct sDlgRes_008B0A90 { int type; int f4; int val; int fc; int f10; };
SL_008B0A90(cDlg48b, 0x48, bool, (sDlgRes_008B0A90 *out))
struct sDlgBase9A_008B0A90 { sDlgBase9A_008B0A90 *Ctor(); };
#pragma code_seg(".text$008B0A90")
bool cDbgWinX_008B0A90::Fn8B0A90(cRZString *a0, cRZString *a1)
{
    bool ok = false;
    cIDlgSvcPtr_008B0A90 svc;
    cIFw0_008B0A90 *fw = (cIFw0_008B0A90 *)RZGetFramework();
    if (fw)
        fw->GetSystemService(0xa417445e, 0x5a4, &svc.p);
    if (svc.p)
    {
        char *dlg;
        void *mem = ::operator new(0x364);
        if (mem)
        {
            ((sDlgBase9A_008B0A90 *)mem)->Ctor();
            *(long *)mem = 0xac7630;
            *(long *)((char *)mem + 4) = 0xac73d0;
            dlg = (char *)mem;
        }
        else
            dlg = 0;
        if (dlg)
            ((W0_008B0A90 *)dlg)->AddRef();
        cIWinSlot2c *win = ((cDlgC *)dlg)->m();
        ((cWin100 *)win)->m(0x2baad750);
        ((cWinE0 *)win)->m(200, 200);
        ((cIWinSlot110 *)win)->m(0x100, 1);
        ((cDlg14 *)dlg)->m(2);
        ((cDlg44 *)dlg)->m(a0);
        sDlgRes_008B0A90 res;
        if (((cSvcA4 *)svc.p)->m(win) && ((cDlg48b *)dlg)->m(&res))
        {
            if (res.type == 2)
            {
                ((cObj34 *)a1)->m(res.val);
                ok = true;
            }
            else
            {
                cSvcB0 *p = (cSvcB0 *)svc.p;
                p->m(&cRZString(gStrAC8778), &cRZString(gStrA8E1E0_008B0A90), 0, 1, 0);
            }
        }
        ((cSvc5c *)svc.p)->m(win);
        ((W0_008B0A90 *)dlg)->Release();
    }
    return ok;
}
#pragma code_seg()
// submitted: f1-c; model claude-fable-5-2
