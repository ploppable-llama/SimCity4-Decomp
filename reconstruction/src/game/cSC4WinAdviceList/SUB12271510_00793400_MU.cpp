#include <list>
// cRZString: copy of models/RZString.h with the inline copy constructor (as in 006019F0)
#include <string>
typedef unsigned int uint32_t;

// (game-code lineage: the interface's base has no vtable store either)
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
	virtual cIGZString &operator=(const cIGZString &other) = 0;
	virtual void Copy(const cIGZString &src) = 0;
	virtual void Resize(uint32_t newLength) = 0;
	virtual cIGZString &Append(const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Append(const cIGZString &src) = 0;
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen) = 0;
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src) = 0;
	virtual cIGZString &Erase(uint32_t position, uint32_t length) = 0;
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const = 0;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const = 0;
	virtual void Sprintf(const char *format, ...) = 0;
};


class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1) : std::string(src, position, count), refCount(0) {}
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }


	virtual ~cRZString() {}
	void MakeLower();
	cRZString *Assign(const cRZString &src);   // 0x00424380 (out-of-line operator=)
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	cRZString SplitToken(const char *delimiters);   // 0x0090E98C (d16)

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
	virtual cIGZString &operator=(const cIGZString &other);
	virtual void Copy(const cIGZString &src);
	virtual void Resize(uint32_t newLength);
	virtual cIGZString &Append(const char *src, uint32_t srcLen);
	virtual cIGZString &Append(const cIGZString &src);
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);
	virtual cIGZString &Erase(uint32_t position, uint32_t length);
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;
	virtual void Sprintf(const char *format, ...);

protected:
	uint32_t refCount;
};

// smart pointer: assignment 0x004F2020, destructor 0x00430310
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : mPtr_00793400(0) {}
	~cRZAutoRefCount();
	cRZAutoRefCount &operator=(T *ptr);
	operator T *() const { return mPtr_00793400; }
	T *operator->() const { return mPtr_00793400; }
	void **AsPPVoid() { return reinterpret_cast<void **>(&mPtr_00793400); }
