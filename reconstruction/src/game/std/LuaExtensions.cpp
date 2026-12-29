// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class __declspec(novtable) cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class __declspec(novtable) cIGZString : public cIGZUnknownNV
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
	virtual cIGZString &Sprintf(const char *format, ...) = 0;
};


// --- cRZString (work/w2_rzstring_v5.h)
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	virtual ~cRZString() {}

	void MakeLower();
	cIGZString &CopyAssign(const cIGZString &other);   // 0x0090E230 (non-virtual alias of operator=)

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
	virtual cIGZString &Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// ---- Lua extension stubs (cLUAExtensionsCollector, game.* Lua functions).
// Names are from the Mac build (LUAExtension_*); stand-in interfaces use offsets only.
struct lua_State;

class cISCLua : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual int GetTop() = 0;                              // +0x18
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0;
	virtual int Type(int index) = 0;                       // +0x30
	virtual void S13() = 0;
	virtual bool IsNumber(int index) = 0;                  // +0x38
	virtual void S15() = 0; virtual void S16() = 0;
	virtual int S17(int index) = 0;                        // +0x44
	virtual void S18() = 0; virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual double ToNumber(int index) = 0;                // +0x5c
	virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual int S27(int index) = 0;                        // +0x6c
	virtual class cISC4AdviceSubjectI *S28(int index) = 0; // +0x70
	virtual void S29() = 0;
	virtual void PushNil() = 0;                            // +0x78
	virtual void S31() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37() = 0; virtual void S38() = 0;
	virtual void S39() = 0; virtual void S40() = 0; virtual void S41() = 0; virtual void S42() = 0;
	virtual void S43() = 0; virtual void S44() = 0; virtual void S45() = 0; virtual void S46() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53() = 0; virtual void S54() = 0;
	virtual void S55() = 0; virtual void S56() = 0; virtual void S57() = 0; virtual void S58() = 0;
	virtual void S59() = 0; virtual void S60() = 0; virtual void S61() = 0; virtual void S62() = 0;
	virtual void S63() = 0; virtual void S64() = 0; virtual void S65() = 0; virtual void S66() = 0;
	virtual void S67() = 0; virtual void S68() = 0;
	virtual void PushUserData(cIGZString *s, int ref) = 0;   // +0x114
	virtual void S70() = 0; virtual void S71() = 0; virtual void S72() = 0;
	virtual bool S73(int index) = 0;                       // +0x124
};

class cISC4AdviceSubjectI : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual float GetX() = 0;                              // +0x10
	virtual float GetZ() = 0;                              // +0x14
	virtual bool IsLocation() = 0;                         // +0x18
	virtual void S07() = 0;
	virtual cIGZUnknown *GetObject() = 0;                  // +0x20
};

class cISC4AdviceI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual int GetAdvisorID() = 0;                        // +0x2C
	virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0; virtual void S15() = 0;
	virtual void S16() = 0; virtual void S17() = 0;
	virtual cIGZString *GetTextTitle() = 0;                // +0x48
};

class cISC4AdvisorI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual cIGZString *GetName() = 0;                     // +0x18
};

class cSC4AdvisorSystemI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void TriggerEvent(int guid, int flags) = 0;    // +0x3C
	virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual cISC4AdviceI *GetContextAdvice() = 0;          // +0x50
	virtual void S21() = 0;
	virtual int S22(int index) = 0;                        // +0x58
};
// (the Mac build has GetAdvisor(id) at +0x1C; modelled below as a second view)
class cSC4AdvisorSystemJ : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual cISC4AdvisorI *GetAdvisor(int id) = 0;          // +0x1C
};
extern cSC4AdvisorSystemI *gAdvisorSystem;   // 0x00B207C0

extern float gInvalidFloat;             // 0x00B207C8
class cS3DVector3
{
public:
	cS3DVector3() { x = gInvalidFloat; y = gInvalidFloat; z = gInvalidFloat; }
	float x, y, z;
};

class cSC4CameraControl
{
public:
	void SetViewTargetPosition(cS3DVector3 *pos);   // 0x007CD810
	void SetZoom(float zoom);                       // 0x007CDC50
};

class cISC4RendererI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0;
	virtual cSC4CameraControl *GetCameraControl() = 0;      // +0x40
};
extern cISC4RendererI *gRenderer;     // 0x00B43DD0

