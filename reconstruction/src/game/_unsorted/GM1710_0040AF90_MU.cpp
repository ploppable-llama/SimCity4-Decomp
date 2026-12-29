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
struct lua_State_0040AF90;

class cISCLua_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0;
	virtual int GetTop() = 0;                              // +0x18
	virtual void S07_0040AF90() = 0; virtual void S08() = 0; virtual void S09_0040AF90() = 0; virtual void S10_0040AF90() = 0;
	virtual void S11_0040AF90() = 0;
	virtual int Type(int index) = 0;                       // +0x30
	virtual void S13_0040AF90() = 0;
	virtual bool IsNumber_0040AF90(int index) = 0;                  // +0x38
	virtual void S15_0040AF90() = 0; virtual void S16() = 0;
	virtual int S17(int index) = 0;                        // +0x44
	virtual void S18() = 0; virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual double ToNumber_0040AF90(int index) = 0;                // +0x5c
	virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual int S27(int index) = 0;                        // +0x6c
	virtual class cISC4AdviceSubjectI_0040AF90 *S28(int index) = 0; // +0x70
	virtual void S29() = 0;
	virtual void PushNil_0040AF90() = 0;                            // +0x78
	virtual void S31_0040AF90() = 0; virtual void S32() = 0; virtual void S33() = 0; virtual void S34() = 0;
	virtual void S35() = 0; virtual void S36() = 0; virtual void S37_0040AF90() = 0; virtual void S38() = 0;
	virtual void S39_0040AF90() = 0; virtual void S40() = 0; virtual void S41_0040AF90() = 0; virtual void S42() = 0;
	virtual void S43_0040AF90() = 0; virtual void S44_0040AF90() = 0; virtual void S45_0040AF90() = 0; virtual void S46_0040AF90() = 0;
	virtual void S47() = 0; virtual void S48() = 0; virtual void S49() = 0; virtual void S50() = 0;
	virtual void S51() = 0; virtual void S52() = 0; virtual void S53_0040AF90() = 0; virtual void S54_0040AF90() = 0;
	virtual void S55_0040AF90() = 0; virtual void S56_0040AF90() = 0; virtual void S57_0040AF90() = 0; virtual void S58_0040AF90() = 0;
	virtual void S59_0040AF90() = 0; virtual void S60_0040AF90() = 0; virtual void S61_0040AF90() = 0; virtual void S62_0040AF90() = 0;
	virtual void S63_0040AF90() = 0; virtual void S64_0040AF90() = 0; virtual void S65_0040AF90() = 0; virtual void S66_0040AF90() = 0;
	virtual void S67_0040AF90() = 0; virtual void S68_0040AF90() = 0;
	virtual void PushUserData_0040AF90(cIGZString *s, int ref) = 0;   // +0x114
	virtual void S70_0040AF90() = 0; virtual void S71_0040AF90() = 0; virtual void S72_0040AF90() = 0;
	virtual bool S73(int index) = 0;                       // +0x124
};

class cISC4AdviceSubjectI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0;
	virtual float GetX() = 0;                              // +0x10
	virtual float GetZ() = 0;                              // +0x14
	virtual bool IsLocation() = 0;                         // +0x18
	virtual void S07_0040AF90() = 0;
	virtual cIGZUnknown *GetObject() = 0;                  // +0x20
};

class cISC4AdviceI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0; virtual void S06_0040AF90() = 0;
	virtual void S07_0040AF90() = 0; virtual void S08() = 0; virtual void S09_0040AF90() = 0; virtual void S10_0040AF90() = 0;
	virtual int GetAdvisorID_0040AF90() = 0;                        // +0x2C
	virtual void S12() = 0; virtual void S13_0040AF90() = 0; virtual void S14_0040AF90() = 0; virtual void S15_0040AF90() = 0;
	virtual void S16() = 0; virtual void S17() = 0;
	virtual cIGZString *GetTextTitle_0040AF90() = 0;                // +0x48
};

