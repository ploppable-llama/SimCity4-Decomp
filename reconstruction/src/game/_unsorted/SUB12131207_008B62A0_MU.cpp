#include <string.h>
#include <string>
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

template <int N> struct Idx_008B62A0 {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx_008B62A0<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State_008B62A0 { char pad_0xad0[0x10]; void *l_G; char pad_0x14[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug_008B62A0 { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack_008B62A0(lua_State_008B62A0 *L, int level, lua_Debug_008B62A0 *ar);
int lua_getinfo_008B62A0(lua_State_008B62A0 *L, const char *what, lua_Debug_008B62A0 *ar);
int lua_yield_008B62A0(lua_State_008B62A0 *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State_008B62A0 *L);

struct sDbgCtx_008B62A0 { char pad_0xad[0x49]; char flag; char pad_0xad2[2]; int line; };

// cSCLua_008B62A0 slots (see LuaThreads.cpp)
class cSCLua_008B62A0 : public Fill<4>
{
public:
	virtual lua_State_008B62A0 *GetContext_008B62A0() = 0;      // 4
	virtual sDbgCtx_008B62A0 *GetUserContext_008B62A0() = 0;          // 5
	virtual void s6_008B62A0() = 0; virtual void s7_008B62A0() = 0; virtual void s8_008B62A0() = 0; virtual void s9_008B62A0() = 0;
	virtual int V10_008B62A0() = 0;
	virtual void s11_008B62A0() = 0; virtual void s12_008B62A0() = 0; virtual void s13_008B62A0() = 0;
	virtual int GetTop_008B62A0() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue_008B62A0(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop_008B62A0(int n) = 0;            // 19
	virtual void s20_008B62A0() = 0; virtual void s21_008B62A0() = 0; virtual void s22_008B62A0() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24_008B62A0() = 0; virtual void s25_008B62A0() = 0; virtual void s26_008B62A0() = 0; virtual void s27_008B62A0() = 0;
	virtual void s28_008B62A0() = 0; virtual void s29_008B62A0() = 0; virtual void s30_008B62A0() = 0; virtual void s31_008B62A0() = 0;
	virtual void s32_008B62A0() = 0; virtual void s33_008B62A0() = 0; virtual void s34_008B62A0() = 0; virtual void s35_008B62A0() = 0;
	virtual void s36_008B62A0() = 0; virtual void s37_008B62A0() = 0; virtual void s38_008B62A0() = 0; virtual void s39_008B62A0() = 0;
	virtual void s40_008B62A0() = 0; virtual void s41_008B62A0() = 0; virtual void s42_008B62A0() = 0; virtual void s43_008B62A0() = 0;
	virtual void s44_008B62A0() = 0; virtual void s45_008B62A0() = 0; virtual void s46_008B62A0() = 0; virtual void s47_008B62A0() = 0;
	virtual void PushNil_008B62A0() = 0; virtual void s49_008B62A0() = 0; virtual void s50_008B62A0() = 0;
	virtual void PushString_008B62A0(const char *s) = 0;                    // 51
	virtual void PushCClosure_008B62A0(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53_008B62A0() = 0;
	virtual void PushLightUserData_008B62A0(void *p) = 0;                   // 54
	virtual void *NewUserData_008B62A0(unsigned sz) = 0;                    // 55
	virtual void PushNewTable_008B62A0() = 0;                                   // 56
	virtual void s57_008B62A0() = 0;
	virtual void RawGet_008B62A0(int idx) = 0;                              // 58
	virtual void s59_008B62A0() = 0; virtual void s60_008B62A0() = 0; virtual void s61_008B62A0() = 0; virtual void s62_008B62A0() = 0;
	virtual void s63_008B62A0() = 0; virtual void s64_008B62A0() = 0;
	virtual void RawSet_008B62A0(int idx) = 0;                              // 65
	virtual void s66_008B62A0() = 0; virtual void s67_008B62A0() = 0;
	virtual void SetMetaTable_008B62A0(int idx) = 0;                        // 68
};

inline cSCLua_008B62A0 *LuaHostOf_008B62A0(lua_State_008B62A0 *L) { return ((cSCLua_008B62A0 **)L)[-1]; }

struct cLuaHolder_008B62A0 : Fill<3> { virtual cSCLua_008B62A0 *GetLua_008B62A0() = 0; };


class cIGZWinMgr; class cIGZKeyboard; class cIGZWin; class cIGZString; struct cRZRect; struct cRZPoint;
class cIGZWinKeyAccelerator; class cIGZCursor; class cIGZWinDraw; class cIGZBuffer; class cIGZVariant;
class cIGZWinMessageFilter;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV_008B62A0
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006_008B62A0() = 0;   // 6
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
	virtual void Slot054_008B62A0() = 0;   // 54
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
	virtual void s148_008B62A0(int del) = 0;   // 148
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;   // 149
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;   // 150
	virtual void s151_008B62A0() = 0;   // 151
	virtual void s152_008B62A0() = 0;   // 152
	virtual void s153_008B62A0() = 0;   // 153
	virtual void s154_008B62A0() = 0;   // 154
	virtual void s155_008B62A0() = 0;   // 155
	virtual void s156_008B62A0() = 0;   // 156
	virtual void s157_008B62A0() = 0;   // 157
	virtual void s158_008B62A0() = 0;   // 158
	virtual void s159_008B62A0() = 0;   // 159
	virtual void s160_008B62A0() = 0;   // 160
	virtual void s161_008B62A0() = 0;   // 161
	virtual void s162_008B62A0() = 0;   // 162
	virtual void s163_008B62A0() = 0;   // 163
	virtual void s164_008B62A0() = 0;   // 164
	virtual void s165_008B62A0() = 0;   // 165
	virtual void s166_008B62A0() = 0;   // 166
	virtual void s167_008B62A0() = 0;   // 167
	virtual void s168_008B62A0() = 0;   // 168
	virtual void s169_008B62A0() = 0;   // 169
	virtual void s170_008B62A0() = 0;   // 170
	virtual void s171_008B62A0() = 0;   // 171
	virtual void s172_008B62A0() = 0;   // 172
	virtual void s173_008B62A0() = 0;   // 173
	virtual void s174_008B62A0() = 0;   // 174
	virtual void s175_008B62A0() = 0;   // 175
	virtual void s176_008B62A0() = 0;   // 176
	virtual void s177_008B62A0() = 0;   // 177
	virtual void s178_008B62A0() = 0;   // 178
	virtual void s179_008B62A0() = 0;   // 179
	virtual void s180_008B62A0() = 0;   // 180
	virtual void s181_008B62A0() = 0;   // 181
	virtual void s182_008B62A0() = 0;   // 182
	virtual void s183_008B62A0() = 0;   // 183
	virtual void s184_008B62A0() = 0;   // 184
	virtual void s185_008B62A0() = 0;   // 185
	virtual void s186_008B62A0() = 0;   // 186
	virtual void s187_008B62A0() = 0;   // 187
	virtual void s188_008B62A0() = 0;   // 188
	virtual void s189_008B62A0() = 0;   // 189
	virtual void s190_008B62A0() = 0;   // 190
	virtual void s191_008B62A0() = 0;   // 191
	virtual void s192_008B62A0() = 0;   // 192
	virtual void s193_008B62A0() = 0;   // 193
	virtual void s194_008B62A0() = 0;   // 194
	virtual void s195_008B62A0() = 0;   // 195
	virtual void s196_008B62A0() = 0;   // 196
	virtual void s197_008B62A0() = 0;   // 197
	virtual void s198_008B62A0() = 0;   // 198
	virtual void s199_008B62A0() = 0;   // 199
};

class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4_008B62A0;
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
struct cSvcP_008B62A0
{
	T *p;
	cSvcP_008B62A0() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP_008B62A0();
	operator T *() const { return p; }
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString *SetP_008B62A0(const cRZString *p) { std::string::operator=(*p); return this; }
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
void RZSTLFree_008B62A0(void *);
void *RZSTLAlloc_008B62A0(uint32_t);
struct cIMemSvc_008B62A0 : Fill<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
extern cIMemSvc_008B62A0 *gMemSvc8B2_008B62A0;  // 0x00B5C42C (name inferred)
typedef cSvcP_008B62A0<cIMemSvc_008B62A0, 0x3ae4beab, 0x3ae4bea3> cMemSvcP_008B62A0;
struct cIUnk2_008B62A0 { virtual bool qi_008B62A0(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };

__forceinline void FreeNode2_008B62A0(void *p)
{
	if (!gMemSvc8B2_008B62A0)
	{
		cMemSvcP_008B62A0 s;
		gMemSvc8B2_008B62A0 = s;
	}
	gMemSvc8B2_008B62A0->Free(p);
}

struct Obj20_008B62A0 { int f0; cRZString s4; int f18; char f1c; cRZString s20_008B62A0; Obj20_008B62A0(); Obj20_008B62A0(const Obj20_008B62A0 &o); };
struct Obj21_008B62A0 { cRZString s0; int f14; cRZString s18; int f2c; Obj21_008B62A0(); Obj21_008B62A0(const Obj21_008B62A0 &o); };
struct Obj22_008B62A0 { cRZString s0; cRZString s14; cRZString s28_008B62A0; cRZAutoRefCount<cIUnk2_008B62A0> f3c; int f40; Obj22_008B62A0(); Obj22_008B62A0(const Obj22_008B62A0 &o); ~Obj22_008B62A0(); };

struct N20_008B62A0 { N20_008B62A0 *next, *prev; Obj20_008B62A0 d; };
struct N21_008B62A0 { N21_008B62A0 *next, *prev; Obj21_008B62A0 d; };
struct N22_008B62A0 { N22_008B62A0 *next, *prev; Obj22_008B62A0 d; };
struct It20_008B62A0 { N20_008B62A0 *node; It20_008B62A0(N20_008B62A0 *n) : node(n) {} It20_008B62A0(const It20_008B62A0 &o) : node(o.node) {} };
struct sAlloc_008B62A0 { sAlloc_008B62A0() {} };
struct L20_008B62A0 { N20_008B62A0 *head; L20_008B62A0(const sAlloc_008B62A0 &a); It20_008B62A0 erase(It20_008B62A0 p); __declspec(noinline) void clear(); __declspec(noinline) ~L20_008B62A0(); __declspec(noinline) N20_008B62A0 *NewNode_008B62A0(const Obj20_008B62A0 &o); };
struct L22_008B62A0 { N22_008B62A0 *head; __declspec(noinline) void clear(); };
struct L21_008B62A0 { N21_008B62A0 *head; __declspec(noinline) void clear(); };
class cVarMem_008B62A0
{
public:
	cVarMem_008B62A0();   // 0x009166D4
	cVarMem_008B62A0(const cVarMem_008B62A0 &o);   // 0x00916712
	~cVarMem_008B62A0();   // 0x00915EB5
	cVarMem_008B62A0 &operator=(const cVarMem_008B62A0 &other);   // 0x00915EC0
	unsigned char data[0x14];
};
struct Obj23_008B62A0 { int a; int b; cRZString s; cVarMem_008B62A0 v; Obj23_008B62A0(const Obj23_008B62A0 &o); };
struct N23_008B62A0 { N23_008B62A0 *next, *prev; Obj23_008B62A0 d; };
struct L23_008B62A0 { N23_008B62A0 *head; __declspec(noinline) void clear(); };
struct cIObjB_008B62A0 : Fill<69> { virtual void v69_008B62A0() = 0; };
struct cIObjA_008B62A0 : Fill<5> { virtual cIObjB_008B62A0 *v5_008B62A0() = 0; };
struct cIObjC_008B62A0 : Fill<4> { virtual void v4(const cIGZString &s) = 0; };
struct WinX_008B62A0
{
	char pad_0xad[0x150];
	L22_008B62A0 list;
	int f154;
	bool B8aff60_008B62A0();
	bool Sel8B0260_008B62A0(int idx);
	void SetText8B0C40_008B62A0(int v);
};
struct Obj2c_008B62A0
{
	int f0;
	cRZString s4, s18;
	Obj2c_008B62A0();
	__declspec(noinline) Obj2c_008B62A0(const Obj2c_008B62A0 &o);
};
struct AllocProxy2c_008B62A0
{
	Obj2c_008B62A0 *d;
	AllocProxy2c_008B62A0(int) : d(0) {}
	Obj2c_008B62A0 *allocate(uint32_t n) { return n ? (Obj2c_008B62A0 *)RZSTLAlloc_008B62A0(n * sizeof(Obj2c_008B62A0)) : 0; }
};
struct sVec2cN_008B62A0
{
	Obj2c_008B62A0 *b, *e;
	AllocProxy2c_008B62A0 cap_008B62A0;
	sVec2cN_008B62A0(uint32_t n);
};
__forceinline Obj2c_008B62A0 *FillN2c_008B62A0(Obj2c_008B62A0 *first, uint32_t n, const Obj2c_008B62A0 &x)
{
	for (; n > 0; --n, ++first) {
		if (first)
			new (first) Obj2c_008B62A0(x);
	}
	return first;
}
#pragma code_seg(".text$008B62A0")
sVec2cN_008B62A0::sVec2cN_008B62A0(uint32_t n) : b(0), e(0), cap_008B62A0(0)
{
	b = cap_008B62A0.allocate(n);
	e = b;
	cap_008B62A0.d = b + n;
	e = FillN2c_008B62A0(b, n, Obj2c_008B62A0());
}
#pragma code_seg()
// submitted: f1-c; model claude-fable-5-2
// improves: 008B62A0
// submitted: ploppable-llama; model claude-opus-5-5
