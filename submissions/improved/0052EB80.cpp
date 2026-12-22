#include <set>
typedef unsigned int uint32_t;
class cIGZUnknown
{
public:
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
};
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	void **AsPPVoid();                               // 0x4F20A0
	operator T *() const { return p; }
	T *p;
};
class cIGZString : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual const char *ToChar() const;              // +0x14
};
class cIGZMessage2Standard : public cIGZUnknown
{
public:
	virtual void vfn_0x0c();
	virtual uint32_t GetType();                      // +0x10
	virtual void SetType(uint32_t type);             // +0x14
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual bool HasData1();                         // +0x20, name is a guess
	virtual uint32_t GetData1();                     // +0x24
	virtual uint32_t vfn_0x28();                     // +0x28
	virtual void SetData1(uint32_t value);           // +0x2C
	virtual void vfn_0x30(); virtual void vfn_0x34();
	virtual uint32_t GetData2();                     // +0x38
	virtual cIGZString *GetString2();                // +0x3C
	virtual void SetData2(uint32_t value);           // +0x40
	virtual void vfn_0x44(); virtual void vfn_0x48();
	virtual int GetData3();                          // +0x4C
	virtual void vfn_0x50();
	virtual void SetData3(int value);                // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual cIGZUnknown *GetObject();                // +0x80
};
class cRZMessage2Standard : public cIGZMessage2Standard
{
public:
	cRZMessage2Standard();                           // 0x9134D6
	char pad_0x04[0x28];
};
class cRZString                                                  // TODO(layout): 0x14 bytes, opaque here
{
public:
	cRZString();                                     // 0x578390
	~cRZString();                                    // 0x414250
	char pad_0x00[0x14];
};
class cIGZCmdLine : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30();
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual const cIGZString &operator[](int index) const;   // +0x40
};
class cRZCmdLine : public cIGZCmdLine                            // TODO(layout): 0x3C bytes, opaque here
{
public:
	cRZCmdLine(const char *text);                    // 0x914E14
	virtual bool QueryInterface(uint32_t id, void **object);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	~cRZCmdLine();                                   // 0x419490
	int GetCount() const;                            // 0x913E8A
	char pad_0x04[0x38];
};
class cISC4Situation : public cIGZUnknown {};
class cISC4SituationProvider : public cIGZUnknown
{
public:
	virtual void vfn_0x0c(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual std::set<cIGZUnknown *> &GetObjects();   // +0x28
};
class cISC4AdvisorSystem                                         // 0xB43D34
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4SituationProvider *vfn_0x1c(int);   // +0x1C
};
class cIGZMessageServer2                                         // 0xB43CCC
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual bool MessagePost(cIGZMessage2Standard *message, int);   // +0x10
};
class cISC4Global0xB43DC4
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60();
	virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74();
	virtual void vfn_0x78(); virtual void vfn_0x7c(); virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88();
	virtual void vfn_0x8c(); virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
	virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac(); virtual void vfn_0xb0();
	virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc(); virtual void vfn_0xc0(); virtual void vfn_0xc4();
	virtual void vfn_0xc8(); virtual void vfn_0xcc(); virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8();
	virtual void vfn_0xdc(); virtual void vfn_0xe0();
	virtual void vfn_0xe4();                         // +0xE4
};
extern cIGZMessageServer2 *gMessageServer;                       // 0xB43CCC
extern cISC4AdvisorSystem *gAdvisorSystem;                       // 0xB43D34
extern cISC4Global0xB43DC4 *gGlobal0xB43DC4;                     // 0xB43DC4
unsigned long __cdecl RZStrToUL(const char *text, char **end, int base);   // 0x9F038B
void *operator new(size_t size);                                 // 0x9133DA
class cISC4View
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual bool vfn_0x3c(int);                      // +0x3C
};
class cSC4MessageObjectRef                                       // 0x5447B0: ref-counted assignment
{
public:
	cSC4MessageObjectRef &operator=(cIGZUnknown *object);
	cIGZUnknown *p;
};
class cISC4CitySituationManager
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54(uint32_t id, bool, int);   // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c(); virtual void vfn_0x90();
	virtual void vfn_0x94(); virtual void vfn_0x98();
	virtual void vfn_0x9c();                         // +0x9C
};
class cIGZMessageTarget2 : public cIGZUnknown
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
};
class cSC4CitySituationManager : public cISC4CitySituationManager, public cIGZMessageTarget2
{
public:
	virtual bool DoMessage(cIGZMessage2Standard *message);
	bool vfn_00524580();
	void vfn_0052E710(uint32_t);
	void vfn_0052C020(uint32_t);
	void vfn_00524CC0();
	void vfn_0052A380(cISC4Situation *situation);
	bool vfn_0052E300(int);
	void vfn_00524DF0(cISC4Situation *situation);
	void vfn_00525330(int);
	void vfn_0052E910(cISC4Situation *situation, uint32_t);
	void vfn_0052A7D0(uint32_t);
	void HandleSituationUntriggered(cISC4Situation *situation);   // 0x52A650
	void vfn_0052E670(uint32_t);
	char pad_0x008[0x9f1 - 8];
	bool field_0x9f1;
	char pad_0x9f2[2];
	cISC4View *field_0x9f4;
	char pad_0x9f8[0xa28 - 0x9f8];
	int field_0xa28;
	char pad_0xa2c[0xa4c - 0xa2c];
	uint32_t field_0xa4c;
	char pad_0xa50[0xa9c - 0xa50];
	cSC4MessageObjectRef field_0xa9c;
};
#pragma code_seg(".text$0052EB80")
bool cSC4CitySituationManager::DoMessage(cIGZMessage2Standard *message)
{
	switch (message->GetType())
	{
	case 0x230e27ac:
		if (message->GetData1() == 0x8c4136db)
		{
			cRZCmdLine arguments(message->GetString2()->ToChar());
			cRZString unused;
			if (arguments.GetCount() >= 2)
			{
				unsigned long id = RZStrToUL(arguments[1].ToChar(), 0, 16);
				if (id)
				{
					cIGZMessage2Standard *trigger = new cRZMessage2Standard;
					trigger->AddRef();
					trigger->SetType(0xac1045ef);
					trigger->SetData1(id);
					trigger->SetData2(1);
					trigger->SetData3(0);
					gMessageServer->MessagePost(trigger, 0);
					trigger->Release();
				}
			}
			return true;
		}
		break;
	case 0x0bb324bd:
		if (field_0x9f4 && !vfn_00524580())
			vfn_0x9c();
		break;
	case 0x09d92fc3:
	{
		uint32_t id = message->vfn_0x28();
		switch (message->GetData2())
		{
		case 9:
			vfn_0052E710(id);
			break;
		case 12:
			if (message->GetData3() != 20)
				break;
		case 11:
			vfn_0052C020(id);
			break;
		case 2:
			if (id == field_0xa4c)
				vfn_00524CC0();
			break;
		}
		break;
	}
	case 0x26d31ec1:
		if (field_0x9f1 && gAdvisorSystem)
		{
			cISC4SituationProvider *provider = gAdvisorSystem->vfn_0x1c(29);
			if (provider)
			{
				std::set<cIGZUnknown *> &objects = provider->GetObjects();
				std::set<cIGZUnknown *>::iterator it = objects.begin(), end = objects.end();
				for (; it != end; ++it)
				{
					cIGZUnknown *object = *it;
					cRZAutoRefCount<cISC4Situation> situation;
					if (object && object->QueryInterface(0x6beb1e8a, situation.AsPPVoid()))
						vfn_0052A380(situation);
				}
			}
		}
		break;
	case 0x86ad10ee:
		vfn_0052E300(message->GetData3());
		break;
	case 0x6bb350e4:
	{
		cIGZUnknown *object = message->GetObject();
		cRZAutoRefCount<cISC4Situation> situation;
		if (object && object->QueryInterface(0x6beb1e8a, situation.AsPPVoid()))
			vfn_00524DF0(situation);
		break;
	}
	case 0x2c16bde7:
		gGlobal0xB43DC4->vfn_0xe4();
		if (field_0xa28)
			vfn_00525330(field_0xa28);
		vfn_0052E910(0, 0);
		break;
	case 0x8a09fa64:
	{
		cIGZUnknown *object = message->GetObject();
		cRZAutoRefCount<cISC4Situation> situation;
		if (object && object->QueryInterface(0x6beb1e8a, reinterpret_cast<void **>(&situation.p)))
			vfn_0052A380(situation);
		break;
	}
	case 0x99ef1142:
		vfn_0052A7D0(message->vfn_0x28());
		break;
	case 0x8a09fa65:
	{
		cIGZUnknown *object = message->GetObject();
		cRZAutoRefCount<cISC4Situation> situation;
		if (object && object->QueryInterface(0x6beb1e8a, situation.AsPPVoid()))
			HandleSituationUntriggered(situation);
		break;
	}
	case 0x8a09fa67:
		break;
	case 0x99ef1143:
		vfn_0052E670(message->vfn_0x28());
		break;
	case 0xebb67ef7:
	{
		cIGZUnknown *object = message->GetObject();
		cRZAutoRefCount<cISC4Situation> situation;
		if (object)
			object->QueryInterface(0x6beb1e8a, situation.AsPPVoid());
		uint32_t id = 0;
		if (message->HasData1())
			id = message->vfn_0x28();
		gGlobal0xB43DC4->vfn_0xe4();
		if (field_0xa28)
			vfn_00525330(field_0xa28);
		vfn_0052E910(situation, id);
		break;
	}
	case 0xcc0d905f:
		if (field_0x9f4 && field_0x9f4->vfn_0x3c(8))
		{
			cIGZUnknown *object = message->GetObject();
			if (object)
				field_0xa9c = object;
		}
		break;
	case 0xac1045ef:
	{
		uint32_t id = message->GetData1();
		bool enable = message->GetData2() != 0;
		vfn_0x54(id, enable, message->GetData3());
		break;
	}
	default:
		return false;
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0052EB80
