typedef unsigned int uint;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
void* Alloc(uint n);
void Del(void* p);
extern char VT[];
struct SS { char* b; char* e; char* c; void Init(const char* f, const char* l, char* a);
    __forceinline SS() : b(0), e(0), c(0) {}
    __forceinline void Alloc8() { char* p = (char*)Alloc(8); b = p; e = p; c = p + 8; *p = 0; }
 };
struct RZStr {
    void* vt; SS s; int x;
    __forceinline RZStr() {
        s.Alloc8();
        vt = VT; x = 0;
    }
    __forceinline RZStr(const char* f, const char* l, char* a) {
        s.Init(f, l, a);
        vt = VT; x = 0;
    }
    __forceinline ~RZStr() { vt = VT; char* p = s.b; if (p) Del(p); }
};
struct Props { V4 V1 V1 V1 virtual void* Inner(); };
struct PX { V1 V1 virtual void Release(); V4  virtual void* Inner(); };
struct PM { V1 V1 V1 virtual char Get(uint* key, uint id, PX** out, int a, int b); };
extern PM* g_pm;
struct App { V16 V4 V4 V4 V1 virtual void GetPath(RZStr* s); };
extern App* g_app;
struct Ini { char d[0x3c]; Ini(RZStr* path); ~Ini(); void Enum(RZStr* sec, void (*cb)(), void* ctx); };
struct Sys { V16 V4 V1 virtual char* CmdLine(); };
Sys* GetSys();
struct ArgS { V16 V4 V4 virtual int Cmp(char* s, int a, int b); };
struct ICmd { V16 virtual ArgS* arg(int i); };
struct Cmd {
    char d[0x3c];
    Cmd(char* line); ~Cmd();
    char IsSwitchPresent(RZStr* sw, RZStr* val, int n);
    int argc();
    char Erase(int i);
};
char ParseText(char* p, int len, int ch, RZStr* parts, int* n);
char GP1(void* p, uint id, void* out);
char GP2(void* p, uint id, void* out);
void RenderCB();
struct View {
    char pad[0x334]; int a334; int a338; int pad33c; int a340; int a344;
    void SetRP(SS* a, SS* b);
    void SetRP(RZStr* a, RZStr* b);
    void ReadTunableValues();
};
#pragma code_seg(".text$007EF820")
void View::ReadTunableValues()
{
    uint key[3];
    PX* px;
    char al;
    int n;
    View* self = this;
    key[0] = 0x6534284a;
    key[1] = 0x690f693f;
    key[2] = 0xe90f6c84;
    PX** a_7 = &px;
    if (g_pm->Get(key, 0xa52160f5, a_7, 0, 0))
    {
        void* p = px->Inner();
        GP1(p, 0x4975dd20, &a334);
        GP2(p, 0x4975dd25, &a338);
        GP1(p, 0x49e5522f, &a340);
        GP1(p, 0xa9e581fb, &a344);
        px->Release();
    }
    RZStr path;
    g_app->GetPath(&path);
    Ini ini(&path);
    {
        const char* t = "Render Properties";
        const char* c_6 = t;
        RZStr sec(c_6, c_6 + 17, &al);
        ini.Enum(&sec, RenderCB, this);
    }
    Cmd cmd(GetSys()->CmdLine());
    const char* t2 = "RenderProp";
    RZStr sw(t2, t2 + 10, &al);
    RZStr val;
    RZStr parts[2];
    while (cmd.IsSwitchPresent(&sw, &val, 1))
    {
        n = 2;
        if (ParseText(val.s.b, val.s.e - val.s.b, ',', parts, &n) && n == 2)
        {
            self->SetRP(&parts[0], &parts[1]);
        }
        else
        {
            n = 2;
            if (ParseText(val.s.b, val.s.e - val.s.b, ' ', parts, &n) && n == 2)
            {
                self->SetRP(&parts[0], &parts[1]);
            }
        }
        int i = 0;
        int cnt = cmd.argc();
        for (; i < cnt; i++)
        {
            if (((ICmd*)&cmd)->arg(i)->Cmp(sw.s.b, 0, 1) == 1)
            {
                cmd.Erase(i);
                break;
            }
        }
    }
}
#pragma code_seg()
// submitted: wave13-c; model claude-opus-5-5
// fixes-bug: best draft always runs the second ParseText(' ') and can call SetRP twice; the original only tries the space split when the comma split fails (else-branch)
// improves: 007EF820
// submitted: noratheexplora
// improves: 007EF820