class cISC4AdvisorI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0;
	virtual cIGZString *GetName_0040AF90() = 0;                     // +0x18
};

class cSC4AdvisorSystemI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0; virtual void S06_0040AF90() = 0;
	virtual void S07_0040AF90() = 0; virtual void S08() = 0; virtual void S09_0040AF90() = 0; virtual void S10_0040AF90() = 0;
	virtual void S11_0040AF90() = 0; virtual void S12() = 0; virtual void S13_0040AF90() = 0; virtual void S14_0040AF90() = 0;
	virtual void TriggerEvent_0040AF90(int guid, int flags) = 0;    // +0x3C
	virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual cISC4AdviceI_0040AF90 *GetContextAdvice() = 0;          // +0x50
	virtual void S21() = 0;
	virtual int S22(int index) = 0;                        // +0x58
};
// (the Mac build has GetAdvisor_0040AF90(id) at +0x1C; modelled below as a second view)
class cSC4AdvisorSystemJ_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0; virtual void S06_0040AF90() = 0;
	virtual cISC4AdvisorI_0040AF90 *GetAdvisor_0040AF90(int id) = 0;          // +0x1C
};
extern cSC4AdvisorSystemI_0040AF90 *gAdvisorSystem_0040AF90;   // 0x00B207C0

extern float gInvalidFloat_0040AF90;             // 0x00B207C8
class cS3DVector3_0040AF90
{
public:
	cS3DVector3_0040AF90() { x = gInvalidFloat_0040AF90; y = gInvalidFloat_0040AF90; z = gInvalidFloat_0040AF90; }
	float x, y, z;
};

class cSC4CameraControl_0040AF90
{
public:
	void SetViewTargetPosition(cS3DVector3_0040AF90 *pos);   // 0x007CD810
	void SetZoom_0040AF90(float zoom);                       // 0x007CDC50
};

class cISC4RendererI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0; virtual void S06_0040AF90() = 0;
	virtual void S07_0040AF90() = 0; virtual void S08() = 0; virtual void S09_0040AF90() = 0; virtual void S10_0040AF90() = 0;
	virtual void S11_0040AF90() = 0; virtual void S12() = 0; virtual void S13_0040AF90() = 0; virtual void S14_0040AF90() = 0;
	virtual void S15_0040AF90() = 0;
	virtual cSC4CameraControl_0040AF90 *GetCameraControl() = 0;      // +0x40
};
extern cISC4RendererI_0040AF90 *gRenderer_0040AF90;     // 0x00B43DD0

class cISC4TerrainI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0;
	virtual float CellSize() = 0;                           // +0x18
	virtual void S07_0040AF90() = 0; virtual void S08() = 0; virtual void S09_0040AF90() = 0; virtual void S10_0040AF90() = 0;
	virtual void S11_0040AF90() = 0; virtual void S12() = 0;
	virtual float GetAltitude(float x, float z) = 0;        // +0x34
};
extern cISC4TerrainI_0040AF90 *gTerrain_0040AF90;       // 0x00B43CF4

class cISC4OrdinanceI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0;
	virtual void S06_0040AF90() = 0;
	virtual cIGZString *GetName_0040AF90() = 0;                      // +0x1C
	virtual cIGZString *GetDescription_0040AF90() = 0;               // +0x20
};
class cISC4OrdinanceSimI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0; virtual void S06_0040AF90() = 0;
	virtual void S07_0040AF90() = 0; virtual void S08() = 0; virtual void S09_0040AF90() = 0; virtual void S10_0040AF90() = 0;
	virtual void S11_0040AF90() = 0; virtual void S12() = 0; virtual void S13_0040AF90() = 0; virtual void S14_0040AF90() = 0;
	virtual void S15_0040AF90() = 0; virtual void S16() = 0; virtual void S17() = 0; virtual void S18() = 0;
	virtual void S19() = 0;
	virtual cISC4OrdinanceI_0040AF90 *GetOrdinance_0040AF90(int guid) = 0;    // +0x50
};
extern cISC4OrdinanceSimI_0040AF90 *gOrdinanceSim_0040AF90;   // 0x00B43D90

