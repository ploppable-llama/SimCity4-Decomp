// cSC4Advice (clsid 0x8A09F5F4, interface cISC4Advice_00411570 0x8A09F5F5; Mac: cSC4Advice in
// ext/mac/.../function-details.tsv, method order of the cISC4Advice_00411570 interface matches
// the vtable at 0x00A808B8). Layout (inferred): +0 cISC4Advice_00411570, +4 cRZUnknown (vtable
// 0xA8089C), +0xC cIGZSerializable_00411570 (vtable 0xA80884), members from +0x10.
#include <string>
#include <list>
#include <string.h>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"
class cIGZUnknownNV
{
public:
	virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0;
	virtual uint32_t AddRef() = 0;
	virtual uint32_t Release() = 0;
};

class cIGZString : public cIGZUnknownNV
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
	cIGZString &CopyAssign_00411570(const cIGZString &other);   // 0x0090E230 (non-virtual alias of operator=)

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


class cIGZIStream_00411570;
class cIGZOStream_00411570;

class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();

class cIGZOStream_00411570 : public cIGZUnknown
{
public:
	virtual void Flush() = 0;
	virtual bool SetSint8_00411570(int8_t value) = 0;
	virtual bool SetUint8_00411570(uint8_t value) = 0;
	virtual bool SetSint16_00411570(int16_t value) = 0;
	virtual bool SetUint16_00411570(uint16_t value) = 0;
	virtual bool SetSint32_00411570(int32_t value) = 0;
	virtual bool SetUint32_00411570(uint32_t value) = 0;
	virtual bool SetSint64_00411570(int64_t value) = 0;
	virtual bool SetUint64_00411570(uint64_t value) = 0;
	virtual bool SetFloat32_00411570(float value) = 0;
	virtual bool SetFloat64_00411570(double value) = 0;
	virtual bool SetRZCharStr_00411570(const char *str) = 0;
	virtual bool SetGZStr_00411570(const cIGZString &str) = 0;
	virtual bool SetGZSerializable_00411570(const cIGZUnknown &data) = 0;
	virtual bool SetVoid_00411570(const void *buffer, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZIStream_00411570 : public cIGZUnknown
{
public:
	virtual bool Skip(uint32_t n) = 0;
	virtual bool GetSint8_00411570(int8_t &v) = 0;
	virtual bool GetUint8_00411570(uint8_t &v) = 0;
	virtual bool GetSint16_00411570(int16_t &v) = 0;
	virtual bool GetUint16_00411570(uint16_t &v) = 0;
	virtual bool GetSint32_00411570(int32_t &v) = 0;
	virtual bool GetUint32_00411570(uint32_t &v) = 0;
	virtual bool GetSint64_00411570(int64_t &v) = 0;
	virtual bool GetUint64_00411570(uint64_t &v) = 0;
	virtual bool GetFloat32_00411570(float &v) = 0;
	virtual bool GetFloat64_00411570(double &v) = 0;
	virtual bool GetRZCharStr_00411570(char *p, uint32_t max) = 0;
	virtual bool GetGZStr_00411570(cIGZString &s) = 0;
	virtual bool GetGZSerializable_00411570(cIGZUnknown &s) = 0;
	virtual bool GetVoid_00411570(void *p, uint32_t size) = 0;
	virtual bool GetError() = 0;
};

class cIGZSerializable_00411570 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_00411570 &out) = 0;
	virtual bool Read(cIGZIStream_00411570 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

// event subject (location/object) of an advice; only the used slots
                   // 0x00B207C4

// text reference: a cRZString plus a three-word key (class derived from cRZString,
// vtable 0x00A812F8; constructor at 0x00417A30)
struct sTextKey_00411570
{
	int32_t a, b, c;
	sTextKey_00411570() : a(0), b(0), c(0) {}
};

class cTextRefBase_00411570 : public cRZString
{
public:
	cTextRefBase_00411570();                  // 0x00603000 (vtable 0xA85478)
	cTextRefBase_00411570(uint32_t group, uint32_t instance, bool flag);   // 0x00603580
	void GetKey_00411570(sTextKey_00411570 *key) const;   // 0x00602F70
	int32_t keyA, keyB, keyC;
};
// (vtable 0xA812F8; the constructor at 0x00417A30 takes a char*)
class cTextRef_00411570 : public cTextRefBase_00411570
{
public:
	cTextRef_00411570() {}
	cTextRef_00411570(const char *s);     // 0x00417A30
	virtual cIGZString &operator=(const cIGZString &other) { return CopyAssign_00411570(other); }
};

extern const char *gTitleKey_00411570;    // 0x00B07C68
extern const char *gMessageKey_00411570;  // 0x00B07C64

class cISC4AdviceSubject_00411570;
// interface cISC4Advice_00411570 (0x8A09F5F5), method order as in the vtable at 0x00A808B8
class cISC4Advice_00411570 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual bool Clone_00411570(cISC4Advice_00411570 **out) = 0;
	virtual int32_t GetMood_00411570() = 0;
	virtual int32_t GetPriority_00411570() = 0;
	virtual bool GetTrigger() = 0;
	virtual cIGZString *GetTriggerString_00411570() = 0;
	virtual int32_t GetGUID_00411570() = 0;
	virtual int32_t GetAdvisorID_00411570() = 0;
	virtual int32_t SetAdvisorID_00411570(int32_t id) = 0;
	virtual int32_t GetSessionID_00411570() = 0;
	virtual bool SetFlags(int32_t flags, bool on) = 0;
	virtual bool CheckFlags(int32_t flags) = 0;
	virtual int32_t GetFrequencyInDays_00411570() = 0;
	virtual int32_t GetTimeOutInDays_00411570() = 0;
	virtual cIGZString *GetTextTitle_00411570() = 0;
	virtual int32_t GetTextTitleGUID_00411570() = 0;
	virtual cIGZString *GetTextMessage_00411570() = 0;
	virtual int32_t GetTextMessageGUID_00411570() = 0;
	virtual bool DoLink_00411570(const cIGZString &name) = 0;
	virtual void NotifyGlobalEffectTriggerChanged_00411570() = 0;
	virtual bool SetEventSubject_00411570(cISC4AdviceSubject_00411570 *subject) = 0;
	virtual cISC4AdviceSubject_00411570 *GetEventSubject_00411570() = 0;
	virtual int32_t GetEventID_00411570() = 0;
	virtual int32_t GetCommandID_00411570() = 0;
	virtual bool UpdateText_00411570() = 0;
};


// ---- cSC4Advisor_00411570 (Mac: cSC4Advisor_00411570, 0x40D380-0x411000) and its derived class
// cSC4AdvisorBase_00411570 (Mac name; Windows vtable 0xA812CC). Layout (inferred):
// +0 cRZUnknown (vtable 0xA81204), +8 cISC4Advisor_00411570 (0xA811B0), +0xC cIGZSerializable_00411570
// (0xA81194), +0x10 cIGZMessageTarget_00411570 (0xA81184), members from +0x14.
#include <map>
#include <set>
#include <list>


// reference-counting smart pointer with copy semantics (the framework's cRZAutoRefCount
// as used for containers: copy constructor AddRefs, assignment swaps references)
template <class T> class cAdvRef_00411570
{
public:
	cAdvRef_00411570() : p(0) {}
	cAdvRef_00411570(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	cAdvRef_00411570(const cAdvRef_00411570 &o) : p(o.p)
	{
		if (p)
			p->AddRef();
	}
	~cAdvRef_00411570()
	{
		if (p)
			p->Release();
	}
	cAdvRef_00411570 &operator=(const cAdvRef_00411570 &o)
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

class cIGZMessage2_00411570;
class cIGZMessageTarget_00411570 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_00411570 *msg) = 0;
};

class cRZMessage2Standard_00411570 : public cIGZUnknown
{
public:
	cRZMessage2Standard_00411570();                    // 0x009134D6
	static void *operator new(unsigned int size);   // 0x009133DA
	char pad[0x2c - 4];
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool Create(uint32_t iid, void **outPtr) const;
	virtual uint32_t GetType() const;
	virtual void SetType_00411570(uint32_t type);                 // +0x14
	virtual bool OpEq_00411570(const cRZMessage2Standard_00411570 &other) const;
	virtual bool OpLess_00411570(const cRZMessage2Standard_00411570 &other) const;
	virtual bool GetHasData1_00411570() const;
	virtual uint32_t GetData1() const;
	virtual void *GetVoid1() const;
	virtual void SetData1_00411570(uint32_t data);                // +0x2C
	virtual void SetVoid1_00411570(void *data);
	virtual bool GetHasData2_00411570() const;
	virtual uint32_t GetData2() const;
	virtual void *GetVoid2_00411570() const;
	virtual void SetData2_00411570(uint32_t data);                // +0x40
	virtual void SetVoid2_00411570(void *data);
	virtual bool GetHasData3_00411570() const;
	virtual uint32_t GetData3_00411570() const;
	virtual void *GetVoid3_00411570() const;
	virtual void SetData3_00411570(uint32_t data);
	virtual void SetVoid3_00411570(void *data);
	virtual bool GetHasData4_00411570() const;
	virtual uint32_t GetData4_00411570() const;
	virtual void *GetVoid4_00411570() const;
	virtual void SetData4_00411570(uint32_t data);
	virtual void SetVoid4_00411570(void *data);
	virtual bool GetHasString_00411570() const;
	virtual bool GetString_00411570(uint32_t iid, void **outPtr);
	virtual void SetString_00411570(cIGZString *str);
	virtual bool GetHasIGZUnknown_00411570() const;
	virtual cIGZUnknown *GetIGZUnknown_00411570();
	virtual void SetIGZUnknown_00411570(cIGZUnknown *unknown);    // +0x84
};

class cIGZMessageServer2_00411570 : public cIGZUnknown
{
public:
	virtual bool MessageSend_00411570(cRZMessage2Standard_00411570 *msg) = 0;
	virtual bool MessagePost_00411570(cRZMessage2Standard_00411570 *msg, bool pushFront) = 0;
	virtual bool AddNotification_00411570(cIGZMessageTarget_00411570 *target, uint32_t msgType) = 0;
	virtual bool RemoveNotification_00411570(cIGZMessageTarget_00411570 *target, uint32_t msgType) = 0;
	virtual void GeneralMessagePostToTarget_00411570(cRZMessage2Standard_00411570 *msg, cIGZMessageTarget_00411570 *target) = 0;
};
extern cIGZMessageServer2_00411570 *gMessageServer_00411570;   // 0x00B43CCC
void __cdecl WriteObjectRef_00411570(cIGZOStream_00411570 *out, cIGZUnknown *object);   // 0x005D99A0

class cISC4AdvisorSubjectI_00411570;
class cISC4Advisor_00411570 : public cIGZUnknown
{
public:
	virtual bool Init(int32_t id) = 0;
	virtual bool Shutdown() = 0;
	virtual int32_t GetID() const = 0;
	virtual cTextRef_00411570 *GetName_00411570() const = 0;
	virtual void SetName_00411570(const cIGZString &name) = 0;
	virtual cTextRef_00411570 *GetPersonalName_00411570() const = 0;
	virtual void SetPersonalName_00411570(const cIGZString &name) = 0;
	virtual void *GetCurrentAdvices_00411570() const = 0;
	virtual void *GetCurrentAdvices_00411570() = 0;
	virtual cISC4Advice_00411570 *GetAdviceByGUID_00411570(int32_t guid) = 0;
	virtual cISC4Advice_00411570 *GetAdviceBySessionID_00411570(int32_t sessionID) const = 0;
	virtual bool Simulate_00411570(int32_t mode) = 0;
	virtual int32_t GetHeadAnimCount_00411570(bool gender) = 0;
	virtual bool SetHeadAnim_00411570(bool gender, int32_t anim) = 0;
	virtual int32_t GetHeadAnimID_00411570(int32_t index) = 0;
	virtual bool PushEvent_00411570(int32_t guid, cIGZUnknown *subject) = 0;
	virtual bool CommandWouldTrigger_00411570(uint32_t commandID) = 0;
	virtual bool RetireAdvice_00411570(cISC4Advice_00411570 *advice) = 0;

