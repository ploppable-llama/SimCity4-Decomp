// cSC4 news/advice list window: message handler (sub-object at +8 of the owner window)
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V2 V1 V1
#define V4 V2 V2
#define V8 V4 V4
#define V16 V8 V8
#define V32 V16 V16

class cIGZString;
class cRZString
{
public:
	cRZString(const cIGZString& s);
	~cRZString();
	char body[0x14];
};

class cIGZWin
{
public:
	V2 V1
	virtual cIGZWin* GetMainWindow();             // +0x0c
	V2
	virtual cIGZWin* GetParentWin();              // +0x18
	V4
	virtual cIGZWin* GetRoot();                   // +0x2c
	V8 V4
	virtual bool IsChild(int id);                 // +0x60
	V8 V2
	virtual cIGZWin* GetChildWindowFromID(unsigned id); // +0x8c
	virtual int GetFocusID();                     // +0x90
	virtual void SetFocusID(int id);              // +0x94
	V2 V1
	virtual void SetFocus(cIGZWin* w);            // +0xa4
	V16 V8 V2
	virtual void Show(bool a, bool b);            // +0x110
	V4
	virtual cIGZString* GetCaption();             // +0x124
	virtual void SetCaption(const cRZString& s);  // +0x128
};

struct cAdviceEntry { char body[48]; };
struct cAdviceVec
{
	cAdviceEntry* first;
	cAdviceEntry* last;
	cAdviceEntry* end;
	void clear();
	unsigned size() const { return last - first; }
};

class cISC4AdvisorSystem
{
public:
	V4 V2
	virtual void GetMessages(cAdviceVec* v);      // +0x18
	virtual bool Dismiss(int* id);                // +0x1c
};

class cIGZWinMgr
{
public:
	V4 V2
	virtual void SetModal(cIGZWin* w);            // +0x18
	V2 V1
	virtual void BringToFront(cIGZWin* w, int a); // +0x28
};

class cIGZSound
{
public:
	V8 V1
	virtual void Play(int id, cIGZWin* w, int a); // +0x24
};

struct cGZMessage { unsigned type; unsigned sub; unsigned id; };

extern cIGZWinMgr* gWinMgr;
extern unsigned kAdviceButtonIDs[];
cIGZSound* GetSound();
bool IsKeyDownNowStatic(unsigned key);
void FreeIndex(void* p);
int* AllocIndex(unsigned n);


extern void *cRZString_vtbl_775BE0;
void *RZSTLAlloc(unsigned n);
void RZSTLFree(void *p);
struct Tag_775BE0 { Tag_775BE0() {} };
struct Ch_775BE0 { char c; };
char *Find_44A4B0(char *f, char *l, Ch_775BE0 c, const Tag_775BE0 &t);
struct Str_775BE0 {
    char *b, *e, *c;
    Str_775BE0 &Replace_775B50(unsigned pos, unsigned n, const Str_775BE0 &s);
};
struct RZStr_775BE0 { void *vp; Str_775BE0 s; int x; };
class cIGZNumFmt_775BE0 { public: V16 V2 virtual void Format(int n, int flags, RZStr_775BE0 *out); }; // +0x48
class cIGZSvc_775BE0 { public: V32 V4 V2 virtual cIGZNumFmt_775BE0 *GetFmt(int i); };              // +0x98
cIGZSvc_775BE0 *RZGetService_913D7A();

#pragma code_seg(".text$00775BE0")
static __declspec(noinline) bool SC4InsertNumberIntoString(RZStr_775BE0 &str, int n, int flags)
{
    Str_775BE0 *ps = &str.s;
    char *e = ps->e;
    char *b = ps->b;
    if (e - b == 0)
        return false;
    Ch_775BE0 ch;
    ch.c = '#';
    char *p = Find_44A4B0(b, e, ch, Tag_775BE0());
    unsigned pos;
    if (p == e || (pos = p - b) == (unsigned)-1)
        return false;
    RZStr_775BE0 num;
    num.s.b = 0;
    num.s.e = 0;
    num.s.c = 0;
    char *q = (char *)RZSTLAlloc(8);
    num.s.b = q;
    num.s.e = q;
    num.s.c = q + 8;
    *q = 0;
    num.vp = &cRZString_vtbl_775BE0;
    num.x = 0;
    RZGetService_913D7A()->GetFmt(0)->Format(n, flags, &num);
    ps->Replace_775B50(pos, 1, num.s);
    num.vp = &cRZString_vtbl_775BE0;
    if (num.s.b)
        RZSTLFree(num.s.b);
    return true;
}
#pragma code_seg()

