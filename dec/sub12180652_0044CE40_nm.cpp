//@@block 0044CE40
#include <string>

typedef unsigned int uint32_t;
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
class __declspec(novtable) cIGZUnknown { public: virtual bool QueryInterface(uint32_t riid, void **ppvObj) = 0; virtual uint32_t AddRef() = 0; virtual uint32_t Release() = 0; };
class __declspec(novtable) cIGZString : public cIGZUnknown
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
};
class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	cRZString(const char *src);
	cRZString(const char *src, uint32_t len) : std::string(src, len), refCount(0) {}
	// codegen-only: virtual ~cRZString() {} -> __forceinline, because in this large function cl stops inlining the string dtors that the original inlines
	__forceinline virtual ~cRZString() {}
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
protected:
	uint32_t refCount;
};
struct cCmdArg { V16 V4 V4 virtual int Compare(const char *s, int a, bool b); };
struct cIGZCmdLine { V16 virtual cCmdArg *GetArg(int i) = 0; };
class cRZCmdLine : public cIGZCmdLine
{
public:
	cRZCmdLine(const cIGZCmdLine &src);
	~cRZCmdLine();
	virtual cCmdArg *GetArg(int i);
	int ArgCount();
	bool IsSwitchPresent(const cIGZString &sw, cIGZString &value, bool remove);
	bool EraseArg(int i);
	char pad_0x4[0x38];   // 0x3c bytes (ctor 0x914A30 fills up to +0x28 + a string)
};
struct cIGZFramework { V16 V4 V1 virtual cIGZCmdLine *CommandLine(); };
cIGZFramework *RZGetFramework();
struct cILangMgr { V4 V4 virtual void SetLanguage(uint32_t l); virtual bool IsValid(uint32_t l); virtual uint32_t DefaultLanguage();
    V4 V1 V1 V1 virtual bool FromName(cIGZString *s, uint32_t *l); virtual bool FromCode(cIGZString *s, uint32_t *l); };
struct Mode { uint32_t w, h, d; int extra[4]; };
struct cIObj { V1 V1 virtual void Release(); V4 V1 virtual void SetType(uint32_t k); };
struct cIGfx { virtual bool QueryInterface(uint32_t id, cIObj **o); V1 V1 V1 V4 V1 V1 virtual void GetMode(Mode *m);
    V16 V16 V4 V4 V1 V1 virtual void SetMode(Mode *m); V1 virtual void SetWindowed(bool b); };
struct cIView { V16 V4 V4 V4 V1 V1 V1 virtual void SetScrollSpeed(int v); };
struct cIViewHolder { V16 V16 V16 V1 V1 virtual cIView *GetView(); };
struct cIEngine { V16 V4 V1 V1 virtual void Exec(cIGZString *s, int *o); };
struct cISub { V16 V1 V1 virtual void SetFlag(bool b); V4 V4 V4 V1 V1 virtual cIEngine *GetEngine(); V1 V1 V1 virtual cIViewHolder *GetViewHolder(); };
struct cPrefs { char p0[0x470]; float scrollSpeed; char p474[0x4a4 - 0x474]; bool b4a4; char p4a5[3]; uint32_t language; char langName[0x3f]; bool b4eb;
    char p4ec[0xf13 - 0x4ec]; signed char cursorType; char pf14[3]; bool windowed; char pf18[4]; uint32_t width; uint32_t height; uint32_t depth; };
cILangMgr *RZ_LM();
cIGfx *RZ_GS();
bool sub_5faef0(uint32_t *l, int *o);
struct cSC4App {
    char p0[0xc]; cISub sub; char p10[0x3b0 - 0x10]; cPrefs *prefs; char p3b4[0x65c - 0x3b4]; uint32_t cursorId;
    void DoPreferencesChanged(bool on);
};
#pragma code_seg(".text$0044CE40")
void cSC4App::DoPreferencesChanged(bool on)
{
    sub.SetFlag(prefs->b4a4 != 0);
    if (on)
    {
        prefs->b4eb = 0;
        cILangMgr *lm = RZ_LM();
        if (lm)
        {
            uint32_t i = 1;
            uint32_t lang = 1;
            cRZString s(prefs->langName);
            int x54;
            if (s.size() != 0)
            {
                if (lm->FromName(&s, &lang))
                {
                    if (!lm->IsValid(lang))
                        goto L05D;
                }
                else
                {
                    if (lm->FromCode(&s, &lang))
                    {
                        if (!lm->IsValid(lang))
                        {
                        L05D:
                            if (!sub_5faef0(&lang, &x54) || !lm->IsValid(lang))
                            {
                                lang = lm->DefaultLanguage();
                                if (!lm->IsValid(lang))
                                {
                                    do
                                    {
                                        if (lm->IsValid(lang))
                                        {
                                            lang = i;
                                            break;
                                        }
                                        i++;
                                    }
                                    while (i < 0x2d);
                                    goto done;
                                }
                            }
                        }
                    }
                    else
                        goto L05D;
                }
            }
            else
                goto L05D;
            lm->SetLanguage(lang);
            prefs->language = lang;
        done:;
        }
        cIGfx *gs = RZ_GS();
        if (gs)
        {
            Mode m;
            gs->GetMode(&m);
            if (m.d != 16 && m.d != 32)
                prefs->windowed = true;
            if (!prefs->windowed && (m.w < prefs->width || m.h < prefs->height))
                prefs->windowed = true;
            Mode m2;
            m2.w = prefs->width;
            m2.h = prefs->height;
            m2.d = prefs->depth;
            if ((m2.d == 0 || !prefs->windowed) && m2.d != m.d)
                m2.d = m.d;
            gs->SetMode(&m2);
            gs->SetWindowed(!prefs->windowed);
            cIObj *obj;
            if (gs->QueryInterface(0xc47b747c, (cIObj **)&obj))
            {
                uint32_t id = cursorId;
                if (id)
                {
                    if (id == 0x7aca35c6)
                        prefs->cursorType = 0;
                    else if (id == 0xbadb6906)
                        prefs->cursorType = 1;
                    else
                        prefs->cursorType = -1;
                }
                else
                {
                    switch (prefs->cursorType)
                    {
                    case 0: id = 0x7aca35c6; break;
                    case 1: id = 0xbadb6906; break;
                    }
                }
                if (id)
                    obj->SetType(id);
                obj->Release();
            }
        }
    }
    cIViewHolder *vh = sub.GetViewHolder();
    if (vh)
    {
        cIView *v = vh->GetView();
        if (v)
        {
            int speeds[8];
            speeds[0] = 5;
            speeds[1] = 10;
            speeds[2] = 15;
            speeds[3] = 20;
            speeds[4] = 30;
            speeds[5] = 45;
            speeds[6] = 60;
            speeds[7] = 80;
            int idx = (int)(prefs->scrollSpeed * 0.0792079f);
            if (idx < 0)
                idx = 0;
            else if (idx >= 8)
                idx = 7;
            v->SetScrollSpeed(speeds[idx]);
        }
    }
    cIEngine *eng = sub.GetEngine();
    if (eng)
    {
        cRZCmdLine cmd(*RZGetFramework()->CommandLine());
        cRZString sw("x", 1);
        cRZString value;
        while (cmd.IsSwitchPresent(sw, value, true))
        {
            int x54;
            eng->Exec(&value, &x54);
            int n = cmd.ArgCount();
            for (int a = 0; a < n; a++)
            {
                if (static_cast<cIGZCmdLine &>(cmd).GetArg(a)->Compare(sw.c_str(), 0, true) == 1)
                {
                    cmd.EraseArg(a);
                    break;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0044CE40
