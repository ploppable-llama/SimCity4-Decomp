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
	virtual cIGZWin* GetChildWindowFromIDRecursive(unsigned id); // +0x8c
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

struct cAdviceEntry_00775BE0 { char body[48]; };
struct cAdviceVec_00775BE0
{
	cAdviceEntry_00775BE0* first;
	cAdviceEntry_00775BE0* last;
	cAdviceEntry_00775BE0* end;
	void clear();
	unsigned size() const { return last - first; }
};

class cISC4AdvisorSystem_00775BE0
{
public:
	V4 V2
	virtual void GetMessages(cAdviceVec_00775BE0* v);      // +0x18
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

class cIGZSound_00775BE0
{
public:
	V8 V1
	virtual void Play(int id, cIGZWin* w, int a); // +0x24
};

struct cGZMessage { unsigned type; unsigned sub; unsigned id; };

extern cIGZWinMgr* gWinMgr_00775BE0;
extern unsigned kAdviceButtonIDs_00775BE0[];
cIGZSound_00775BE0* GetSound_00775BE0();
bool IsKeyDownNowStatic_00775BE0(unsigned key);
void FreeIndex_00775BE0(void* p);
int* AllocIndex_00775BE0(unsigned n);


extern void *cRZString_vtbl_775BE0_00775BE0;
void *RZSTLAlloc_00775BE0(unsigned n);
void RZSTLFree_00775BE0(void *p);
struct Tag_775BE0_00775BE0 { Tag_775BE0_00775BE0() {} };
struct Ch_775BE0_00775BE0 { char c; };
char *Find_44A4B0_00775BE0(char *f, char *l, Ch_775BE0_00775BE0 c, const Tag_775BE0_00775BE0 &t);
struct Str_775BE0_00775BE0 {
    char *b, *e, *c;
    Str_775BE0_00775BE0 &Replace_775B50(unsigned pos, unsigned n, const Str_775BE0_00775BE0 &s);
};
struct RZStr_775BE0_00775BE0 { void *vp; Str_775BE0_00775BE0 s; int x; };
class cIGZNumFmt_775BE0_00775BE0 { public: V16 V2 virtual void Format(int n, int flags, RZStr_775BE0_00775BE0 *out); }; // +0x48
class cIGZSvc_775BE0_00775BE0 { public: V32 V4 V2 virtual cIGZNumFmt_775BE0_00775BE0 *GetFmt(int i); };              // +0x98
cIGZSvc_775BE0_00775BE0 *RZGetService_913D7A_00775BE0();

#pragma code_seg(".text$00775BE0")
static __declspec(noinline) bool SC4InsertNumberIntoString_00775BE0(RZStr_775BE0_00775BE0 &str, int n, int flags)
{
    Str_775BE0_00775BE0 *ps = &str.s;
    char *e = ps->e;
    char *b = ps->b;
    if (e - b == 0)
        return false;
    Ch_775BE0_00775BE0 ch;
    ch.c = '#';
    char *p = Find_44A4B0_00775BE0(b, e, ch, Tag_775BE0_00775BE0());
    unsigned pos;
    if (p == e || (pos = p - b) == (unsigned)-1)
        return false;
    RZStr_775BE0_00775BE0 num;
    num.s.b = 0;
    num.s.e = 0;
    num.s.c = 0;
    char *q = (char *)RZSTLAlloc_00775BE0(8);
    num.s.b = q;
    num.s.e = q;
    num.s.c = q + 8;
    *q = 0;
    num.vp = &cRZString_vtbl_775BE0_00775BE0;
    num.x = 0;
    RZGetService_913D7A_00775BE0()->GetFmt(0)->Format(n, flags, &num);
    ps->Replace_775B50(pos, 1, num.s);
    num.vp = &cRZString_vtbl_775BE0_00775BE0;
    if (num.s.b)
        RZSTLFree_00775BE0(num.s.b);
    return true;
}
#pragma code_seg()

class cSC4AdviceWin_00775BE0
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


class cSC4AdviceWinProc_00775BE0
{
public:
	bool DoWinProcMessage(int win, cGZMessage* msg);

	cSC4AdviceWin_00775BE0* Owner_00775BE0() { return (cSC4AdviceWin_00775BE0*)((char*)this - 8); }
	__forceinline void GoToPage_00775BE0(int p)
	{
		int off = (mPage + p) * 0x15;
		mCur = mPage + p;
		mOff = off;
		Owner_00775BE0()->ShowFrom(off);
	}

