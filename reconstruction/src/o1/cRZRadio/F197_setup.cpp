// flags: o1
// 0x008D49F8 cRZRadio::SetupDiskStations (f197, from f175's near miss)
// cRZRadio (service id 0x1D07B39F, ctor 0x008D35AB, size 0x90): the radio service.
// Bases: cRZSystemService (+0, cRZUnknown at +4), cIGZRadio (+0x1C, vtable 0x00ACC310),
// cIGZMessageTarget (+0x20, vtable 0x00ACC2FC). Methods that override cIGZRadio
// virtuals only are compiled with the secondary this. Names from the Mac build / gzcom.
#include <string>
#include <vector>
#include <list>
#include <algorithm>
#include "gzcom.h"
#include "cIGZString.h"

struct sStr78;
class cRZString : public cIGZString, public std::string
{
public:
	cRZString();
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1);
	cRZString(const char *src);   // 0x00408480
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src);
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);
	cRZString &operator=(const cRZString &src);   // 0x00424380
	virtual ~cRZString() {}

	void MakeLower();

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

struct sStr78   // a string temporary whose destructor is the plain one
{
	uint32_t vp;
	std::string s;
	uint32_t rc;
	sStr78(const std::string &src);   // 0x00408B90
};

typedef unsigned char u8;
typedef unsigned int u32;

void RZSTLFree(void *p);   // 0x0090CF63

template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };

// a radio station (cRZDiskRadioStation): slots 0-2 cIGZUnknown, then
class cIGZRadio;
class cIGZRadioStation : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual bool SetRadio(cIGZRadio *radio) = 0;
	virtual bool SetStation() = 0;
	virtual void UnsetStation() = 0;
	virtual void GetStationCallSign(char *out) = 0;
	virtual void GetStationDescription(cIGZString *out) = 0;
	virtual bool IsOnTheAir() = 0;
	virtual void SetPlaylistMode(u32 mode) = 0;
	virtual void SetShuffleStrategy(u32 strategy) = 0;
};

// the radio sound object (+0x6C) and the interface 0x09D002D2 of it
template <class B, int N> struct IdxB {};
template <class B, int N> struct FillOn : FillOn<B, N - 1> { virtual void f(IdxB<B, N>) = 0; };
template <class B> struct FillOn<B, 0> : B { };
class cSnd0 : public cIGZUnknown
{
public:
	virtual void S3() = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void Play(u32 volume, u32 b, u32 c) = 0;
	virtual bool IsReady() = 0;
	virtual void Stop() = 0;
};
class cSnd1 : public FillOn<cSnd0, 11>
{
public:
	virtual u32 Get20() = 0;
	virtual void SetVolume(u32 volume) = 0;
	virtual void Set22(u32 a, u32 b, u32 c) = 0;
	virtual bool Get23() = 0;
};
class cRadioSound : public FillOn<cSnd1, 12>
{
public:
	virtual void SetSong(const cRZString *song, int flag) = 0;
};
class cRadioQI : public cIGZUnknown
{
public:
	virtual void Set(u32 a, u32 b) = 0;
};

// the message server (+0x68): slot 7 posts, slot 16 removes a target
class cMsgServer : public cIGZUnknown
{
public:
	virtual void S3() = 0;
	virtual void S4() = 0;
	virtual bool PostData(u32 id, void *data, u32 a, u32 b, u32 c, u32 d) = 0;
	virtual void S6() = 0;
	virtual bool Post(u32 id, u32 a, u32 b, u32 c, u32 d) = 0;
	virtual void S8() = 0;
	virtual void S9() = 0;
	virtual void S10() = 0;
	virtual void S11() = 0;
	virtual void S12() = 0;
	virtual void S13() = 0;
	virtual void S14() = 0;
	virtual bool Add(void *target) = 0;
	virtual bool Remove(void *target) = 0;
};

