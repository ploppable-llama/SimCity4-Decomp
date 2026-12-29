// cSC4AdvisorSystem_0041A990 constructor.
#include <map>
#include <set>
#include <vector>
#include "gzcom.h"
#include "cRZUnknown.h"
#include "cRZAutoRefCount.h"

class cIGZString;
class cIGZIStream_0041A990;
class cIGZOStream_0041A990;
class cIGZMessage2_0041A990;
class cISC4Advice_0041A990;

class cISC4Advisor_0041A990 : public cIGZUnknown {};
class cISCLua_0041A990 : public cIGZUnknown {};
class cSC4WinAdvisors_0041A990 : public cIGZUnknown {};   // the window object at +0x5C (name inferred)

class cIGZSerializable_0041A990 : public cIGZUnknown
{
public:
	virtual bool Write(cIGZOStream_0041A990 &out) = 0;
	virtual bool Read(cIGZIStream_0041A990 &in) = 0;
	virtual uint32_t GetGZCLSID() = 0;
};

class cIGZMessageTarget2_0041A990 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_0041A990 *message) = 0;
};

// second interface at +8; its only method is a folded one-line body (0x004FC900)
class cIAdvisorSystemInterface8_0041A990 : public cIGZUnknown
{
public:
	virtual bool vfn_0x0c_0041A990(uint32_t value) = 0;
};

class cRZRandom_0041A990
{
public:
	cRZRandom_0041A990(uint32_t seed);   // 0x00913A5C
	uint32_t state[6];
};

class cRZTimer_0041A990
{
public:
	void Restart();   // 0x008905C4
	uint32_t data[6];
};

class cSpinTimer : public cRZTimer_0041A990
{
public:
	cSpinTimer(int resolution);   // 0x0088FEDF
};

// interface of the advisor system, method order as in the vtable at 0x00A82AC8
class cISC4AdvisorSystem_0041A990 : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool AddAdvisor_0041A990(cISC4Advisor_0041A990 *advisor) = 0;
	virtual bool RemoveAdvisor_0041A990(long id) = 0;
	virtual cISC4Advisor_0041A990 *GetAdvisor_0041A990(long id) = 0;
	virtual void *GetAdvisors_0041A990() = 0;
	virtual void *vfn_0x24_0041A990() = 0;
	virtual cISCLua_0041A990 *GetScriptingContext_0041A990() = 0;
	virtual bool DoLink_0041A990(const cIGZString &link) = 0;
	virtual bool SetGlobalValue_0041A990(const char *name, double value) = 0;
	virtual bool SetGlobalValue_0041A990(const char *table, const char *name, double value) = 0;
	virtual bool SetLocalValue_0041A990(int id, const char *table, const char *name, double value) = 0;
	virtual bool PushEvent_0041A990(uint32_t event, void *data) = 0;
	virtual bool SubscribeToEvent_0041A990(uint32_t event, cISC4Advisor_0041A990 *advisor) = 0;
	virtual bool UnsubscribeFromEvent_0041A990(uint32_t event, cISC4Advisor_0041A990 *advisor) = 0;
	virtual bool PushContextAdvice_0041A990(cISC4Advice_0041A990 *advice) = 0;
	virtual cISC4Advice_0041A990 *PopContextAdvice_0041A990() = 0;
	virtual cISC4Advice_0041A990 *GetContextAdvice_0041A990() = 0;
	virtual int GetAdvicePopupPriorityThreshold_0041A990() = 0;
	virtual int GetDataTag_0041A990(int id) = 0;
};

class cSC4AdvisorSystem_0041A990;
extern cSC4AdvisorSystem_0041A990 *gAdvisorSystem_0041A990;   // 0x00B207C0

// keeps gAdvisorSystem_0041A990 pointing at the one instance (vtable 0x00A829AC, destructor at 0x00418A10)
class cAdvisorSystemSingleton_0041A990
{
public:
	cAdvisorSystemSingleton_0041A990();
	virtual ~cAdvisorSystemSingleton_0041A990();
};

struct sEventIdLess_0041A990 : std::less<unsigned int> {};