	bool InitBase_00411570(int32_t id);               // 0x00410100 (non-virtual alias of cSC4Advisor_00411570::Init, for calls)
	bool ShutdownBase_00411570();                     // 0x0040ED30 (non-virtual alias of cSC4Advisor_00411570::Shutdown, for calls)
};

// the entries of the current-advice list (16 bytes)
struct sAdviceEntry_00411570
{
	cAdvRef_00411570<cISC4Advice_00411570> advice;
	int32_t f4, f8, fc;
};

class cDateService_00411570 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00411570() = 0; virtual void S06_00411570() = 0;
	virtual class cICalendar_00411570 *GetCalendar_00411570() = 0;         // +0x1C
};
class cICalendar_00411570 : public cIGZUnknown
{
public:
	virtual void S03() = 0; virtual void S04() = 0; virtual void S05_00411570() = 0; virtual void S06_00411570() = 0;
	virtual void S07_00411570() = 0; virtual void S08() = 0; virtual void S09_00411570() = 0; virtual void S10_00411570() = 0;
	virtual void S11_00411570() = 0; virtual void S12() = 0; virtual void S13_00411570() = 0; virtual void S14_00411570() = 0;
	virtual void S15_00411570() = 0; virtual void S16() = 0; virtual void S17_00411570() = 0; virtual void S18() = 0;
	virtual void S19() = 0; virtual void S20() = 0; virtual void S21() = 0; virtual void S22() = 0;
	virtual void S23() = 0; virtual void S24() = 0; virtual void S25() = 0;
	virtual int32_t GetDay_00411570() = 0;                   // +0x68
};
extern cDateService_00411570 *gDateService_00411570;   // 0x00B43D5C
class cISC4AdviceSubjectX_00411570;
class cAdvSysI_00411570 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddAdvisor_00411570(cISC4Advisor_00411570 *a) = 0;
	virtual bool RemoveAdvisor_00411570(int32_t id) = 0;
	virtual cISC4Advisor_00411570 *GetAdvisor_00411570(int32_t id) = 0;
	virtual void *GetAdvisors_00411570() = 0;
	virtual intptr_t GetRandom_00411570() = 0;
	virtual void *GetScriptingContext_00411570() = 0;
	virtual bool DoLink_00411570(const cIGZString &s) = 0;
	virtual bool SetGlobalValue_00411570(const char *name, double value) = 0;                      // +0x34
	virtual bool SetGlobalValue_00411570(const char *name, cIGZString *value) = 0;
	virtual bool SetLocalValue_00411570(const char *name, double value, void *subject) = 0;
	virtual bool PushEvent_00411570(int32_t evt, void *subject) = 0;
	virtual bool SubscribeToEvent_00411570(int32_t evt, cISC4Advisor_00411570 *advisor) = 0;
	virtual bool UnsubscribeFromEvent_00411570(int32_t evt, cISC4Advisor_00411570 *advisor) = 0;   // +0x44
};
extern cAdvSysI_00411570 *gAdvisorSys_00411570;   // 0x00B207C0

