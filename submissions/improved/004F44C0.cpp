#include <string>
#include <vector>
#include <list>
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.
#include <string.h>
#include <string>
#include "cIGZString.h"

// std::string is the first base: 0x00663AC0 builds the string, then stores the vtables of cIGZUnknown (0x00A80700), cIGZString
// (0x00A807A0) and cRZString one after the other. cl still puts the base with a vtable at +0. With the bases the other way round
// the first two stores come before the string and stay.
class cRZString : public std::string, public cIGZString
{
public:
	// The constructors, the destructor and operator= are inline: the program has copies of them among the game's functions
	// (addresses below), as cl leaves them when it does not expand a body from a header. The original's temporaries built from
	// const char * also drop the vtable store of the destructor, which cl does only with the body in view.
	cRZString();   // 0x00578390
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // 0x00408BE0
	cRZString(const char *src) : std::string(src), refCount(0) {}   // 0x00408480
	cRZString(const char *src, uint32_t length) : std::string(src, length), refCount(0) {}   // 0x0044ABE0
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}   // 0x004D7ED0
	cRZString(const std::string &src) : std::string(src), refCount(0) {}   // 0x00408B90
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}   // 0x0040AE00
	virtual ~cRZString() {}   // 0x00414250
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }   // 0x00424380

	bool BeginsWith(const char *prefix, uint32_t length);   // 0x0090E443
	bool EndsWith(const char *suffix, uint32_t length);     // 0x0090E478
	void LTrim();       // 0x0090E869: blanks and tabs
	void RTrim();       // 0x0090E887
	void Trim();        // 0x0090E8A6: both ends
	void MakeLower();   // 0x0090EAC5
	void MakeUpper();   // 0x0090EB8E
	cRZString Left(uint32_t count) const;                     // 0x0090F45F
	cRZString Mid(uint32_t position, uint32_t count) const;   // 0x0090EA57
	cRZString Right(uint32_t count) const;                    // 0x0090F4B3
	cRZString &Strcat(const char *src);                       // 0x0090EA42
	cRZString &Strncpy(const char *src, uint32_t count);      // 0x0090F430: takes at most count characters of src. The original name is not known, Strncpy is a doubtful candidate (Mac build)
	// Take the part up to the first of the delimiters out of the string.
	cRZString SplitToken(const char *delimiters);             // 0x0090E98C
	bool SplitTokenDelimited(char delimiter);                     // 0x0090E5DC: only drops it, our name
	bool SplitTokenDelimited(char delimiter, cRZString &token);   // 0x0090F335
	bool SplitTokenSeparated(char delimiter, cRZString &token);   // 0x0090F39D

	// vtable 0x00A80810. Where a name has more than one signature, the last one declared has the lowest slot.
	virtual bool QueryInterface(uint32_t riid, void **ppvObj);   // slot 0, 0x0090E1D1
	virtual uint32_t AddRef();   // slot 1, 0x0094D34F
	virtual uint32_t Release();   // slot 2, 0x0090E1F3

	virtual void FromChar(const char *otherStr);   // slot 4, 0x0090F50F
	virtual void FromChar(const char *otherStr, uint32_t length);   // slot 3, 0x0090F546
	virtual const char *ToChar() const;   // slot 5, 0x009D7E63
	virtual const char *Data() const;   // slot 6, 0x009D7E63
	virtual uint32_t Strlen() const;   // slot 7, 0x0090E4B6
	virtual bool IsEqual(const cIGZString *other, bool caseSensitive) const;   // slot 10, 0x0090EC57
	virtual bool IsEqual(const cIGZString &other, bool caseSensitive) const;   // slot 9, 0x0090E242
	virtual bool IsEqual(const char *other, uint32_t otherLen, bool caseSensitive) const;   // slot 8, 0x0090ED5D
	virtual int CompareTo(const cIGZString &other, bool caseSensitive) const;   // slot 12, 0x0090EE61
	virtual int CompareTo(const char *other, uint32_t otherLen, bool caseSensitive) const;   // slot 11, 0x0090EF5B
	virtual cIGZString &operator=(const cIGZString &other);   // slot 13, 0x0090E230
	virtual void Copy(const cIGZString &src);   // slot 14, 0x0090E20A
	virtual void Resize(uint32_t newLength);   // slot 15, 0x0090F042
	virtual cIGZString &Append(const char *src, uint32_t srcLen);   // slot 17, 0x0090F053
	virtual cIGZString &Append(const cIGZString &src);   // slot 16, 0x0090F06C
	virtual cIGZString &Insert(uint32_t position, const char *src, uint32_t srcLen);   // slot 19, 0x0090F093
	virtual cIGZString &Insert(uint32_t position, const cIGZString &src);   // slot 18, 0x0090F0B0
	virtual cIGZString &Replace(uint32_t position, const char *src, uint32_t srcLen);   // slot 21, 0x0090FC13
	virtual cIGZString &Replace(uint32_t position, const cIGZString &src);   // slot 20, 0x0090FC30
	virtual cIGZString &Erase(uint32_t position, uint32_t length);   // slot 22, 0x0090E4D8
	virtual uint32_t Find(const char *needle, uint32_t position, bool caseSensitive) const;   // slot 24, 0x0090F0DB
	virtual uint32_t Find(const cIGZString &needle, uint32_t position, bool caseSensitive) const;   // slot 23, 0x0090F16C
	virtual uint32_t RFind(const char *needle, uint32_t position, bool caseSensitive) const;   // slot 26, 0x0090F1FB
	virtual uint32_t RFind(const cIGZString &needle, uint32_t position, bool caseSensitive) const;   // slot 25, 0x0090F28C
	virtual void Sprintf(const char *format, ...);   // slot 27, 0x0090F574; returns cIGZString & in the program, see cIGZString.h