class cISC4TerrainI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual float CellSize() = 0;                           // +0x18
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0;
	virtual float GetAltitude(float x, float z) = 0;        // +0x34
};
extern cISC4TerrainI *gTerrain;       // 0x00B43CF4

class cISC4OrdinanceI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual void S06() = 0;
	virtual cIGZString *GetName() = 0;                      // +0x1C
	virtual cIGZString *GetDescription() = 0;               // +0x20
};
class cISC4OrdinanceSimI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0; virtual void S08() = 0; virtual void S09() = 0; virtual void S10() = 0;
	virtual void S11() = 0; virtual void S12() = 0; virtual void S13() = 0; virtual void S14() = 0;
	virtual void S15() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0;
	virtual cISC4OrdinanceI *GetOrdinance(int guid) = 0;    // +0x50
};
extern cISC4OrdinanceSimI *gOrdinanceSim;   // 0x00B43D90

class cIGZSetter3 { };
class cISC4Location : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0; virtual void S06() = 0;
	virtual void S07() = 0;
	virtual void GetPosition(cS3DVector3 *out) = 0;         // +0x20
};

void __cdecl gAdviceMessageBox(cIGZString *where, cIGZString *message);   // 0x004179A0
extern "C" void __cdecl RZStringSprintf(cRZString *string, const char *format, ...);   // 0x0090F574

// civic building simulator's per-building status record (Mac: ConditionalBuildingStatus)
struct sCondStatus
{
	uint8_t status;
	uint16_t flags;
	cRZString name;
	sCondStatus();                                  // 0x0040B6E0
	sCondStatus &operator=(const sCondStatus &o);   // 0x0040B720
};
class cISC4CivicSimI : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05() = 0;
	virtual const sCondStatus *GetStatus(int guid) = 0;                  // +0x18
	virtual void SetStatus(int guid, const sCondStatus &s) = 0;          // +0x1C
};
extern cISC4CivicSimI *gCivicSim;       // 0x00B43DB4

struct sLuaRef
{
	cISCLua *p;
	sLuaRef(lua_State *L) : p(0)
	{
		cIGZUnknown *w = ((cIGZUnknown **)L)[-1];
		if (w)
			w->QueryInterface(0xEA10C4A2, (void **)&p);
	}
	~sLuaRef() { if (p) p->Release(); }
	cISCLua *operator->() const { return p; }
};

#pragma code_seg(".text$0040AE50")
int __cdecl LUAExtension_advice_info(lua_State *L)
{
	sLuaRef lua(L);
	cSC4AdvisorSystemI *sys = gAdvisorSystem;
	cISC4AdviceI *advice = sys->GetContextAdvice();
	cRZString msg("No context advice available...\n");
	if (advice)
	{
		cIGZString *title = advice->GetTextTitle();
		cIGZString *name = ((cSC4AdvisorSystemJ *)sys)->GetAdvisor(advice->GetAdvisorID())->GetName();
		RZStringSprintf(&msg, "\tAdvisor : %s\n\tAdvice title : %s\n ", name->ToChar(), title->ToChar());
	}
	gAdviceMessageBox(&cRZString("game.advice_info()"), &msg);
	return 0;
}

#pragma code_seg(".text$0040B1F0")
int __cdecl LUAExtension_camera_zoom(lua_State *L)
{
	sLuaRef lua(L);
	gAdvisorSystem->GetContextAdvice();
	cSC4CameraControl *cam;
	if (lua->GetTop() > 0 && lua->IsNumber(-1) && gRenderer && (cam = gRenderer->GetCameraControl()) != 0)
	{
		cam->SetZoom((float)lua->ToNumber(-1));
		return 0;
	}
	gAdviceMessageBox(&cRZString("game.LUAExtension_camera_zoom()"), &cRZString("'zoom_level' was not specified or valid range of zooms."));
	return 0;
}


