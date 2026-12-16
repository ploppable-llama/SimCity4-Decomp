// flags: o1
// cGZWinHTML::LoadURL (slot 17 of the view interface at +0xd8): starts loading a URL
// unless it is already the current page, and tells the window about the state change.
#include <string>
#include "cRZString.h"

// TODO(layout): placeholder slots keep the vtable shape; names unknown
template <int N, class Tag> struct Slot {};
template <int N, class Tag> struct Slots : Slots<N - 1, Tag> { virtual void vfn(Slot<N, Tag>); };
template <class Tag> struct Slots<0, Tag> { virtual void vfn0(); };

struct sEvN { unsigned id; void *win; int started; int stopped; };

class cURL2n { public: cRZString *Get(); char pad_0x0[0xc0]; };   // Get 0x8216C0
class cHtmlLoader { public: void Reload(cURL2n *url); void Start(cRZString *url, void *out); };   // 0x821E20, 0x823ED0
class cIHtmlFetch : public Slots<15, class cIHtmlFetch>
{
public:
	virtual int Fetch(cHtmlLoader *loader, void *sink, int a, int b, bool fresh);   // +0x40
};

class cTEOuter : public Slots<144, class cTEOuter>
{
public:
	virtual void SendEvent(sEvN *ev, int target);   // +0x244
	bool IsInit();   // 0x99BC31
	char pad_0x4[0x4c - 4];
	int eventTarget;   // +0x4c
	char pad_0x50[0xd8 - 0x50];
};
class cIHtmlView : public Slots<16, class cIHtmlView>
{
public:
	virtual bool LoadURL(cURL2n *url, bool force);   // +0x44
	virtual void vfn_0x48(); virtual void vfn_0x4c(); virtual void vfn_0x50(); virtual void vfn_0x54();
	virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual void Stop();   // +0x60
};
class cIHtmlSink { public: virtual void vfn_0x00(); };

class cGZWinHTML : public cTEOuter, public cIHtmlView, public cIHtmlSink
{
public:
	virtual bool LoadURL(cURL2n *url, bool force);
	char pad_0xe0[0x220 - 0xe0];
	char base_0x220[0x2e0 - 0x220];   // TODO(layout): passed to the loader as its output
	cURL2n current;          // +0x2e0
	cHtmlLoader loader;      // +0x3a0
	char pad_0x3a1[0x460 - 0x3a1];
	cIHtmlFetch *fetch;      // +0x460
	int state;               // +0x464
};

#pragma code_seg(".text$008FB168")
bool cGZWinHTML::LoadURL(cURL2n *url, bool force)
{
	bool changed = false;
	bool fresh = true;
	if (!IsInit() || !fetch)
		return false;
	if (url->Get()->size() == 0)
		return false;
	if (!force)
	{
		cRZString *a = url->Get();
		cRZString *b = current.Get();
		if ((std::string &)*b == (std::string &)*a)
			return true;
	}
	cRZString *a = url->Get();
	cRZString *b = current.Get();
	if ((std::string &)*b == (std::string &)*a)
	{
		changed = true;
		fresh = false;
		loader.Reload(&current);
	}
	else
		loader.Start(url->Get(), base_0x220);
	if (state == 1)
	{
		if (changed)
			return true;
		Stop();
	}
	sEvN ev;
	ev.id = 0xe4a85d8f;
	ev.win = static_cast<cTEOuter *>(this);
	ev.started = 1;
	ev.stopped = 0;
	state = 1;
	SendEvent(&ev, eventTarget);
	if (!fetch->Fetch(&loader, static_cast<cIHtmlSink *>(this), 0, 0, fresh))
	{
		state = 0;
		sEvN ev2;
		ev2.id = 0xe4a85d8f;
		ev2.win = static_cast<cTEOuter *>(this);
		ev2.started = 0;
		ev2.stopped = 1;
		SendEvent(&ev2, eventTarget);
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 008FB168
