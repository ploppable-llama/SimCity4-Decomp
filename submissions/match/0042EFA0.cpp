#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cISC4Occupant : public cIGZUnknown              // the interface names are guesses
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT(0xa0)
	virtual void vfn_0xa4(uint32_t value) = 0;        // +0xa4
};
class cIGZMessage2 : public cIGZUnknown
{
public:
	SLOT(0x0c)
	virtual uint32_t GetType() = 0;                   // +0x10
	SLOT(0x14) SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual uint32_t GetData1() = 0;                  // +0x24
	virtual uint32_t GetData2() = 0;                  // +0x28
	SLOT(0x2c) SLOT(0x30) SLOT(0x34)
	virtual uint32_t GetData3() = 0;                  // +0x38
	virtual cIGZString *GetString() = 0;              // +0x3c
	SLOT(0x40) SLOT(0x44) SLOT(0x48)
	virtual uint32_t GetData4() = 0;                  // +0x4c
	SLOT4(0x5)
	virtual uint32_t GetData5() = 0;                  // +0x60
	SLOT(0x64) SLOT(0x68) SLOT(0x6c) SLOT4(0x7)
	virtual cIGZUnknown *GetObject() = 0;             // +0x80
};
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void SetType(uint32_t type);              // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual void SetData1(uint32_t data);             // +0x2c
};
class cRZMessage2Standard : public cIGZMessage2Standard   // 0x2c bytes
{
public:
	static void *operator new(size_t size);           // 0x009133DA
	cRZMessage2Standard();                            // 0x009134D6
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x28];
};
typedef cRZAutoRefCount<cRZMessage2Standard> cMessageHolder;   // constructor 0x004F20C0
class cIGZMessageServer2 : public cIGZUnknown
{
public:
	SLOT(0x0c)
	virtual void MessageSend(cIGZMessage2Standard *message, int) = 0;   // +0x10
};
extern cIGZMessageServer2 *DAT_00b43ccc;
unsigned long RZHexToULong(const char *text);         // 0x0090FCEF
class cRZCmdLine                                      // 0x3c bytes
{
public:
	cRZCmdLine(const char *text);                     // 0x00914E14
	virtual ~cRZCmdLine();                            // 0x00419490
	bool IsSwitchPresent(const cIGZString &name, cIGZString &value, bool) const;   // 0x009143CB
	bool IsSwitchPresent(const cIGZString &name) const;   // 0x00913EC2
	char pad_0x04[0x38];
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2 *message) = 0;   // +0x0c
};
class cSC4MySimAgentSimulatorBase
{
public:
	virtual void vfn_base_0x00();
};
class cSC4MySimAgentSimulator : public cSC4MySimAgentSimulatorBase, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2 *message);
	void vfn_42eae0(uint32_t);                        // 0x0042EAE0
	void vfn_42e7f0(uint32_t, uint32_t);              // 0x0042E7F0
	void vfn_42e880(uint32_t, uint32_t);              // 0x0042E880
	void vfn_42e690(uint32_t);                        // 0x0042E690
	void vfn_42e750(uint32_t);                        // 0x0042E750
	void vfn_42e6f0(uint32_t);                        // 0x0042E6F0
	void vfn_42eab0();                                // 0x0042EAB0
	void vfn_42e640(cIGZMessage2 *message);           // 0x0042E640
	void vfn_42e7a0(uint32_t, uint32_t);              // 0x0042E7A0
	void vfn_42e840(uint32_t, uint32_t);              // 0x0042E840
};
#pragma code_seg(".text$0042EFA0")
bool cSC4MySimAgentSimulator::DoMessage(cIGZMessage2 *message)
{
	switch (message->GetType())
	{
	case 0x44778230:
		vfn_42eae0(message->GetData3());
		break;
	case 0x230e27ac:
		if (message->GetData1() == 0xeb6f3c97)
		{
			cRZCmdLine arguments(message->GetString()->ToChar());
			cRZString value;
			if (arguments.IsSwitchPresent(cRZString("print"), value, true))
			{
				cMessageHolder request(new cRZMessage2Standard);
				request->SetType(0x0b6f3e27);
				DAT_00b43ccc->MessageSend(request, 0);
			}
			else if (arguments.IsSwitchPresent(cRZString("newjob"), value, true))
			{
				cMessageHolder request(new cRZMessage2Standard);
				request->SetType(0xab6f3e2d);
				request->SetData1(RZHexToULong(value.ToChar()));
				DAT_00b43ccc->MessageSend(request, 0);
			}
			else if (arguments.IsSwitchPresent(cRZString("newhouse"), value, true))
			{
				cMessageHolder request(new cRZMessage2Standard);
				request->SetType(0x4b6f3ebf);
				request->SetData1(RZHexToULong(value.ToChar()));
				DAT_00b43ccc->MessageSend(request, 0);
			}
			else if (arguments.IsSwitchPresent(cRZString("dispatch")))
			{
				cMessageHolder request(new cRZMessage2Standard);
				request->SetType(0x0bb04126);
				request->SetData1(RZHexToULong(value.ToChar()));
				DAT_00b43ccc->MessageSend(request, 0);
			}
		}
		break;
	case 0x0a36f1e9:
		vfn_42e7f0(message->GetData3(), message->GetData4());
		break;
	case 0x8a09fa6c:
	{
		cRZAutoRefCount<cISC4Occupant> occupant;
		if (message->GetObject()->QueryInterface(0x0a1da42f, occupant.AsPPVoid()))
			occupant->vfn_0xa4(message->GetData1());
		break;
	}
	case 0x99ef1143:
		if (message->GetData4() == 0x278128a0)
		{
			uint32_t agent = message->GetData2();
			vfn_42e880(agent, message->GetData5());
		}
		break;
	case 0x99ef1142:
	{
		uint32_t kind = message->GetData4();
		if (kind == 0x278128a0)
			vfn_42e690(message->GetData2());
		else if (kind == 0x69d25c5f)
			vfn_42e750(message->GetData2());
	}
		// fall through
	case 0x99ef1145:
		if (message->GetData4() == 0x278128a0)
		{
			uint32_t agent = message->GetData2();
			message->GetData5();
			vfn_42e6f0(agent);
		}
		break;
	case 0xa6b79602:
	case 0xa6b79612:
		vfn_42eab0();
		break;
	case 0xca1b1e64:
		vfn_42e640(message);
		break;
	case 0xea1f0dcd:
		vfn_42e7a0(message->GetData1(), message->GetData3());
		break;
	case 0xea0d163e:
		vfn_42e840(message->GetData3(), message->GetData4());
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
