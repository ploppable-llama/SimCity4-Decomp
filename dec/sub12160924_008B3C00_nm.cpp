// NM 008B3890: orig 319 B, ours 327 B; list<cRZString> via 8B37C0 + splice; own LS list; remaining: register allocation, inlined FreeNode2
// NM 008B39D0: orig 552 B, ours 616 B; breakpoint list into listbox; string copy ctor inlined by cl (orig calls RangeInit 0x408420)
// NM 008B3C00: orig 509 B, ours 523 B; stack-frame list (L21); std::string temp via assign(begin,end); block order
// NM 008B3E00: orig 1030 B, ours 1044 B; locals/upvalues into L23; second loop temp-string path differs from orig
// NM 008B42C0: orig 277 B, ours 269 B; Obj15::Fn8B42C0 breakpoint find/create; instruction order
// NM 008B45C0: orig 339 B, ours 359 B; Obj22 build + push_back; inlined RangeInit vs call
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

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State { char pad0[0x10]; void *l_G; char pad1[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; int nups; int linedefined; char short_src[60]; int i_ci; };
extern "C" {
int lua_getstack(lua_State *L, int level, lua_Debug *ar);
int lua_getinfo(lua_State *L, const char *what, lua_Debug *ar);
int lua_yield(lua_State *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State *L);

struct sDbgCtx { char pad[0x49]; char flag; char pad2[2]; int line; };

// cSCLua slots (see LuaThreads.cpp)
class cSCLua : public Fill<4>
{
public:
	virtual lua_State *GetState() = 0;      // 4
	virtual sDbgCtx *GetCtx() = 0;          // 5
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
	virtual void PushNil() = 0; virtual void PushNumber(double n) = 0; virtual void s50() = 0;
	virtual void PushString(const char *s) = 0;                    // 51
	virtual void PushCClosure(lua_CFunction fn, int n) = 0;        // 52
	virtual void s53() = 0;
	virtual void PushLightUserData(void *p) = 0;                   // 54
	virtual void *NewUserData(unsigned sz) = 0;                    // 55
	virtual void NewTable() = 0;                                   // 56
	virtual void s57() = 0;
	virtual void RawGet(int idx) = 0;                              // 58
	virtual void s59() = 0; virtual void s60() = 0; virtual void s61() = 0; virtual void s62() = 0;
	virtual void s63() = 0; virtual void s64() = 0;
	virtual void RawSet(int idx) = 0;                              // 65
	virtual void s66() = 0; virtual void s67() = 0;
	virtual void SetMetatable(int idx) = 0;                        // 68
};

inline cSCLua *LuaHostOf(lua_State *L) { return ((cSCLua **)L)[-1]; }

struct cLuaHolder : Fill<3> { virtual cSCLua *GetLua() = 0; };


class cIGZWinMgr; class cIGZKeyboard; class cIGZWin; class cIGZString; struct cRZRect; struct cRZPoint;
class cIGZWinKeyAccelerator; class cIGZCursor; class cIGZWinDraw; class cIGZBuffer; class cIGZVariant;
class cIGZWinMessageFilter;
typedef void *EnumChildrenCallback; typedef void *SortChildrenCallback; typedef void *EnumParamsCallback;
typedef int int32_t;
struct cWinV
{
	virtual bool QueryInterface(uint32_t iid, void **outPtr) = 0;   // 0
	virtual uint32_t AddRef() = 0;   // 1
	virtual uint32_t Release() = 0;   // 2
	virtual bool DoMessage(cGZMessage &msg) = 0;   // 3
	virtual bool Init() = 0;   // 4
	virtual bool Shutdown() = 0;   // 5
	virtual void Slot006() = 0;   // 6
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
	virtual void Slot054() = 0;   // 54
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
	virtual cIGZWin *GetChildWithKeyEquivalent(uint32_t key, uint32_t modifiers) = 0;   // 82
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
	virtual cIGZWinDraw *GetMember6C() = 0;   // 93
	virtual void *GetMember68() = 0;   // 94
	virtual void Slot095() = 0;   // 95
	virtual void Slot095Recursive() = 0;   // 96
	virtual void Slot097() = 0;   // 97
	virtual void Slot097Recursive() = 0;   // 98
	virtual void Slot099() = 0;   // 99
	virtual bool Slot100(bool value) = 0;   // 100
	virtual cIGZBuffer *GetDrawBuffer() = 0;   // 101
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

class cIGZFramework : public Fill<5> { public: virtual bool GetSystemService(uint32_t srvid, uint32_t iid, void **out) = 0; };
cIGZFramework *RZGetFramework();

#include "cRZAutoRefCount.h"

class cIGZService000005A4;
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
struct cSvcP
{
	T *p;
	cSvcP() : p(0)
	{
		cIGZFramework *f = RZGetFramework();
		if (f)
			f->GetSystemService(srv, iid, (void **)&p);
	}
	~cSvcP();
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
void RZSTLFree(void *);
void *RZSTLAlloc(uint32_t);
struct cIMemSvc : Fill<3>
{
	virtual void *Alloc(uint32_t n) = 0;   // 3
	virtual void Free(void *p) = 0;        // 4
};
extern cIMemSvc *gMemSvc8B2;  // 0x00B5C42C (name inferred)
typedef cSvcP<cIMemSvc, 0x3ae4beab, 0x3ae4bea3> cMemSvcP;
struct cIUnk2 { virtual bool qi(uint32_t, void **); virtual uint32_t AddRef(); virtual uint32_t Release(); };

__forceinline void FreeNode2(void *p)
{
	if (!gMemSvc8B2)
	{
		cMemSvcP s;
		gMemSvc8B2 = s;
	}
	gMemSvc8B2->Free(p);
}

template <int N, class B> struct Pad : Pad<N - 1, B> { virtual void f(Idx<N>, B *) = 0; };
template <class B> struct Pad<0, B> : B {};
struct W0 { virtual bool qi(uint32_t, void **) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };

// ---- d3 debugger window model (names inferred)
struct cLB0 : Pad<88, W0> { virtual void v91(int col, int row, int one, uint32_t color) = 0; };       // 0x16c
struct cLBa : Pad<5, cLB0> { virtual void v97(int a, int b, int c, int d) = 0; virtual void v98() = 0; };  // 0x184, 0x188
struct cLBb : Pad<13, cLBa> { virtual void v112(int col, int row, const char *text, int len, int a, int b) = 0; };  // 0x1c0

struct cIKey : Pad<7, W0> { virtual int v10() = 0; };
struct cIObj130b : Pad<1, W0> { virtual void v4(cRZString *s, void *p) = 0; virtual void v5(int r) = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9(void *out) = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13(void *out) = 0; };
struct cWin70 : Pad<66, W0> { virtual void v69() = 0; virtual void v70() = 0; };
struct cIObj13c : Pad<7, W0> { virtual int v10(const cRZString *name, struct L20 *out) = 0; };
struct cIObj130 : Pad<1, W0> { virtual lua_State *GetState() = 0; virtual void v5(int r) = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual void v9(void *out) = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13(void *out) = 0; };
struct cIMgrD3 : Pad<6, W0>
{
	virtual void v9(int key) = 0;
	virtual void v10(int key) = 0; virtual void v11() = 0; virtual void v12() = 0;
	virtual void v13(int key, void *a, void *b) = 0; virtual void v14() = 0; virtual void v15() = 0; virtual void v16() = 0; virtual void v17() = 0;
	virtual void v18(int k) = 0; virtual void v19() = 0;
	virtual bool v20(int key, void *a, void *b, void *c, void *d, void *e, int f) = 0;
};
struct cIX4 : Pad<11, W0> { virtual void v14(void *w, uint32_t type, int a, int b, int c) = 0; };
struct cIMsg2 : Pad<1, W0> { virtual uint32_t GetType() = 0; virtual void v5() = 0; virtual void v6() = 0; virtual void v7() = 0; virtual void v8() = 0; virtual uint32_t v9() = 0; virtual void v10() = 0; virtual void v11() = 0; virtual void v12() = 0; virtual void v13() = 0; virtual uint32_t v14() = 0; };

struct cVarI : Pad<55, W0> { virtual void v55(cRZString *out) = 0; };
struct cVar { char b[0x14]; cVar(); cVar(const cVar &o); ~cVar(); };   // 0x9166D4 / 0x916712 / 0x915EB5
struct sVar { int kind; int type; cRZString name; cVar val; sVar() : kind(0), type(-1) {} sVar(const sVar &o); };
struct Obj20 { int f0; cRZString s4; int f18; char f1c; cRZString s20; Obj20(); Obj20(const Obj20 &o); };
struct Obj21 { cRZString s0; int f14; cRZString s18; int f2c; Obj21(); Obj21(const Obj21 &o); };
struct Obj22 { cRZString s0; cRZString s14; cRZString s28; cRZAutoRefCount<cIUnk2> f3c; int f40; Obj22(); Obj22(const Obj22 &o); ~Obj22(); };
struct N20 { N20 *next, *prev; Obj20 d; };
struct N21 { N21 *next, *prev; Obj21 d; };
struct N22 { N22 *next, *prev; Obj22 d; };
struct N23 { N23 *next, *prev; sVar d; };
struct sAlloc { sAlloc() {} };
struct L20 { N20 *head; L20(const sAlloc &a); __declspec(noinline) void clear(); __declspec(noinline) N20 *NewNode(const Obj20 &o);
	__forceinline void Destroy() { clear(); FreeNode2(head); } };
struct L21 { N21 *head; __declspec(noinline) void clear(); };
struct L22 { N22 *head; __declspec(noinline) void clear(); };
struct L23 { N23 *head; __declspec(noinline) void clear(); };
struct NS { NS *next, *prev; cRZString v; };
struct LS
{
	NS *head;
	__forceinline LS() { head = (NS *)RZSTLAlloc(sizeof(NS)); head->next = head; head->prev = head; }
	__forceinline void Destroy()
	{
		NS *p = head->next;
		while (p != head)
		{
			NS *n = p;
			p = p->next;
			cRZString *pv = &n->v;
			pv->~cRZString();
			RZSTLFree(n);
		}
		head->next = head;
		head->prev = head;
		RZSTLFree(head);
	}
};
template <class N> __forceinline void LinkBack(N *head, N *n) { n->prev = head->prev; n->next = head; head->prev->next = n; head->prev = n; }

struct sLuaDbg;
struct cFrameD3   // sub-object at +0x138 of the debugger window
{
	int level;
	bool Fn8B3C00(cIObj130 *src, L21 *out);
	bool Fn8B3E00(cIObj130 *src, int lvl, uint32_t flags, L23 *out, bool values);
	void Fn8B1FA0(int kind, cRZString *out);
	void Fn8B2090(int type, cRZString *out);
	void Fn8B0690(void *lua, cVar *v);
};
struct cSub14c { int Fn8AE780(cIObj13c *a); bool Fn8B1D60(cIObj13c *a, int idx, cRZString *name, int *row); };

struct W1 : Pad<33, W0> { virtual bool GetChildAs(uint32_t id, uint32_t iid, void **out) = 0; };   // 0x90
struct W2 : Pad<71, W1> { virtual uint32_t MakeColor(uint8_t r, uint8_t g, uint8_t b) = 0; };       // 0x1b0
struct W3 : Pad<44, W2> { virtual void v153() = 0; virtual void v154() = 0; virtual void v155() = 0; virtual void v156() = 0; virtual void v157(int a, int b) = 0; };

struct cGZMsgD3 { uint32_t type, data1, data2, data3; };

void F8B28B0(cRZString *s);   // 0x008B28B0 (cdecl)

struct cDbgWinD3 : W3
{
	cIX4 *f04;
	char pad08[0x128 - 8];
	void *vt128;
	cIMgrD3 *mgr;             // 12c
	cRZAutoRefCount<cIObj130> src;   // 130
	cRZAutoRefCount<cLBb> lb;       // 134
	int level;                // 138
	cRZAutoRefCount<cIObj13c> f13c;  // 13c
	W3 *f140; W3 *f144; W3 *f148;
	cSub14c s14c;             // 14c
	L22 bps;                  // 150
	int f154, f158, f15c;
	bool b160, b161; char pad162[2];
	int f164;

	cFrameD3 *fr() { return (cFrameD3 *)&level; }
	void Fn8B37C0(LS *dst);
	bool GetChildAsD3(uint32_t id, uint32_t iid, void **out) { return GetChildAs(id, iid, out); }
	void Fn8B3890(L20 *out);
	void Fn8B39D0();
	Obj22 *Fn8B45C0(cRZString *name);
	void Fn8B4720();
	void Fn8B4840();
	void Fn8B4980();
	void Fn8B4BA0();
	void Fn8B5250();
	bool Fn8B53C0(cRZString *name, int line);
	void Fn8B5460();
	bool DoMessageD3(cGZMsgD3 *m);
	bool Fn8B5880(int idx);
	Obj22 *Fn8AFE40(cRZString *name);
	void Fn8AFED0();
	void Fn8AF930();
	void Fn8AF980(void *win, int line);
	void Fn8AFF60();
	int Fn8AFF20(cRZString *name);
	void Fn8B0C40(int k);
	void Fn8B2E70(cRZAutoRefCount<cIUnk2> *r, cRZString *s);
	void Fn8B30B0();
	void Fn8B0260(int a);
	void Fn8AF840(); void Fn8AF8A0(); void Fn8AF910();
	void *Fn8AFE90();
	bool DoMessageBase(cGZMsgD3 *m);
};
struct cSubA { void fn8AF280(bool b); void fn8AF3C0(bool b); void fn8AF500(bool b); };
struct cDbgSub128
{
	void *vt; int f4, f8, fc; int f10;
	bool DoMessage(cIMsg2 *m);
};

__forceinline void Transfer(N20 *pos, N20 *first, N20 *last)
{
	if (pos != last)
	{
		last->prev->next = pos;
		first->prev->next = last;
		pos->prev->next = first;
		N20 *tmp = pos->prev;
		pos->prev = last->prev;
		last->prev = first->prev;
		first->prev = tmp;
	}
}

#pragma code_seg(".text$008B3890")
void cDbgWinD3::Fn8B3890(L20 *out)
{
	L20 tmp((sAlloc()));
	LS names;
	Fn8B37C0(&names);
	for (NS *it = names.head->next; it != names.head; it = it->next)
	{
		int r = f13c->v10(&it->v, &tmp);
		mgr->v18(r);
		if (tmp.head->next != tmp.head)
			Transfer(out->head, tmp.head->next, tmp.head);
	}
	names.Destroy();
	tmp.Destroy();
}

#pragma code_seg(".text$008B39D0")
void cDbgWinD3::Fn8B39D0()
{
	if (!lb)
		return;
	lb->v98();
	L20 tmp((sAlloc()));
	Fn8B3890(&tmp);
	int row = 0;
	for (N20 *n = tmp.head->next; n != tmp.head; n = n->next, row++)
	{
		const char *flag = (const char *)0xac7024;
		if (!n->d.f1c)
			flag = (const char *)0xac6f78;
		lb->v112(0, row, flag, 1, 1, 0);
		cRZString line;
		{
			cRZString *ps = &n->d.s4;
			std::string *q = ps;
			cRZString path(*q);
			F8B28B0(&path);
			line.Sprintf((const char *)0xac8b50, path.c_str(), n->d.f18 + 1);
		}
		lb->v112(1, row, line.c_str(), line.size(), 1, 0);
		if (n->d.s20.size())
			lb->v112(2, row, n->d.s20.c_str(), n->d.s20.size(), 1, 0);
		else
			lb->v112(2, row, (const char *)0xac8b40, -1, 1, 0);
	}
	tmp.Destroy();
}


struct sInfo { cIKey *f0; char pad4[0x50 - 4]; L20 l50; };
struct sBp : Obj20 {};
struct Obj15
{
	sBp *Fn8B42C0(sInfo *info, uint32_t a, uint32_t b, bool create, char *created);
	void Fn8B1B80(sInfo *info, uint32_t a, uint32_t b, char *p);
	void Post8AEC60(uint32_t key);
};
extern "C" {
const char *lua_getlocal(lua_State *L, lua_Debug *ar, int n);
const char *lua_getupvalue(lua_State *L, int funcindex, int n);
int lua_type(lua_State *L, int idx);
void lua_settop(lua_State *L, int idx);
}

#pragma code_seg(".text$008B3C00")
bool cFrameD3::Fn8B3C00(cIObj130 *s, L21 *out)
{
	bool found = false;
	lua_State *L = s->GetState();
	out->clear();
	int lvl = 0;
	int ok;
	lua_Debug ar;
	do
	{
		ok = lua_getstack(L, lvl, &ar);
		if (ok)
		{
			lua_getinfo(L, (const char *)0xac8b5c, &ar);
			Obj21 frame;
			{
				std::string source(ar.source);
				frame.s0.std::string::assign(source.begin(), source.end());
			}
			frame.f14 = ar.currentline;
			{
				std::string name(ar.name);
				frame.s18.std::string::assign(name.begin(), name.end());
			}
			frame.f2c = ar.linedefined;
			N21 *head = out->head;
			N21 *n = (N21 *)RZSTLAlloc(sizeof(N21));
			if (&n->d)
				new (&n->d) Obj21(frame);
			N21 *prev = head->prev;
			n->prev = prev;
			n->next = head;
			prev->next = n;
			head->prev = n;
			found = true;
		}
		lvl++;
	} while (ok);
	return found;
}

#pragma code_seg(".text$008B3E00")
bool cFrameD3::Fn8B3E00(cIObj130 *s, int lvl, uint32_t flags, L23 *out, bool values)
{
	lua_State *L = s->GetState();
	out->clear();
	if (flags & 1)
	{
		lua_Debug ar;
		if (lua_getstack(L, lvl, &ar))
		{
			int idx = 1;
			const char *name;
			while ((name = lua_getlocal(L, &ar, idx)) != 0)
			{
				sVar v;
				v.kind = 1;
				v.type = lua_type(L, 1);
				v.name = cRZString(name);
				if (values)
					Fn8B0690(s, &v.val);
				N23 *e = out->head;
				N23 *n = (N23 *)RZSTLAlloc(sizeof(N23));
				if (&n->d)
					new (&n->d) sVar(v);
				n->prev = e->prev;
				n->next = e;
				e->prev->next = n;
				e->prev = n;
				lua_settop(L, -2);
				idx++;
			}
		}
	}
	if (flags & 4)
	{
		lua_Debug ar;
		if (lua_getstack(L, lvl, &ar))
		{
			lua_getinfo(L, (const char *)0xa86e7c, &ar);
			int idx = 1;
			const char *name;
			while ((name = lua_getupvalue(L, -1, idx)) != 0)
			{
				sVar v;
				v.kind = 4;
				v.type = lua_type(L, 1);
				{
					std::string t(name);
					v.name.std::string::assign(t.begin(), t.end());
				}
				if (values)
					Fn8B0690(s, &v.val);
				N23 *e = out->head;
				N23 *n = (N23 *)RZSTLAlloc(sizeof(N23));
				if (&n->d)
					new (&n->d) sVar(v);
				n->prev = e->prev;
				n->next = e;
				e->prev->next = n;
				e->prev = n;
				lua_settop(L, -2);
				idx++;
			}
			lua_settop(L, -2);
		}
	}
	return false;
}

#pragma code_seg(".text$008B42C0")
sBp *Obj15::Fn8B42C0(sInfo *info, uint32_t a, uint32_t b, bool create, char *created)
{
	*created = 0;
	if (info)
	{
		L20 *l = &info->l50;
		for (N20 *n = l->head->next; n != l->head; n = n->next)
		{
			Obj20 *d = &n->d;
			if (((cIGZString *)&d->s4)->IsEqual(*(cIGZString *)a, false) && d->f18 == (int)b)
				return (sBp *)d;
		}
		if (create)
		{
			Obj20 o;
			if (info->f0)
				o.f0 = info->f0->v10();
			else
				o.f0 = -1;
			((cIGZString *)&o.s4)->operator=(*(cIGZString *)a);
			o.f18 = b;
			N20 *e = l->head;
			N20 *nn = l->NewNode(o);
			nn->prev = e->prev;
			nn->next = e;
			e->prev->next = nn;
			e->prev = nn;
			*created = 1;
			return (sBp *)&l->head->prev->d;
		}
	}
	return 0;
}

bool F8B19D0(Obj22 *o, cRZString *dst, int max);   // eax = o (register convention)

#pragma code_seg(".text$008B45C0")
Obj22 *cDbgWinD3::Fn8B45C0(cRZString *name)
{
	Obj22 o;
	std::string *pn = name;
	if (pn != (std::string *)&o.s0)
		o.s0.std::string::operator=(*pn);
	if (o.s0.size() == 4 && !memcmp(o.s0.c_str(), (const char *)0xac735c, 4))
	{
		o.~Obj22();
		return 0;
	}
	if (!F8B19D0(&o, &o.s28, 1000000))
	{
		o.~Obj22();
		return 0;
	}
	o.s14.std::string::operator=(o.s0);
	F8B28B0(&o.s14);
	o.f3c.AsPPVoid();
	Fn8B2E70(&o.f3c, &o.s28);
	void *tmp = 0;
	((cIObj130b *)src.p)->v13(&tmp);
	((cIObj130b *)src.p)->v4(&o.s14, tmp);
	N22 *e = bps.head;
	N22 *n = (N22 *)RZSTLAlloc(sizeof(N22));
	if (&n->d)
		new (&n->d) Obj22(o);
	n->prev = e->prev;
	n->next = e;
	e->prev->next = n;
	e->prev = n;
	N22 *last = bps.head->prev;
	o.~Obj22();
	return &last->d;
}

#pragma code_seg(".text$008B4720")
void cDbgWinD3::Fn8B4720()
{
	if (level != -1)
	{
		Obj22 o;
		cIMgrD3 *m = mgr;
		void **pp = f13c.AsPPVoid();
		if (m->v20(level, pp, &o.s28, &o, &f154, 0, 0))
		{
			o.s14.std::string::operator=(o.s0);
			F8B28B0(&o.s14);
			o.f3c.AsPPVoid();
			Fn8B2E70(&o.f3c, &o.s28);
			N22 *e = bps.head;
			N22 *n = (N22 *)RZSTLAlloc(sizeof(N22));
			if (&n->d)
				new (&n->d) Obj22(o);
			n->prev = e->prev;
			n->next = e;
			e->prev->next = n;
			e->prev = n;
			Fn8B0C40(f154);
		}
	}
	Fn8B30B0();
	Fn8AFED0();
}

#pragma code_seg(".text$008B4840")
void cDbgWinD3::Fn8B4840()
{
	L20 tmp((sAlloc()));
	Fn8B3890(&tmp);
	for (N22 *n = bps.head->next; n != bps.head; n = n->next)
		((cLBb *)n->d.f3c.p)->v97(1, 0, 1, 0x7fffffff);
	for (N20 *b = tmp.head->next; b != tmp.head; b = b->next)
	{
		for (N22 *n = bps.head->next; n != bps.head; n = n->next)
		{
			cIGZString *s = &n->d.s0;
			if (s->IsEqual(b->d.s4, false))
			{
				const char *flag = (const char *)0xac7024;
				if (!b->d.f1c)
					flag = (const char *)0xac6f78;
				((cLBb *)n->d.f3c.p)->v112(1, b->d.f18, flag, 1, 1, 0);
				break;
			}
		}
	}
	if (f148)
		f148->v155();
	tmp.Destroy();
}

#pragma code_seg(".text$008B4980")
void cDbgWinD3::Fn8B4980()
{
	if (!lb)
		return;
	L21 frames;
	frames.head = (N21 *)RZSTLAlloc(sizeof(N21));
	frames.head->next = frames.head;
	frames.head->prev = frames.head;
	if (fr()->Fn8B3C00(src, &frames))
	{
		int sel = mgr ? *(int *)((char *)mgr + 0x164) : 0;
		int row = 0;
		for (N21 *n = frames.head->next; n != frames.head; n = n->next, row++)
		{
			cRZString text;
			cRZString srcname(n->d.s0);
			F8B28B0(&srcname);
			if (n->d.f14 >= 0 && !(srcname.size() == 10 && !memcmp(srcname.c_str(), (const char *)0xac7350, 10)))
				text.Sprintf((const char *)0xac8b6c, srcname.c_str(), n->d.f14, n->d.s18.c_str());
			else
				text.Sprintf((const char *)0xac8b60, srcname.c_str(), n->d.s18.c_str());
			lb->v112(0, row, text.c_str(), text.size(), 1, 0);
			uint32_t col;
			if (row == sel)
				col = MakeColor(0, 0x88, 0xff);
			else
				col = MakeColor(0xff, 0xff, 0xff);
			lb->v91(0, row, 1, col);
		}
	}
	frames.clear();
	RZSTLFree(frames.head);
}

#pragma code_seg(".text$008B4BA0")
void cDbgWinD3::Fn8B4BA0()
{
	if (!lb)
		return;
	lb->v98();
	L23 vars;
	vars.head = (N23 *)RZSTLAlloc(sizeof(N23));
	vars.head->next = vars.head;
	vars.head->prev = vars.head;
	fr()->Fn8B3E00(src, (int)f13c.p, 0xff, &vars, true);
	int row = 0;
	for (N23 *n = vars.head->next; n != vars.head; n = n->next, row++)
	{
		cRZString a;
		a = n->d.name;
		lb->v112(0, row, a.c_str(), a.size(), 1, 0);
		cRZString b;
		fr()->Fn8B1FA0(n->d.kind, &b);
		lb->v112(1, row, b.c_str(), b.size(), 1, 0);
		cRZString c;
		fr()->Fn8B2090(n->d.type, &c);
		lb->v112(2, row, c.c_str(), c.size(), 1, 0);
		cRZString d;
		((cVarI *)&n->d.val)->v55(&d);
		lb->v112(3, row, d.c_str(), d.size(), 1, 0);
	}
	vars.clear();
	RZSTLFree(vars.head);
}
#pragma code_seg()

struct cIXW : Pad<2, W0> { virtual cWin70 *v5() = 0; };

#pragma code_seg(".text$008B5250")
void cDbgWinD3::Fn8B5250()
{
	if (!lb)
	{
		GetChildAs(0x8bab0311, 0x212cdc1f, lb.AsPPVoid());
		if (!src)
			GetChildAs(0x6bd68d89, 0xa13351b8, src.AsPPVoid());
		cRZAutoRefCount<cIXW> x;
		x.p = 0;
		GetChildAs(0x2ba7ffce, 0xdaa6b9be, (void **)&x.p);
		if (x)
			x->v5()->v70();
		Fn8B4720();
	}
}

#pragma code_seg(".text$008B5320")
bool cDbgSub128::DoMessage(cIMsg2 *m)
{
#define WW ((cDbgWinD3 *)((char *)this - 0x128))
	switch (m->GetType())
	{
	case 0x8bd13ee2:
		WW->Fn8B4840();
		return true;
	case 0x6ba990d8:
		f10 = m->v9();
		WW->v153();
		return true;
	case 0xcba990d3:
		if ((int)m->v9() == f10)
			WW->Fn8AF930();
		return true;
	case 0xebaaf9be:
		WW->Fn8B0C40(m->v14());
		return true;
	}
	return true;
#undef WW
}

#pragma code_seg(".text$008B53C0")
bool cDbgWinD3::Fn8B53C0(cRZString *name, int line)
{
	std::string *p = name;
	if (!(p->size() == 4 && !memcmp(p->c_str(), (const char *)0xac735c, 4)))
	{
		Fn8AFF60();
		Obj22 *info = Fn8AFE40(name);
		if (!info)
			info = Fn8B45C0(name);
		if (info)
		{
			((cIXW *)info->f3c.p)->v5()->v69();
			if (line >= 0)
				Fn8AF980(info->f3c.p, line);
			int r = Fn8AFF20(name);
			if (r != -1)
				((cIObj130 *)src.p)->v5(r);
			return true;
		}
	}
	return false;
}

#pragma code_seg(".text$008B5460")
void cDbgWinD3::Fn8B5460()
{
	if (f13c)
	{
		int row = -1;
		cRZString name;
		int n = s14c.Fn8AE780(f13c);
		if (n > 0)
		{
			for (int i = 0; ; )
			{
				if (!s14c.Fn8B1D60(f13c, i, &name, &row))
					break;
				if (name.size() == 4 && !memcmp(name.c_str(), (const char *)0xac735c, 4))
				{
					i++;
					if (i < n)
						continue;
					break;
				}
				Obj22 *info = Fn8AFE40(&name);
				if (!info)
				{
					info = Fn8B45C0(&name);
					if (!info)
						break;
				}
				if (b160)
					Fn8B53C0((cRZString *)info, -1);
				int sel = row;
				if (sel < 0)
					sel = 0;
				if (info->f40 != sel)
				{
					cLBb *l = (cLBb *)info->f3c.p;
					l->v91(2, info->f40, 1, MakeColor(0xff, 0xff, 0xff));
					if (sel > 0)
					{
						l->v91(2, sel, 1, MakeColor(0, 0x88, 0xff));
						if (b160)
							Fn8AF980(info->f3c.p, sel);
					}
					info->f40 = sel;
				}
				break;
			}
		}
	}
}

#pragma code_seg(".text$008B5600")
bool cDbgWinD3::DoMessageD3(cGZMsgD3 *m)
{
	switch (m->type)
	{
	case 0x2bab105e:
	{
		f04->v14(this, 0x2bab105e, 0, 0, 0);
		int a = 0, b = 0;
		mgr->v20(level, 0, 0, 0, &a, &b, 0);
		if (a != 0 && b != f158)
		{
			Fn8B5460();
			if (f140)
				f140->v155();
			if (f144)
				f144->v157(f164, 1);
			if (f148)
				f148->v155();
			f158 = b;
		}
		if (b161)
		{
			mgr->v9(level);
			b161 = false;
		}
		return true;
	}
	case 3:
		if (m->data1 == 0x287259f6)
		{
			uint32_t d = m->data2;
			if (d == 0x2bab2175)
				Fn8AF840();
			else if (d == 0xcbab2176)
				Fn8AF8A0();
			else if (d == 0x8bab2178)
				Fn8AF910();
			else if (d == 0x6bd6762f)
				((cSubA *)this)->fn8AF280(true);
			else if (d == 0xabd67630)
				((cSubA *)this)->fn8AF3C0(true);
			else if (d == 0x6bd67632)
				((cSubA *)this)->fn8AF500(true);
			else if (d == 0x42b7c353)
				Fn8AF930();
		}
		else if (m->data1 == 0x287259f7)
		{
			if (m->data2 == 0x4ba9f3e0)
				b160 = m->data3 != 0;
		}
		else if (m->data1 == 0xe87111be)
		{
			int tmp;
			((cIObj130b *)src.p)->v9(&tmp);
			Fn8B0260(tmp);
		}
		return true;
	case 0x8ba2bc62:
		v153();
		return true;
	case 0x9a1552d3:
	{
		uint32_t id = m->data1;
		Obj22 *info = (Obj22 *)Fn8AFE90();
		if (info && id == *(uint32_t *)((char *)info + 0x3c))
		{
			int *p = (int *)m->data2;
			if (p[0] == 5 && p[1] == 1)
				mgr->v13(level, info, (void *)p[2]);
		}
		return true;
	}
	}
	return DoMessageBase(m);
}

#pragma code_seg(".text$008B5880")
bool cDbgWinD3::Fn8B5880(int idx)
{
	bool r = false;
	int n = s14c.Fn8AE780(f13c);
	if (idx < n)
	{
		f164 = idx;
		cRZString name;
		if (s14c.Fn8B1D60(f13c, idx, &name, &idx))
		{
			Fn8B53C0(&name, idx);
			r = true;
		}
		if (f144)
			f144->v157(f164, 1);
	}
	return r;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008B4720
// needs-merge-with: src/game/cGZWinLuaScriptView/D3_dbgwin.cpp
// submitted: noratheexplora
// improves: 008B3C00
// needs-merge-with: src/game/cGZWinLuaScriptView/D3_dbgwin.cpp