struct cAdviceLess_00411570
{
	bool operator()(const cAdvRef_00411570<cISC4Advice_00411570> &a, const cAdvRef_00411570<cISC4Advice_00411570> &b) const;   // 0x0040D990
};

class cSC4Advisor_00411570 : public cRZUnknown, public cISC4Advisor_00411570, public cIGZSerializable_00411570, public cIGZMessageTarget_00411570
{
public:
	cSC4Advisor_00411570();                           // 0x0040FEA0
	virtual ~cSC4Advisor_00411570();                  // 0x0040F250

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return cRZUnknown::AddRef(); }
	virtual uint32_t Release() { return cRZUnknown::Release(); }

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual int32_t GetID() const;
	virtual cTextRef_00411570 *GetName_00411570() const;
	virtual void SetName_00411570(const cIGZString &name);
	virtual cTextRef_00411570 *GetPersonalName_00411570() const;
	virtual void SetPersonalName_00411570(const cIGZString &name);
	virtual void *GetCurrentAdvices_00411570() const;
	virtual void *GetCurrentAdvices_00411570();
	virtual cISC4Advice_00411570 *GetAdviceByGUID_00411570(int32_t guid);
	virtual cISC4Advice_00411570 *GetAdviceBySessionID_00411570(int32_t sessionID) const;
	virtual bool Simulate_00411570(int32_t mode);
	virtual int32_t GetHeadAnimCount_00411570(bool gender);
	virtual bool SetHeadAnim_00411570(bool gender, int32_t anim);
	virtual int32_t GetHeadAnimID_00411570(int32_t index);
	virtual bool PushEvent_00411570(int32_t guid, cIGZUnknown *subject);
	virtual bool CommandWouldTrigger_00411570(uint32_t commandID);
	virtual bool RetireAdvice_00411570(cISC4Advice_00411570 *advice);

	virtual bool Write(cIGZOStream_00411570 &out);
	virtual bool Read(cIGZIStream_00411570 &in);
	virtual uint32_t GetGZCLSID();

	virtual bool DoMessage(cIGZMessage2_00411570 *msg);

	virtual void simulate_day_00411570();             // Mac names
	virtual void simulate_day_events_00411570();
	virtual void simulate_month_00411570();

	void PostAdvisorMessage_00411570(uint32_t a, uint32_t b);   // 0x0040D910 (inferred name)
	void OnAdviceActivation_00411570(sAdviceEntry_00411570 *entry);     // 0x0040DF20 (Mac: on_advice_activation)
	void OnAdviceDeactivation_00411570(sAdviceEntry_00411570 *entry);   // 0x0040DF90 (Mac: on_advice_deactivation)
	void SimulateDayBase_00411570();                  // 0x0040F460 (non-virtual alias of simulate_day_00411570, for calls)

