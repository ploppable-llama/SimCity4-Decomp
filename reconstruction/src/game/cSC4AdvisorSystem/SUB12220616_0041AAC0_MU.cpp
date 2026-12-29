typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810_0041AAC0[];
extern char DAT_00b20d50_0041AAC0;
void __cdecl RZSTLFree_0041AAC0(void*);
struct cISC4CityArg_0041AAC0 { V16 V4 V1 V1 virtual char B58(); };
struct cIGZStringArg_0041AAC0 { V4 V1 virtual const char* CStr(); };
struct cIGZMessage2_0041AAC0 {
  V4 virtual uint GetType(); V4 virtual uint Get24(); virtual cISC4CityArg_0041AAC0* Get28();
  V4 virtual cIGZStringArg_0041AAC0* Get3c();
};
struct cRZMessage2Standard_0041AAC0 {
  V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetType(uint); V4 V1 virtual void SetData1(int);
  cRZMessage2Standard_0041AAC0* Construct();
};
void* __cdecl AllocateMessage_0041AAC0(uint);
// cRZAutoRefCount constructor 0x004F20C0.
// codegen-only: its body (faithful to 0x004F20C0, not byte-verified here) is visible, so cl knows the holder does not escape (tested: declared only, 0.020)
struct cMessageHolder_0041AAC0 { cRZMessage2Standard_0041AAC0* p; cMessageHolder_0041AAC0* Set(cRZMessage2Standard_0041AAC0* message) { p = message; if (p) p->AddRef(); return this; } };
struct sStringData_0041AAC0 { char* b; char* e; char* c; };
// cRZString, constructors and destructor written out.
// codegen-only: the original inlines the destructor for `value` at the end and for the "guids" string, and calls it for
// all other strings; with the real cRZString (tested) cl calls it everywhere (0.102)
struct cValueString_0041AAC0 {
  void* vptr; sStringData_0041AAC0 s; int flag;
  cValueString_0041AAC0* Construct(const char*);
  void ConstructEmpty();
  void Destruct();
  const char* ToChar();
};
struct cTempString_0041AAC0 { void* vptr; sStringData_0041AAC0 s; int flag; cTempString_0041AAC0(const char*); ~cTempString_0041AAC0(); };
char __cdecl StringEquals_0041AAC0(sStringData_0041AAC0*, const char*);
uint __cdecl RZHexToULong_0041AAC0(const char*);
struct cRZCmdLine_0041AAC0 {
  char d[0x3c];
  void Construct(const char*);
  char IsSwitchPresent(cValueString_0041AAC0*, cValueString_0041AAC0*, int);
  char IsSwitchPresent(cValueString_0041AAC0*);
  char IsSwitchPresent(const cTempString_0041AAC0&, cValueString_0041AAC0*, int);
  char IsSwitchPresent(const cTempString_0041AAC0&);
  void Destruct();
};
struct cRZDate_0041AAC0 {
  void* vptr; int val;
  void Construct(int);
  int DayOfMonth();
  int Year();
  int Month();
  int InterfaceYear();   // 0x00912964, cGZDate_0041AAC0::Year on the cIGZDate part
};
struct cGZDate_0041AAC0 { char p[8]; cRZDate_0041AAC0 d; void Construct(); void Destruct(); };
struct cIGZMessageServer2_0041AAC0 { V4 virtual void MessagePost(cRZMessage2Standard_0041AAC0*, int); };
extern cIGZMessageServer2_0041AAC0* DAT_00b43ccc_0041AAC0;
struct cISC4City_0041AAC0 { V16 V4 V1 V1 virtual char B58(); };
extern cISC4City_0041AAC0* DAT_00b43cec_0041AAC0;
struct cISC424HourClock_0041AAC0 {
  V4 V1 virtual void GetStart(cRZDate_0041AAC0*); V1 virtual int Now(); V4 V4 V1 V1 virtual char Paused();
};
extern cISC424HourClock_0041AAC0* DAT_00b43d5c_0041AAC0;
struct cISCLua_0041AAC0 { V16 V16 V16 V4 V4 virtual void E0(); virtual void E4(); virtual void E8(int); };
struct cStopwatch_0041AAC0 { uint ElapsedMilliseconds(); void Restart(); };
struct cISC4AdvisorSystem_0041AAC0 {
  V4 V4 V4 V1 virtual void SetVar(const char*, double); V1 virtual void Post(uint, int);
  void PostTickMessage();
  void UpdateAdvisors(int);
  char ReloadScripts();
  char ReloadAdvisors();
};
inline bool IsStopwatchExpired_0041AAC0(cStopwatch_0041AAC0* t) { return t->ElapsedMilliseconds() > 500; }
struct cSC4AdvisorSystemTarget_0041AAC0 {
  char p0[0x24]; unsigned char field_0x24; char p1[0x1f]; int lastDate; char p2[0xc]; cISCLua_0041AAC0* lua; char p3[4]; char reloadPending; char p4[0x2f]; cStopwatch_0041AAC0 timer;
  char DoMessage(cIGZMessage2_0041AAC0* msg);
};
#pragma code_seg(".text$0041AAC0")
char cSC4AdvisorSystemTarget_0041AAC0::DoMessage(cIGZMessage2_0041AAC0* msg)
{
    switch (msg->GetType())
    {
        case 0x26d31ec1:
        if (msg->Get28()->B58())
        {
            cISC4AdvisorSystem_0041AAC0* system = (cISC4AdvisorSystem_0041AAC0*)((char*)this - 4);
            system->PostTickMessage();
            if (lastDate < 1)
            {
                system->UpdateAdvisors(1);
            }
        }
        field_0x24 = 0;
        return 1;
        case 0x230e27ac:
        {
            uint command = msg->Get24();
            if (command == 0xaab7f42a)
            {
                DAT_00b20d50_0041AAC0 = !DAT_00b20d50_0041AAC0;
                return 1;
            }
            if (command != 0xa919d25e)
            {
                break;
            }
            cRZCmdLine_0041AAC0 arguments;
            arguments.Construct(msg->Get3c()->CStr());
            cValueString_0041AAC0 value;
            value.ConstructEmpty();
            char found;
            {
                cValueString_0041AAC0 t;
                found = arguments.IsSwitchPresent(t.Construct("guids"), &value, 1);
                t.vptr = PTR_FUN_00a80810_0041AAC0;
                if (t.s.b)
                {
                    RZSTLFree_0041AAC0(t.s.b);
                }
            }
            cMessageHolder_0041AAC0 holder;
            if (found)
            {
                char show = 0;
                if (StringEquals_0041AAC0(&value.s, "on"))
                {
                    show = 1;
                }
                else
                {
                    if (!StringEquals_0041AAC0(&value.s, "off"))
                    {
                        value.Destruct();
                        arguments.Destruct();
                        return 1;
                    }
                }
                {
                    void* p = AllocateMessage_0041AAC0(0x2c);
                    cRZMessage2Standard_0041AAC0* created;
                    if (p)
                    {
                        created = ((cRZMessage2Standard_0041AAC0*)p)->Construct();
                    }
                    else
                    {
                        created = 0;
                    }
                    holder.Set(created);
                }
                cRZMessage2Standard_0041AAC0* message = holder.p;
                message->SetType(0xea917750);
                message->SetData1(show != 0);
                DAT_00b43ccc_0041AAC0->MessagePost(message, 0);
                message->Release();
            }
            else
            {
                found = arguments.IsSwitchPresent(cTempString_0041AAC0("trigger"), &value, 1);
                if (found)
                {
                    void* p = AllocateMessage_0041AAC0(0x2c);
                    cRZMessage2Standard_0041AAC0* created;
                    if (p)
                    {
                        created = ((cRZMessage2Standard_0041AAC0*)p)->Construct();
                    }
                    else
                    {
                        created = 0;
                    }
                    holder.Set(created);
                    cRZMessage2Standard_0041AAC0* message = holder.p;
                    message->SetType(0x4a91dd6e);
                    message->SetData1(RZHexToULong_0041AAC0(value.ToChar()));
                    DAT_00b43ccc_0041AAC0->MessagePost(message, 0);
                    message->Release();
                }
                else
                {
                    found = arguments.IsSwitchPresent(cTempString_0041AAC0("print"), &value, 1);
                    if (found)
                    {
                        void* p = AllocateMessage_0041AAC0(0x2c);
                        cRZMessage2Standard_0041AAC0* created;
                        if (p)
                        {
                            created = ((cRZMessage2Standard_0041AAC0*)p)->Construct();
                        }
                        else
                        {
                            created = 0;
                        }
                        holder.Set(created);
                        cRZMessage2Standard_0041AAC0* message = holder.p;
                        message->SetType(0x4a92ecef);
                        message->SetData1(RZHexToULong_0041AAC0(value.ToChar()));
                        DAT_00b43ccc_0041AAC0->MessagePost(message, 0);
                        message->Release();
                    }
                    else
                    {
                        found = arguments.IsSwitchPresent(cTempString_0041AAC0("refresh"));
                        if (found)
                        {
                            void* p = AllocateMessage_0041AAC0(0x2c);
                            cRZMessage2Standard_0041AAC0* created;
                            if (p)
                            {
                                created = ((cRZMessage2Standard_0041AAC0*)p)->Construct();
                            }
                            else
                            {
                                created = 0;
                            }
                            holder.Set(created);
                            cRZMessage2Standard_0041AAC0* message = holder.p;
                            message->SetType(0x8a917759);
                            DAT_00b43ccc_0041AAC0->MessagePost(message, 0);
                            message->Release();
                        }
                        else
                        {
                            found = arguments.IsSwitchPresent(cTempString_0041AAC0("reload"));
                            if (found)
                            {
                                cISC4AdvisorSystem_0041AAC0* system = (cISC4AdvisorSystem_0041AAC0*)((char*)this - 4);
                                system->ReloadScripts();
                                system->ReloadAdvisors();
                            }
                        }
                    }
                }
            }
            value.vptr = PTR_FUN_00a80810_0041AAC0;
            if (value.s.b)
            {
                RZSTLFree_0041AAC0(value.s.b);
            }
            arguments.Destruct();
            return 1;
        }
        case 0x26d31ec4:
        {
            cISC4AdvisorSystem_0041AAC0* system = (cISC4AdvisorSystem_0041AAC0*)((char*)this - 4);
            system->Post(0xaa31a210, 0);
            system->PostTickMessage();
            if (lastDate >= 1)
            {
                break;
            }
            system->UpdateAdvisors(1);
            return 1;
        }
        case 0xca5501f2:
        {
            if (DAT_00b43cec_0041AAC0 && !DAT_00b43cec_0041AAC0->B58())
            {
                break;
            }
            cRZDate_0041AAC0 date;
            date.Construct(DAT_00b43d5c_0041AAC0->Now());
            if (date.val > lastDate)
            {
                lastDate = date.val;
                if (date.DayOfMonth() == 0x1c)
                {
                    lua->E0();
                    lua->E4();
                    lua->E8(0);
                    ((cISC4AdvisorSystem_0041AAC0*)((char*)this - 4))->UpdateAdvisors(1);
                }
                cISC4AdvisorSystem_0041AAC0* system = (cISC4AdvisorSystem_0041AAC0*)((char*)this - 4);
                system->SetVar("g_year", (double)(uint)date.Year());
                system->SetVar("g_month", (double)(uint)date.Month());
                system->SetVar("g_day", (double)(uint)date.DayOfMonth());
                system->SetVar("g_date", (double)(uint)date.val);
                cGZDate_0041AAC0 startDate;
                startDate.Construct();
                DAT_00b43d5c_0041AAC0->GetStart(&startDate.d);
                system->SetVar("g_year_count", (double)(uint)(date.Year() - startDate.d.InterfaceYear()));
                startDate.Destruct();
            }
            else
            {
                if (!(DAT_00b43d5c_0041AAC0->Paused() ? IsStopwatchExpired_0041AAC0(&timer) : false)) goto tick;
            }
            if (reloadPending)
            {
                cISC4AdvisorSystem_0041AAC0* system = (cISC4AdvisorSystem_0041AAC0*)((char*)this - 4);
                system->ReloadScripts();
                system->ReloadAdvisors();
            }
            ((cISC4AdvisorSystem_0041AAC0*)((char*)this - 4))->UpdateAdvisors(0);
            timer.Restart();
            tick:
            ((cISC4AdvisorSystem_0041AAC0*)((char*)this - 4))->PostTickMessage();
            break;
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