protected:
	uint32_t refCount;
};

typedef char cRZString_has_0x14_bytes[sizeof(cRZString) == 0x14 ? 1 : -1];

// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCount
{
public:
	cRZAutoRefCount() : p(0) {}
	cRZAutoRefCount(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCount()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCount &operator=(T *q)
	{
		if (q != p)
		{
			T *old = p;
			if (q)
				q->AddRef();
			p = q;
			if (old)
				old->Release();
		}
		return *this;
	}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	// for QueryInterface(): releases the current object first
	void **AsPPVoid()
	{
		if (p)
		{
			T *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}

	T *p;
};


struct cResourceKey
{
	cResourceKey(uint32_t t, uint32_t g, uint32_t i) : type(t), group(g), instance(i) {}
	uint32_t type;
	uint32_t group;
	uint32_t instance;
};

class cSLString : public cRZString
{
public:
	cSLString(uint32_t group, uint32_t instance, bool load);   // 0x00603580
private:
	uint32_t mKey[3];
};

class cIGZBuffer;

// Loads an image resource and holds its buffer.
class cSLBuffer
{
public:
	cSLBuffer(const cResourceKey &key, int arg2, bool arg3);   // 0x00602B00
	virtual ~cSLBuffer();                                      // 0x00602BE0
	cIGZBuffer *mBuffer;     // +0x04
private:
	cResourceKey mKey;       // +0x08
	cRZString mName;         // +0x14
	int field_0x28;
	bool field_0x2c;
};

#define SLOT(n) virtual void vfn_##n() = 0;
#define SLOT4(n) SLOT(n##0) SLOT(n##4) SLOT(n##8) SLOT(n##c)
class cIGZWin;
class cIGZWinGen : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;   // +0x0c
};
class cIGZWin : public cIGZUnknown
{
public:
	SLOT(0x0c)
	SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90)
	virtual bool GetChildAsRecursive(uint32_t childID, uint32_t iid, void **outPtr) = 0;   // +0x94
	SLOT(0x98) SLOT(0x9c) SLOT4(0xa) SLOT4(0xb) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT4(0x10)
	virtual void SetFlag(int flag, bool on) = 0;                    // +0x110
	SLOT(0x114) SLOT(0x118) SLOT(0x11c) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT(0x150) SLOT(0x154)
	virtual void SetNotificationTarget(cIGZWin *target) = 0;        // +0x158
	SLOT(0x15c) SLOT4(0x16) SLOT4(0x17) SLOT4(0x18) SLOT4(0x19) SLOT(0x1a0) SLOT(0x1a4) SLOT(0x1a8)
	virtual void SetFillColor(int red, int green, int blue) = 0;    // +0x1ac
};