protected:
	int32_t m14;                              // +0x14
	cTextRef_00411570 mName;                           // +0x18
	cTextRef_00411570 mPersonalName;                   // +0x38
	int32_t m58, mDay, mID, mCursor, m68;     // +0x58 .. +0x68 (+0x5C = current day, +0x60 = id)
	std::map<uint32_t, int32_t> m6c;          // +0x6C
	std::map<cAdvRef_00411570<cISC4Advice_00411570>, int32_t, cAdviceLess_00411570> mPending;   // +0x78
	std::vector<sAdviceEntry_00411570> mAdvices;       // +0x84
	int32_t mHeadIndex;                       // +0x90
	bool mHeadGender;                         // +0x94
	std::vector<int32_t> mHeads0;             // +0x98
	std::vector<int32_t> mHeads1;             // +0xA4
	std::list<std::pair<int32_t, cAdvRef_00411570<cIGZUnknown> > > mB0;   // +0xB0
	bool mB4;                                 // +0xB4
};



// (stand-in for the cISC4Advisor_00411570 sub-object, to call cSC4Advisor_00411570's secondary-vtable
// functions with the adjusted this pointer, as the original's qualified calls do)
struct sAdvisorIface_00411570
{
	bool InitBase_00411570(int32_t id);               // 0x00410100
	bool ShutdownBase_00411570();                     // 0x0040ED30
};

