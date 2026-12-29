#include <string.h>
#include <string>
#include <list>
typedef unsigned int uint32_t;
class __declspec(novtable) cIGZUnknown_008B6750 { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

class __declspec(novtable) cIGZString_008B6750 : public cIGZUnknown_008B6750
{
public:
	virtual void FromChar(const char *otherStr) = 0;
	virtual void FromChar(const char *otherStr, uint32_t length) = 0;
	virtual const char *ToChar() const = 0;
	virtual const char *Data() const = 0;
	virtual uint32_t Strlen() const = 0;
	virtual bool IsEqual(const cIGZString_008B6750 *other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const cIGZString_008B6750 &other, bool caseSensitive) const = 0;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual int CompareTo(const cIGZString_008B6750 &other, bool caseSensitive) const = 0;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const = 0;
	virtual cIGZString_008B6750 &operator=(const cIGZString_008B6750 &other) = 0;
	virtual void Copy(const cIGZString_008B6750 &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString_008B6750 &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_008B6750 &Append(const cIGZString_008B6750 &src) = 0;
	virtual cIGZString_008B6750 &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_008B6750 &Insert(uint32_t position, const cIGZString_008B6750 &src) = 0;
	virtual cIGZString_008B6750 &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString_008B6750 &Replace(uint32_t position, const cIGZString_008B6750 &src) = 0;
	virtual cIGZString_008B6750 &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString_008B6750 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString_008B6750 &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx_008B6750 {};
template <int N> struct Fill_008B6750 : Fill_008B6750<N - 1> { virtual void f(Idx_008B6750<N>) = 0; };
template <> struct Fill_008B6750<0> {};

struct cGZMessage_008B6750 { uint32_t type, data1, data2, data3; };

struct lua_State_008B6750 { char pad_0xad0[0x10]; void *l_G; char pad_0x14[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug_008B6750 { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack(lua_State_008B6750 *L, int level, lua_Debug_008B6750 *ar);
int lua_getinfo(lua_State_008B6750 *L, const char *what, lua_Debug_008B6750 *ar);
int lua_yield(lua_State_008B6750 *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State_008B6750 *L);

struct sDbgCtx_008B6750 { char pad_0xad[0x49]; char flag; char pad_0xad2[2]; int line; };

// cSCLua_008B6750 slots (see LuaThreads.cpp)
class cSCLua_008B6750 : public Fill_008B6750<4>
{
public:
	virtual lua_State_008B6750 *GetContext() = 0;      // 4
	virtual sDbgCtx_008B6750 *GetUserContext() = 0;          // 5
	virtual void s6() = 0; virtual void s7() = 0; virtual void s8() = 0; virtual void s9() = 0;
	virtual int V10() = 0;
	virtual void s11() = 0; virtual void s12() = 0; virtual void s13() = 0;
	virtual int GetTop() = 0;               // 14
	virtual void SetTop(int idx) = 0;       // 15
	virtual void PushValue(int idx) = 0;    // 16
	virtual void Remove(int idx) = 0;       // 17
	virtual void Insert(int idx) = 0;       // 18
	virtual void Pop(int n) = 0;            // 19
	virtual void s20() = 0; virtual void s21() = 0; virtual void s22() = 0;
	virtual int Type(int idx) = 0;          // 23
	virtual void s24() = 0; virtual void s25() = 0; virtual void s26() = 0; virtual void s27() = 0;
	virtual void s28() = 0; virtual void s29() = 0; virtual void s30() = 0; virtual void s31() = 0;
	virtual void s32() = 0; virtual void s33() = 0; virtual void s34() = 0; virtual void s35() = 0;
	virtual void s36() = 0; virtual void s37() = 0; virtual void s38() = 0; virtual void s39() = 0;
	virtual void s40() = 0; virtual void s41() = 0; virtual void s42() = 0; virtual void s43() = 0;
	virtual void s44() = 0; virtual void s45() = 0; virtual void s46() = 0; virtual void s47() = 0;
	virtual void PushNil() = 0; virtual void s49() = 0; virtual void s50() = 0;
	virtual void PushString(const char *s) = 0;                    // 51
	virtual void PushCClosure(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53() = 0;
	virtual void PushLightUserData(void *p) = 0;                   // 54
	virtual void *NewUserData(unsigned sz) = 0;                    // 55
	virtual void PushNewTable() = 0;                                   // 56
	virtual void s57() = 0;
	virtual void RawGet(int idx) = 0;                              // 58
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0;
	virtual void s63() = 0; virtual void s64() = 0;
	virtual void RawSet(int idx) = 0;                              // 65
	virtual void s66() = 0; virtual void s67() = 0;
	virtual void SetMetaTable(int idx) = 0;                        // 68
};

inline cSCLua_008B6750 *LuaHostOf(lua_State_008B6750 *L) { return ((cSCLua_008B6750 **)L)[-1]; }

struct cLuaHolder_008B6750 : Fill_008B6750<3> { virtual cSCLua_008B6750 *GetLua() = 0; };


class cIGZWinMgr_008B6750; class cIGZKeyboard_008B6750; class cIGZWin_008B6750; class cIGZString_008B6750; struct cRZRect_008B6750; struct cRZPoint_008B6750;
class cIGZWinKeyAccelerator_008B6750; class cIGZCursor_008B6750; class cIGZWinDraw_008B6750; class cIGZBuffer_008B6750; class cIGZVariant_008B6750;
class cIGZWinMessageFilter_008B6750;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV_008B6750
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage_008B6750 &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006() = 0;   // 6
	virtual bool SetWindowManager(cIGZWinMgr_008B6750 *winMgr) = 0;   // 7
	virtual void Slot008() = 0;   // 8
	virtual bool SetKeyboard(cIGZKeyboard_008B6750 *keyboard) = 0;   // 9
	virtual cIGZWin_008B6750 *GetMainWindow() = 0;   // 10
	virtual cIGZWin_008B6750 *GetParentWin() = 0;   // 11
	virtual bool SetParentWin(cIGZWin_008B6750 *win) = 0;   // 12
	virtual int32_t GetChildCount() = 0;   // 13
	virtual bool ChildAdd(cIGZWin_008B6750 *win) = 0;   // 14
	virtual bool ChildRemove(cIGZWin_008B6750 *win) = 0;   // 15
	virtual bool ChildDelete(cIGZWin_008B6750 *win) = 0;   // 16
	virtual bool ChildDeleteAbsolute(cIGZWin_008B6750 *win) = 0;   // 17
	virtual bool ChildDeleteAll() = 0;   // 18
	virtual bool ChildExistsByID(uint32_t id) = 0;   // 19
	virtual bool ChildExists(cIGZWin_008B6750 *win) = 0;   // 20
	virtual bool IsWinInParentChain(cIGZWin_008B6750 *win) = 0;   // 21
	virtual bool IsWinInChildChain(cIGZWin_008B6750 *win) = 0;   // 22
	virtual bool PullToFront() = 0;   // 23
	virtual bool SendToBack() = 0;   // 24
	virtual bool ChildToFrontByID(uint32_t id) = 0;   // 25
	virtual bool ChildToFront(cIGZWin_008B6750 *win) = 0;   // 26
	virtual bool ChildToBack(cIGZWin_008B6750 *win) = 0;   // 27
	virtual bool ChildStepFront(cIGZWin_008B6750 *win) = 0;   // 28
	virtual bool ChildStepBack(cIGZWin_008B6750 *win) = 0;   // 29
	virtual bool MoveRelativeTo(cIGZWin_008B6750 *win, bool above) = 0;   // 30
	virtual bool ChildMoveRelative(cIGZWin_008B6750 *win, cIGZWin_008B6750 *relativeTo, bool above) = 0;   // 31
	virtual bool EnumChildren(uint32_t iid, EnumChildrenCallback callback, void *context) = 0;   // 32
	virtual bool SortChildren(SortChildrenCallback compare, void *context, bool all) = 0;   // 33
	virtual cIGZWin_008B6750 *GetChildWindowFromID(uint32_t id) = 0;   // 34
	virtual cIGZWin_008B6750 *GetChildWindowFromIDRecursive(uint32_t id) = 0;   // 35
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **outPtr) = 0;   // 36
	virtual bool GetChildAsRecursive(uint32_t id, uint32_t iid, void **outPtr) = 0;   // 37
	virtual cIGZWin_008B6750 *GetWindowFromPoint(int32_t x, int32_t z) = 0;   // 38
	virtual cIGZWin_008B6750 *GetChildWindowFromPoint(int32_t x, int32_t z) = 0;   // 39
	virtual cIGZWin_008B6750 *GetChildWindowFromCursorPoint(int32_t x, int32_t z) = 0;   // 40
	virtual int32_t GetW() const = 0;   // 41
	virtual int32_t GetH() const = 0;   // 42
	virtual int32_t GetL() const = 0;   // 43
	virtual int32_t GetT() const = 0;   // 44
	virtual int32_t GetR() const = 0;   // 45
	virtual int32_t GetB() const = 0;   // 46
	virtual void GetArea(cRZRect_008B6750 &rect) const = 0;   // 47
	virtual const cRZRect_008B6750 *GetAreaPtr() const = 0;   // 48
	virtual void GetAreaAbsolute(cRZRect_008B6750 &rect) const = 0;   // 49
	virtual const cRZRect_008B6750 *GetAreaAbsolutePtr() const = 0;   // 50
	virtual void SetW(int32_t width) = 0;   // 51
	virtual void SetH(int32_t height) = 0;   // 52
	virtual void SetSize(int32_t width, int32_t height) = 0;   // 53
	virtual void Slot054() = 0;   // 54
	virtual void SetArea(int32_t left, int32_t top, int32_t right, int32_t bottom) = 0;   // 55
	virtual void GZWinMoveTo(int32_t x, int32_t y) = 0;   // 56
	virtual void GZWinOffset(int32_t dx, int32_t dy) = 0;   // 57
	virtual void Slot058() = 0;   // 58
	virtual void ScreenToWindowCoordinates(int32_t &x, int32_t &y) const = 0;   // 59
	virtual void WindowToScreenCoordinates(int32_t &x, int32_t &y) const = 0;   // 60
	virtual bool WindowToWindowCoordinates(cIGZWin_008B6750 *other, int32_t &x, int32_t &y) const = 0;   // 61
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
	virtual cIGZString_008B6750 *GetCaption() const = 0;   // 73
	virtual cIGZString_008B6750 &SetCaption(cIGZString_008B6750 const &text) = 0;   // 74
	virtual cIGZWinKeyAccelerator_008B6750 *GetKeyboardAccelerator() = 0;   // 75
	virtual void SetKeyboardAccelerator(cIGZWinKeyAccelerator_008B6750 *accelerator) = 0;   // 76
	virtual bool AccelerateKeyboardMsg(cGZMessage_008B6750 const &msg) = 0;   // 77
	virtual uint32_t GetKeyEquivalent() = 0;   // 78
	virtual void SetKeyEquivalent(uint32_t value) = 0;   // 79
	virtual bool CheckKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 80
	virtual uint32_t MakeKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 81
	virtual cIGZWin_008B6750 *IsChildKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 82
	virtual void Slot083() = 0;   // 83
	virtual void UpdateCursor() = 0;   // 84
	virtual void SetCursor(cIGZCursor_008B6750 *cursor, bool update) = 0;   // 85
	virtual void SetNotificationTarget(cIGZWin_008B6750 *target) = 0;   // 86
	virtual cIGZWin_008B6750 *GetNotificationTarget() = 0;   // 87
	virtual bool GZPaint() = 0;   // 88
	virtual bool Plot() = 0;   // 89
	virtual void Slot090() = 0;   // 90
	virtual void InvalidateSelf() = 0;   // 91
	virtual void InvalidateSelfAndParents() = 0;   // 92
	virtual cIGZWinDraw_008B6750 *GetDrawContext() = 0;   // 93
	virtual cIGZBuffer_008B6750 *GetBufferToDrawTo() = 0;   // 94
	virtual void Slot095() = 0;   // 95
	virtual void Slot095Recursive() = 0;   // 96
	virtual void Slot097() = 0;   // 97
	virtual void Slot097Recursive() = 0;   // 98
	virtual void Slot099() = 0;   // 99
	virtual bool Slot100(bool value) = 0;   // 100
	virtual cIGZBuffer_008B6750 *GetPrivateBuffer() = 0;   // 101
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
	virtual bool GetParam(uint32_t key, cIGZVariant_008B6750 **variant) = 0;   // 113
	virtual bool SetParam(uint32_t key, cIGZVariant_008B6750 *variant) = 0;   // 114
	virtual bool EnumParams(EnumParamsCallback callback, void *context) = 0;   // 115
	virtual bool AddMessageFilter(cIGZWinMessageFilter_008B6750 *filter) = 0;   // 116
	virtual bool RemoveMessageFilter(cIGZWinMessageFilter_008B6750 *filter) = 0;   // 117
	virtual void SetSizeFromPoint(cRZPoint_008B6750 const &size) = 0;   // 118
	virtual void CenterWindowInRect(const cRZRect_008B6750 &rect) = 0;   // 119
	virtual void CenterWindowInRectPtr(const cRZRect_008B6750 *rect) = 0;   // 120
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
	virtual bool GZOnSetFocus(cIGZWin_008B6750 *lostFocus) = 0;   // 132
	virtual bool GZOnKillFocus(cIGZWin_008B6750 *gainedFocus) = 0;   // 133
	virtual bool GZOnMouseDownL(int32_t x, int32_t z, uint32_t flags) = 0;   // 134
	virtual bool GZOnMouseDownR(int32_t x, int32_t z, uint32_t flags) = 0;   // 135
	virtual bool GZOnMouseUpL(int32_t x, int32_t z, uint32_t flags) = 0;   // 136
	virtual bool GZOnMouseUpR(int32_t x, int32_t z, uint32_t flags) = 0;   // 137
	virtual bool GZOnMouseMove(int32_t x, int32_t z, uint32_t flags) = 0;   // 138
	virtual bool GZOnMouseWheel(int32_t x, int32_t z, uint32_t flags, int32_t delta) = 0;   // 139
	virtual bool GZOnCaptureChanged(cIGZWin_008B6750 *oldCapture, cIGZWin_008B6750 *newCapture) = 0;   // 140
	virtual bool GZOnMouseEnter(cIGZWin_008B6750 *previous) = 0;   // 141
	virtual bool GZOnMouseExit(uint32_t data) = 0;   // 142
	virtual bool GZOnCommand(uint32_t command, uint32_t data) = 0;   // 143
	virtual bool SendMsgData(cIGZWin_008B6750 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // 144
	virtual bool SendMsg(cIGZWin_008B6750 *win, cGZMessage_008B6750 const &msg) = 0;   // 145
	virtual bool PostMsgData(cIGZWin_008B6750 *win, uint32_t type, uint32_t data1, uint32_t data2, uint32_t data3) = 0;   // 146
	virtual bool PostMsg(cIGZWin_008B6750 *win, cGZMessage_008B6750 const &msg) = 0;   // 147
	virtual void s148(int del) = 0;   // 148
	virtual bool IsTransparentAt(int32_t x, int32_t y) = 0;   // 149
	virtual bool SetSurfaceSize(int32_t width, int32_t height) = 0;   // 150
	virtual void s151() = 0;   // 151
	virtual void s152() = 0;   // 152
	virtual void s153() = 0;   // 153
	virtual void s154() = 0;   // 154
	virtual void s155() = 0;   // 155
	virtual void s156() = 0;   // 156
	virtual void s157() = 0;   // 157
	virtual void s158() = 0;   // 158
	virtual void s159() = 0;   // 159
	virtual void s160() = 0;   // 160
	virtual void s161() = 0;   // 161
	virtual void s162() = 0;   // 162
	virtual void s163() = 0;   // 163
	virtual void s164() = 0;   // 164
	virtual void s165() = 0;   // 165
	virtual void s166() = 0;   // 166
	virtual void s167() = 0;   // 167
	virtual void s168() = 0;   // 168
	virtual void s169() = 0;   // 169
	virtual void s170() = 0;   // 170
	virtual void s171() = 0;   // 171
	virtual void s172() = 0;   // 172
	virtual void s173() = 0;   // 173
	virtual void s174() = 0;   // 174
	virtual void s175() = 0;   // 175
	virtual void s176() = 0;   // 176
	virtual void s177() = 0;   // 177
	virtual void s178() = 0;   // 178
	virtual void s179() = 0;   // 179
	virtual void s180() = 0;   // 180
	virtual void s181() = 0;   // 181
	virtual void s182() = 0;   // 182
	virtual void s183() = 0;   // 183
	virtual void s184() = 0;   // 184
	virtual void s185() = 0;   // 185
	virtual void s186() = 0;   // 186
	virtual void s187() = 0;   // 187
	virtual void s188() = 0;   // 188
	virtual void s189() = 0;   // 189
	virtual void s190() = 0;   // 190
	virtual void s191() = 0;   // 191
	virtual void s192() = 0;   // 192
	virtual void s193() = 0;   // 193
	virtual void s194() = 0;   // 194
	virtual void s195() = 0;   // 195
	virtual void s196() = 0;   // 196
	virtual void s197() = 0;   // 197
	virtual void s198() = 0;   // 198
	virtual void s199() = 0;   // 199
};

class cIGZFramework_008B6750 : public Fill_008B6750<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework_008B6750 *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4_008B6750;
template <class T_008B6750, uint32_t iid, uint32_t srv>
class cRZSysServPtrGame_008B6750
{
public:
	T_008B6750 *p;
	cRZSysServPtrGame_008B6750() : p(0)
	{
		cIGZFramework_008B6750 *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cRZSysServPtrGame_008B6750();
	operator T_008B6750 *() const { return p; }
};

template <class T_008B6750, uint32_t iid, uint32_t srv>
struct cSvcP_008B6750
{
	T_008B6750 *p;
	cSvcP_008B6750() : p(0)
	{
		cIGZFramework_008B6750 *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP_008B6750();
	operator T_008B6750 *() const { return p; }
};
class cRZString_008B6750 : public cIGZString_008B6750, public std::string
{
public:
	cRZString_008B6750() : refCount(0) {}
	cRZString_008B6750(const char *src) : std::string(src), refCount(0) {}
	cRZString_008B6750(const cRZString_008B6750 &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	virtual ~cRZString_008B6750() {}
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void FromChar(const char *otherStr);
	virtual void FromChar(const char *otherStr, uint32_t length);
	virtual const char *ToChar() const;
	virtual const char *Data() const;
	virtual uint32_t Strlen() const;
	virtual bool IsEqual(const cIGZString_008B6750 *other, bool caseSensitive) const;
	virtual bool IsEqual(const cIGZString_008B6750 &other, bool caseSensitive) const;
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual int CompareTo(const cIGZString_008B6750 &other, bool caseSensitive) const;
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;
	virtual cIGZString_008B6750 &operator=(const cIGZString_008B6750 &other);
	virtual void Copy(const cIGZString_008B6750 &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString_008B6750 &Append(const char *src, uint32_t srcLen);
	virtual cIGZString_008B6750 &Append(const cIGZString_008B6750 &src);
	virtual cIGZString_008B6750 &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_008B6750 &Insert(uint32_t position, const cIGZString_008B6750 &src);
	virtual cIGZString_008B6750 &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString_008B6750 &Replace(uint32_t position, const cIGZString_008B6750 &src);
	virtual cIGZString_008B6750 &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString_008B6750 &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString_008B6750 &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);
protected:
	uint32_t refCount;
};
#include <new>
void RZSTLFree(void *);
void *RZSTLAlloc(uint32_t);
#define VF(t, o) (*(t *)((char *)this + (o)))
struct cIMemSvc_008B6750 : Fill_008B6750<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
extern cIMemSvc_008B6750 *gMemSvc8B2;  // 0x00B5C42C (name inferred)
typedef cSvcP_008B6750<cIMemSvc_008B6750, 0x3ae4beab, 0x3ae4bea3> cMemSvcP;
struct cIUnk2_008B6750 { virtual bool qi(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };

__forceinline void FreeNode2(void *p)
{
	if (!gMemSvc8B2)
	{
		cMemSvcP s;
		gMemSvc8B2 = s;
	}
	gMemSvc8B2->Free(p);
}

struct Obj20_008B6750 { int f0; cRZString_008B6750 s4; int f18; char f1c; cRZString_008B6750 s20; Obj20_008B6750(); Obj20_008B6750(const Obj20_008B6750 &o); };
struct Obj21_008B6750 { cRZString_008B6750 s0; int f14; cRZString_008B6750 s18; int f2c; Obj21_008B6750(); Obj21_008B6750(const Obj21_008B6750 &o); };
struct Obj22_008B6750 { cRZString_008B6750 s0; cRZString_008B6750 s14; cRZString_008B6750 s28; cRZAutoRefCount<cIUnk2_008B6750> f3c; int f40; Obj22_008B6750(); Obj22_008B6750(const Obj22_008B6750 &o); };

struct N20_008B6750 { N20_008B6750 *next, *prev; Obj20_008B6750 d; };
struct N21_008B6750 { N21_008B6750 *next, *prev; Obj21_008B6750 d; };
struct N22_008B6750 { N22_008B6750 *next, *prev; Obj22_008B6750 d; };
struct It20_008B6750 { N20_008B6750 *node; It20_008B6750(N20_008B6750 *n) : node(n) {} };
struct sAlloc_008B6750 { sAlloc_008B6750() {} };
struct L20_008B6750 { N20_008B6750 *head; L20_008B6750(const sAlloc_008B6750 &a); It20_008B6750 erase(It20_008B6750 p); __declspec(noinline) void clear(); __declspec(noinline) ~L20_008B6750(); __declspec(noinline) N20_008B6750 *NewNode(const Obj20_008B6750 &o); };
struct L22_008B6750 { N22_008B6750 *head; __declspec(noinline) void clear(); };
struct L21_008B6750 { N21_008B6750 *head; __declspec(noinline) void clear(); };


struct sInfo_008B6750
{
	cRZAutoRefCount<cIUnk2_008B6750> f0;
	cRZString_008B6750 s4, s18, s2c;
	int f40, f44;
	char b48, b49;
	int f4c;
	L20_008B6750 l50;
	sInfo_008B6750();
	~sInfo_008B6750();
};

struct Obj13_008B6750;
struct Obj_008B6750 { void ctorGen(); Obj13_008B6750 *f99AF6E(); };
struct Obj13_008B6750
{
	Obj13_008B6750 *Body8B2BD0();
	void fn8B37C0(std::list<cRZString_008B6750> *dst);
};

struct tRbNode_008B6750 { int color; tRbNode_008B6750 *parent, *left, *right; };
struct RbTree_008B6750 { void Erase(tRbNode_008B6750 *); };
struct Obj12_008B6750;
struct ObjB_008B6750 { void ctorSS(uint32_t a, int b); Obj12_008B6750 *dtorBase(); };
struct cNew4c_008B6750 { cNew4c_008B6750(); char pad_0xad[0x4c]; };
struct sMap_008B6750 { tRbNode_008B6750 *header; uint32_t count; };
struct cMapNode_008B6750 { char pad_0xad[0x14]; sInfo_008B6750 *value; };
struct cMapIt_008B6750 { cMapNode_008B6750 *node; };
struct cDbgMap_008B6750 { cDbgMap_008B6750 *header; cMapIt_008B6750 find(const int &k); };
template <int N, class B_008B6750> struct Pad_008B6750 : Pad_008B6750<N - 1, B_008B6750> { virtual void f(Idx_008B6750<N>, B_008B6750 *) = 0; };
template <class B_008B6750> struct Pad_008B6750<0, B_008B6750> : B_008B6750 {};
struct sIntVec_008B6750 { int *b, *e, *cap; };
struct cIObj7_008B6750 : Fill_008B6750<7> { virtual void v7(int a) = 0; };
struct cIObj10_008B6750 : Fill_008B6750<10> { virtual int v10() = 0; };
tRbNode_008B6750 *__cdecl RbRebalanceForErase(tRbNode_008B6750 *node, tRbNode_008B6750 **root, tRbNode_008B6750 **leftmost, tRbNode_008B6750 **rightmost);   // 0x0040DAF0
void __cdecl RZFreeF83(void *p);   // 0x005E5620 (operator delete)
extern cIMemSvc_008B6750 *gMemSvc8B;   // 0x00B5C430 (name inferred)
struct cM0_008B6750 { virtual void s0() = 0; };
struct cM9_008B6750 : Pad_008B6750<8, cM0_008B6750> { virtual void s9(int key) = 0; };
struct cM10_008B6750 : cM9_008B6750 { virtual void s10(int key) = 0; };
struct cM19_008B6750 : Pad_008B6750<8, cM10_008B6750> { virtual void s19(sIntVec_008B6750 *v) = 0; };
struct Obj12_008B6750 : cM19_008B6750
{
	void Notify8AEBC0(int key, uint32_t id, int n);
	bool fn8B4210(int key, const cIGZString_008B6750 *name, L20_008B6750 *out);
	bool fn8B22B0(int key);
	int fn8B1180(int key);
	int fn8B1290(int key);
};
__forceinline void FreeNode1(void *p)
{
	if (!gMemSvc8B)
	{
		cMemSvcP s;
		gMemSvc8B = s;
	}
	gMemSvc8B->Free(p);
}


struct RefAF83_008B6750 { void *p; void Assign(void *q); };   // 0x005447B0
struct cNode2F83_008B6750 { cNode2F83_008B6750(); char pad_0xad[0x28]; };   // ctor 0x0092A5B0
struct cLBc_008B6750 { void *p; void Clear(); };   // 0x0050A2A0
struct sVecC_008B6750 { int a, b, c; void Clear(); };   // 0x008B66A0
struct MapRc_008B6750 { int a; void *hd; void Clear8EBA60(); };
struct cIArg1_008B6750 : Fill_008B6750<15> { virtual bool v15(void *p) = 0; virtual void v16(void *p) = 0; };
struct cIArg3_008B6750 : Fill_008B6750<5> { virtual const char *v5() = 0; virtual void v6() = 0; virtual int v7() = 0; };
struct cSub38_008B6750 : Fill_008B6750<13> { virtual void v13(cIArg3_008B6750 *a) = 0; };
struct cPartA_008B6750 { char pad_0xad[8]; };
struct cPartB_008B6750 { char pad_0xad[4]; };
struct cDbg12_008B6750
{
	char pad_0xad0[4];
	RefAF83_008B6750 r4;
	sVecC_008B6750 v8;
	cLBc_008B6750 l14;
	MapRc_008B6750 m18;
	char pad_0x20[0x2c - 0x20];
	RefAF83_008B6750 r2c, r30, r34;
	bool fn8B6750(cIArg1_008B6750 *a1, cLuaHolder_008B6750 *a2, cIArg3_008B6750 *a3);
};
struct cDbgHost12_008B6750 : cPartA_008B6750, cPartB_008B6750, cDbg12_008B6750 {};
#pragma code_seg(".text$008B6750")
bool cDbg12_008B6750::fn8B6750(cIArg1_008B6750 *a1, cLuaHolder_008B6750 *a2, cIArg3_008B6750 *a3)
{
    if (a3->v7() && a2 && a1)
    {
        cDbgHost12_008B6750 *h = (cDbgHost12_008B6750 *)((char *)this - 0xc);
        if (a1->v15(h ? (cPartB_008B6750 *)((char *)this - 4) : 0))
        {
            cSCLua_008B6750 *s = a2->GetLua();
            const char *name = a3->v5();
            s->PushString(name);
            s->RawGet(-10001);
            int t = s->Type(-1);
            s->Pop(1);
            if (t != 5)
            {
                if (t == 0)
                {
                    s->PushString(name);
                    s->PushNewTable();
                    s->RawSet(-10001);
                }
                else
                {
                    a1->v16(h ? (cPartB_008B6750 *)((char *)this - 4) : 0);
                    return false;
                }
            }
            else
            {
            }
            r4.Assign(s);
            r34.Assign(a1);
            ((cSub38_008B6750 *)((char *)this + 0x38))->v13(a3);
            r2c.Assign(new cNode2F83_008B6750);
            r30.Assign(new cNode2F83_008B6750);
            v8.Clear();
            l14.Clear();
            m18.Clear8EBA60();
            return true;
        }
    }
    return false;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// replaces: src/game/cDbg12/PRM_008B6750_M.cpp