class cIGZSetter3_0040AF90 { };
class cISC4Location_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0; virtual void S06_0040AF90() = 0;
	virtual void S07_0040AF90() = 0;
	virtual void GetPosition(cS3DVector3_0040AF90 *out) = 0;         // +0x20
};

void __cdecl gAdviceMessageBox_0040AF90(cIGZString *where, cIGZString *message);   // 0x004179A0
extern "C" void __cdecl RZStringSprintf_0040AF90(cRZString *string, const char *format, ...);   // 0x0090F574

// civic building simulator's per-building status record (Mac: ConditionalBuildingStatus)
struct sCondStatus_0040AF90
{
	uint8_t status;
	uint16_t flags;
	cRZString name;
	sCondStatus_0040AF90();                                  // 0x0040B6E0
	sCondStatus_0040AF90 &operator=(const sCondStatus_0040AF90 &o);   // 0x0040B720
};
class cISC4CivicSimI_0040AF90 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_0040AF90() = 0;
	virtual const sCondStatus_0040AF90 *GetStatus_0040AF90(int guid) = 0;                  // +0x18
	virtual void SetStatus_0040AF90(int guid, const sCondStatus_0040AF90 &s) = 0;          // +0x1C
};
extern cISC4CivicSimI_0040AF90 *gCivicSim_0040AF90;       // 0x00B43DB4

struct sLuaRef_0040AF90
{
	cISCLua_0040AF90 *p;
	sLuaRef_0040AF90(lua_State_0040AF90 *L) : p(0)
	{
		cIGZUnknown *w = ((cIGZUnknown **)L)[-1];
		if (w)
			w->QueryInterface(0xEA10C4A2, (void **)&p);
	}
	~sLuaRef_0040AF90() { if (p) p->Release(); }
	cISCLua_0040AF90 *operator->() const { return p; }
};

template <class T> inline T *W_addr_0040AF90(T &r) { return &r; }
#pragma code_seg(".text$0040AF90")
int __cdecl LUAExtension_camera_jump_0040AF90(lua_State_0040AF90 *L)
{
    sLuaRef_0040AF90 lua_0040AF90(L);
    cSC4AdvisorSystemI_0040AF90 *sys = gAdvisorSystem_0040AF90;
    sys->GetContextAdvice();
    if (lua_0040AF90->GetTop() > 0 && lua_0040AF90->S73(-1) && lua_0040AF90->S27(-1) && lua_0040AF90->S17(-1) == sys->S22(0))
    {
        cSC4CameraControl_0040AF90 *cam;
        if (gRenderer_0040AF90 && (cam = gRenderer_0040AF90->GetCameraControl()) != 0)
        {
            cS3DVector3_0040AF90 pos;
            cISC4AdviceSubjectI_0040AF90 *subj = lua_0040AF90->S28(-1);
            if (subj->IsLocation())
            {
                cISC4TerrainI_0040AF90 *terrain = gTerrain_0040AF90;
                float c1 = terrain->CellSize();
                pos.x = subj->GetX() * c1;
                float c2 = terrain->CellSize();
                pos.z = subj->GetZ() * c2;
                pos.y = terrain->GetAltitude(pos.x, pos.z);
                cam->SetViewTargetPosition(&pos);
                return 0;
            }
            if (subj->GetObject())
            {
                {
                    cRZAutoRefCount<cISC4Location_0040AF90> loc;
                    if ((subj->GetObject())->QueryInterface(0x26BB767E, loc.AsPPVoid()))
                    {
                        loc->GetPosition(&pos);
                        cam->SetViewTargetPosition(&pos);
                        return 0;
                    }
                }
            }
        }
    }
    gAdviceMessageBox_0040AF90(&cRZString("game.LUAExtension_camera_jump()"), &cRZString("The subject for camera jump is unknown..."));
    done:
    return 0;
}
#pragma code_seg()
