// Copy of include/models/RZString.h whose copy constructor has its body (0x408BE0): with only the declaration cl
// reloads the buffer of the sim image name after the later calls (tested).
#ifndef SC4_MODEL_RZSTRING_H
#define SC4_MODEL_RZSTRING_H
#include <string>
#include "gzcom.h"

class cIGZString : public cIGZUnknown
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
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // 0x408BE0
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

#endif
// Virtual slots without a known role are named after their vtable offset.
#define SLOT(n) virtual void vfn_0x##n();
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)

// reference-counted interface pointer
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	~cRZAutoRefCount() { if (p) p->Release(); }
	cRZAutoRefCount &operator=(T *object)       // also out of line at 0x5447B0
	{
		T *old = p;
		if (object != old)
		{
			if (object)
				object->AddRef();
			p = object;
			if (old)
				old->Release();
		}
		return *this;
	}
	void **AsPPVoid()                           // also out of line at 0x4F20A0
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return reinterpret_cast<void **>(&p);
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
struct cGZPersistResourceKey
{
	uint32_t type, group, instance;
	cGZPersistResourceKey(uint32_t type_, uint32_t group_, uint32_t instance_) : type(type_), group(group_), instance(instance_) {}
};
class cIGZBuffer;
class cSLBuffer
{
public:
	cSLBuffer(bool flag);                                          // 0x602AA0
	virtual ~cSLBuffer();                                          // 0x602BE0
	void SetKey(uint32_t type, uint32_t group, uint32_t instance); // 0x602710
	void SetName(const cRZString &path);                           // 0x602C90
	void SetSource(int source);                                    // 0x6026A0
	bool Load();                                                   // 0x6027C0
	cIGZBuffer *buffer;              // +0x04
	uint32_t key[3];                 // +0x08
	cRZString name;                  // +0x14
	int source;                      // +0x28
	bool field_0x2c;
};
class cIGZWinImage : public cIGZUnknown      // iid 0xC12CEA13
{
public:
	SLOT(c)
	virtual void SetImage(cIGZBuffer *image);        // +0x10
};
class cIGZWinButton : public cIGZUnknown     // iid 0x22BA0121
{
public:
	SLOT(c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10)
	SLOT(110) SLOT(114)
	virtual void vfn_0x118();
};
class cIGZWin : public cIGZUnknown
{
public:
	SLOT(c) SLOT4(1) SLOT(20) SLOT(24) SLOT(28)
	virtual cIGZWin *GetParentWin();                                           // +0x2c
	SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT(80) SLOT(84) SLOT(88)
	virtual cIGZWin *GetChildWindowFromIDRecursive(uint32_t id);               // +0x8c
	SLOT(90)
	virtual bool GetChildAs(uint32_t id, uint32_t iid, void **object);         // +0x94
	SLOT(98) SLOT(9c) SLOT(a0)
	virtual int GetH();                                                        // +0xa4
	virtual int GetW();                                                        // +0xa8
	SLOT(ac) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10)
	virtual void SetFlag(uint32_t flag, bool value);                           // +0x110
};
class cIGZWinOwner : public cIGZUnknown      // window implementation with an embedded cIGZWin
{
public:
	virtual cIGZWin *AsWin();                                                  // +0x0c
};
class cIGZService5A4 : public cIGZUnknown
{
public:
	SLOT(c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT(90)
	virtual void vfn_0x94(cIGZWin *window);
};
cIGZService5A4 *RZGetService000005A4();                                            // 0x913C46
bool CreateWindowFromKey(const cGZPersistResourceKey &key, cIGZWin *parent, uint32_t id, uint32_t iid, void **object);   // 0x5F9480
// (method names here and in cISC4App are guesses from their use)
class cSC4MySim
{
public:
	SLOT4(0) SLOT4(1) SLOT4(2) SLOT4(3) SLOT(40) SLOT(44) SLOT(48)
	virtual int vfn_0x4c();                                                   // +0x4c
	SLOT(50) SLOT(54)
	virtual uint32_t GetImageID();                                             // +0x58
	virtual const cRZString &GetImageName();                                   // +0x5c
};
class cSC4MySimOccupant : public cIGZUnknown
{
public:
	char pad_0x04[0xb4];
	cSC4MySim sim;                   // +0xb8
};
class cISC4MySimAgent : public cIGZUnknown {};
class cISC4City : public cIGZUnknown
{
public:
	SLOT(c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT4(f) SLOT4(10)
	SLOT(110) SLOT(114) SLOT(118)
	virtual cISC4MySimAgent *vfn_0x11c();
};
extern cISC4City *gCity;                                                           // 0xB43CEC
class cISC4App : public cIGZUnknown
{
public:
	SLOT(c) SLOT4(1) SLOT4(2) SLOT4(3) SLOT4(4) SLOT4(5) SLOT4(6) SLOT4(7) SLOT4(8) SLOT4(9) SLOT4(a) SLOT4(b) SLOT4(c) SLOT4(d) SLOT4(e) SLOT(f0)
	virtual void GetMySimDirectory(cIGZString &path);                          // +0xf4
};
extern cISC4App *gSC4App;                                                          // 0xB43C94

class cSC4MySimInputControlChangeHouse
{
public:
	SLOT(0) SLOT(4) SLOT(8)
	virtual bool Init();                                                       // +0x0c
	bool Init(cSC4MySimOccupant *occupant);
	char pad_0x04[0x18];
	cIGZWinOwner *view;                              // +0x1c
	char pad_0x20[8];
	cRZAutoRefCount<cSC4MySimOccupant> mySim;        // +0x28
	char pad_0x2c[8];
	cRZAutoRefCount<cISC4MySimAgent> agent;          // +0x34
	char pad_0x38[4];
	cRZAutoRefCount<cIGZWinOwner> window;            // +0x3c
	cRZAutoRefCount<cIGZWin> pictureWindow;          // +0x40
	int windowWidth;                                 // +0x44
	int windowHalfHeight;                            // +0x48
};
#pragma code_seg(".text$00438390")
bool cSC4MySimInputControlChangeHouse::Init(cSC4MySimOccupant *occupant)
{
	if (Init())
	{
		mySim = occupant;
		agent = gCity->vfn_0x11c();
		RZGetService000005A4()->vfn_0x94(view->AsWin());
		if (!window)
		{
			cGZPersistResourceKey key(0, 0x96a006b0, 0x6a9455c9);
			if (CreateWindowFromKey(key, view->AsWin(), 0x27df05be, 0x5386d516, window.AsPPVoid()))
			{
				windowWidth = window->AsWin()->GetW();
				windowHalfHeight = window->AsWin()->GetH() / 2;
				window->AsWin()->SetFlag(0x200000, true);
				pictureWindow = window->AsWin()->GetParentWin()->GetChildWindowFromIDRecursive(0x27df05bf);
				pictureWindow->SetFlag(0x200000, true);
				uint32_t imageID = occupant->sim.GetImageID();
				cSLBuffer picture(false);
				if (imageID)
					picture.SetKey(0, 0x46a006b0, imageID);
				else
				{
					cRZString name(occupant->sim.GetImageName());
					cRZString path;
					gSC4App->GetMySimDirectory(path);
					path += name;
					picture.SetName(path);
					picture.SetSource(8);
				}
				if (picture.Load())
				{
					cRZAutoRefCount<cIGZWinImage> image;
					if (window->AsWin()->GetChildAs(0xea9457ba, 0xc12cea13, image.AsPPVoid()))
						image->SetImage(picture.buffer);
					if (pictureWindow->GetChildAs(0xea9457bb, 0xc12cea13, image.AsPPVoid()))
						image->SetImage(picture.buffer);
				}
				cRZAutoRefCount<cIGZWinButton> button;
				switch (mySim->sim.vfn_0x4c())
				{
				case 1:
					if (window->AsWin()->GetChildAs(0xcbf33d81, 0x22ba0121, button.AsPPVoid()))
						button->vfn_0x118();
					// (the original falls through)
				case 2:
					if (window->AsWin()->GetChildAs(0xcbf33d8c, 0x22ba0121, button.AsPPVoid()))
						button->vfn_0x118();
					break;
				}
			}
		}
		return true;
	}
	return false;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