#pragma code_seg(".text$0040B330")
int __cdecl LUAExtension_ordinance_description(lua_State *L)
{
	sLuaRef lua(L);
	cSC4AdvisorSystemI *sys = gAdvisorSystem;
	sys->GetContextAdvice();
	cISC4OrdinanceSimI *ords = gOrdinanceSim;
	if (ords && lua->GetTop() > 0 && lua->IsNumber(-1))
	{
		int id = (int)lua->ToNumber(-1);
		cISC4OrdinanceI *ord = ords->GetOrdinance(id);
		if (ord)
		{
			cIGZString *s = new cRZString(cRZString("").Sprintf("Ordinance Description #%08x", id));
			s->AddRef();
			s->Copy(*ord->GetDescription());
			lua->PushUserData(s, sys->S22(1));
			return 1;
		}
	}
	lua->PushNil();
	return 1;
}

#pragma code_seg(".text$0040B470")
int __cdecl LUAExtension_ordinance_name(lua_State *L)
{
	sLuaRef lua(L);
	cSC4AdvisorSystemI *sys = gAdvisorSystem;
	sys->GetContextAdvice();
	cISC4OrdinanceSimI *ords = gOrdinanceSim;
	if (ords && lua->GetTop() > 0 && lua->IsNumber(-1))
	{
		int id = (int)lua->ToNumber(-1);
		cISC4OrdinanceI *ord = ords->GetOrdinance(id);
		if (ord)
		{
			cIGZString *s = new cRZString(cRZString("").Sprintf("Ordinance Name #%08x", id));
			s->AddRef();
			s->Copy(*ord->GetName());
			lua->PushUserData(s, sys->S22(1));
			return 1;
		}
	}
	lua->PushNil();
	return 1;
}

#pragma code_seg(".text$0040B5B0")
int __cdecl LUAExtension_trigger_event(lua_State *L)
{
	sLuaRef lua(L);
	cSC4AdvisorSystemI *sys = gAdvisorSystem;
	if (lua->GetTop() > 0 && lua->IsNumber(-1))
	{
		int guid = (int)lua->ToNumber(-1);
		sys->TriggerEvent(guid, 0);
		return 0;
	}
	gAdviceMessageBox(&cRZString("LUAExtension_trigger_event()"), &cRZString("'eventGUID' was not specified or was not a valid number."));
	return 0;
}

#pragma code_seg(".text$0040B6E0")
sCondStatus::sCondStatus()
{
}

#pragma code_seg(".text$0040B720")
sCondStatus &sCondStatus::operator=(const sCondStatus &o)
{
	status = o.status;
	flags = o.flags;
	name = o.name;
	return *this;
}

#pragma code_seg(".text$0040B760")
int __cdecl LUAExtension_unlock_reward_building(lua_State *L)
{
	sLuaRef lua(L);
	if (!(lua->GetTop() > 0 && lua->IsNumber(-1)))
	{
		gAdviceMessageBox(&cRZString("LUAExtension_unlock_reward_building()"), &cRZString("'buildingGUID' was not specified or was not a valid number."));
		return 0;
	}
	int id = (int)lua->ToNumber(-1);
	cISC4CivicSimI *civ = gCivicSim;
	if (civ)
	{
		sCondStatus st;
		const sCondStatus *p = civ->GetStatus(id);
		if (p)
			st = *p;
		else
			st.flags = 0;
		st.status = 2;
		civ->SetStatus(id, st);
	}
	return 0;
}


// ---- effects manager / tool and window extensions (stand-ins)
struct sFxMsg
{
	int a, b, c, d;
};
class cIFxTarget
{
public:
	virtual void S00() = 0;
	virtual void S01() = 0;
	virtual void S02() = 0;
	virtual void Send(sFxMsg *msg) = 0;                     // +0x0C
};
class cSC4EffectsMgrJ : public cIGZUnknown
{
public:
	virtual cIFxTarget *GetTarget() = 0;                    // +0x0C
};
extern cSC4EffectsMgrJ *gEffectsMgr;   // 0x00B43DC4
class cIFxQuery : public cIGZUnknown
{
public:
	virtual void Run(cIFxTarget *target, sFxMsg *msg) = 0;  // +0x0C
};
void __cdecl ShowQueryWindow(cISC4Location *loc);   // 0x004D3C30 (inferred name)

#pragma code_seg(".text$0040C680")
static int ToolPlopHelper(lua_State *L, uint32_t guid)
{
	sLuaRef lua(L);
	if (lua->GetTop() != 0 && lua->Type(-1) == 3)
	{
		cSC4EffectsMgrJ *fx = gEffectsMgr;
		if (fx)
		{
			sFxMsg m;
			m.c = guid;
			m.d = 0;
			m.a = 3;
			m.b = 0x49D993D4;
			m.d = (int)lua->ToNumber(-1);
			fx->GetTarget()->Send(&m);
		}
	}
	return 0;
}