// the derived advisor class (Mac name: cSC4AdvisorBase_00411570; vtable 0xA812CC)
class cSC4AdvisorBase_00411570 : public cSC4Advisor_00411570
{
public:
	cSC4AdvisorBase_00411570();                       // 0x0040FFF0
	virtual ~cSC4AdvisorBase_00411570();              // 0x0040FCC0

	virtual bool Init(int32_t id);
	virtual bool Shutdown();
	virtual bool DoMessage(cIGZMessage2_00411570 *msg);
	virtual void simulate_day_00411570();
	virtual void simulate_month_00411570();
	virtual void update_variables_00411570();

protected:
	bool mB8;                                 // +0xB8
	bool mB9;                                 // +0xB9
	int32_t mBC;                              // +0xBC
};

// ---- the interfaces used here (slots not used are placeholders)
class cISCPropertyHolder_00411570;
class cISC4Occupant_00411570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00411570() = 0; virtual void vfn_0x10_00411570() = 0; virtual void vfn_0x14_00411570() = 0;
	virtual cISCPropertyHolder_00411570 *AsPropertyHolder() = 0;   // +0x18
	virtual uint32_t GetType() = 0;                       // +0x1C
};
class cISC4BuildingOccupant_00411570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00411570() = 0;
	virtual uint32_t GetBuildingType() = 0;               // +0x10
};
struct cBuildingAdviceInfo_00411570
{
	cBuildingAdviceInfo_00411570() : field_0x00_00411570(0), field_0x04_00411570(0), messageID(0) {}

	uint32_t field_0x00_00411570;
	uint32_t field_0x04_00411570;
	uint32_t messageID;                                   // +0x08, passed on to PostAdvisorMessage_00411570
};
class cISC4BuildingAdviceTable_00411570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00411570() = 0; virtual void vfn_0x10_00411570() = 0; virtual void vfn_0x14_00411570() = 0; virtual void vfn_0x18_00411570() = 0;
	virtual void vfn_0x1c_00411570() = 0; virtual void vfn_0x20_00411570() = 0; virtual void vfn_0x24_00411570() = 0; virtual void vfn_0x28_00411570() = 0;
	virtual void vfn_0x2c_00411570() = 0; virtual void vfn_0x30_00411570() = 0; virtual void vfn_0x34_00411570() = 0;
	virtual bool GetInfo(uint32_t buildingType, cBuildingAdviceInfo_00411570 &info) = 0;   // +0x38
};
extern cISC4BuildingAdviceTable_00411570 *gSvcB43D68_00411570;   // 0x00B43D68
class cISC4AdviceStatusTable_00411570 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_00411570() = 0; virtual void vfn_0x10_00411570() = 0; virtual void vfn_0x14_00411570() = 0;
	virtual const uint8_t *GetStatus(uint32_t guid) = 0;  // +0x18
};
extern cISC4AdviceStatusTable_00411570 *gCivicSim_00411570;      // 0x00B43DB4

