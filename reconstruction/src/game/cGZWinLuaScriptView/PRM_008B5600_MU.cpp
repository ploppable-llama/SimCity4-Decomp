// NM 008B3890: orig 319 B, ours 327 B; list<cRZString> via 8B37C0 + splice; own LS_008B5600 list; remaining: register allocation, inlined FreeNode2_008B5600
// NM 008B39D0: orig 552 B, ours 616 B; breakpoint list into listbox; string copy ctor inlined by cl (orig calls RangeInit 0x408420)
// NM 008B3C00: orig 509 B, ours 523 B; stack-frame list (L21_008B5600); std::string temp via assign(begin,end); block order
// NM 008B3E00: orig 1030 B, ours 1044 B; locals/upvalues into L23_008B5600; second loop temp-string path differs from orig
// NM 008B42C0: orig 277 B, ours 269 B; Obj15::Fn8B42C0 breakpoint find/create; instruction order
// NM 008B45C0: orig 339 B, ours 359 B; Obj22_008B5600 build + push_back; inlined RangeInit vs call
// NM 008B4720: orig 273 B, ours 285 B; reload window state via mgr->v20; schedule order
// NM 008B4840: orig 310 B, ours 308 B; refresh breakpoint marks; register choice
// NM 008B4980: orig 540 B, ours 545 B; call-stack listbox fill; string copy ctor path
// NM 008B4BA0: orig 694 B, ours 715 B; variables listbox fill (4 columns); string copy path
// NM 008B5250: orig 197 B, ours 197 B; MATCH (also in a non-_nm file)
// NM 008B5320: orig 150 B, ours 150 B; MATCH (also in a non-_nm file)
// NM 008B53C0: orig 157 B, ours 157 B; MATCH (also in a non-_nm file)
// NM 008B5460: orig 405 B, ours 430 B; select current line; register allocation
// NM 008B5600: orig 635 B, ours 643 B; DoMessage switch (0x2bab105e, 3, 0x8ba2bc62, 0x9a1552d3); structure right
// NM 008B5880: orig 221 B, ours 223 B; select stack level; edi/ebp swap
#include <string.h>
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