class cIGZWinBtn : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;                         // +0x0c
	SLOT(0x10)
	virtual void vfn_0x14(int arg1, int arg2) = 0;           // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual void SetChecked(bool on) = 0;                    // +0x24
	SLOT(0x28) SLOT(0x2c)
	virtual void vfn_0x30(int arg1, int arg2, int arg3) = 0; // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void SetBuffer(cIGZBuffer *image) = 0;            // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT(0xb0)
	virtual void SetSoundID(int event, uint32_t soundID) = 0;  // +0xb4
	SLOT(0xb8)
	virtual void SetID(uint32_t id) = 0;                     // +0xbc
};

#undef SLOT
#define SLOT(n) virtual void vfn_##n();
// The button implementation; only its size and constructor are used here.
class cGZWinBtn : public cIGZWinBtn
{
public:
	cGZWinBtn();                                   // 0x009B1C27
	static void *operator new(unsigned int size);  // 0x005E55E0
	virtual bool QueryInterface(uint32_t riid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual cIGZWin *AsIGZWin();
	SLOT(0x10)
	virtual void vfn_0x14(int arg1, int arg2);
	SLOT(0x18) SLOT(0x1c) SLOT(0x20)
	virtual void SetChecked(bool on);
	SLOT(0x28) SLOT(0x2c)
	virtual void vfn_0x30(int arg1, int arg2, int arg3);
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void SetBuffer(cIGZBuffer *image);
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT4(0x9) SLOT4(0xa) SLOT(0xb0)
	virtual void SetSoundID(int event, uint32_t soundID);
	SLOT(0xb8)
	virtual void SetID(uint32_t id);
private:
	char pad_0x04[0x1b4 - 4];
};

#undef SLOT
#define SLOT(n) virtual void vfn_##n() = 0;

class cIGZWinSlider : public cIGZUnknown
{
public:
	virtual cIGZWin *AsIGZWin() = 0;          // +0x0c
	virtual int GetValue() = 0;               // +0x10
	virtual void SetValue(int value) = 0;     // +0x14
	virtual void SetMinimum(int value) = 0;   // +0x18
	SLOT(0x1c)
	virtual void SetMaximum(int value) = 0;   // +0x20
};

class cIGZWinGrid : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT(0x10)
	virtual cIGZWin *AsIGZWin() = 0;                      // +0x14
	SLOT(0x18) SLOT(0x1c) SLOT(0x20) SLOT(0x24)
	virtual void SetFlag(uint32_t flag) = 0;          // +0x28
	SLOT(0x2c)
	virtual void ClearFlag(uint32_t flag) = 0;        // +0x30
	SLOT(0x34) SLOT(0x38) SLOT(0x3c) SLOT(0x40)
	virtual void SetDefaultFontColor(uint32_t color, int which) = 0; // +0x44
	SLOT(0x48) SLOT(0x4c) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT4(0x8) SLOT(0x90) SLOT(0x94) SLOT(0x98)
	virtual void vfn_0x9c(int arg1, int arg2) = 0;        // +0x9c
	SLOT4(0xa) SLOT(0xb0) SLOT(0xb4)
	virtual void vfn_0xb8() = 0;                          // +0xb8
	SLOT(0xbc) SLOT4(0xc) SLOT4(0xd) SLOT4(0xe) SLOT4(0xf) SLOT(0x100)
	virtual void vfn_0x104(int arg1, int arg2, int arg3) = 0;   // +0x104
	SLOT(0x108) SLOT(0x10c) SLOT4(0x11) SLOT4(0x12) SLOT4(0x13) SLOT4(0x14) SLOT4(0x15) SLOT4(0x16) SLOT4(0x17)
	SLOT(0x180) SLOT(0x184)
	virtual void vfn_0x188() = 0;                         // +0x188
	SLOT(0x18c) SLOT4(0x19) SLOT4(0x1a) SLOT4(0x1b)
	virtual void SetCellTextValue(int column, int row, const char *text, uint32_t length, int arg5, int arg6) = 0;   // +0x1c0
	SLOT(0x1c4) SLOT(0x1c8) SLOT(0x1cc)
	virtual void SetCellWindow(int column, int row, cIGZWin *window, int arg4, int arg5, int arg6) = 0;         // +0x1d0
};

