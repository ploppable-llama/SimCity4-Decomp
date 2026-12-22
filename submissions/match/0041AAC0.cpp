typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
extern void* PTR_FUN_00a80810[];
extern char DAT_00b20d50;
void __cdecl RZSTLFree(void*);
struct cISC4CityArg { V16 V4 V1 V1 virtual char B58(); };
struct cIGZStringArg { V4 V1 virtual const char* CStr(); };
struct cIGZMessage2 {
  V4 virtual uint GetType(); V4 virtual uint Get24(); virtual cISC4CityArg* Get28();
  V4 virtual cIGZStringArg* Get3c();
};
struct cRZMessage2Standard {
  V1 virtual void AddRef(); virtual void Release(); V1 V1 virtual void SetId(uint); V4 V1 virtual void SetData(int);
  cRZMessage2Standard* Construct();
};
void* __cdecl AllocateMessage(uint);
// cRZAutoRefCount constructor 0x004F20C0.
// codegen-only: its body (faithful to 0x004F20C0, not byte-verified here) is visible, so cl knows the holder does not escape (tested: declared only, 0.020)
struct cMessageHolder { cRZMessage2Standard* p; cMessageHolder* Set(cRZMessage2Standard* message) { p = message; if (p) p->AddRef(); return this; } };
struct sStringData { char* b; char* e; char* c; };
// cRZString, constructors and destructor written out.
// codegen-only: the original inlines the destructor for `value` at the end and for the "guids" string, and calls it for
// all other strings; with the real cRZString (tested) cl calls it everywhere (0.102)
struct cValueString {
  void* vptr; sStringData s; int flag;
  cValueString* Construct(const char*);
  void ConstructEmpty();
  void Destruct();
  const char* ToChar();
};
struct cTempString { void* vptr; sStringData s; int flag; cTempString(const char*); ~cTempString(); };
char __cdecl StringEquals(sStringData*, const char*);
uint __cdecl RZHexToULong(const char*);
struct cRZCmdLine {
  char d[0x3c];
  void Construct(const char*);
  char IsSwitchPresent(cValueString*, cValueString*, int);
  char IsSwitchPresent(cValueString*);
  char IsSwitchPresent(const cTempString&, cValueString*, int);
  char IsSwitchPresent(const cTempString&);
  void Destruct();
};
struct cRZDate {
  void* vptr; int val;
  void Construct(int);
  int DayOfMonth();
  int Year();
  int Month();
  int InterfaceYear();   // 0x00912964, cGZDate::Year on the cIGZDate part
};
struct cGZDate { char p[8]; cRZDate d; void Construct(); void Destruct(); };
struct cIGZMessageServer2 { V4 virtual void Post(cRZMessage2Standard*, int); };
extern cIGZMessageServer2* DAT_00b43ccc;
struct cISC4City { V16 V4 V1 V1 virtual char B58(); };
extern cISC4City* DAT_00b43cec;
struct cISC424HourClock {
  V4 V1 virtual void GetStart(cRZDate*); V1 virtual int Now(); V4 V4 V1 V1 virtual char Paused();
};
extern cISC424HourClock* DAT_00b43d5c;
struct cISCLua { V16 V16 V16 V4 V4 virtual void E0(); virtual void E4(); virtual void E8(int); };
struct cStopwatch { uint ElapsedMilliseconds(); void Restart(); };
struct cISC4AdvisorSystem {
  V4 V4 V4 V1 virtual void SetVar(const char*, double); V1 virtual void Post(uint, int);
  void PostTickMessage();
  void UpdateAdvisors(int);
  char ReloadScripts();
  char ReloadAdvisors();
};
inline bool IsStopwatchExpired(cStopwatch* t) { return t->ElapsedMilliseconds() > 500; }
struct cSC4AdvisorSystemTarget {
  char p0[0x24]; unsigned char field_0x24; char p1[0x1f]; int lastDate; char p2[0xc]; cISCLua* lua; char p3[4]; char reloadPending; char p4[0x2f]; cStopwatch timer;
  char DoMessage(cIGZMessage2* msg);
};
#pragma code_seg(".text$0041AAC0")
char cSC4AdvisorSystemTarget::DoMessage(cIGZMessage2* msg)
{
    switch (msg->GetType())
    {
        case 0x26d31ec1:
        if (msg->Get28()->B58())
        {
            cISC4AdvisorSystem* system = (cISC4AdvisorSystem*)((char*)this - 4);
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
                DAT_00b20d50 = !DAT_00b20d50;
                return 1;
            }
            if (command != 0xa919d25e)
            {
                break;
            }
            cRZCmdLine arguments;
            arguments.Construct(msg->Get3c()->CStr());
            cValueString value;
            value.ConstructEmpty();
            char found;
            {
                cValueString t;
                found = arguments.IsSwitchPresent(t.Construct("guids"), &value, 1);
                t.vptr = PTR_FUN_00a80810;
                if (t.s.b)
                {
                    RZSTLFree(t.s.b);
                }
            }
            cMessageHolder holder;
            if (found)
            {
                char show = 0;
                if (StringEquals(&value.s, "on"))
                {
                    show = 1;
                }
                else
                {
                    if (!StringEquals(&value.s, "off"))
                    {
                        value.Destruct();
                        arguments.Destruct();
                        return 1;
                    }
                }
                {
                    void* p = AllocateMessage(0x2c);
                    cRZMessage2Standard* created;
                    if (p)
                    {
                        created = ((cRZMessage2Standard*)p)->Construct();
                    }
                    else
                    {
                        created = 0;
                    }
                    holder.Set(created);
                }
                cRZMessage2Standard* message = holder.p;
                message->SetId(0xea917750);
                message->SetData(show != 0);
                DAT_00b43ccc->Post(message, 0);
                message->Release();
            }
            else
            {
                found = arguments.IsSwitchPresent(cTempString("trigger"), &value, 1);
                if (found)
                {
                    void* p = AllocateMessage(0x2c);
                    cRZMessage2Standard* created;
                    if (p)
                    {
                        created = ((cRZMessage2Standard*)p)->Construct();
                    }
                    else
                    {
                        created = 0;
                    }
                    holder.Set(created);
                    cRZMessage2Standard* message = holder.p;
                    message->SetId(0x4a91dd6e);
                    message->SetData(RZHexToULong(value.ToChar()));
                    DAT_00b43ccc->Post(message, 0);
                    message->Release();
                }
                else
                {
                    found = arguments.IsSwitchPresent(cTempString("print"), &value, 1);
                    if (found)
                    {
                        void* p = AllocateMessage(0x2c);
                        cRZMessage2Standard* created;
                        if (p)
                        {
                            created = ((cRZMessage2Standard*)p)->Construct();
                        }
                        else
                        {
                            created = 0;
                        }
                        holder.Set(created);
                        cRZMessage2Standard* message = holder.p;
                        message->SetId(0x4a92ecef);
                        message->SetData(RZHexToULong(value.ToChar()));
                        DAT_00b43ccc->Post(message, 0);
                        message->Release();
                    }
                    else
                    {
                        found = arguments.IsSwitchPresent(cTempString("refresh"));
                        if (found)
                        {
                            void* p = AllocateMessage(0x2c);
                            cRZMessage2Standard* created;
                            if (p)
                            {
                                created = ((cRZMessage2Standard*)p)->Construct();
                            }
                            else
                            {
                                created = 0;
                            }
                            holder.Set(created);
                            cRZMessage2Standard* message = holder.p;
                            message->SetId(0x8a917759);
                            DAT_00b43ccc->Post(message, 0);
                            message->Release();
                        }
                        else
                        {
                            found = arguments.IsSwitchPresent(cTempString("reload"));
                            if (found)
                            {
                                cISC4AdvisorSystem* system = (cISC4AdvisorSystem*)((char*)this - 4);
                                system->ReloadScripts();
                                system->ReloadAdvisors();
                            }
                        }
                    }
                }
            }
            value.vptr = PTR_FUN_00a80810;
            if (value.s.b)
            {
                RZSTLFree(value.s.b);
            }
            arguments.Destruct();
            return 1;
        }
        case 0x26d31ec4:
        {
            cISC4AdvisorSystem* system = (cISC4AdvisorSystem*)((char*)this - 4);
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
            if (DAT_00b43cec && !DAT_00b43cec->B58())
            {
                break;
            }
            cRZDate date;
            date.Construct(DAT_00b43d5c->Now());
            if (date.val > lastDate)
            {
                lastDate = date.val;
                if (date.DayOfMonth() == 0x1c)
                {
                    lua->E0();
                    lua->E4();
                    lua->E8(0);
                    ((cISC4AdvisorSystem*)((char*)this - 4))->UpdateAdvisors(1);
                }
                cISC4AdvisorSystem* system = (cISC4AdvisorSystem*)((char*)this - 4);
                system->SetVar("g_year", (double)(uint)date.Year());
                system->SetVar("g_month", (double)(uint)date.Month());
                system->SetVar("g_day", (double)(uint)date.DayOfMonth());
                system->SetVar("g_date", (double)(uint)date.val);
                cGZDate startDate;
                startDate.Construct();
                DAT_00b43d5c->GetStart(&startDate.d);
                system->SetVar("g_year_count", (double)(uint)(date.Year() - startDate.d.InterfaceYear()));
                startDate.Destruct();
            }
            else
            {
                if (!(DAT_00b43d5c->Paused() ? IsStopwatchExpired(&timer) : false)) goto tick;
            }
            if (reloadPending)
            {
                cISC4AdvisorSystem* system = (cISC4AdvisorSystem*)((char*)this - 4);
                system->ReloadScripts();
                system->ReloadAdvisors();
            }
            ((cISC4AdvisorSystem*)((char*)this - 4))->UpdateAdvisors(0);
            timer.Restart();
            tick:
            ((cISC4AdvisorSystem*)((char*)this - 4))->PostTickMessage();
            break;
        }
    }
    return 1;
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