// the framework (0x008793EC): slots 9-12
class cIGZSystemService;
class cIGZFramework2
{
public:
	virtual void s00() {}
	virtual void s01() {}
	virtual void s02() {}
	virtual void s03() {}
	virtual void s04() {}
	virtual void s05() {}
	virtual void s06() {}
	virtual void s07() {}
	virtual void s08() {}
	virtual void AddToTick(cIGZSystemService *service) {}
	virtual void RemoveFromTick(cIGZSystemService *service) {}
	virtual void AddToOnIdle(cIGZSystemService *service) {}
	virtual void RemoveFromOnIdle(cIGZSystemService *service) {}
};
cIGZFramework2 *RZGetFramework();  // 0x008793EC

class cIGZSystemService : public cIGZUnknown
{
public:
	virtual uint32_t GetServiceID() = 0;
	virtual void SetServiceID(uint32_t id) = 0;
	virtual int32_t GetServicePriority() = 0;
	virtual bool IsServiceRunning() = 0;
	virtual void SetServiceRunning(bool running) = 0;
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnTick(int32_t totalTickFrames) = 0;
	virtual bool OnIdle(int32_t totalIdleFrames) = 0;
	virtual int32_t GetServiceTickPriority() = 0;
};

class cRZUnknown : public cIGZUnknown
{
public:
	cRZUnknown();             // 0x0090DA1E
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual ~cRZUnknown();    // 0x0090D990
	virtual uint32_t RemoveRef();
	virtual uint32_t RefCount() const;
protected:
	uint32_t refCount;
};

class cRZSystemService : public cIGZSystemService, public cRZUnknown
{
public:
	cRZSystemService(uint32_t id, int32_t priority);
	virtual ~cRZSystemService();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual uint32_t GetServiceID();
	virtual void SetServiceID(uint32_t id);
	virtual int32_t GetServicePriority();
	virtual bool IsServiceRunning();
	virtual void SetServiceRunning(bool running);
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);
	virtual bool OnIdle(int32_t totalIdleFrames);
	virtual int32_t GetServiceTickPriority();

protected:
	uint32_t serviceId;        // +0x0C
	int32_t servicePriority;   // +0x10
	int32_t tickPriority;      // +0x14
	bool running;              // +0x18
};

class cIGZRadio : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual cRadioSound *GetRadioSound() = 0;
	virtual bool PlaySong(const cIGZString &song) = 0;
	virtual void PlayNextSong(bool toggle) = 0;
	virtual bool GetCurrentStation(u32 &id) = 0;
	virtual bool GetCurrentStation(char *name) = 0;
	virtual cIGZRadioStation *GetStation(u32 id) = 0;
	virtual bool SetStation(u32 id) = 0;
	virtual cIGZRadioStation *GetStation(const char *name) = 0;
	virtual bool SetStation(const char *name, void *fade) = 0;
	virtual int32_t GetVolume() = 0;
	virtual bool SetVolume(u32 volume) = 0;
	virtual int32_t GetStationCount() = 0;
	virtual bool IsStationAvailable(const char *name) = 0;
	virtual bool AddStation(cIGZRadioStation *station) = 0;
	virtual bool RemoveStation(cIGZRadioStation *station, bool release) = 0;
	virtual bool RemoveStation(const char *name, bool release) = 0;
	virtual bool RemoveAllStations(bool release) = 0;
	virtual bool TurnOn(bool toggle) = 0;
	virtual bool IsOn() = 0;
	virtual void Mute(bool toggle) = 0;
	virtual bool GetOption(u32 option) = 0;
	virtual void SetOption(bool value, u32 option) = 0;
	virtual bool GetRadioDirectory(cIGZString &path) = 0;
	virtual cIGZString &SetRadioDirectory(const cIGZString &path) = 0;
	virtual void SetOnDemandState(bool state) = 0;
	virtual void StopPlayback() = 0;
	virtual bool GetCurrentSong(cRZString *song) = 0;
	virtual void SetCurrentSong(const cRZString &song) = 0;
	virtual bool IsPlaying() = 0;
	virtual void ReadSettings(void *settings) = 0;
	virtual void WriteSettings(void *settings) = 0;
};