class cIGZGraphicSystem : public cIGZUnknown
{
public:
	SLOT(0x0c) SLOT4(0x1) SLOT4(0x2) SLOT4(0x3) SLOT4(0x4) SLOT4(0x5) SLOT4(0x6) SLOT4(0x7) SLOT(0x80) SLOT(0x84)
	virtual uint32_t MakeColor(int red, int green, int blue) = 0;   // +0x88
};
cIGZGraphicSystem *RZGetGraphicSystem();   // 0x00913C1A
#undef SLOT4
#undef SLOT

// Filled by 0x004F2910 from the playlist exemplar.
struct cSongEntry
{
	uint32_t property;
	uint32_t fileID;    // +0x04
	uint32_t titleID;   // +0x08
	bool enabled;       // +0x0c
};
struct cPlaylistInfo
{
	int field_0x00;
	int field_0x04;
	std::vector<cSongEntry> songs;       // +0x08
	int field_0x14;
	std::list<cRZString> excludedSongs;  // +0x18
	cRZString directory;                 // +0x1c
};
extern cPlaylistInfo gPlaylists[2];      // 0x00B21A88
extern bool gPlaylistsChanged;           // 0x00B21A38
extern uint32_t gMinMusicVolume;         // 0x00B21A3C
extern uint32_t gMinSoundVolume;         // 0x00B21A40
extern uint32_t kFirstSongButton[2];     // 0x00B0987C
extern uint32_t kMaxMusicVolume;         // 0x00B09884
extern uint32_t kMaxSoundVolume;         // 0x00B09888

// The flags are bytes, not bools: the binary converts each one (test, setne) before it passes it on.
struct cAudioSettings
{
	uint8_t enabled;          // +0x00
	uint32_t soundVolume;     // +0x04
	uint32_t musicVolume;     // +0x08
	int quality;              // +0x0c
	char pad_0x10[0x18];
	uint8_t regionSongs[0x1e];   // +0x28
	uint8_t citySongs[0x1e];     // +0x46
	uint8_t playListedSongs;     // +0x64

	cAudioSettings &operator=(const cAudioSettings &other)
	{
		enabled = other.enabled;
		soundVolume = other.soundVolume;
		quality = other.quality;
		musicVolume = other.musicVolume;
		playListedSongs = other.playListedSongs;
		memcpy(citySongs, other.citySongs, sizeof(citySongs));
		memcpy(regionSongs, other.regionSongs, sizeof(regionSongs));
		return *this;
	}
};
struct cAudioPreferences
{
	int field_0x00;
	cAudioSettings settings;
};
extern cAudioPreferences *gAudioPreferences;   // 0x00B43CD8

bool __fastcall HasUnlistedMusicFiles(int playlist);   // 0x004F31C0

template <class T> inline void NotifyDialog(T *control, cIGZWinGen *dialog)
{
	control->AsIGZWin()->SetNotificationTarget(dialog->AsIGZWin());
}

class cSC4AudioPreferencesWinProc
{
public:
	virtual bool QueryInterface(uint32_t riid, void **outPtr);
	void InsertMusicList();
	bool AudioFileExists(int playlist, uint32_t fileID);   // 0x004F2A70
	__forceinline void InsertSongs(int playlist, const uint8_t *songFlags, int firstRow);
private:
	cRZAutoRefCount<cIGZWinGen> mWindow;        // +0x04
	cRZAutoRefCount<cIGZWinGrid> mSongGrid;  // +0x08
	bool mPreviewing;                        // +0x0c
	int field_0x10;
	cAudioSettings mSavedSettings;           // +0x14
};