#pragma code_seg(".text$0040C720")
int __cdecl LUAExtension_tool_plop_network(lua_State *L) { return ToolPlopHelper(L, 0x4A2B2467); }
#pragma code_seg(".text$0040C740")
int __cdecl LUAExtension_tool_plop_zone(lua_State *L) { return ToolPlopHelper(L, 0x4A2B2466); }
#pragma code_seg(".text$0040C760")
int __cdecl LUAExtension_tool_plop_building(lua_State *L) { return ToolPlopHelper(L, 0x6A2B245F); }
#pragma code_seg(".text$0040C780")
int __cdecl LUAExtension_tool_plop_flora(lua_State *L) { return ToolPlopHelper(L, 0xEA5AD08D); }

#pragma code_seg(".text$0040C7A0")
static int WindowHelper(lua_State *L, uint32_t guid)
{
	sLuaRef lua(L);
	gAdvisorSystem->GetContextAdvice();
	if (lua->GetTop() != 0 && lua->Type(-1) == 3)
	{
		cSC4EffectsMgrJ *fx = gEffectsMgr;
		if (fx)
		{
			sFxMsg m;
			m.b = 0;
			m.c = 0;
			m.d = 0;
			m.a = guid;
			m.b = (int)lua->ToNumber(-1);
			fx->GetTarget()->Send(&m);
		}
	}
	return 0;
}

#pragma code_seg(".text$0040C850")
int __cdecl LUAExtension_window_map(lua_State *L) { return WindowHelper(L, 0x6A5BDFCD); }
#pragma code_seg(".text$0040C870")
int __cdecl LUAExtension_window_budget(lua_State *L) { return WindowHelper(L, 0xEA5BDFBC); }
#pragma code_seg(".text$0040C890")
int __cdecl LUAExtension_window_graph(lua_State *L) { return WindowHelper(L, 0x6A720993); }

#pragma code_seg(".text$0040C8B0")
int __cdecl LUAExtension_tool_button(lua_State *L)
{
	sLuaRef lua(L);
	gAdvisorSystem->GetContextAdvice();
	if (lua->GetTop() - 1 == 0 && lua->Type(-1) == 3)
	{
		int id = (int)lua->ToNumber(-1);
		if (id != 0)
		{
			cSC4EffectsMgrJ *fx = gEffectsMgr;
			if (fx)
			{
				sFxMsg m;
				m.a = 3;
				m.b = 0x287259F6;
				m.c = id;
				m.d = 0;
				cRZAutoRefCount<cIFxQuery> q;
				cIFxTarget *t = fx->GetTarget();
				((cIGZUnknown *)t)->QueryInterface(0xC6AE7085, q.AsPPVoid());
				if (q)
					q->Run(fx->GetTarget(), &m);
			}
		}
	}
	return 0;
}

#pragma code_seg(".text$0040C9B0")
int __cdecl LUAExtension_window_query(lua_State *L)
{
	sLuaRef lua(L);
	cSC4AdvisorSystemI *sys = gAdvisorSystem;
	sys->GetContextAdvice();
	if (lua->GetTop() != 0 && lua->Type(-1) == 7 && lua->S27(-1) != 0)
	{
		if (lua->S17(-1) == sys->S22(0))
		{
			cISC4AdviceSubjectI *subj = lua->S28(-1);
			if (subj && subj->GetObject())
			{
				cRZAutoRefCount<cISC4Location> loc;
				cIGZUnknown *obj = subj->GetObject();
				if (obj->QueryInterface(0x26BB767E, loc.AsPPVoid()))
					ShowQueryWindow(loc);
			}
		}
	}
	return 0;
}