	char pad_0xad0[8];
	cIGZWin* mWin;                // +0x08
	int* mIndex;                  // +0x0c
	char pad_0x10[0x34 - 0x10];
	int mOff;                     // +0x34
	unsigned mCount;              // +0x38
	int mPage;                    // +0x3c
	int mCur;                     // +0x40
	cISC4AdvisorSystem_00775BE0* mAdvisor; // +0x44
	cAdviceVec_00775BE0 mMessages;         // +0x48
};

#pragma code_seg(".text$00776760")
bool cSC4AdviceWinProc_00775BE0::DoWinProcMessage(int win, cGZMessage* msg)
{
	if (win == (int)mWin->GetMainWindow())
	{
	if (msg->type != 3)
	{
		if (msg->type != 0x9b1552d8)
			return false;
		Owner_00775BE0()->Close();
		return false;
	}
	if (msg->sub == 0x287259f6)
	{

	switch (msg->id)
	{
	case 0x12345000:
		GoToPage_00775BE0(0);
		break;
	case 0x12345001:
		GoToPage_00775BE0(1);
		break;
	case 0x12345002:
		GoToPage_00775BE0(2);
		break;
	case 0x12345003:
		GoToPage_00775BE0(3);
		break;
	case 0x12345004:
		GoToPage_00775BE0(4);
		break;
	case 0x12345005:
		GoToPage_00775BE0(5);
		break;
	case 0x0a243dda:
		Owner_00775BE0()->SetOptA(!IsKeyDownNowStatic_00775BE0(0x11));
		break;
	case 0x0a243dd1:
		Owner_00775BE0()->Prev();
		return true;
	case 0x4a243de9:
		Owner_00775BE0()->SetOptB(!IsKeyDownNowStatic_00775BE0(0x11));
		break;
	case 0x2a243dfa:
		if (mPage != 0)
			--mPage;
		Owner_00775BE0()->Refresh();
		break;
	case 0x4a243df1:
		Owner_00775BE0()->SetOptC(!IsKeyDownNowStatic_00775BE0(0x11));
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

			cIGZWin* w = root->GetChildWindowFromIDRecursive(0x8a9ff482);
			if (w)
			{
				cRZString s(*w->GetCaption());
				SC4InsertNumberIntoString_00775BE0(*(RZStr_775BE0_00775BE0 *)&s, win, 0);
				w->SetCaption(s);
			}
			w = root->GetChildWindowFromIDRecursive(0x8a9ff484);
			if (w)
			{
				cRZString s(*w->GetCaption());
				SC4InsertNumberIntoString_00775BE0(*(RZStr_775BE0_00775BE0 *)&s, mCount - oldCount, 0);
				w->SetCaption(s);
			}
			cIGZWin* list = root->GetChildWindowFromIDRecursive(0x6a243d9f);
			list->Show(true, true);
			int focus = parent->GetFocusID();
			gWinMgr_00775BE0->BringToFront(list, 1);
			parent->SetFocus(list);
			gWinMgr_00775BE0->SetModal(list);
			if (parent->IsChild(focus))
				parent->SetFocusID(focus);

			FreeIndex_00775BE0(mIndex);
			mIndex = AllocIndex_00775BE0(mCount << 2);
			for (unsigned i = 0; i < mCount; ++i)
				mIndex[i] = i;
		}
		Owner_00775BE0()->Refresh();
		break;
	}
	case 0xea57da77:
	{
		cIGZWin* list = mWin->GetMainWindow()->GetRoot()->GetChildWindowFromIDRecursive(0x6a243d9f);
		GetSound_00775BE0()->Play(0xf, list, 0);
		list->Show(true, false);
		break;
	}
	case 0xca243e0c:
		Owner_00775BE0()->Done();
		return true;
	case 0xca243e04:
		++mPage;
		Owner_00775BE0()->Refresh();
		break;
	}

	for (int i = 0; i < 0x15; i++)
	{
		if (msg->id == kAdviceButtonIDs_00775BE0[i])
			Owner_00775BE0()->Select(i);
	}
	}
	}
	return false;
}
#pragma code_seg()

// submitted: wave17-f; model claude-opus-5-5
// improves: 00776760
// submitted: noratheexplora