private:
	T *mPtr_00793400;
};
class cIGZSndSys_00793400
{
public:
	virtual void vfn_0x00_00793400();
	virtual void vfn_0x04_00793400();
	virtual void vfn_0x08_00793400();
	virtual void vfn_0x0c_00793400();
	virtual void vfn_0x10_00793400();
	virtual void vfn_0x14_00793400();
	virtual void vfn_0x18_00793400();
	virtual void vfn_0x1c_00793400();
	virtual void vfn_0x20_00793400();
	virtual void vfn_0x24_00793400();
	virtual void vfn_0x28_00793400();
	virtual void PostEvent(bool on, uint32_t id, int a, int b, int c);   // +0x2c
};
class cIGZFrameWork_00793400
{
public:
	virtual void vfn_0x00_00793400();
	virtual void vfn_0x04_00793400();
	virtual void vfn_0x08_00793400();
	virtual void vfn_0x0c_00793400();
	virtual void vfn_0x10_00793400();
	virtual bool GetSystemService(uint32_t clsid, uint32_t iid, void **service);   // +0x14
};
cIGZFrameWork_00793400 *RZGetFrameWork_00793400();   // 0x008793EC
// what an advice list entry shows (class name inferred; slots from the calls below)
class cISC4AdviceItem_00793400
{
public:
	virtual void vfn_0x00_00793400();
	virtual void vfn_0x04_00793400();
	virtual void vfn_0x08_00793400();
	virtual void vfn_0x0c_00793400();
	virtual void vfn_0x10_00793400();
	virtual void vfn_0x14_00793400();
	virtual uint32_t GetGroup_00793400();   // +0x18
	virtual void vfn_0x1c_00793400();
	virtual void vfn_0x20_00793400();
	virtual void vfn_0x24_00793400();
	virtual void vfn_0x28_00793400();
	virtual uint32_t GetType_00793400();   // +0x2c
	virtual void vfn_0x30_00793400();
	virtual void vfn_0x34_00793400();
	virtual void SetFlag(uint32_t flag, bool on);   // +0x38
};
class cRZMessage2Standard_00793400
{
public:
	cRZMessage2Standard_00793400();   // 0x009134D6
	void *operator new(size_t size);   // 0x009133DA
	virtual bool QueryInterface(uint32_t iid, void **object);
	virtual uint32_t AddRef();    // +0x04
	virtual uint32_t Release();   // +0x08
	virtual void vfn_0x0c_00793400();
	virtual void vfn_0x10_00793400();
	virtual void SetType(uint32_t type);      // +0x14
	virtual void vfn_0x18_00793400(); virtual void vfn_0x1c_00793400(); virtual void vfn_0x20_00793400(); virtual void vfn_0x24_00793400(); virtual void vfn_0x28_00793400();
	virtual void SetData1(uint32_t data);     // +0x2c
	virtual void vfn_0x30_00793400(); virtual void vfn_0x34_00793400(); virtual void vfn_0x38_00793400(); virtual void vfn_0x3c_00793400();
	virtual void SetData2_00793400(uint32_t data);     // +0x40
	virtual void vfn_0x44_00793400(); virtual void vfn_0x48_00793400(); virtual void vfn_0x4c_00793400(); virtual void vfn_0x50_00793400(); virtual void vfn_0x54_00793400();
	virtual void vfn_0x58_00793400(); virtual void vfn_0x5c_00793400(); virtual void vfn_0x60_00793400(); virtual void vfn_0x64_00793400(); virtual void vfn_0x68_00793400();
	virtual void vfn_0x6c_00793400(); virtual void vfn_0x70_00793400(); virtual void vfn_0x74_00793400(); virtual void vfn_0x78_00793400(); virtual void vfn_0x7c_00793400();
	virtual void vfn_0x80_00793400();
	virtual void SetIGZUnknown(cISC4AdviceItem_00793400 *item);   // +0x84
	char pad_0x04[0x28];
};
class cIGZMessageServer2_00793400
{
public:
	virtual void vfn_0x00_00793400();
	virtual void vfn_0x04_00793400();
	virtual void vfn_0x08_00793400();
	virtual bool MessageSend(cRZMessage2Standard_00793400 *message);   // +0x0c
	virtual bool MessagePost_00793400(cRZMessage2Standard_00793400 *message, int flags);   // +0x10
};
extern cIGZMessageServer2_00793400 *DAT_00b43ccc_00793400;
int __cdecl sscanf(const char *text, const char *format, ...);   // 0x009EF536
// handles the sc4:// links
class cSC4HTMLLinkHandler_00793400
{
public:
	cSC4HTMLLinkHandler_00793400() : mFlag_00793400(false) {}
	bool HandleLink(cRZString *link, uint32_t flags);   // 0x0078D140
private:
	bool mFlag_00793400;
};
struct cListEntry_00793400
{
	char pad_0x00[0x64];
	bool expanded;            // +0x64
	cISC4AdviceItem_00793400 *item;    // +0x68
};
struct cGZMessage { uint32_t type; uint32_t data1; cRZString *link; };
class cGZWinBase_00793400
{
public:
	virtual void vfn_0x00_00793400();
	bool DoMessage(cGZMessage *message);   // 0x0099CCF0
	char pad_0x04[0xd4];
};
class cISC4WinAdviceList_00793400
{
public:
	virtual void vfn_0x00_00793400();
	virtual void vfn_0x04_00793400();
	virtual void vfn_0x08_00793400();
	virtual void vfn_0x0c_00793400();
	virtual void vfn_0x10_00793400();
	virtual void RebuildHTML_00793400(bool dirty);   // +0x14
};
class cSC4WinAdviceList_00793400 : public cGZWinBase_00793400, public cISC4WinAdviceList_00793400
{
public:
	bool DoMessage(cGZMessage *message);
	int pad_0xdc;
	std::list<cListEntry_00793400> mEntries;   // +0xe0
};
#pragma code_seg(".text$00793400")
bool cSC4WinAdviceList_00793400::DoMessage(cGZMessage *message)
{
	switch (message->type)
	{
	case 0xe4a85d91:   // a link was clicked
	{
		cRZString *link = message->link;
		cRZAutoRefCount<cIGZSndSys_00793400> audio;
		cIGZFrameWork_00793400 *framework = RZGetFrameWork_00793400();
		if (framework)
			framework->GetSystemService(0x23cecba0, 0x106077d2, audio.AsPPVoid());
		if (audio)
			audio->PostEvent(true, 0x2a5c322b, 0, 0, 0);
		audio = 0;
		if (link->BeginsWith("sc4://action/toggle?", 0x14))
		{
			cRZString query_00793400(*link, 0x14, link->size() - 0x14);
			int index;
			if (sscanf(query_00793400.c_str(), "item=%d", &index) == 1)
			{
				std::list<cListEntry_00793400>::iterator entry = mEntries.begin();
				std::advance(entry, index);
				entry->expanded = !entry->expanded;
				cRZMessage2Standard_00793400 *update = new cRZMessage2Standard_00793400;
				update->AddRef();
				update->SetType(0x426841a1);
				update->SetData1(entry->item->GetType_00793400());
				update->SetData2_00793400(entry->item->GetGroup_00793400());
				DAT_00b43ccc_00793400->MessagePost_00793400(update, 0);
				update->Release();
				entry->item->SetFlag(0x20, entry->expanded);
				RebuildHTML_00793400(true);
			}
			return false;
		}
		if (link->BeginsWith("sc4://action/close?", 0x13))
		{
			cRZString query_00793400(*link, 0x13, link->size() - 0x13);
			int index;
			if (sscanf(query_00793400.c_str(), "item=%d", &index) == 1)
			{
				std::list<cListEntry_00793400>::iterator entry = mEntries.begin();
				std::advance(entry, index);
				entry->item->SetFlag(8, true);
				cRZMessage2Standard_00793400 *closed = new cRZMessage2Standard_00793400;
				if (closed)
					closed->AddRef();
				closed->SetType(0xca09fa6c);
				closed->SetIGZUnknown(entry->item);
				closed->SetData1(0xca09fa6c);
				DAT_00b43ccc_00793400->MessageSend(closed);
				RebuildHTML_00793400(true);
				closed->Release();
			}
			return false;
		}
		return !cSC4HTMLLinkHandler_00793400().HandleLink(link, 0);
	}
	default:
		return cGZWinBase_00793400::DoMessage(message);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