template <int N> struct Idx_008B5600 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B5600<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State_008B5600 { char pad_0xad0[0x10]; void *l_G; char pad_0x14[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug_008B5600 { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack_008B5600(lua_State_008B5600 *L, int level, lua_Debug_008B5600 *ar);
int lua_getinfo_008B5600(lua_State_008B5600 *L, const char *what, lua_Debug_008B5600 *ar);
int lua_yield_008B5600(lua_State_008B5600 *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State_008B5600 *L);

struct sDbgCtx_008B5600 { char pad_0xad[0x49]; char flag; char pad_0xad2[2]; int line; };

// cSCLua_008B5600 slots (see LuaThreads.cpp)
class cSCLua_008B5600 : public Fill<4>
{
public:
	virtual lua_State_008B5600 *GetContext_008B5600() = 0;      // 4
	virtual sDbgCtx_008B5600 *GetUserContext_008B5600() = 0;          // 5
	virtual void s6_008B5600() = 0; virtual void s7_008B5600() = 0; virtual void s8_008B5600() = 0; virtual void s9_008B5600() = 0;
	virtual int V10_008B5600() = 0;
	virtual void s11_008B5600() = 0; virtual void s12_008B5600() = 0; virtual void s13_008B5600() = 0;
	virtual int GetTop_008B5600() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B5600(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop_008B5600(int n) = 0;            // 19
	virtual void s20_008B5600() = 0; virtual void s21_008B5600() = 0; virtual void s22_008B5600() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B5600() = 0; virtual void s25_008B5600() = 0; virtual void s26_008B5600() = 0; virtual void s27_008B5600() = 0;
	virtual void s28_008B5600() = 0; virtual void s29_008B5600() = 0; virtual void s30_008B5600() = 0; virtual void s31_008B5600() = 0;
	virtual void s32_008B5600() = 0; virtual void s33_008B5600() = 0; virtual void s34_008B5600() = 0; virtual void s35_008B5600() = 0;
	virtual void s36_008B5600() = 0; virtual void s37_008B5600() = 0; virtual void s38_008B5600() = 0; virtual void s39_008B5600() = 0;
	virtual void s40_008B5600() = 0; virtual void s41_008B5600() = 0; virtual void s42_008B5600() = 0; virtual void s43_008B5600() = 0;
	virtual void s44_008B5600() = 0; virtual void s45_008B5600() = 0; virtual void s46_008B5600() = 0; virtual void s47_008B5600() = 0;
	virtual void PushNil_008B5600() = 0; virtual void PushNumber_008B5600(double n) = 0; virtual void s50_008B5600() = 0;
	virtual void PushString_008B5600(const char *s) = 0;                    // 51
	virtual void PushCClosure_008B5600(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B5600() = 0;
	virtual void PushLightUserData_008B5600(void *p) = 0;                   // 54
	virtual void *NewUserData_008B5600(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B5600() = 0;                                   // 56
	virtual void s57_008B5600() = 0;
	virtual void RawGet_008B5600(int idx) = 0;                              // 58
	virtual void s59_008B5600() = 0; virtual void s60_008B5600() = 0; virtual void s61_008B5600() = 0; virtual void s62_008B5600() = 0;
	virtual void s63_008B5600() = 0; virtual void s64_008B5600() = 0;
	virtual void RawSet_008B5600(int idx) = 0;                              // 65
	virtual void s66_008B5600() = 0; virtual void s67_008B5600() = 0;
	virtual void SetMetaTable_008B5600(int idx) = 0;                        // 68
};

inline cSCLua_008B5600 *LuaHostOf_008B5600(lua_State_008B5600 *L) { return ((cSCLua_008B5600 **)L)[-1]; }

struct cLuaHolder_008B5600 : Fill<3> { virtual cSCLua_008B5600 *GetLua_008B5600() = 0; };


class cIGZWinMgr; class cIGZKeyboard; class cIGZWin; class cIGZString; struct cRZRect; struct cRZPoint;
class cIGZWinKeyAccelerator; class cIGZCursor; class cIGZWinDraw; class cIGZBuffer; class cIGZVariant;
class cIGZWinMessageFilter;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV_008B5600
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006_008B5600() = 0;   // 6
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
	virtual void Slot054_008B5600() = 0;   // 54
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
	virtual void s148_008B5600(int del) = 0;   // 148
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;   // 149
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;   // 150
	virtual void s151_008B5600() = 0;   // 151
	virtual void s152_008B5600() = 0;   // 152
	virtual void s153_008B5600() = 0;   // 153
	virtual void s154_008B5600() = 0;   // 154
	virtual void s155_008B5600() = 0;   // 155
	virtual void s156_008B5600() = 0;   // 156
	virtual void s157_008B5600() = 0;   // 157
	virtual void s158_008B5600() = 0;   // 158
	virtual void s159_008B5600() = 0;   // 159
	virtual void s160_008B5600() = 0;   // 160
	virtual void s161_008B5600() = 0;   // 161
	virtual void s162_008B5600() = 0;   // 162
	virtual void s163_008B5600() = 0;   // 163
	virtual void s164_008B5600() = 0;   // 164
	virtual void s165_008B5600() = 0;   // 165
	virtual void s166_008B5600() = 0;   // 166
	virtual void s167_008B5600() = 0;   // 167
	virtual void s168_008B5600() = 0;   // 168
	virtual void s169_008B5600() = 0;   // 169
	virtual void s170_008B5600() = 0;   // 170
	virtual void s171_008B5600() = 0;   // 171
	virtual void s172_008B5600() = 0;   // 172
	virtual void s173_008B5600() = 0;   // 173
	virtual void s174_008B5600() = 0;   // 174
	virtual void s175_008B5600() = 0;   // 175
	virtual void s176_008B5600() = 0;   // 176
	virtual void s177_008B5600() = 0;   // 177
	virtual void s178_008B5600() = 0;   // 178
	virtual void s179_008B5600() = 0;   // 179
	virtual void s180_008B5600() = 0;   // 180
	virtual void s181_008B5600() = 0;   // 181
	virtual void s182_008B5600() = 0;   // 182
	virtual void s183_008B5600() = 0;   // 183
	virtual void s184_008B5600() = 0;   // 184
	virtual void s185_008B5600() = 0;   // 185
	virtual void s186_008B5600() = 0;   // 186
	virtual void s187_008B5600() = 0;   // 187
	virtual void s188_008B5600() = 0;   // 188
	virtual void s189_008B5600() = 0;   // 189
	virtual void s190_008B5600() = 0;   // 190
	virtual void s191_008B5600() = 0;   // 191
	virtual void s192_008B5600() = 0;   // 192
	virtual void s193_008B5600() = 0;   // 193
	virtual void s194_008B5600() = 0;   // 194
	virtual void s195_008B5600() = 0;   // 195
	virtual void s196_008B5600() = 0;   // 196
	virtual void s197_008B5600() = 0;   // 197
	virtual void s198_008B5600() = 0;   // 198
	virtual void s199_008B5600() = 0;   // 199
};

class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4_008B5600;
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
struct cSvcP_008B5600
{
	T *p;
	cSvcP_008B5600() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP_008B5600();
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
void RZSTLFree_008B5600(void *);
void *RZSTLAlloc_008B5600(uint32_t);
#define VF(t, o) (*(t *)((char *)this + (o)))
struct cIMemSvc_008B5600 : Fill<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
extern cIMemSvc_008B5600 *gMemSvc8B2_008B5600;  // 0x00B5C42C (name inferred)
typedef cSvcP_008B5600<cIMemSvc_008B5600, 0x3ae4beab, 0x3ae4bea3> cMemSvcP_008B5600;
struct cIUnk2_008B5600 { virtual bool qi_008B5600(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };

__forceinline void FreeNode2_008B5600(void *p)
{
	if (!gMemSvc8B2_008B5600)
	{
		cMemSvcP_008B5600 s;
		gMemSvc8B2_008B5600 = s;
	}
	gMemSvc8B2_008B5600->Free(p);
}

template <int N, class B> struct Pad_008B5600 : Pad_008B5600<N - 1, B> { virtual void f(Idx_008B5600<N>, B *) = 0; };
template <class B> struct Pad_008B5600<0, B> : B {};
struct W0_008B5600 { virtual bool qi_008B5600(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

// ---- d3 debugger window model (names inferred)
struct cLB0_008B5600 : Pad_008B5600<88, W0_008B5600> { virtual void v91_008B5600(int col, int row, int one, uint32_t color) = 0; };       // 0x16c
struct cLBa_008B5600 : Pad_008B5600<5, cLB0_008B5600> { virtual void v97_008B5600(int a, int b, int c, int d) = 0; virtual void v98_008B5600() = 0; };  // 0x184, 0x188
struct cLBb_008B5600 : Pad_008B5600<13, cLBa_008B5600> { virtual void v112_008B5600(int col, int row, const char *text, int len, int a, int b) = 0; };  // 0x1c0

struct cIKey_008B5600 : Pad_008B5600<7, W0_008B5600> { virtual int v10_008B5600() = 0; };
struct cIObj130b_008B5600 : Pad_008B5600<1, W0_008B5600> { virtual void v4(cRZString *s, void *p) = 0; virtual void v5_008B5600(int r) = 0; virtual void v6_008B5600() = 0; virtual void v7_008B5600() = 0; virtual void v8_008B5600() = 0; virtual void v9(void *out) = 0; virtual void v10_008B5600() = 0; virtual void v11_008B5600() = 0; virtual void v12_008B5600() = 0; virtual void v13(void *out) = 0; };
struct cWin70_008B5600 : Pad_008B5600<66, W0_008B5600> { virtual void v69_008B5600() = 0; virtual void v70_008B5600() = 0; };
struct cIObj13c_008B5600 : Pad_008B5600<7, W0_008B5600> { virtual int v10_008B5600(const cRZString *name, struct L20_008B5600 *out) = 0; };
struct cIObj130_008B5600 : Pad_008B5600<1, W0_008B5600> { virtual lua_State_008B5600 *GetState_008B5600() = 0; virtual void v5_008B5600(int r) = 0; virtual void v6_008B5600() = 0; virtual void v7_008B5600() = 0; virtual void v8_008B5600() = 0; virtual void v9(void *out) = 0; virtual void v10_008B5600() = 0; virtual void v11_008B5600() = 0; virtual void v12_008B5600() = 0; virtual void v13(void *out) = 0; };
struct cIMgrD3_008B5600 : Pad_008B5600<6, W0_008B5600>
{
	virtual void v9(int key) = 0;
	virtual void v10_008B5600(int key) = 0; virtual void v11_008B5600() = 0; virtual void v12_008B5600() = 0;
	virtual void v13(int key, void *a, void *b) = 0; virtual void v14() = 0; virtual void v15_008B5600() = 0; virtual void v16_008B5600() = 0; virtual void v17_008B5600() = 0;
	virtual void v18_008B5600(int k) = 0; virtual void v19_008B5600() = 0;
	virtual bool v20(int key, void *a, void *b, void *c, void *d, void *e, int f) = 0;
};
struct cIX4_008B5600 : Pad_008B5600<11, W0_008B5600> { virtual void v14(void *w, uint32_t type, int a, int b, int c) = 0; };
struct cIMsg2_008B5600 : Pad_008B5600<1, W0_008B5600> { virtual uint32_t GetType_008B5600() = 0; virtual void v5_008B5600() = 0; virtual void v6_008B5600() = 0; virtual void v7_008B5600() = 0; virtual void v8_008B5600() = 0; virtual uint32_t v9() = 0; virtual void v10_008B5600() = 0; virtual void v11_008B5600() = 0; virtual void v12_008B5600() = 0; virtual void v13() = 0; virtual uint32_t v14() = 0; };

struct cVarI_008B5600 : Pad_008B5600<55, W0_008B5600> { virtual void v55_008B5600(cRZString *out) = 0; };
struct cVar_008B5600 { char b[0x14]; cVar_008B5600(); cVar_008B5600(const cVar_008B5600 &o); ~cVar_008B5600(); };   // 0x9166D4 / 0x916712 / 0x915EB5
struct sVar_008B5600 { int kind; int type; cRZString name; cVar_008B5600 val; sVar_008B5600() : kind(0), type(-1) {} sVar_008B5600(const sVar_008B5600 &o); };
struct Obj20_008B5600 { int f0; cRZString s4; int f18; char f1c; cRZString s20_008B5600; Obj20_008B5600(); Obj20_008B5600(const Obj20_008B5600 &o); };
struct Obj21_008B5600 { cRZString s0; int f14; cRZString s18; int f2c; Obj21_008B5600(); Obj21_008B5600(const Obj21_008B5600 &o); };
struct Obj22_008B5600 { cRZString s0; cRZString s14; cRZString s28_008B5600; cRZAutoRefCount<cIUnk2_008B5600> f3c; int f40; Obj22_008B5600(); Obj22_008B5600(const Obj22_008B5600 &o); ~Obj22_008B5600(); };
struct N20_008B5600 { N20_008B5600 *next, *prev; Obj20_008B5600 d; };
struct N21_008B5600 { N21_008B5600 *next, *prev; Obj21_008B5600 d; };
struct N22_008B5600 { N22_008B5600 *next, *prev; Obj22_008B5600 d; };
struct N23_008B5600 { N23_008B5600 *next, *prev; sVar_008B5600 d; };
struct sAlloc_008B5600 { sAlloc_008B5600() {} };
struct L20_008B5600 { N20_008B5600 *head; L20_008B5600(const sAlloc_008B5600 &a); __declspec(noinline) void clear(); __declspec(noinline) N20_008B5600 *NewNode_008B5600(const Obj20_008B5600 &o);
	__forceinline void Destroy() { clear(); FreeNode2_008B5600(head); } };
struct L21_008B5600 { N21_008B5600 *head; __declspec(noinline) void clear(); };
struct L22_008B5600 { N22_008B5600 *head; __declspec(noinline) void clear(); };
struct L23_008B5600 { N23_008B5600 *head; __declspec(noinline) void clear(); };
struct NS_008B5600 { NS_008B5600 *next, *prev; cRZString v; };
struct LS_008B5600
{
	NS_008B5600 *head;
	__forceinline LS_008B5600() { head = (NS_008B5600 *)RZSTLAlloc_008B5600(sizeof(NS_008B5600)); head->next = head; head->prev = head; }
	__forceinline void Destroy()
	{
		NS_008B5600 *p = head->next;
		while (p != head)
		{
			NS_008B5600 *n = p;
			p = p->next;
			cRZString *pv = &n->v;
			pv->~cRZString();
			RZSTLFree_008B5600(n);
		}
		head->next = head;
		head->prev = head;
		RZSTLFree_008B5600(head);
	}
};
template <class N> __forceinline void LinkBack_008B5600(N *head, N *n) { n->prev = head->prev; n->next = head; head->prev->next = n; head->prev = n; }

struct sLuaDbg_008B5600;
struct cFrameD3_008B5600   // sub-object at +0x138 of the debugger window
{
	int level;
	bool Fn8B3C00_008B5600(cIObj130_008B5600 *src, L21_008B5600 *out);
	bool Fn8B3E00_008B5600(cIObj130_008B5600 *src, int lvl, uint32_t flags, L23_008B5600 *out, bool values);
	void Fn8B1FA0_008B5600(int kind, cRZString *out);
	void Fn8B2090_008B5600(int type, cRZString *out);
	void Fn8B0690_008B5600(void *lua, cVar_008B5600 *v);
};
struct cSub14c_008B5600 { int Fn8AE780_008B5600(cIObj13c_008B5600 *a); bool Fn8B1D60_008B5600(cIObj13c_008B5600 *a, int idx, cRZString *name, int *row); };

struct W1_008B5600 : Pad_008B5600<33, W0_008B5600> { virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out) = 0; };   // 0x90
struct W2_008B5600 : Pad_008B5600<71, W1_008B5600> { virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0; };       // 0x1b0
struct W3_008B5600 : Pad_008B5600<44, W2_008B5600> { virtual void v153_008B5600() = 0; virtual void v154_008B5600() = 0; virtual void v155() = 0; virtual void v156_008B5600() = 0; virtual void v157(int a, int b) = 0; };

struct cGZMsgD3_008B5600 { uint32_t type, data1, data2, data3; };

void F8B28B0_008B5600(cRZString *s);   // 0x008B28B0 (cdecl)

struct cDbgWinD3_008B5600 : W3_008B5600
{
	cIX4_008B5600 *f04;
	char pad_0x8[0x128 - 8];
	void *vt128;
	cIMgrD3_008B5600 *mgr;             // 12c
	cRZAutoRefCount<cIObj130_008B5600> src;   // 130
	cRZAutoRefCount<cLBb_008B5600> lb;       // 134
	int level;                // 138
	cRZAutoRefCount<cIObj13c_008B5600> f13c;  // 13c
	W3_008B5600 *f140; W3_008B5600 *f144; W3_008B5600 *f148;
	cSub14c_008B5600 s14c;             // 14c
	L22_008B5600 bps;                  // 150
	int f154, f158, f15c;
	bool b160, b161; char pad_0xad162[2];
	int f164;

	cFrameD3_008B5600 *fr() { return (cFrameD3_008B5600 *)&level; }
	void Fn8B37C0_008B5600(LS_008B5600 *dst);
	bool GetChildAsD3_008B5600(uint32_t id, uint32_t iid, void **out) { return GetChildAs(id, iid, out); }
	void Fn8B3890_008B5600(L20_008B5600 *out);
	void Fn8B39D0_008B5600();
	Obj22_008B5600 *Fn8B45C0_008B5600(cRZString *name);
	void Fn8B4720_008B5600();
	void Fn8B4840_008B5600();
	void Fn8B4980_008B5600();
	void Fn8B4BA0_008B5600();
	void Fn8B5250_008B5600();
	bool Fn8B53C0_008B5600(cRZString *name, int line);
	void Fn8B5460_008B5600();
	bool DoMessageD3(cGZMsgD3_008B5600 *m);
	bool Fn8B5880_008B5600(int idx);
	Obj22_008B5600 *Fn8AFE40_008B5600(cRZString *name);
	void Fn8AFED0_008B5600();
	void Fn8AF930_008B5600();
	void Fn8AF980_008B5600(void *win, int line);
	void Fn8AFF60_008B5600();
	int Fn8AFF20_008B5600(cRZString *name);
	void Fn8B0C40_008B5600(int k);
	void Fn8B2E70_008B5600(cRZAutoRefCount<cIUnk2_008B5600> *r, cRZString *s);
	void Fn8B30B0_008B5600();
	void Fn8B0260_008B5600(int a);
	void Fn8AF840_008B5600(); void Fn8AF8A0_008B5600(); void Fn8AF910_008B5600();
	void *Fn8AFE90_008B5600();
	bool DoMessageBase_008B5600(cGZMsgD3_008B5600 *m);
};
struct cSubA_008B5600 { void fn8AF280(bool b); void fn8AF3C0(bool b); void fn8AF500(bool b); };
struct cDbgSub128_008B5600
{
	void *vt; int f4, f8, fc; int f10;
	bool DoMessage(cIMsg2_008B5600 *m);
};

__forceinline void Transfer_008B5600(N20_008B5600 *pos, N20_008B5600 *first, N20_008B5600 *last)
{
	if (pos != last)
	{
		last->prev->next = pos;
		first->prev->next = last;
		pos->prev->next = first;
		N20_008B5600 *tmp = pos->prev;
		pos->prev = last->prev;
		last->prev = first->prev;
		first->prev = tmp;
	}
}

#pragma code_seg(".text$008B5600")
bool cDbgWinD3_008B5600::DoMessageD3(cGZMsgD3_008B5600 *m)
{
    switch (m->type)
    {
        case 0x2bab105e:
        {
            f04->v14(this, 0x2bab105e, 0, 0, 0);
            int a = 0, b = 0;
            {
                void * a_31 = &a;
                mgr->v20(level, 0, 0, 0, a_31, &b, 0);
            }
            if (a != 0)
            {
                if (b != f158)
                {
                    Fn8B5460_008B5600();
                    if (f140)
                    {
                        f140->v155();
                    }
                    if (f144)
                    {
                        f144->v157(f164, 1);
                    }
                    if (f148)
                    {
                        f148->v155();
                    }
                    f158 = b;
                }
            }
            if (b161)
            {
                mgr->v9(level);
                b161 = false;
            }
            return true;
        }
        case 3:
        if (m->data1 != 0x287259f6)
        {
            if (m->data1 != 0x287259f7)
            {
                if (0xe87111be == m->data1)
                {
                    int tmp;
                    ((cIObj130b_008B5600 *)src.p)->v9(&tmp);
                    Fn8B0260_008B5600(tmp);
                }
            }
            else
            {
                if (m->data2 == 0x4ba9f3e0)
                {
                    b160 = m->data3 != 0;
                }
            }
        }
        else
        {
            uint32_t d = m->data2;
            if (d == 0x2bab2175)
            {
                Fn8AF840_008B5600();
            }
            else
            {
                if (d == 0xcbab2176)
                {
                    Fn8AF8A0_008B5600();
                }
                else
                {
                    if (d == 0x8bab2178)
                    {
                        Fn8AF910_008B5600();
                    }
                    else
                    {
                        if (0x6bd6762f == d)
                        {
                            ((cSubA_008B5600 *)this)->fn8AF280(true);
                        }
                        else
                        {
                            if (d == 0xabd67630)
                            {
                                ((cSubA_008B5600 *)this)->fn8AF3C0(true);
                            }
                            else
                            {
                                if (d == 0x6bd67632)
                                {
                                    ((cSubA_008B5600 *)this)->fn8AF500(true);
                                }
                                else
                                {
                                    if (d == 0x42b7c353)
                                    {
                                        Fn8AF930_008B5600();
                                    }
                                }
                            }
                        }
                    }
                }
            }
        }
        return true;
        case 0x8ba2bc62:
        v153_008B5600();
        return true;
        case 0x9a1552d3:
        {
            {
                uint32_t id = m->data1;
                Obj22_008B5600 *info = (Obj22_008B5600 *)Fn8AFE90_008B5600();
                if (info && id == *(uint32_t *)((char *)info + 0x3c))
                {
                    int *p = (int *)m->data2;
                    if (p[0] == 5 && p[1] == 1)
                    {
                        mgr->v13(level, info, (void *)p[2]);
                    }
                }
            }
            return true;
        }
    }
    return DoMessageBase_008B5600(m);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cGZWinLuaScriptView/PRM_008B5600_MU.cpp
