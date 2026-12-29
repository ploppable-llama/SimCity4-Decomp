#include "gzcom.h"
#include "cRZString.h"
#include "cRZAutoRefCount.h"
#define SLOT_0042EFA0(n) virtual void vfn_##n() = 0;
#define SLOT4_0042EFA0(n) SLOT_0042EFA0(n##0) SLOT_0042EFA0(n##4) SLOT_0042EFA0(n##8) SLOT_0042EFA0(n##c)
class cISC4Occupant_0042EFA0 : public cIGZUnknown              // the interface names are guesses
{
public:
	SLOT_0042EFA0(0x0c) SLOT4_0042EFA0(0x1) SLOT4_0042EFA0(0x2) SLOT4_0042EFA0(0x3) SLOT4_0042EFA0(0x4) SLOT4_0042EFA0(0x5) SLOT4_0042EFA0(0x6) SLOT4_0042EFA0(0x7) SLOT4_0042EFA0(0x8) SLOT4_0042EFA0(0x9) SLOT_0042EFA0(0xa0)
	virtual void vfn_0xa4(uint32_t value) = 0;        // +0xa4
};
class cIGZMessage2_0042EFA0 : public cIGZUnknown
{
public:
	SLOT_0042EFA0(0x0c)
	virtual uint32_t GetType() = 0;                   // +0x10
	SLOT_0042EFA0(0x14) SLOT_0042EFA0(0x18) SLOT_0042EFA0(0x1c) SLOT_0042EFA0(0x20)
	virtual uint32_t GetData1() = 0;                  // +0x24
	virtual uint32_t GetData2() = 0;                  // +0x28
	SLOT_0042EFA0(0x2c) SLOT_0042EFA0(0x30) SLOT_0042EFA0(0x34)
	virtual uint32_t GetData3() = 0;                  // +0x38
	virtual cIGZString *GetString() = 0;              // +0x3c
	SLOT_0042EFA0(0x40) SLOT_0042EFA0(0x44) SLOT_0042EFA0(0x48)
	virtual uint32_t GetData4() = 0;                  // +0x4c
	SLOT4_0042EFA0(0x5)
	virtual uint32_t GetData5() = 0;                  // +0x60
	SLOT_0042EFA0(0x64) SLOT_0042EFA0(0x68) SLOT_0042EFA0(0x6c) SLOT4_0042EFA0(0x7)
	virtual cIGZUnknown *GetObject() = 0;             // +0x80
};
class cIGZMessage2Standard_0042EFA0 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0042EFA0(); virtual void vfn_0x10_0042EFA0();
	virtual void SetType(uint32_t type);              // +0x14
	virtual void vfn_0x18_0042EFA0(); virtual void vfn_0x1c_0042EFA0(); virtual void vfn_0x20_0042EFA0(); virtual void vfn_0x24_0042EFA0(); virtual void vfn_0x28_0042EFA0();
	virtual void SetData1(uint32_t data);             // +0x2c
};
class cRZMessage2Standard_0042EFA0 : public cIGZMessage2Standard_0042EFA0   // 0x2c bytes
{
public:
	static void *operator new(size_t size);           // 0x009133DA
	cRZMessage2Standard_0042EFA0();                            // 0x009134D6
	virtual bool QueryInterface(uint32_t iid, void **out);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	char pad_0x04[0x28];
};
typedef cRZAutoRefCount<cRZMessage2Standard_0042EFA0> cMessageHolder_0042EFA0;   // constructor 0x004F20C0
class cIGZMessageServer2_0042EFA0 : public cIGZUnknown
{
public:
	SLOT_0042EFA0(0x0c)
	virtual void MessagePost(cIGZMessage2Standard_0042EFA0 *message, int) = 0;   // +0x10
};
extern cIGZMessageServer2_0042EFA0 *DAT_00b43ccc_0042EFA0;
unsigned long RZHexToULong_0042EFA0(const char *text);         // 0x0090FCEF
class cRZCmdLine_0042EFA0                                      // 0x3c bytes
{
public:
	cRZCmdLine_0042EFA0(const char *text);                     // 0x00914E14
	virtual ~cRZCmdLine_0042EFA0();                            // 0x00419490
	bool IsSwitchPresent(const cIGZString &name, cIGZString &value, bool) const;   // 0x009143CB
	bool IsSwitchPresent(const cIGZString &name) const;   // 0x00913EC2
	char pad_0x04[0x38];
};
class cIGZMessageTarget2_0042EFA0 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2_0042EFA0 *message) = 0;   // +0x0c
};
class cSC4MySimAgentSimulatorBase_0042EFA0
{
public:
	virtual void vfn_base_0x00_0042EFA0();
};
class cSC4MySimAgentSimulator_0042EFA0 : public cSC4MySimAgentSimulatorBase_0042EFA0, public cIGZMessageTarget2_0042EFA0
{
public:
	virtual bool DoMessage(cIGZMessage2_0042EFA0 *message);
	void vfn_42eae0_0042EFA0(uint32_t);                        // 0x0042EAE0
	void vfn_42e7f0_0042EFA0(uint32_t, uint32_t);              // 0x0042E7F0
	void vfn_42e880_0042EFA0(uint32_t, uint32_t);              // 0x0042E880
	void vfn_42e690_0042EFA0(uint32_t);                        // 0x0042E690
	void vfn_42e750_0042EFA0(uint32_t);                        // 0x0042E750
	void vfn_42e6f0_0042EFA0(uint32_t);                        // 0x0042E6F0
	void vfn_42eab0_0042EFA0();                                // 0x0042EAB0
	void vfn_42e640_0042EFA0(cIGZMessage2_0042EFA0 *message);           // 0x0042E640
	void vfn_42e7a0_0042EFA0(uint32_t, uint32_t);              // 0x0042E7A0
	void vfn_42e840_0042EFA0(uint32_t, uint32_t);              // 0x0042E840
};
#pragma code_seg(".text$0042EFA0")
bool cSC4MySimAgentSimulator_0042EFA0::DoMessage(cIGZMessage2_0042EFA0 *message)
{
	switch (message->GetType())
	{
	case 0x44778230:
		vfn_42eae0_0042EFA0(message->GetData3());
		break;
	case 0x230e27ac:
		if (message->GetData1() == 0xeb6f3c97)
		{
			cRZCmdLine_0042EFA0 arguments(message->GetString()->ToChar());
			cRZString value;
			if (arguments.IsSwitchPresent(cRZString("print"), value, true))
			{
				cMessageHolder_0042EFA0 request(new cRZMessage2Standard_0042EFA0);
				request->SetType(0x0b6f3e27);
				DAT_00b43ccc_0042EFA0->MessagePost(request, 0);
			}
			else if (arguments.IsSwitchPresent(cRZString("newjob"), value, true))
			{
				cMessageHolder_0042EFA0 request(new cRZMessage2Standard_0042EFA0);
				request->SetType(0xab6f3e2d);
				request->SetData1(RZHexToULong_0042EFA0(value.ToChar()));
				DAT_00b43ccc_0042EFA0->MessagePost(request, 0);
			}
			else if (arguments.IsSwitchPresent(cRZString("newhouse"), value, true))
			{
				cMessageHolder_0042EFA0 request(new cRZMessage2Standard_0042EFA0);
				request->SetType(0x4b6f3ebf);
				request->SetData1(RZHexToULong_0042EFA0(value.ToChar()));
				DAT_00b43ccc_0042EFA0->MessagePost(request, 0);
			}
			else if (arguments.IsSwitchPresent(cRZString("dispatch")))
			{
				cMessageHolder_0042EFA0 request(new cRZMessage2Standard_0042EFA0);
				request->SetType(0x0bb04126);
				request->SetData1(RZHexToULong_0042EFA0(value.ToChar()));
				DAT_00b43ccc_0042EFA0->MessagePost(request, 0);
			}
		}
		break;
	case 0x0a36f1e9:
		vfn_42e7f0_0042EFA0(message->GetData3(), message->GetData4());
		break;
	case 0x8a09fa6c:
	{
		cRZAutoRefCount<cISC4Occupant_0042EFA0> occupant;
		if (message->GetObject()->QueryInterface(0x0a1da42f, occupant.AsPPVoid()))
			occupant->vfn_0xa4(message->GetData1());
		break;
	}
	case 0x99ef1143:
		if (message->GetData4() == 0x278128a0)
		{
			uint32_t agent = message->GetData2();
			vfn_42e880_0042EFA0(agent, message->GetData5());
		}
		break;
	case 0x99ef1142:
	{
		uint32_t kind = message->GetData4();
		if (kind == 0x278128a0)
			vfn_42e690_0042EFA0(message->GetData2());
		else if (kind == 0x69d25c5f)
			vfn_42e750_0042EFA0(message->GetData2());
	}
		// fall through
	case 0x99ef1145:
		if (message->GetData4() == 0x278128a0)
		{
			uint32_t agent = message->GetData2();
			message->GetData5();
			vfn_42e6f0_0042EFA0(agent);
		}
		break;
	case 0xa6b79602:
	case 0xa6b79612:
		vfn_42eab0_0042EFA0();
		break;
	case 0xca1b1e64:
		vfn_42e640_0042EFA0(message);
		break;
	case 0xea1f0dcd:
		vfn_42e7a0_0042EFA0(message->GetData1(), message->GetData3());
		break;
	case 0xea0d163e:
		vfn_42e840_0042EFA0(message->GetData3(), message->GetData4());
		break;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