#pragma code_seg(".text$004F21B0")
static __declspec(noinline) void CheckButton(cIGZWin *window, uint32_t buttonID, bool checked)
{
	if (window)
	{
		cRZAutoRefCount<cIGZWin> button;
		if (window->GetChildAsRecursive(buttonID, 0x22ba0121, button.AsPPVoid()))
			button->SetFlag(2, checked);
		button = 0;
	}
}
// The button of one row of the song list. Unlike the pointers to the dialog's own controls (which store 0 plainly) this one
// is not a known 0 for cl at the loop head: its member is a small struct that the constructor value-initialises. The type is
// inferred from this function only.
class cSongButtonRef
{
public:
	cSongButtonRef() : mHeld() {}
	~cSongButtonRef()
	{
		if (mHeld.button)
			mHeld.button->Release();
	}
	cSongButtonRef &operator=(cIGZWinBtn *button)
	{
		if (button != mHeld.button)
		{
			cIGZWinBtn *old = mHeld.button;
			if (button)
				button->AddRef();
			mHeld.button = button;
			if (old)
				old->Release();
		}
		return *this;
	}
	cIGZWinBtn *operator->() const { return mHeld.button; }
	operator cIGZWinBtn *() const { return mHeld.button; }
private:
	struct { cIGZWinBtn *button; } mHeld;
};