bool GetPropertyValue_00411570(cISCPropertyHolder_00411570 *holder, uint32_t property, bool &value);   // 0x005FD390
// the binary asks for the holder first and only then clears the result and takes its address (0x004115EF..0x004115FD);
// written in place in DoMessage the order is the other way round (tested)
// codegen-only: forceinline, plain inline form tested (cl calls it, the original expands it)
__forceinline bool GetBoolProperty_00411570(cISCPropertyHolder_00411570 *holder, uint32_t property)
{
	bool value = false;
	GetPropertyValue_00411570(holder, property, value);
	return value;
}
// reference-counted pointer whose AsPPVoid is the shared out-of-line function at 0x004F20A0
template <class T> class cQueryRef_00411570
{
public:
	cQueryRef_00411570() : p(0) {}
	~cQueryRef_00411570()
	{
		if (p)
			p->Release();
	}
	void **AsPPVoid();                       // 0x004F20A0
	T *operator->() const { return p; }
	T *p;
};

#pragma code_seg(".text$00411570")
bool cSC4AdvisorBase_00411570::DoMessage(cIGZMessage2_00411570 *message)
{
	cRZMessage2Standard_00411570 *standardMessage = (cRZMessage2Standard_00411570 *)message;
	switch ((int32_t)standardMessage->GetType())
	{
	case 0xC2C09554:
		PostAdvisorMessage_00411570(2, 0);
		break;
	case 0x99EF1142:
	case 0x99EF1143:
	{
		cISC4Occupant_00411570 *occupant = (cISC4Occupant_00411570 *)standardMessage->GetVoid1();
		if (occupant->GetType() == 0x278128A0 && GetBoolProperty_00411570(occupant->AsPropertyHolder(), 0xEA3209F8))
		{
			cQueryRef_00411570<cISC4BuildingOccupant_00411570> building;
			cBuildingAdviceInfo_00411570 info;
			if (occupant->QueryInterface(0x87DDA3A9, building.AsPPVoid()))
			{
				cISC4BuildingAdviceTable_00411570 *table = gSvcB43D68_00411570;
				if (table && table->GetInfo(building->GetBuildingType(), info))
					PostAdvisorMessage_00411570(1, info.messageID);
			}
		}
		break;
	}
	case 0xCA8F3DB6:
		if (standardMessage->GetData1() == 1)
		{
			uint32_t guid = standardMessage->GetData2();
			cISC4Advice_00411570 *advice = GetAdviceByGUID_00411570(guid);
			if (advice)
			{
				advice->GetTrigger();
				const uint8_t *status = gCivicSim_00411570->GetStatus(guid);
				if (!status || !(*status & 2))
				{
					advice->SetFlags(8, true);
					mB8 = true;
				}
			}
		}
		else if (standardMessage->GetData1() == 2)
		{
			std::vector<sAdviceEntry_00411570>::iterator it = mAdvices.begin(), last = mAdvices.end();
			while (it != last)
			{
				cISC4Advice_00411570 *advice = (it++)->advice;
				if (advice && advice->CheckFlags(0x1000))
					advice->GetTrigger();
			}
		}
		break;
	case 0x26D31EC1:
		update_variables_00411570();
		break;
	case 0xEA8AE29A:
		for (int i = 0, count = (int)mAdvices.size(); i < count; ++i)
		{
			sAdviceEntry_00411570 &entry = mAdvices[i];
			cAdvRef_00411570<cIGZSerializable_00411570> serializable;
			if (entry.advice->QueryInterface(0xE4FDA3D4, (void **)&serializable.p) &&
			    serializable->GetGZCLSID() == 0xAA371C32)
				entry.advice->GetTrigger();
		}
		break;
	}
	return cSC4Advisor_00411570::DoMessage(message);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