class cSC4AdvisorSystem_0041A990 : public cISC4AdvisorSystem_0041A990, public cIGZMessageTarget2_0041A990, public cIAdvisorSystemInterface8_0041A990,
	public cAdvisorSystemSingleton_0041A990, public cIGZSerializable_0041A990, public cRZUnknown
{
public:
	cSC4AdvisorSystem_0041A990();   // 0x0041A990

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool AddAdvisor_0041A990(cISC4Advisor_0041A990 *advisor);
	virtual bool RemoveAdvisor_0041A990(long id);
	virtual cISC4Advisor_0041A990 *GetAdvisor_0041A990(long id);
	virtual void *GetAdvisors_0041A990();
	virtual void *vfn_0x24_0041A990();
	virtual cISCLua_0041A990 *GetScriptingContext_0041A990();
	virtual bool DoLink_0041A990(const cIGZString &link);
	virtual bool SetGlobalValue_0041A990(const char *name, double value);
	virtual bool SetGlobalValue_0041A990(const char *table, const char *name, double value);
	virtual bool SetLocalValue_0041A990(int id, const char *table, const char *name, double value);
	virtual bool PushEvent_0041A990(uint32_t event, void *data);
	virtual bool SubscribeToEvent_0041A990(uint32_t event, cISC4Advisor_0041A990 *advisor);
	virtual bool UnsubscribeFromEvent_0041A990(uint32_t event, cISC4Advisor_0041A990 *advisor);
	virtual bool PushContextAdvice_0041A990(cISC4Advice_0041A990 *advice);
	virtual cISC4Advice_0041A990 *PopContextAdvice_0041A990();
	virtual cISC4Advice_0041A990 *GetContextAdvice_0041A990();
	virtual int GetAdvicePopupPriorityThreshold_0041A990();
	virtual int GetDataTag_0041A990(int id);
	virtual int vfn_0x5c_0041A990();
	virtual bool startAdvisorWindow_0041A990();
	virtual bool vfn_0x64_0041A990();
	virtual bool HideAdvisorWindow_0041A990();
	virtual bool vfn_0x6c_0041A990();
	virtual bool IsAdvisorWindowVisible_0041A990();

	virtual bool DoMessage(cIGZMessage2_0041A990 *message);
	virtual bool vfn_0x0c_0041A990(uint32_t value);
	virtual bool Write(cIGZOStream_0041A990 &out);
	virtual bool Read(cIGZIStream_0041A990 &in);
	virtual uint32_t GetGZCLSID();
	virtual ~cSC4AdvisorSystem_0041A990();

protected:
	int32_t field_0x1c;                          // +0x1C
	int32_t field_0x20;
	int32_t field_0x24;
	bool field_0x28_0041A990;
	bool field_0x29_0041A990;
	int32_t field_0x2c;
	cRZRandom_0041A990 mRandom_0041A990;                                        // +0x30
	int32_t mLastDate_0041A990;                                        // +0x48
	std::map<long, cRZAutoRefCount<cISC4Advisor_0041A990> > mAdvisors;   // +0x4C
	cRZAutoRefCount<cISCLua_0041A990> mScriptingContext;               // +0x58
	cRZAutoRefCount<cSC4WinAdvisors_0041A990> mAdvisorWindow;                  // +0x5C
	bool mReloadPending_0041A990;                                      // +0x60
	int32_t field_0x64_0041A990;
	std::map<unsigned int, std::set<unsigned int>, sEventIdLess_0041A990> mEvents;   // +0x68
	std::vector<int> field_0x74;
	std::vector<cISC4Advice_0041A990 *> mContextAdvice;                // +0x80
	int32_t field_0x8c;
	cSpinTimer mReloadTimer_0041A990;                                  // +0x90
};

inline cAdvisorSystemSingleton_0041A990::cAdvisorSystemSingleton_0041A990()
{
	gAdvisorSystem_0041A990 = static_cast<cSC4AdvisorSystem_0041A990 *>(this);
}

#pragma code_seg(".text$0041A990")
cSC4AdvisorSystem_0041A990::cSC4AdvisorSystem_0041A990()
	: field_0x28_0041A990(false), field_0x29_0041A990(false), mRandom_0041A990(-1), mLastDate_0041A990(0), mReloadPending_0041A990(false), field_0x64_0041A990(0),
	  mReloadTimer_0041A990(4)
{
	mReloadTimer_0041A990.Restart();
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