class cSC4AdviceWin
{
public:
	void Close();
	void ShowFrom(int off);
	void SetOptA(bool b);
	void Prev();
	void SetOptB(bool b);
	void Refresh();
	void SetOptC(bool b);
	void Done();
	void Select(int i);
};


class cSC4AdviceWinProc
{
public:
	bool DoWinProcMessage(int win, cGZMessage* msg);

	cSC4AdviceWin* Owner() { return (cSC4AdviceWin*)((char*)this - 8); }
	__forceinline void GoToPage(int p)
	{
		int off = (mPage + p) * 0x15;
		mCur = mPage + p;
		mOff = off;
		Owner()->ShowFrom(off);
	}

	char pad0[8];
	cIGZWin* mWin;                // +0x08
	int* mIndex;                  // +0x0c
	char pad1[0x34 - 0x10];
	int mOff;                     // +0x34
	unsigned mCount;              // +0x38
	int mPage;                    // +0x3c
	int mCur;                     // +0x40
	cISC4AdvisorSystem* mAdvisor; // +0x44
	cAdviceVec mMessages;         // +0x48
};

#pragma code_seg(".text$00776760")
bool cSC4AdviceWinProc::DoWinProcMessage(int win, cGZMessage* msg)
{
	if (win == (int)mWin->GetMainWindow())
	{
	if (msg->type != 3)
	{
		if (msg->type != 0x9b1552d8)
			return false;
		Owner()->Close();
		return false;
	}
	if (msg->sub == 0x287259f6)
	{

	switch (msg->id)
	{
	case 0x12345000:
		GoToPage(0);
		break;
	case 0x12345001:
		GoToPage(1);
		break;
	case 0x12345002:
		GoToPage(2);
		break;
	case 0x12345003:
		GoToPage(3);
		break;
	case 0x12345004:
		GoToPage(4);
		break;
	case 0x12345005:
		GoToPage(5);
		break;
	case 0x0a243dda:
		Owner()->SetOptA(!IsKeyDownNowStatic(0x11));
		break;
	case 0x0a243dd1:
		Owner()->Prev();
		return true;
	case 0x4a243de9:
		Owner()->SetOptB(!IsKeyDownNowStatic(0x11));
		break;
	case 0x2a243dfa:
		if (mPage != 0)
			--mPage;
		Owner()->Refresh();
		break;
	case 0x4a243df1:
		Owner()->SetOptC(!IsKeyDownNowStatic(0x11));
		break;
	case 0x2a243df9:
	{
		cIGZWin* parent = mWin->GetMainWindow()->GetParentWin();
		mMessages.clear();
		mAdvisor->GetMessages(&mMessages);
		unsigned oldCount = mMessages.size();
		if (mAdvisor->Dismiss(&win))
		{
			cIGZWin* root = mWin->GetMainWindow()->GetRoot();
			mMessages.clear();
			mAdvisor->GetMessages(&mMessages);
			mCount = mMessages.size();

			cIGZWin* w = root->GetChildWindowFromID(0x8a9ff482);
			if (w)
			{
				cRZString s(*w->GetCaption());
				SC4InsertNumberIntoString(*(RZStr_775BE0 *)&s, win, 0);
				w->SetCaption(s);
			}
			w = root->GetChildWindowFromID(0x8a9ff484);
			if (w)
			{
				cRZString s(*w->GetCaption());
				SC4InsertNumberIntoString(*(RZStr_775BE0 *)&s, mCount - oldCount, 0);
				w->SetCaption(s);
			}
			cIGZWin* list = root->GetChildWindowFromID(0x6a243d9f);
			list->Show(true, true);
			int focus = parent->GetFocusID();
			gWinMgr->BringToFront(list, 1);
			parent->SetFocus(list);
			gWinMgr->SetModal(list);
			if (parent->IsChild(focus))
				parent->SetFocusID(focus);

			FreeIndex(mIndex);
			mIndex = AllocIndex(mCount << 2);
			for (unsigned i = 0; i < mCount; ++i)
				mIndex[i] = i;
		}
		Owner()->Refresh();
		break;
	}
	case 0xea57da77:
	{
		cIGZWin* list = mWin->GetMainWindow()->GetRoot()->GetChildWindowFromID(0x6a243d9f);
		GetSound()->Play(0xf, list, 0);
		list->Show(true, false);
		break;
	}
	case 0xca243e0c:
		Owner()->Done();
		return true;
	case 0xca243e04:
		++mPage;
		Owner()->Refresh();
		break;
	}

	for (int i = 0; i < 0x15; i++)
	{
		if (msg->id == kAdviceButtonIDs[i])
			Owner()->Select(i);
	}
	}
	}
	return false;
}
#pragma code_seg()

// submitted: wave17-f; model claude-opus-5-5
// improves: 00776760
// submitted: noratheexplora