#pragma code_seg(".text$004F44C0")
// Adds the songs of one playlist to the grid, from firstRow on. The original has it expanded for both playlists.
__forceinline void cSC4AudioPreferencesWinProc::InsertSongs(int playlist, const uint8_t *songFlags, int firstRow)
{
	if (songFlags)
	{
		int i = 0;
		cSongButtonRef songButton;
		cResourceKey imageKey(0x856ddbac, 0x46a006b0, 0x14416244);
		cSLBuffer image(imageKey, 1, false);
		cIGZBuffer *buffer = image.mBuffer;
		std::vector<cSongEntry> &songs = gPlaylists[playlist].songs;
		if (songs.begin() != songs.end())
		{
			std::vector<cSongEntry>::iterator end = songs.end();
			cRZString title;
			std::vector<cSongEntry>::iterator first = songs.begin();
			for (; first + i != end && i < 0x1e; ++i)
			{
				uint8_t exists = AudioFileExists(playlist, first[i].fileID);
				title = cSLString(0x8a635d24, first[i].titleID, true);
				songButton = new cGZWinBtn();
				songButton->AddRef();
				songButton->vfn_0x30(4, 0, 0);
				songButton->SetID(kFirstSongButton[playlist] + i);
				songButton->SetChecked(songFlags[i]);
				songButton->SetBuffer(buffer);
				songButton->vfn_0x14(4, 0);
				NotifyDialog<cIGZWinBtn>(songButton, mWindow);
				songButton->AsIGZWin()->SetFlag(2, exists);
				songButton->SetSoundID(2, 0x8a5c324a);
				mSongGrid->SetCellTextValue(0, firstRow + i, title.ToChar(), title.Strlen(), 1, 0);
				mSongGrid->SetCellWindow(1, firstRow + i, songButton->AsIGZWin(), 0, 1, 1);
				songButton->Release();
				songButton = 0;
			}
		}
	}
}
void cSC4AudioPreferencesWinProc::InsertMusicList()
{
	gPlaylistsChanged = true;
	mSavedSettings = gAudioPreferences->settings;
	cIGZWin *window = mWindow->AsIGZWin();
	cRZAutoRefCount<cIGZWinBtn> button;
	cRZAutoRefCount<cIGZWinSlider> slider;
	CheckButton(window, 0x8a550c57, false);
	if (window->GetChildAsRecursive(0x8a550c57, 0x8810, button.AsPPVoid()))
	{
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c58, 0x8810, button.AsPPVoid()))
	{
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c5a, 0x8810, button.AsPPVoid()))
	{
		button->SetChecked(mSavedSettings.playListedSongs);
		cIGZWin *buttonWindow = button->AsIGZWin();   // fetched before the directories are read
		bool hasUnlisted = HasUnlistedMusicFiles(1);
		if (!hasUnlisted)
			hasUnlisted = HasUnlistedMusicFiles(0);
		buttonWindow->SetFlag(2, hasUnlisted);
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c52, 0x8810, button.AsPPVoid()))
	{
		button->SetChecked(mSavedSettings.enabled);
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c50, 0x8810, button.AsPPVoid()))
	{
		button->SetChecked(mSavedSettings.quality != 0);
		NotifyDialog<cIGZWinBtn>(button, mWindow);
		button = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c51, 0x21325207, slider.AsPPVoid()))
	{
		uint32_t volume = mSavedSettings.musicVolume;
		slider->SetMinimum(0);
		slider->SetMaximum(1000);
		NotifyDialog<cIGZWinSlider>(slider, mWindow);
		if (volume > kMaxMusicVolume)
			volume = kMaxMusicVolume;
		else if (volume < gMinMusicVolume)
		{
			volume = gMinMusicVolume;
			mSavedSettings.musicVolume = 0;
		}
		int position;
		if (volume <= gMinMusicVolume)
			position = 0;
		else if (volume >= 1000)
			position = 1000;
		else
			position = (int)((float)(volume - gMinMusicVolume) / (float)(kMaxMusicVolume - gMinMusicVolume) * 1000.0f);
		slider->SetValue(position);
		slider = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c53, 0x21325207, slider.AsPPVoid()))
	{
		uint32_t volume = mSavedSettings.soundVolume;
		slider->SetMinimum(0);
		slider->SetMaximum(1000);
		NotifyDialog<cIGZWinSlider>(slider, mWindow);
		if (volume > kMaxSoundVolume)
			volume = kMaxSoundVolume;
		else if (volume < gMinSoundVolume)
			mSavedSettings.soundVolume = 0;
		int position;
		if (volume <= gMinSoundVolume)
			position = 0;
		else if (volume >= 1000)
			position = 1000;
		else
			position = (int)((float)(volume - gMinSoundVolume) / (float)(kMaxSoundVolume - gMinSoundVolume) * 1000.0f);
		slider->SetValue(position);
		slider = 0;
	}
	if (window->GetChildAsRecursive(0x8a550c56, 0xdaa6b9be, mSongGrid.AsPPVoid()))
	{
		mSongGrid->vfn_0xb8();
		mSongGrid->vfn_0x188();
		mSongGrid->ClearFlag(2);
		mSongGrid->ClearFlag(0x8000);
		mSongGrid->SetFlag(0x2000);
		mSongGrid->SetFlag(0x80000);
		mSongGrid->vfn_0x9c(2, 1);
		mSongGrid->AsIGZWin()->SetFillColor(0xed, 0xf3, 0xf0);
		// all three colours are made before the grid gets the first one
		uint32_t backColor = RZGetGraphicSystem()->MakeColor(0xed, 0xf3, 0xf0);
		uint32_t selectedColor = RZGetGraphicSystem()->MakeColor(0, 0, 0xff);
		uint32_t selectedTextColor = RZGetGraphicSystem()->MakeColor(0xff, 0xff, 0xff);
		mSongGrid->AsIGZWin()->SetFlag(0x20000, true);
		mSongGrid->SetDefaultFontColor(backColor, 1);
		mSongGrid->SetDefaultFontColor(selectedColor, 5);
		mSongGrid->SetDefaultFontColor(selectedTextColor, 4);
		mSongGrid->vfn_0x104(0, 1, 0xff);

		InsertSongs(0, gAudioPreferences->settings.citySongs, 0);
		InsertSongs(1, gAudioPreferences->settings.regionSongs, gPlaylists[0].songs.size());
		mSongGrid->vfn_0xb8();
		NotifyDialog<cIGZWinGrid>(mSongGrid, mWindow);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 004F44C0
// needs-merge-with: src/game/cSC4AudioPreferencesWinProc/SUB12271609_004F35F0_MU.cpp
