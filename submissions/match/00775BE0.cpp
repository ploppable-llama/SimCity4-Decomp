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
	void* vt;
	struct Body
	{
		char* b;
		char* e;
		char* c;
		Body& Replace(unsigned pos, unsigned n, const Body& s);   // 0x775b50
	} s;
	int x;
};
struct Tag775 {};
struct Pred775 { char c; };
char* __cdecl Find775(char* f, char* l, Pred775 p, const Tag775& t);   // 0x44a4b0
struct Num775 { void* vt; cRZString::Body s; int x; };
struct cIGZNumFmt775 { V16 V2 virtual void Format(int n, int flags, Num775* out); };      // +0x48
struct cIGZLocale775 { V32 V4 V2 virtual cIGZNumFmt775* GetFmt(int a); };                // +0x98
cIGZLocale775* RZGetService0054B7D5();
void* RZSTLAlloc(unsigned n);
void RZSTLFree(void* p);
extern char DAT_00a80810[];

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

#pragma code_seg(".text$00775BE0")
static __declspec(noinline) bool FormatCount(cRZString& str, int n, int flags)
{
	cRZString::Body* s = &str.s;
	char* e = s->e;
	char* b = s->b;
	if (e - b != 0)
	{
		Tag775 t;
		Pred775 p;
		p.c = '#';
		char* it = Find775(b, e, p, t);
		if (it != e)
		{
			unsigned pos = it - b;
			if (pos != (unsigned)-1)
			{
		Num775 num;
		num.s.b = 0;
		num.s.e = 0;
		num.s.c = 0;
		char* m = (char*)RZSTLAlloc(8);
		num.s.b = m;
		num.s.e = m;
		num.s.c = m + 8;
		*m = 0;
		num.vt = DAT_00a80810;
		num.x = 0;
		RZGetService0054B7D5()->GetFmt(0)->Format(n, flags, &num);
		s->Replace(pos, 1, num.s);
		num.vt = DAT_00a80810;
		if (num.s.b)
			RZSTLFree(num.s.b);
		return true;
			}
		}
	}
	return false;
}
#pragma code_seg()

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
				FormatCount(s, win, 0);
				w->SetCaption(s);
			}
			w = root->GetChildWindowFromID(0x8a9ff484);
			if (w)
			{
				cRZString s(*w->GetCaption());
				FormatCount(s, mCount - oldCount, 0);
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
