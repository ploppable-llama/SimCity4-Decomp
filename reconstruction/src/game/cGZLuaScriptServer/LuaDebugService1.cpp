typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
#define FLD(t, o) (*(t *)((char *)this + (o)))

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> {};

struct cGZMessage { uint32_t type, data1, data2, data3; };

struct lua_State { char pad_0xad0[0x10]; void *l_G; char pad_0x14[0x2e - 0x14]; unsigned short nCcalls; };
struct lua_Debug { int event; const char *name; const char *namewhat; const char *what; const char *source; int currentline; char rest[0x60 - 0x18]; };
extern "C" {
int lua_getstack(lua_State *L, int level, lua_Debug *ar);
int lua_getinfo(lua_State *L, const char *what, lua_Debug *ar);
int lua_yield(lua_State *L, int nresults);
}
typedef int (*lua_CFunction)(lua_State *L);

struct sDbgCtx { char pad_0xad[0x49]; char flag; char pad_0xad2[2]; int line; };

// cSCLua slots (see LuaThreads.cpp)
class cSCLua : public Fill<4>
{
public:
	virtual lua_State *GetContext() = 0;      // 4
	virtual sDbgCtx *GetUserContext() = 0;          // 5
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
struct cRZMessage2Standard
{
	cRZMessage2Standard();
	static void *operator new(unsigned int);
	virtual bool qi(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v3(); virtual uint32_t v4(); virtual void SetType(uint32_t);
	virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10();
	virtual void SetData1(uint32_t);
	virtual void v12(); virtual void v13(); virtual void v14(); virtual void v15();
	virtual void SetData2(uint32_t);
	uint32_t data[10];
};
typedef cRZMessage2Standard cMsgStd;

struct cIGZMessageService : public Fill<4> { virtual void Post(cMsgStd *m, bool b) = 0; };

typedef cSvcP<cIGZMessageService, 0x652294c7, 0x4fa845b> cMsgSvcP;

struct cHolder3 : Fill<3> { virtual cSCLua *GetLua() = 0; };

struct Obj
{
	int GetCurrentRunningScriptID();
	bool fn8AED10();
};

struct Obj2
{
	virtual bool qi(uint32_t, void **);
	virtual uint32_t AddRef();
	bool BaseQI(uint32_t, void **);
	bool QueryInterface_008AE930(uint32_t iid, void **out);
	bool QueryInterface_008AEA30(uint32_t iid, void **out);
	bool QueryInterface_008AE9B0(uint32_t iid, void **out);
	uint32_t K8AE770();
	uint32_t K8AE920();
	uint32_t K8AE9A0();
	uint32_t K8AEAB0();
	uint32_t K8AEAC0();
	uint32_t K8AEAF0();
};

struct Ctx8AEA10 { uint32_t id; cWinV *out; };

struct Obj3 : cWinV
{
	bool BaseDoMessage(cGZMessage *m);
	bool DoMessage_008AEA60(cGZMessage *m);
	void fn8AEAD0(uint32_t v, bool b);
	void fn8AE980();
};

struct SubB : Fill<3> { virtual void s3(int) = 0; };
struct cSvcBase { bool QueryInterface(uint32_t, void **); };

struct Obj4
{
	virtual bool QueryInterface(uint32_t, void **);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void v3(); virtual void v4(); virtual void v5(); virtual void v6(); virtual void v7();
	virtual void v8(); virtual void v9(); virtual void v10(); virtual void v11(); virtual void v12();
	virtual void v13(); virtual void v14(); virtual void v15(); virtual void v16(); virtual void v17();
	virtual void v18(); virtual void v19(); virtual void v20(); virtual void v21(); virtual void v22();
	virtual void v23(); virtual void v24(); virtual void v25();
	bool QueryInterface_008AE7D0(uint32_t iid, void **out);
	uint32_t AddRef_008AE800();
	uint32_t Release_008AE810();
	void fn8AE830();
};

#pragma code_seg(".text$008AE780")
int __stdcall StackDepth(cSCLua *s)
{
	lua_Debug ar;
	int level = 0;
	lua_State *L = s->GetContext();
	while (lua_getstack(L, level, &ar))
		level++;
	return level;
}

#pragma code_seg(".text$008AE850")
void LuaStepHook(lua_State *L, lua_Debug *ar)
{
	cSCLua *host = LuaHostOf(L);
	if (host)
	{
		sDbgCtx *ctx = host->GetUserContext();
		if (ctx && L->nCcalls == 0 && ctx->flag)
		{
			lua_getinfo(L, "l", ar);
			if (ctx->line != ar->currentline)
			{
				ctx->line = ar->currentline;
				lua_yield(L, 0);
			}
		}
	}
}

#pragma code_seg(".text$008AE8B0")
int ArgIndex(lua_State *L)
{
	cSCLua *s = LuaHostOf(L);
	if (s && s->GetTop() > 0)
	{
		s->PushLightUserData(s);
		s->RawGet(-10000);
		if (s->Type(-1) == 5)
		{
			s->PushValue(-2);
			s->RawGet(-2);
		}
		else
			s->PushNil();
		return 1;
	}
	return 0;
}

#pragma code_seg(".text$008AE770")
uint32_t Obj2::K8AE770() { return 0xcbd101a9; }

#pragma code_seg(".text$008AE7D0")
bool Obj4::QueryInterface_008AE7D0(uint32_t iid, void **out)
{
	switch (iid)
	{
	case 1:
		*out = this;
		AddRef();
		return true;
	case 0x4bd10129:
		*out = this;
		AddRef();
		return true;
	}
	return ((cSvcBase *)((char *)this + 4))->QueryInterface(iid, out);
}

#pragma code_seg(".text$008AE800")
uint32_t Obj4::AddRef_008AE800()
{
	return ++FLD(uint32_t, 0x20);
}

#pragma code_seg(".text$008AE810")
uint32_t Obj4::Release_008AE810()
{
	if (FLD(uint32_t, 0x20) > 1)
		return --FLD(uint32_t, 0x20);
	v25();
	return 0;
}

#pragma code_seg(".text$008AE830")
void Obj4::fn8AE830()
{
	v4();
	((SubB *)((char *)this + 8))->s3(1);
}

#pragma code_seg(".text$008AE920")
uint32_t Obj2::K8AE920() { return 0xeba2be1a; }

#pragma code_seg(".text$008AE930")
bool Obj2::QueryInterface_008AE930(uint32_t iid, void **out)
{
	if (iid == 0xeba2be1a)
	{
		*out = this;
		AddRef();
		return true;
	}
	return BaseQI(iid, out);
}

#pragma code_seg(".text$008AE980")
void Obj3::fn8AE980()
{
	Shutdown();
	s148(1);
}

#pragma code_seg(".text$008AE9A0")
uint32_t Obj2::K8AE9A0() { return 0x6ba6cd0c; }

#pragma code_seg(".text$008AE9B0")
bool Obj2::QueryInterface_008AE9B0(uint32_t iid, void **out)
{
	if (iid == 0x452294aa)
	{
		*out = this ? (char *)this + 0x128 : 0;
		AddRef();
		return true;
	}
	if (iid == 0x6ba6cd0c)
	{
		*out = this;
		AddRef();
		return true;
	}
	return BaseQI(iid, out);
}

#pragma code_seg(".text$008AEA10")
bool __cdecl Cb8AEA10(uint32_t, uint32_t, cWinV *w, Ctx8AEA10 *c)
{
	if (w && *(uint32_t *)((char *)w + 0x138) == c->id)
	{
		c->out = w;
		return true;
	}
	return false;
}

#pragma code_seg(".text$008AEA30")
bool Obj2::QueryInterface_008AEA30(uint32_t iid, void **out)
{
	if (iid == 0x4bd93e62)
	{
		*out = this;
		AddRef();
		return true;
	}
	return BaseQI(iid, out);
}

#pragma code_seg(".text$008AEA60")
bool Obj3::DoMessage_008AEA60(cGZMessage *m)
{
	switch (m->type)
	{
	case 3:
		if (m->data1 == 0x287259f6 && m->data2 == 0x42b7c353)
			s156();
		return true;
	case 0x8ba2bc62:
		s153();
		return true;
	}
	return BaseDoMessage(m);
}

#pragma code_seg(".text$008AEAB0")
uint32_t Obj2::K8AEAB0() { return 0xabd63ed3; }

#pragma code_seg(".text$008AEAC0")
uint32_t Obj2::K8AEAC0() { return 0x6bd941eb; }

#pragma code_seg(".text$008AEAD0")
void Obj3::fn8AEAD0(uint32_t v, bool b)
{
	FLD(uint32_t, 0x13c) = v;
	if (b)
		s155();
}

#pragma code_seg(".text$008AEAF0")
uint32_t Obj2::K8AEAF0() { return 0xebd9423c; }

#pragma code_seg(".text$008AEBC0")
void __stdcall PostMsg8AEBC0(uint32_t d1, uint32_t type, uint32_t d2)
{
	cMsgSvcP svc;
	if (svc.p)
	{
		cRZAutoRefCount<cMsgStd> m(new cMsgStd);
		m->SetType(type);
		m->SetData1(d1);
		m->SetData2(d2);
		svc.p->Post(m, false);
	}
}

#pragma code_seg(".text$008AEC60")
void __stdcall PostMsg8AEC60(uint32_t d1)
{
	cMsgSvcP svc;
	if (svc.p)
	{
		cRZAutoRefCount<cMsgStd> m(new cMsgStd);
		m->SetType(0x8bd13ee2);
		m->SetData1(d1);
		svc.p->Post(m, false);
	}
}

#pragma code_seg(".text$008AECF0")
int Obj::GetCurrentRunningScriptID()
{
	cSCLua **h = FLD(cSCLua **, 0x48);
	if (h && *h)
		return (*h)->V10();
	return -1;
}

#pragma code_seg(".text$008AED10")
bool Obj::fn8AED10()
{
	cHolder3 *h = FLD(cHolder3 *, 0x34);
	if (h)
	{
		cSCLua *s = h->GetLua();
		int top = s->GetTop();
		s->PushString("arg");
		s->NewUserData(1);
		s->PushValue(-1);
		s->Insert(-3);
		s->RawSet(-10001);
		s->PushNewTable();
		s->PushString("__index");
		s->PushCClosure(ArgIndex, 0);
		s->RawSet(-3);
		s->SetMetaTable(-2);
		s->SetTop(top);
		return true;
	}
	return false;
}
#pragma code_seg()