// ---- registration lists
struct sLuaReg
{
	const char *name;
	int (__cdecl *fn)(lua_State *);
	bool flag;
	sLuaReg(const char *n, int (__cdecl *f)(lua_State *), bool b = false) : name(n), fn(f), flag(b) {}
};
extern std::vector<sLuaReg> gLuaRegs;   // 0x00B207CC
int __cdecl LUAExtension_trend_value(lua_State *L);   // 0x004097E0
int __cdecl LUAExtension_trend_slope(lua_State *L);   // 0x00409690
int __cdecl LUAExtension_trend_count(lua_State *L);   // 0x00409900
int __cdecl LUAExtension_ordinance_is_on(lua_State *L);   // 0x00409A50
int __cdecl LUAExtension_ordinance_set_off(lua_State *L);   // 0x00409B00
int __cdecl LUAExtension_ordinance_set_on(lua_State *L);   // 0x00409B80
int __cdecl LUAExtension_ordinance_is_available(lua_State *L);   // 0x00409C00
int __cdecl LUAExtension_ordinance_enact_fee(lua_State *L);   // 0x00409E10
int __cdecl LUAExtension_ordinance_repeal_fee(lua_State *L);   // 0x00409E20
int __cdecl LUAExtension_ordinance_monthly_cost(lua_State *L);   // 0x00409E30
int __cdecl LUAExtension_game_difficulty(lua_State *L);   // 0x0040A120
int __cdecl LUAExtension_event_feedback(lua_State *L);   // 0x00409E40
int __cdecl LUAExtension_expire_advice(lua_State *L);   // 0x00409F80
int __cdecl LUAExtension_retire_advice(lua_State *L);   // 0x00409FD0
int __cdecl LUAExtension_advice_subject(lua_State *L);   // 0x0040A040
int __cdecl LUAExtension_building_is_group(lua_State *L);   // 0x0040A1B0
int __cdecl LUAExtension_building_distance(lua_State *L);   // 0x0040A2F0
int __cdecl LUAExtension_mysim_closest_building(lua_State *L);   // 0x0040A410
int __cdecl LUAExtension_mysim_closest_special(lua_State *L);   // 0x0040A4F0
int __cdecl LUAExtension_mysim_local_school_grade(lua_State *L);   // 0x0040A5D0
int __cdecl LUAExtension_mysim_local_hospital_grade(lua_State *L);   // 0x0040A6B0
int __cdecl LUAExtension_mysim_dispatch_tool(lua_State *L);   // 0x0040A790
int __cdecl LUAExtension_disaster_distance(lua_State *L);   // 0x0040A390
int __cdecl LUAExtension_random_chance(lua_State *L);   // 0x0040A810
int __cdecl LUAExtension_nd_cancel(lua_State *L);   // 0x0040AC10
int __cdecl LUAExtension_reward_instance_count(lua_State *L);   // 0x0040A8E0
int __cdecl LUAExtension_get_reward_building_state(lua_State *L);   // 0x0040AA60
int __cdecl LUAExtension_is_tutorial(lua_State *L);   // 0x0040AB30
int __cdecl LUAExtension_combine_guids(lua_State *L);   // 0x0040AD10
int __cdecl LUAExtension_dofile_from_resource(lua_State *L);   // 0x005FC020
int __cdecl LUAExtension_print(lua_State *L);   // 0x005FB850
int __cdecl LUAExtension_camera_jump(lua_State *L);   // 0x0040AF90 (near miss: dec/w23_lua_nm.cpp)

class cLUAExtensionsCollector
{
public:
	cLUAExtensionsCollector();   // 0x0040B8D0
};
class cLUAExtensionsCollectorUI
{
public:
	cLUAExtensionsCollectorUI();   // 0x0040CAB0
};