// the language manager (+0x64): slot 15
class cLangMgr : public Fill<15>
{
public:
	virtual bool GetLanguageDirectoryName(cRZString *out, u32 lang) = 0;
};

bool RZDirectoryExists(const cRZString &path);   // 0x0091B312 (cdecl)
extern const char *gRadioDirName;     // 0x00B16064

// message data (slots 9, 14, 28, 29 used) and the message itself
class cMD0 : public cIGZUnknown
{
public:
	virtual void S3() = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void S6() = 0;
	virtual void S7() = 0;
	virtual void S8() = 0;
	virtual u32 Get9() = 0;
};
class cMD1 : public FillOn<cMD0, 4>
{
public:
	virtual u32 Get14(u32 a) = 0;
};
class cMD2 : public FillOn<cMD1, 13>
{
public:
	virtual bool Is28() = 0;
};
class cMsgData : public cMD2
{
public:
	virtual void Get29(u32 iid, void **out) = 0;
	bool IsBusy() { return (bool)Get9(); }
};
class cGZMessage : public cIGZUnknown
{
public:
	virtual void S3() = 0;
	virtual u32 GetType() = 0;
	virtual void S5() = 0;
	virtual cMsgData *GetData() = 0;
};
// a station seen through slot 23 (start playing a selection of a kind)
class cStationX : public FillOn<cIGZRadioStation, 9>
{
public:
	virtual void PlayKind(u32 kind) = 0;
};

class cIGZMessageTarget : public cIGZUnknown
{
public:
	virtual bool DoMessage(cGZMessage &message) = 0;
};

