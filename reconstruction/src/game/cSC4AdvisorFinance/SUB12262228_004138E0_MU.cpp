// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice_004138E0 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice_004138E0 interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice_004138E0, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable_004138E0 (vtable 0xA80884), members from +0x10.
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
	cIGZString &CopyAssign_004138E0(const cIGZString &other);   // 0x0090E230 (non-virtual alias of operator=)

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


class cIGZIStream_004138E0;
class cIGZOStream_004138E0;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream_004138E0 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_004138E0(int8_t value) = 0;
	virtual bool SetUint8_004138E0(uint8_t value) = 0;
	virtual bool SetSint16_004138E0(int16_t value) = 0;
	virtual bool SetUint16_004138E0(uint16_t value) = 0;
	virtual bool SetSint32_004138E0(int32_t value) = 0;
	virtual bool SetUint32_004138E0(uint32_t value) = 0;
	virtual bool SetSint64_004138E0(int64_t value) = 0;
	virtual bool SetUint64_004138E0(uint64_t value) = 0;
	virtual bool SetFloat32_004138E0(float value) = 0;
	virtual bool SetFloat64_004138E0(double value) = 0;
	virtual bool SetRZCharStr_004138E0(const char *str) = 0;
	virtual bool SetGZStr_004138E0(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_004138E0(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_004138E0(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_004138E0 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_004138E0(int8_t &v) = 0;
	virtual bool GetUint8_004138E0(uint8_t &v) = 0;
	virtual bool GetSint16_004138E0(int16_t &v) = 0;
	virtual bool GetUint16_004138E0(uint16_t &v) = 0;
	virtual bool GetSint32_004138E0(int32_t &v) = 0;
	virtual bool GetUint32_004138E0(uint32_t &v) = 0;
	virtual bool GetSint64_004138E0(int64_t &v) = 0;
	virtual bool GetUint64_004138E0(uint64_t &v) = 0;
	virtual bool GetFloat32_004138E0(float &v) = 0;
	virtual bool GetFloat64_004138E0(double &v) = 0;
	virtual bool GetRZCharStr_004138E0(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_004138E0(cIGZString &s) = 0;
	virtual bool GetGZSerializable_004138E0(cIGZUnknown &s) = 0;
	virtual bool GetVoid_004138E0(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_004138E0 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_004138E0 &out) = 0;
	virtual bool Read(cIGZIStream_004138E0 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
                   // 0x00B207C4

// text reference: a cRZString plus a three-word key (class derived from cRZString,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey_004138E0
{
	int32_t a, b, c;
	sTextKey_004138E0() : a(0), b(0), c(0) {}
};

class cTextRefBase_004138E0 : public cRZString
{
public:
	cTextRefBase_004138E0();                  // 0x00603000 (vtable 0xA85478)
	cTextRefBase_004138E0(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey_004138E0(sTextKey_004138E0 *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};
// (vtable 0xA812F8; the constructor at 0x00417A30 takes a char*)
class cTextRef_004138E0 : public cTextRefBase_004138E0
{
public:
	cTextRef_004138E0() {}
	cTextRef_004138E0(const char *s);     // 0x00417A30
	virtual cIGZString &operator=(const cIGZString &other) { return CopyAssign_004138E0(other); }
};

extern const char *gTitleKey_004138E0;    // 0x00B07C68
extern const char *gMessageKey_004138E0;  // 0x00B07C64

class cISC4AdviceSubject_004138E0;
// interface cISC4Advice_004138E0 (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice_004138E0 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone_004138E0(cISC4Advice_004138E0 **out) = 0;
	virtual int32_t GetMood_004138E0() = 0;
	virtual int32_t GetPriority_004138E0() = 0;
	virtual bool GetTrigger_004138E0() = 0;
	virtual cIGZString *GetTriggerString_004138E0() = 0;
	virtual int32_t GetGUID_004138E0() = 0;
	virtual int32_t GetAdvisorID_004138E0() = 0;
	virtual int32_t SetAdvisorID_004138E0(int32_t id) = 0;
	virtual int32_t GetSessionID_004138E0() = 0;
	virtual bool SetFlags_004138E0(int32_t flags, bool on) = 0;
	virtual bool CheckFlags_004138E0(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays_004138E0() = 0;
	virtual int32_t GetTimeOutInDays_004138E0() = 0;
	virtual cIGZString *GetTextTitle_004138E0() = 0;
	virtual int32_t GetTextTitleGUID_004138E0() = 0;
	virtual cIGZString *GetTextMessage_004138E0() = 0;
	virtual int32_t GetTextMessageGUID_004138E0() = 0;
	virtual bool DoLink_004138E0(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged_004138E0() = 0;
	virtual bool SetEventSubject_004138E0(cISC4AdviceSubject_004138E0 *subject) = 0;
	virtual cISC4AdviceSubject_004138E0 *GetEventSubject_004138E0() = 0;
	virtual int32_t GetEventID_004138E0() = 0;
	virtual int32_t GetCommandID_004138E0() = 0;
	virtual bool UpdateText_004138E0() = 0;
};


// ---- cSC4Advisor_004138E0 (Mac: cSC4Advisor_004138E0, 0x40D380-0x411000) and its derived class
// cSC4AdvisorBase_004138E0 (Mac name; Windows vtable 0xA812CC). Layout (inferred):
// +0 cRZUnknown (vtable 0xA81204), +8 cISC4Advisor_004138E0 (0xA811B0), +0xC cIGZSerializable_004138E0
// (0xA81194), +0x10 cIGZMessageTarget_004138E0 (0xA81184), members from +0x14.
#include <map>
#include <list>


// reference-counting smart pointer with copy semantics (the framework's cRZAutoRefCount
// as used for containers: copy constructor AddRefs, assignment swaps references)
template <class T> class cAdvRef_004138E0
{
public:
	cAdvRef_004138E0() : p(0) {}
	cAdvRef_004138E0(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cAdvRef_004138E0(const cAdvRef_004138E0 &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cAdvRef_004138E0()
	{
		if (p)
			p->Release();
	}
	cAdvRef_004138E0 &operator=(const cAdvRef_004138E0 &o)
	{
		if (&o != this)
		{
			T *q = o.p;
			T *old = p;
			if (q != old)
			{
				if (q)
					q->AddRef();
				p = q;
				if (old)
					old->Release();
			}
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	T *p;
};

class cIGZMessage2_004138E0;
class cIGZMessageTarget_004138E0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_004138E0 *msg) = 0;
};

class cRZMessage2Standard_004138E0 : public cIGZUnknown
{
public:
	cRZMessage2Standard_004138E0();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType_004138E0(uint32_t type);                 // +0x14
	virtual bool OpEq_004138E0(const cRZMessage2Standard_004138E0 &other) const;
	virtual bool OpLess_004138E0(const cRZMessage2Standard_004138E0 &other) const;
	virtual bool GetHasData1_004138E0() const;
	virtual uint32_t GetData1_004138E0() const;
	virtual void *GetVoid1() const;
	virtual void SetData1_004138E0(uint32_t data);                // +0x2C
	virtual void SetVoid1_004138E0(void *data);
	virtual bool GetHasData2_004138E0() const;
	virtual uint32_t GetData2_004138E0() const;
	virtual void *GetVoid2_004138E0() const;
	virtual void SetData2_004138E0(uint32_t data);                // +0x40
	virtual void SetVoid2_004138E0(void *data);
	virtual bool GetHasData3_004138E0() const;
	virtual uint32_t GetData3_004138E0() const;
	virtual void *GetVoid3_004138E0() const;
	virtual void SetData3_004138E0(uint32_t data);
	virtual void SetVoid3_004138E0(void *data);
	virtual bool GetHasData4_004138E0() const;
	virtual uint32_t GetData4_004138E0() const;
	virtual void *GetVoid4_004138E0() const;
	virtual void SetData4_004138E0(uint32_t data);
	virtual void SetVoid4_004138E0(void *data);
	virtual bool GetHasString_004138E0() const;
	virtual bool GetString_004138E0(uint32_t iid, void **outPtr);
	virtual void SetString_004138E0(cIGZString *str);
	virtual bool GetHasIGZUnknown_004138E0() const;
	virtual cIGZUnknown *GetIGZUnknown_004138E0();
	virtual void SetIGZUnknown_004138E0(cIGZUnknown *unknown);    // +0x84
};

class cIGZMessageServer2_004138E0 : public cIGZUnknown
{
public:
	virtual bool MessageSend_004138E0(cRZMessage2Standard_004138E0 *msg) = 0;
	virtual bool MessagePost_004138E0(cRZMessage2Standard_004138E0 *msg, bool pushFront) = 0;
	virtual bool AddNotification_004138E0(cIGZMessageTarget_004138E0 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_004138E0(cIGZMessageTarget_004138E0 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_004138E0(cRZMessage2Standard_004138E0 *msg, cIGZMessageTarget_004138E0 *target) = 0;
};
extern cIGZMessageServer2_004138E0 *gMessageServer_004138E0;   // 0x00B43CCC
void __cdecl WriteObjectRef_004138E0(cIGZOStream_004138E0 *out, cIGZUnknown *object);   // 0x005D99A0

class cISC4AdvisorSubjectI_004138E0;
class cISC4Advisor_004138E0 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual int32_t GetID() const = 0;
	virtual cTextRef_004138E0 *GetName_004138E0() const = 0;
	virtual void SetName_004138E0(const cIGZString &name) = 0;
	virtual cTextRef_004138E0 *GetPersonalName_004138E0() const = 0;
	virtual void SetPersonalName_004138E0(const cIGZString &name) = 0;
	virtual void *GetCurrentAdvices_004138E0() const = 0;
	virtual void *GetCurrentAdvices_004138E0() = 0;
	virtual cISC4Advice_004138E0 *GetAdviceByGUID_004138E0(int32_t guid) = 0;
	virtual cISC4Advice_004138E0 *GetAdviceBySessionID_004138E0(int32_t sessionID) const = 0;
	virtual bool Simulate_004138E0(int32_t mode) = 0;
	virtual int32_t GetHeadAnimCount_004138E0(bool gender) = 0;
	virtual bool SetHeadAnim_004138E0(bool gender, int32_t anim) = 0;
	virtual int32_t GetHeadAnimID_004138E0(int32_t index) = 0;
	virtual bool PushEvent_004138E0(int32_t guid, cIGZUnknown *subject) = 0;
	virtual bool CommandWouldTrigger_004138E0(uint32_t commandID) = 0;
	virtual bool RetireAdvice_004138E0(cISC4Advice_004138E0 *advice) = 0;

	bool InitBase_004138E0(int32_t id);               // 0x00410100 (non-virtual alias of cSC4Advisor_004138E0::Init, for calls)
	bool ShutdownBase_004138E0();                     // 0x0040ED30 (non-virtual alias of cSC4Advisor_004138E0::Shutdown, for calls)
};

// the entries of the current-advice list (16 bytes)
struct sAdviceEntry_004138E0
{
	cAdvRef_004138E0<cISC4Advice_004138E0> advice;
	int32_t f4, f8, fc;
};

class cDateService_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void S06_004138E0() = 0;
	virtual class cICalendar_004138E0 *GetCalendar_004138E0() = 0;         // +0x1C
};
class cICalendar_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void S06_004138E0() = 0;
	virtual void S07_004138E0() = 0; virtual void S08() = 0; virtual void S09_004138E0() = 0; virtual void S10_004138E0() = 0;
	virtual void S11_004138E0() = 0; virtual void S12() = 0; virtual void S13_004138E0() = 0; virtual void S14_004138E0() = 0;
	virtual void S15_004138E0() = 0; virtual void S16() = 0; virtual void S17_004138E0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0;
	virtual int32_t GetDay_004138E0() = 0;                   // +0x68
};
extern cDateService_004138E0 *gDateService_004138E0;   // 0x00B43D5C
class cISC4AdviceSubjectX_004138E0;
class cAdvSysI_004138E0 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddAdvisor_004138E0(cISC4Advisor_004138E0 *a) = 0;
	virtual bool RemoveAdvisor_004138E0(int32_t id) = 0;
	virtual cISC4Advisor_004138E0 *GetAdvisor_004138E0(int32_t id) = 0;
	virtual void *GetAdvisors_004138E0() = 0;
	virtual intptr_t GetRandom_004138E0() = 0;
	virtual void *GetScriptingContext_004138E0() = 0;
	virtual bool DoLink_004138E0(const cIGZString &s) = 0;
	virtual bool SetGlobalValue_004138E0(const char *name, double value) = 0;                      // +0x34
	virtual bool SetGlobalValue_004138E0(const char *name, cIGZString *value) = 0;
	virtual bool SetLocalValue_004138E0(const char *name, double value, void *subject) = 0;
	virtual bool PushEvent_004138E0(int32_t evt, void *subject) = 0;
	virtual bool SubscribeToEvent_004138E0(int32_t evt, cISC4Advisor_004138E0 *advisor) = 0;
	virtual bool UnsubscribeFromEvent_004138E0(int32_t evt, cISC4Advisor_004138E0 *advisor) = 0;   // +0x44
};
extern cAdvSysI_004138E0 *gAdvisorSys_004138E0;   // 0x00B207C0

struct cAdviceLess_004138E0
{
	bool operator()(const cAdvRef_004138E0<cISC4Advice_004138E0> &a, const cAdvRef_004138E0<cISC4Advice_004138E0> &b) const;   // 0x0040D990
};

class cSC4Advisor_004138E0 : public cRZUnknown, public cISC4Advisor_004138E0, public cIGZSerializable_004138E0, public cIGZMessageTarget_004138E0
{
public:
	cSC4Advisor_004138E0();                           // 0x0040FEA0
	virtual ~cSC4Advisor_004138E0();                  // 0x0040F250

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual int32_t GetID() const;
	virtual cTextRef_004138E0 *GetName_004138E0() const;
	virtual void SetName_004138E0(const cIGZString &name);
	virtual cTextRef_004138E0 *GetPersonalName_004138E0() const;
	virtual void SetPersonalName_004138E0(const cIGZString &name);
	virtual void *GetCurrentAdvices_004138E0() const;
	virtual void *GetCurrentAdvices_004138E0();
	virtual cISC4Advice_004138E0 *GetAdviceByGUID_004138E0(int32_t guid);
	virtual cISC4Advice_004138E0 *GetAdviceBySessionID_004138E0(int32_t sessionID) const;
	virtual bool Simulate_004138E0(int32_t mode);
	virtual int32_t GetHeadAnimCount_004138E0(bool gender);
	virtual bool SetHeadAnim_004138E0(bool gender, int32_t anim);
	virtual int32_t GetHeadAnimID_004138E0(int32_t index);
	virtual bool PushEvent_004138E0(int32_t guid, cIGZUnknown *subject);
	virtual bool CommandWouldTrigger_004138E0(uint32_t commandID);
	virtual bool RetireAdvice_004138E0(cISC4Advice_004138E0 *advice);

	virtual bool Write(cIGZOStream_004138E0 &out);
	virtual bool Read(cIGZIStream_004138E0 &in);
	virtual uint32_t GetGZCLSID();

	virtual bool DoMessage(cIGZMessage2_004138E0 *msg);

	virtual void simulate_day_004138E0();             // Mac names
	virtual void simulate_day_events_004138E0();
	virtual void simulate_month_004138E0();

	void PostAdvisorMessage_004138E0(uint32_t a, uint32_t b);   // 0x0040D910 (inferred name)
	void OnAdviceActivation_004138E0(sAdviceEntry_004138E0 *entry);     // 0x0040DF20 (Mac: on_advice_activation)
	void OnAdviceDeactivation_004138E0(sAdviceEntry_004138E0 *entry);   // 0x0040DF90 (Mac: on_advice_deactivation)
	void SimulateDayBase_004138E0();                  // 0x0040F460 (non-virtual alias of simulate_day_004138E0, for calls)

protected:
	int32_t m14;                              // +0x14
	cTextRef_004138E0 mName;                           // +0x18
	cTextRef_004138E0 mPersonalName;                   // +0x38
	int32_t m58, mDay, mID, mCursor, m68;     // +0x58 .. +0x68 (+0x5C = current day, +0x60 = id)
	std::map<uint32_t, int32_t> m6c;          // +0x6C
	std::map<cAdvRef_004138E0<cISC4Advice_004138E0>, int32_t, cAdviceLess_004138E0> mPending;   // +0x78
	std::vector<sAdviceEntry_004138E0> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef_004138E0<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};



// (stand-in for the cISC4Advisor_004138E0 sub-object, to call cSC4Advisor_004138E0's secondary-vtable
// functions with the adjusted this pointer, as the original's qualified calls do)
struct sAdvisorIface_004138E0
{
	bool InitBase_004138E0(int32_t id);               // 0x00410100
	bool ShutdownBase_004138E0();                     // 0x0040ED30
};

// the derived advisor class (Mac name: cSC4AdvisorBase_004138E0; vtable 0xA812CC)
class cSC4AdvisorBase_004138E0 : public cSC4Advisor_004138E0
{
public:
	cSC4AdvisorBase_004138E0();                       // 0x0040FFF0
	virtual ~cSC4AdvisorBase_004138E0();              // 0x0040FCC0

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual bool DoMessage(cIGZMessage2_004138E0 *msg);
	virtual void simulate_day_004138E0();
	virtual void simulate_month_004138E0();
	virtual void update_variables_004138E0();

protected:
	bool mB8;                                 // +0xB8
	bool mB9;                                 // +0xB9
	int32_t mBC;                              // +0xBC
};

// ---- stand-in service interfaces (only the used slots)
class cIGZMessage2Std_004138E0 : public cRZMessage2Standard_004138E0 {};
class cISC4SimpleOccupant_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void *AsPropertyHolder_004138E0() = 0;
	virtual int32_t GetType() = 0;                      // +0x1C
	virtual void S08() = 0; virtual void S09_004138E0() = 0; virtual void S10_004138E0() = 0; virtual void S11_004138E0() = 0;
	virtual void S12() = 0; virtual void S13_004138E0() = 0; virtual void S14_004138E0() = 0; virtual void S15_004138E0() = 0;
	virtual void S16() = 0; virtual void S17_004138E0() = 0; virtual void S18() = 0; virtual void S19() = 0;
	virtual void S20() = 0; virtual void S21() = 0;
	virtual bool IsOccupantGroup_004138E0(uint32_t group) = 0;   // +0x58
};
struct sBuf3_004138E0
{
	int32_t a, b, c;
};
class cISC4BuildingOccS_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void *M4_004138E0(sBuf3_004138E0 *b) = 0;   // +0x10
};
class cISC4DeptBudget_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void S06_004138E0() = 0;
	virtual void S07_004138E0() = 0; virtual void S08() = 0; virtual void S09_004138E0() = 0;
	virtual float *GetFundingPercentage_004138E0() = 0;          // +0x28
};
class cISC4BudgetSimS_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void S06_004138E0() = 0;
	virtual void S07_004138E0() = 0; virtual void S08() = 0; virtual void S09_004138E0() = 0; virtual void S10_004138E0() = 0;
	virtual void S11_004138E0() = 0; virtual void S12() = 0; virtual void S13_004138E0() = 0; virtual void S14_004138E0() = 0;
	virtual void S15_004138E0() = 0; virtual void S16() = 0; virtual void S17_004138E0() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0; virtual void S26() = 0;
	virtual void S27() = 0;
	virtual cISC4DeptBudget_004138E0 *GetDepartmentBudget_004138E0(uint32_t id) = 0;   // +0x70
};
extern cISC4BudgetSimS_004138E0 *gBudgetSim_004138E0;   // 0x00B43D64
class cSvcB43D68_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void S06_004138E0() = 0;
	virtual void S07_004138E0() = 0; virtual void S08() = 0; virtual void S09_004138E0() = 0; virtual void S10_004138E0() = 0;
	virtual void S11_004138E0() = 0; virtual void S12() = 0; virtual void S13_004138E0() = 0;
	virtual bool M14_004138E0(void *x) = 0;   // +0x38
};
extern cSvcB43D68_004138E0 *gSvcB43D68_004138E0;   // 0x00B43D68
class cISC4CivicSimI_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0;
	virtual const unsigned char *GetStatus_004138E0(int guid) = 0;   // +0x18
};
extern cISC4CivicSimI_004138E0 *gCivicSim_004138E0;       // 0x00B43DB4
// property-holder bool getter (0x005FD390)
bool __cdecl GetPropBool_004138E0(void *holder, uint32_t id, bool *out);
// reference-counted pointer whose AsPPVoid is the shared out-of-line function at 0x004F20A0
template <class T> class cAutoRefX_004138E0
{
public:
	cAutoRefX_004138E0() : p(0) {}
	~cAutoRefX_004138E0()
	{
		if (p)
			p->Release();
	}
	void **AsPPVoid();                       // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};
class cIMySimQ_004138E0 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_004138E0() = 0; virtual void S06_004138E0() = 0;
	virtual void S07_004138E0() = 0; virtual void S08() = 0; virtual void S09_004138E0() = 0; virtual void S10_004138E0() = 0;
	virtual void S11_004138E0() = 0; virtual void S12() = 0; virtual void S13_004138E0() = 0;
	virtual uint32_t GetFlagsX_004138E0() = 0;    // +0x38
};

// raw red-black tree node/header (STLport _Rb_tree layout), for iteration the original inlined
struct sRbNode_004138E0
{
	char color;
	sRbNode_004138E0 *parent, *left, *right;
	int32_t key, value;
};
struct sRbMap_004138E0
{
	sRbNode_004138E0 *head;
	uint32_t count;
};
inline sRbNode_004138E0 *RbInc_004138E0(sRbNode_004138E0 *x)
{
	if (x->right != 0)
	{
		x = x->right;
		while (x->left != 0)
			x = x->left;
	}
	else
	{
		sRbNode_004138E0 *y = x->parent;
		while (x == y->right)
		{
			x = y;
			y = y->parent;
		}
		if (x->right != y)
			x = y;
	}
	return x;
}
// temporary key reference whose pointer the compiler knows is unchanged (const member)
template <class T> class cAdvKeyRef_004138E0
{
public:
	cAdvKeyRef_004138E0(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cAdvKeyRef_004138E0()
	{
		if (p)
			p->Release();
	}
	T *const p;
};
inline const cAdvRef_004138E0<cISC4Advice_004138E0> &AdvKey_004138E0(const cAdvKeyRef_004138E0<cISC4Advice_004138E0> &k)
{
	return *(const cAdvRef_004138E0<cISC4Advice_004138E0> *)&k;
}
class cSimSubB_004138E0 : public cIGZUnknown
{
public:
	virtual void R03_004138E0() = 0;
	virtual void R04_004138E0() = 0;
	virtual void R05_004138E0() = 0;
	virtual void R06_004138E0() = 0;
	virtual void R07_004138E0() = 0;
	virtual void R08_004138E0() = 0;
	virtual void R09_004138E0() = 0;
	virtual void R10_004138E0() = 0;
	virtual void R11_004138E0() = 0;
	virtual void R12_004138E0() = 0;
	virtual void R13_004138E0() = 0;
	virtual void R14_004138E0() = 0;
	virtual void R15_004138E0() = 0;
	virtual void R16_004138E0() = 0;
	virtual void R17_004138E0() = 0;
	virtual void R18_004138E0() = 0;
	virtual void R19_004138E0() = 0;
	virtual void R20_004138E0() = 0;
	virtual void R21_004138E0() = 0;
	virtual void R22_004138E0() = 0;
	virtual void R23_004138E0() = 0;
	virtual void R24_004138E0() = 0;
	virtual void R25_004138E0() = 0;
	virtual void R26_004138E0() = 0;
	virtual void R27_004138E0() = 0;
	virtual void R28_004138E0() = 0;
	virtual void R29_004138E0() = 0;
	virtual void R30_004138E0() = 0;
	virtual void R31_004138E0() = 0;
	virtual void R32_004138E0() = 0;
	virtual void R33_004138E0() = 0;
	virtual void R34_004138E0() = 0;
	virtual void R35_004138E0() = 0;
	virtual void R36_004138E0() = 0;
	virtual void R37_004138E0() = 0;
	virtual void R38_004138E0() = 0;
	virtual void R39_004138E0() = 0;
	virtual void R40_004138E0() = 0;
	virtual void R41_004138E0() = 0;
	virtual void R42_004138E0() = 0;
	virtual void R43_004138E0() = 0;
	virtual void R44_004138E0() = 0;
	virtual void R45_004138E0() = 0;
	virtual void R46_004138E0() = 0;
	virtual void R47_004138E0() = 0;
	virtual void R48_004138E0() = 0;
	virtual void R49_004138E0() = 0;
	virtual void R50_004138E0() = 0;
	virtual void R51_004138E0() = 0;
	virtual void R52_004138E0() = 0;
	virtual void R53_004138E0() = 0;
	virtual void R54_004138E0() = 0;
	virtual void R55_004138E0() = 0;
	virtual void R56_004138E0() = 0;
	virtual void R57_004138E0() = 0;
	virtual void R58_004138E0() = 0;
	virtual void R59_004138E0() = 0;
	virtual void R60_004138E0() = 0;
	virtual void R61_004138E0() = 0;
	virtual void R62_004138E0() = 0;
	virtual void R63_004138E0() = 0;
	virtual void R64_004138E0() = 0;
	virtual void R65_004138E0() = 0;
	virtual void R66_004138E0() = 0;
	virtual void R67_004138E0() = 0;
	virtual void Q68_004138E0() = 0;   // +0x110
};
class cSimSubA_004138E0 : public cIGZUnknown
{
public:
	virtual void R03_004138E0() = 0;
	virtual void R04_004138E0() = 0;
	virtual void R05_004138E0() = 0;
	virtual void R06_004138E0() = 0;
	virtual void R07_004138E0() = 0;
	virtual void R08_004138E0() = 0;
	virtual void R09_004138E0() = 0;
	virtual void R10_004138E0() = 0;
	virtual void R11_004138E0() = 0;
	virtual cSimSubB_004138E0 *M12_004138E0(void *out) = 0;   // +0x30
};
class cSimMgrS_004138E0 : public cIGZUnknown
{
public:
	virtual void P03_004138E0() = 0;
	virtual void P04_004138E0() = 0;
	virtual void P05_004138E0() = 0;
	virtual void P06_004138E0() = 0;
	virtual void P07_004138E0() = 0;
	virtual void P08_004138E0() = 0;
	virtual void P09_004138E0() = 0;
	virtual void P10_004138E0() = 0;
	virtual void P11_004138E0() = 0;
	virtual void P12_004138E0() = 0;
	virtual void P13_004138E0() = 0;
	virtual void P14_004138E0() = 0;
	virtual void P15_004138E0() = 0;
	virtual void P16_004138E0() = 0;
	virtual void P17_004138E0() = 0;
	virtual void P18_004138E0() = 0;
	virtual void P19_004138E0() = 0;
	virtual void P20_004138E0() = 0;
	virtual void P21_004138E0() = 0;
	virtual void P22_004138E0() = 0;
	virtual void P23_004138E0() = 0;
	virtual void P24_004138E0() = 0;
	virtual void P25_004138E0() = 0;
	virtual void P26_004138E0() = 0;
	virtual void P27_004138E0() = 0;
	virtual void P28_004138E0() = 0;
	virtual void P29_004138E0() = 0;
	virtual void P30_004138E0() = 0;
	virtual void P31_004138E0() = 0;
	virtual void P32_004138E0() = 0;
	virtual void P33_004138E0() = 0;
	virtual void P34_004138E0() = 0;
	virtual void P35_004138E0() = 0;
	virtual void P36_004138E0() = 0;
	virtual void P37_004138E0() = 0;
	virtual void P38_004138E0() = 0;
	virtual void P39_004138E0() = 0;
	virtual void P40_004138E0() = 0;
	virtual void P41_004138E0() = 0;
	virtual void P42_004138E0() = 0;
	virtual void P43_004138E0() = 0;
	virtual void P44_004138E0() = 0;
	virtual void P45_004138E0() = 0;
	virtual void P46_004138E0() = 0;
	virtual void P47_004138E0() = 0;
	virtual void P48_004138E0() = 0;
	virtual void P49_004138E0() = 0;
	virtual void P50_004138E0() = 0;
	virtual void P51_004138E0() = 0;
	virtual void P52_004138E0() = 0;
	virtual void P53_004138E0() = 0;
	virtual void P54_004138E0() = 0;
	virtual void P55_004138E0() = 0;
	virtual void P56_004138E0() = 0;
	virtual void P57_004138E0() = 0;
	virtual void P58_004138E0() = 0;
	virtual void P59_004138E0() = 0;
	virtual void P60_004138E0() = 0;
	virtual void P61_004138E0() = 0;
	virtual void P62_004138E0() = 0;
	virtual void P63_004138E0() = 0;
	virtual void P64_004138E0() = 0;
	virtual void P65_004138E0() = 0;
	virtual void P66_004138E0() = 0;
	virtual void P67_004138E0() = 0;
	virtual void P68_004138E0() = 0;
	virtual void P69_004138E0() = 0;
	virtual void P70_004138E0() = 0;
	virtual cSimSubA_004138E0 *P71_004138E0() = 0;   // +0x11C
};
extern cSimMgrS_004138E0 *gSimMgrS_004138E0;   // 0x00B43CEC
class cSC4AdvisorFinance_004138E0 : public cSC4AdvisorBase_004138E0
{
public:
	cSC4AdvisorFinance_004138E0() : mC0_004138E0(false) {}
	virtual ~cSC4AdvisorFinance_004138E0() {}

	virtual bool Init(int32_t id);             // 0x00413970 (folded with cSC4AdvisorCitySituations::Init)
	virtual bool Shutdown();                   // 0x004136A0 (folded)
	virtual uint32_t GetGZCLSID();             // 0x004138D0
	virtual bool DoMessage(cIGZMessage2_004138E0 *msg); // 0x004138E0
	virtual void update_variables_004138E0();           // 0x00413A10
protected:
	bool mC0_004138E0;                                  // +0xC0
};
#pragma code_seg(".text$004138E0")
bool cSC4AdvisorFinance_004138E0::DoMessage(cIGZMessage2_004138E0 *pmsg)
{
	cRZMessage2Standard_004138E0 *msg = (cRZMessage2Standard_004138E0 *)pmsg;
	int32_t type = msg->GetType();
	switch (type)
	{
	case (int32_t)0xCA8F3DB6:
		mBC = 0;
		cSC4AdvisorBase_004138E0::DoMessage(pmsg);
		break;
	case 0x99EF1142:
	case 0x99EF1143:
	{
		cISC4SimpleOccupant_004138E0 *occ = (cISC4SimpleOccupant_004138E0 *)msg->GetVoid1();
		if (occ->GetType() == 0x278128A0)
		{
			if (mBC == 0)
				PostAdvisorMessage_004138E0(0, 0);
			mBC |= 1;
		}
		cSC4AdvisorBase_004138E0::DoMessage(pmsg);
		break;
	}
	default:
		return cSC4AdvisorBase_004138E0::DoMessage(pmsg);
	}
	return true;
}

#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