#pragma code_seg(".text$0040B8D0")
cLUAExtensionsCollector::cLUAExtensionsCollector()
{
	gLuaRegs.push_back(sLuaReg("advice_info", LUAExtension_advice_info));
	gLuaRegs.push_back(sLuaReg("trend_value", LUAExtension_trend_value));
	gLuaRegs.push_back(sLuaReg("trend_slope", LUAExtension_trend_slope));
	gLuaRegs.push_back(sLuaReg("trend_count", LUAExtension_trend_count));
	gLuaRegs.push_back(sLuaReg("camera_jump", LUAExtension_camera_jump));
	gLuaRegs.push_back(sLuaReg("camera_zoom", LUAExtension_camera_zoom));
	gLuaRegs.push_back(sLuaReg("ordinance_is_on", LUAExtension_ordinance_is_on));
	gLuaRegs.push_back(sLuaReg("ordinance_set_off", LUAExtension_ordinance_set_off));
	gLuaRegs.push_back(sLuaReg("ordinance_set_on", LUAExtension_ordinance_set_on));
	gLuaRegs.push_back(sLuaReg("ordinance_is_available", LUAExtension_ordinance_is_available));
	gLuaRegs.push_back(sLuaReg("ordinance_name", LUAExtension_ordinance_name));
	gLuaRegs.push_back(sLuaReg("ordinance_description", LUAExtension_ordinance_description));
	gLuaRegs.push_back(sLuaReg("ordinance_enact_fee", LUAExtension_ordinance_enact_fee));
	gLuaRegs.push_back(sLuaReg("ordinance_repeal_fee", LUAExtension_ordinance_repeal_fee));
	gLuaRegs.push_back(sLuaReg("ordinance_monthly_cost", LUAExtension_ordinance_monthly_cost));
	gLuaRegs.push_back(sLuaReg("difficulty_level", LUAExtension_game_difficulty));
	gLuaRegs.push_back(sLuaReg("event_feedback", LUAExtension_event_feedback));
	gLuaRegs.push_back(sLuaReg("expire_advice", LUAExtension_expire_advice));
	gLuaRegs.push_back(sLuaReg("retire_advice", LUAExtension_retire_advice));
	gLuaRegs.push_back(sLuaReg("advice_subject", LUAExtension_advice_subject));
	gLuaRegs.push_back(sLuaReg("trigger_event", LUAExtension_trigger_event));
	gLuaRegs.push_back(sLuaReg("building_is_group", LUAExtension_building_is_group));
	gLuaRegs.push_back(sLuaReg("event_building_distance", LUAExtension_building_distance));
	gLuaRegs.push_back(sLuaReg("mysim_distance_to_closest_building", LUAExtension_mysim_closest_building));
	gLuaRegs.push_back(sLuaReg("mysim_distance_to_closest_landmark_or_reward", LUAExtension_mysim_closest_special));
	gLuaRegs.push_back(sLuaReg("mysim_local_school_grade", LUAExtension_mysim_local_school_grade));
	gLuaRegs.push_back(sLuaReg("mysim_local_hospital_grade", LUAExtension_mysim_local_hospital_grade));
	gLuaRegs.push_back(sLuaReg("mysim_dispatch_tool", LUAExtension_mysim_dispatch_tool));
	gLuaRegs.push_back(sLuaReg("event_disaster_distance", LUAExtension_disaster_distance));
	gLuaRegs.push_back(sLuaReg("random_chance", LUAExtension_random_chance));
	gLuaRegs.push_back(sLuaReg("nd_cancel", LUAExtension_nd_cancel));
	gLuaRegs.push_back(sLuaReg("reward_instance_count", LUAExtension_reward_instance_count));
	gLuaRegs.push_back(sLuaReg("unlock_reward_building", LUAExtension_unlock_reward_building));
	gLuaRegs.push_back(sLuaReg("get_reward_building_state", LUAExtension_get_reward_building_state));
	gLuaRegs.push_back(sLuaReg("is_tutorial", LUAExtension_is_tutorial));
	gLuaRegs.push_back(sLuaReg("_combine_guids", LUAExtension_combine_guids, true));
	gLuaRegs.push_back(sLuaReg("_dofile_from_resource", LUAExtension_dofile_from_resource, true));
	gLuaRegs.push_back(sLuaReg("print", LUAExtension_print, true));
}

#pragma code_seg(".text$0040CAB0")
cLUAExtensionsCollectorUI::cLUAExtensionsCollectorUI()
{
	gLuaRegs.push_back(sLuaReg("tool_plop_network", LUAExtension_tool_plop_network));
	gLuaRegs.push_back(sLuaReg("tool_plop_zone", LUAExtension_tool_plop_zone));
	gLuaRegs.push_back(sLuaReg("tool_plop_building", LUAExtension_tool_plop_building));
	gLuaRegs.push_back(sLuaReg("tool_plop_flora", LUAExtension_tool_plop_flora));
	gLuaRegs.push_back(sLuaReg("tool_button", LUAExtension_tool_button));
	gLuaRegs.push_back(sLuaReg("window_budget", LUAExtension_window_budget));
	gLuaRegs.push_back(sLuaReg("window_map", LUAExtension_window_map));
	gLuaRegs.push_back(sLuaReg("window_query", LUAExtension_window_query));
	gLuaRegs.push_back(sLuaReg("window_graph", LUAExtension_window_graph));
}

#pragma code_seg()