// smart pointers to services (game code instantiations, bound by address)
struct cSvcPtr91
{
	cSvcPtr91();    // 0x004302E0
	~cSvcPtr91();   // 0x00430310
	cMsgServer *p;
};
class cIFinder : public cIGZUnknown
{
public:
	virtual void S3() = 0;
	virtual void S4() = 0;
	virtual void S5() = 0;
	virtual void S6() = 0;
	virtual void S7() = 0;
	virtual void S8() = 0;
	virtual bool GetClassId(u32 *out) = 0;
};
struct cFinderPtr
{
	cFinderPtr();    // 0x004EDFD0
	~cFinderPtr();   // 0x004EDF00
	cIFinder *p;
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGame
{
public:
	cRZSysServPtrGame();
	~cRZSysServPtrGame();
	operator T *() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
class cIGZService0054B7D5;
class cIServiceE0203660 : public Fill<7>
{
public:
	virtual const char *GetPath() = 0;
};
class cIMsgFramework2;

// the radio as the station sees it (slots 6, 7, 15, 26, 34 used)
class cRadA : public Fill<6>
{
public:
	virtual void *GetRadioSound() = 0;
	virtual bool PlaySong(const cIGZString &song) = 0;
};
class cRadB : public FillOn<cRadA, 7>
{
public:
	virtual int GetVolume() = 0;
};
class cRadC : public FillOn<cRadB, 10>
{
public:
	virtual bool GetOption(u32 option) = 0;
};
class cIGZRadioX : public FillOn<cRadC, 7>
{
public:
	virtual bool IsPlaying() = 0;
};

// the timer at +0x28 of a station (0x0088FEDF, 0x00890181, 0x00890198, 0x0088FF0A, 0x008905C4)
struct cSpinTimer
{
	cSpinTimer(int mode);
	~cSpinTimer();
	void InitMode(int mode);
	u32 GetElapsed();
	void ResetTimer();
	void RestartTimer();
	char b[0x18];
};
struct cLIText { cLIText(); virtual ~cLIText(); u32 b[4]; };       // 0x00578390, 0x00414250
struct cAlloc { char c; cAlloc() {} };
struct cListBase { u32 node; cListBase(const cAlloc &a); ~cListBase(); };   // 0x0043AEF0, 0x0043AF20
struct cStrList { cListBase base; u32 it; cStrList(const cAlloc &a) : base(a) {} };
struct cHtmlItem;
void ShuffleRange(cHtmlItem **a, cHtmlItem **b);    // 0x008D3442

struct cPool
{
	std::vector<u32> v;
	u32 pad[3];
	cSpinTimer timer;
	cPool();
	~cPool();
};

extern const char *gCallSignExt;      // 0x00B16040

class __declspec(novtable) cIRadioStation : public cIGZUnknown
{
public:
	virtual bool Init() = 0;
	virtual bool Shutdown() = 0;
	virtual bool OnIdle() = 0;
	virtual bool SetRadio(cIGZRadioX *radio) = 0;
	virtual void SetStation() = 0;
	virtual void UnsetStation() = 0;
	virtual void GetStationCallSign(u8 *out) = 0;
	virtual void GetStationDescription(cIGZString *out) = 0;
	virtual bool IsOnTheAir() = 0;
	virtual void SetPlaylistMode(u32 v) = 0;
	virtual void SetShuffleStrategy(u32 v) = 0;
	virtual void Slot14(std::list<cRZString> *src) = 0;
};

class cRZDiskRadioStation : public cIRadioStation
{
public:
	cRZDiskRadioStation();
	virtual ~cRZDiskRadioStation();
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef() { return ++refCount; }
	virtual uint32_t Release()
	{
		if (refCount > 1)
			return --refCount;
		delete this;
		return 0;
	}
	virtual bool Init() { return true; }
	virtual bool Shutdown() { return true; }
	virtual bool OnIdle();
	virtual bool SetRadio(cIGZRadioX *r);
	virtual void SetStation();
	virtual void UnsetStation() {}
	virtual void GetStationCallSign(u8 *out);
	virtual void GetStationDescription(cIGZString *out);
	virtual bool IsOnTheAir() { return f8; }
	virtual void SetPlaylistMode(u32 v) { lf8 = v; }
	virtual void SetShuffleStrategy(u32 v);
	virtual void Slot14(std::list<cRZString> *src);
	virtual void LoadAllPlaylists();
	virtual void Slot17(u32 a);
	virtual void ShufflePlayList(void *dir, void *items, int strategy);
	virtual void ShuffleCycle();
	virtual bool IsCycleTypePresent(u32 kind);
	virtual void MoveToNextPlaylistItem(u32 kind);
	virtual bool Slot22();
	virtual bool StartPlayingNextSelectionOfGivenType(u32 kind);
	virtual void ReadCallSignFromDisk();
	virtual void Slot25();
	virtual void Slot26();

	bool DoesFileExist(const cIGZString &name);   // 0x008D3EE0

	u32 refCount;
	u8 f8, f9;
	u32 padc;
	cPool pool;
	cIGZRadioX *radio;   // +0x40
	void *sound;         // +0x44
	cRZString s48;
	cRZString t5c, t70, t84;
	cStrList l98;
	cRZString ta0;
	cStrList lb4;
	cRZString tbc;
	cStrList ld0;
	cRZString td8;
	cStrList lec;
	cListBase lf4;
	u32 lf8, lfc;
};

struct cDirIt
{
	cDirIt(const cRZString &path, int a, int b, int c);   // 0x0091BD31
	~cDirIt();                                             // 0x0091B2F7
	void Open(const cRZString &path, int flag);            // 0x0091BCAD
	void List(cListBase &out, int flag);                   // 0x0091B9D5
	char d[0x34];
};
struct sStrQ : public cRZString { sStrQ(); using cRZString::operator=; };   // 0x00578390
struct sStrAB : public cRZString { sStrAB(); sStrAB &operator=(const sStr78 &src); };   // 0x00578390, 0x00424380
class cLangMgrQ : public Fill<7>
{
public:
	virtual int GetLanguage() = 0;
};
struct cSNode { cSNode *next; cSNode *prev; cRZString val; };
extern const char *gRS44;   // 0x00B16044
extern const char *gRS48;   // 0x00B16048
extern const char *gRS4C;   // 0x00B1604C
extern const char *gRS50;   // 0x00B16050
extern const char *gRS54;   // 0x00B16054
extern const char *gRS58;   // 0x00B16058

// B's destructor has no vptr store: a plain layout copy of cRZString
struct sStrB { void *vt; std::string s; u32 rc; sStrB(); sStrB &operator=(const sStr78 &src); };   // 0x00578390, 0x00424380
// list iterator: *it is an inline call, so &val+4 is not folded into the node offset
struct cSIt { cSNode *p; cSIt(cSNode *q) : p(q) {} cRZString &operator*() const { return p->val; } };
class cRZRadio : public cRZSystemService, public cIGZRadio, public cIGZMessageTarget
{
public:
	cRZRadio();
	virtual ~cRZRadio();

	// cIGZUnknown (all three bases)
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	// cIGZSystemService / cIGZRadio (shared)
	virtual bool Init();
	virtual bool Shutdown();
	virtual bool OnTick(int32_t totalTickFrames);

	// new virtuals (primary vtable, slots 13-19)
	virtual void SetField64(cIGZService0054B7D5 *v);
	virtual void SetSoundSystem(cMsgServer *server) { messages = server; }
	virtual bool IsFading();
	virtual bool SetupDiskStations();
	virtual bool DoesAtLeastOneSoundEntryExistForTheGivenDirectory(const cRZString &dir);
	virtual bool GetLanguageDirectoryName(u32 lang, cRZString *out);
	virtual void FinalRelease();

	// cIGZRadio
	virtual bool OnIdle();
	virtual cRadioSound *GetRadioSound() { return sound; }
	virtual bool PlaySong(const cIGZString &song);
	virtual void PlayNextSong(bool toggle);
	virtual bool GetCurrentStation(u32 &id);
	virtual bool GetCurrentStation(char *name);
	virtual cIGZRadioStation *GetStation(u32 id);
	virtual bool SetStation(u32 id);
	virtual cIGZRadioStation *GetStation(const char *name);
	virtual bool SetStation(const char *name, void *fade);
	virtual int32_t GetVolume() { return volume; }
	virtual bool SetVolume(u32 volume);
	virtual int32_t GetStationCount();
	virtual bool IsStationAvailable(const char *name);
	virtual bool AddStation(cIGZRadioStation *station);
	virtual bool RemoveStation(cIGZRadioStation *station, bool release);
	virtual bool RemoveStation(const char *name, bool release);
	virtual bool RemoveAllStations(bool release);
	virtual bool TurnOn(bool toggle);
	virtual bool IsOn();
	virtual void Mute(bool toggle);
	virtual bool GetOption(u32 option);
	virtual void SetOption(bool value, u32 option);
	virtual bool GetRadioDirectory(cIGZString &path);
	virtual cIGZString &SetRadioDirectory(const cIGZString &path);
	virtual void SetOnDemandState(bool state) { b70 = state; }
	virtual void StopPlayback();
	virtual bool GetCurrentSong(cRZString *song);
	virtual void SetCurrentSong(const cRZString &song);
	virtual bool IsPlaying();
	virtual void ReadSettings(void *settings);
	virtual void WriteSettings(void *settings);

	// cIGZMessageTarget
	virtual bool DoMessage(cGZMessage &message);

	void NotifyStop();                 // 0x008D2C20
	void NotifyPlayNext(bool toggle);  // 0x008D2C39
	void NotifyVolume(u32 volume);     // 0x008D2C5F
	void NotifyChanged();              // 0x008D2C7D
	void NotifyStation(u32 a, u32 b);  // 0x008D2BFF
	void ApplyVolume(const cRZString *song);   // 0x008D3132
	void PostSong(const cRZString &song);       // 0x008D3BF8

protected:
	bool initialized;                  // +0x24
	u32 refs;                          // +0x28
	u32 f2c;                           // +0x2C
	std::vector<cIGZRadioStation *> stations;   // +0x30
	u32 volume;                        // +0x3C
	u32 muteCount;                     // +0x40
	bool on;                           // +0x44
	u32 current;                       // +0x48
	bool opt0, opt1, opt2;             // +0x4C..+0x4E
	cRZString directory;               // +0x50
	cLangMgr *languageManager;        // +0x64
	cMsgServer *messages;              // +0x68
	cRadioSound *sound;                // +0x6C
	bool b70, b71;                     // +0x70, +0x71
	cRZString f74;                     // +0x74
	bool playing;                      // +0x88
	bool b89;                          // +0x89
	u32 savedVolume;                   // +0x8C
};


bool RZDirectoryExists(const cRZString &path);   // 0x0091B312 (cdecl) (already declared above)

#pragma code_seg(".text$008D49F8")
bool cRZRadio::SetupDiskStations()
{
	sStrAB A;
	sStrB B;
	sStrQ C, D;
	cListBase L((cAlloc()));
	cDirIt it(sStrQ(), 0, 0, 0);
	u32 count = 0;
	A = directory + gRS48;
	B = directory + gRS44;
	it.Open(A, 0);
	it.List(L, 0);
	if (((cSNode *)L.node)->next != (cSNode *)L.node)
	{
		RemoveAllStations(true);
		cSIt n(((cSNode *)L.node)->next);
		count = 0;
		while (n.p != (cSNode *)L.node)
		{
			C = A;
			C.append(*n);
			C.push_back((char)0x5c);
			C.append(gRS58);
			if (!RZDirectoryExists(C))
			{
				n.p = n.p->next;
				continue;
			}
			cRZDiskRadioStation *st = new cRZDiskRadioStation();
			st->AddRef();
			AddStation((cIGZRadioStation *)st);
			count++;
			if (f2c & 1) st->SetShuffleStrategy(1); else st->SetShuffleStrategy(0);
			(*n).push_back((char)0x5c);
			st->t70 = A + *n;
			st->t84 = st->t70 + gRS4C;
			st->ta0 = st->t70 + gRS50;
			GetLanguageDirectoryName(0, &D);
			C = st->ta0 + D;
			if (((cLangMgrQ *)languageManager)->GetLanguage() != 1 && !DoesAtLeastOneSoundEntryExistForTheGivenDirectory(C))
			{
				if (GetOption(3))
					GetLanguageDirectoryName(1, &D);
				else
					D.erase(0, (u32)-1);
			}
			st->ta0.append(D);
			st->tbc = directory + gRS44;
			GetLanguageDirectoryName(0, &D);
			C = st->tbc + D;
			if (((cLangMgrQ *)languageManager)->GetLanguage() != 1 && !DoesAtLeastOneSoundEntryExistForTheGivenDirectory(C))
			{
				if (GetOption(3))
					GetLanguageDirectoryName(1, &D);
				else
					D.erase(0, (u32)-1);
			}
			st->tbc.append(D);
			st->td8 = st->t70 + gRS54;
			GetLanguageDirectoryName(0, &D);
			C = st->td8 + D;
			if (((cLangMgrQ *)languageManager)->GetLanguage() != 1 && !DoesAtLeastOneSoundEntryExistForTheGivenDirectory(C))
			{
				if (GetOption(3))
					GetLanguageDirectoryName(1, &D);
				else
					D.erase(0, (u32)-1);
			}
			st->td8.append(D);
			st->Slot22();
			n.p = n.p->next;
		}
		if (current >= stations.size())
			current = 0;
	}
	return count != 0;
}
#pragma code_seg()
