// flags: o1
// f201: else-structured first branch with the kind-0 site returning places the shared StartPlaying tail at kind 3 as in the original; remaining: push ebx (type 0) block lands at the cur==0 site instead of after ++F20, and edi is region-saved inside ebx instead of pushed in the prologue.
// NEAR MISS 0x008D2CFD cRZDiskRadioStation::OnIdle (354 bytes): the cross-jumped StartPlayingNextSelectionOfGivenType tail lands in another branch than in the original (kind 3), and the early push edi / pop order differ.
// cRZDiskRadioStation (vtable 0x00ACC290, ctor 0x008D376E, size 0x100): full class model.
// cIGZUnknown slots 0-2, station interface slots 3-13 (Mac: Init, Shutdown, OnIdle, SetRadio,
// SetStation, UnsetStation, GetStationCallSign, GetStationDescription, IsOnTheAir,
// SetPlaylistMode, SetShuffleStrategy), the destructor in slot 15, then the disk station's own
// virtuals. Replaces ep1/src/o1/RZRadioHelper.cpp and HtmlListHelper.cpp (same functions under
// the real class). Names from the Mac build.
#include <string>
#include <vector>
#include <list>
#include <algorithm>
#include <stdlib.h>
#include "gzcom.h"
#include "cIGZString.h"

struct sStr78;
struct sStrP;
struct sStrQ;
class cRZString : public cIGZString, public std::string
{
public:
	cRZString &operator=(const sStrP &src);   // 0x00424380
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
	bool SplitTokenDelimited(char delimiter, cRZString &token);   // 0x0090F335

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

void *RZSTLAlloc(u32 n);   // 0x0090CF54
void RZSTLFree(void *p);   // 0x0090CF63


template <int N> struct Idx {};
template <int N> struct Fill : Fill<N - 1> { virtual void f(Idx<N>) = 0; };
template <> struct Fill<0> { };
template <class B, int N> struct IdxB {};
template <class B, int N> struct FillOn : FillOn<B, N - 1> { virtual void f(IdxB<B, N>) = 0; };
template <class B> struct FillOn<B, 0> : B { };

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

bool RZFileExists(const cIGZString &path);   // 0x00919E96 (cdecl)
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
	virtual void Slot25(cRZString *dir, cStrList *list);
	virtual bool Slot26();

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
#define VEC pool.v
#define F1C (*(u32 *)((char *)this + 0x1c))
#define F20 (*(u32 *)((char *)this + 0x20))
#define F24 (*(u8 *)((char *)this + 0x24))


struct sStrQ : public cRZString { sStrQ(); sStrQ &operator=(const sStr78 &src); };   // 0x00578390, 0x00424380
struct sStrP   // a string local with the plain destructor (ctor 0x00578390, assignment 0x00424380)
{
	uint32_t vp;
	std::string s;
	uint32_t rc;
	sStrP();
	sStrP &operator=(const cRZString &src);
};
struct cSNode { cSNode *next; cSNode *prev; cRZString val; };

bool __cdecl RZStringEqual(const std::string *a, const std::string *b);   // 0x0043AB70

struct cStrIter
{
	cStrIter() {}
	cStrIter(void *n) : node(n) {}
	cStrIter(const cStrIter &o) : node(o.node) {}
	void *node;
};
struct cStrListV
{
	cStrIter erase2(cStrIter first, cStrIter last);   // 0x007B6F80
	cStrIter begin() { return cStrIter(((cSNode *)node)->next); }
	cStrIter end() { return cStrIter(node); }
	void *node;
};
struct sStrC   // a string temporary from a C string, with the plain destructor (ctor 0x00408480)
{
	uint32_t vp;
	std::string s;
	uint32_t rc;
	sStrC(const char *src);
};
struct sStrA : public cRZString { explicit sStrA(const char *src); sStrA &operator=(const sStrC &src); };   // 0x00408480, 0x00424380
struct sEnt { uint32_t parent; cRZString name; };
struct cDirIt
{
	cDirIt(const cRZString &path, bool a, bool b, bool c);   // 0x0091BD31
	~cDirIt();                                                // 0x0091B2F7
	bool Open(const cRZString &path, bool read);              // 0x0091BCAD
	bool ReadFiles(cStrList &out);                            // 0x0091B9C7
	void SetPattern(const cRZString &pattern, bool read);     // 0x0091BCD7
	uint32_t Count();                                         // 0x009D7E63
	sEnt *Nth(uint32_t n);                                    // 0x0091AD83
	char d[0x34];
};
int __cdecl f104PathA(cRZString &path, cIGZString *dest, bool flag);   // 0x0091A93D
extern const char *gRadioDirNameX;   // 0x00B16064
extern const char *gRS58;   // 0x00B16058
extern const char *gRS5C;   // 0x00B1605C

#pragma code_seg(".text$008D2CFD")
bool cRZDiskRadioStation::OnIdle()
{
    if (!IsOnTheAir())
    {
        return true;
    }
    if (!radio->GetVolume())
    {
        return true;
    }
    if (radio->IsPlaying())
    {
        return true;
    }
    if (F24)
    {
        if (pool.timer.GetElapsed() < 4000)
        {
            return true;
        }
        const int hundred = 100;
        if (VEC[F1C] != 0 || !(IsCycleTypePresent(0)) || (u32)(rand() % hundred) >= 75)
        {
            ++F1C;
            if (F1C == VEC.size())
            {
                ShuffleCycle();
                F1C = 0;
            }
            u32 cur = VEC[F1C];
            if (cur == 0)
            {
                if (IsCycleTypePresent(0))
                {
                    F24 = 0;
                    StartPlayingNextSelectionOfGivenType(0);
                }
            }
            else
            {
                if (cur == 1)
                {
                    if (!((u32)(rand() % hundred) < 50))
                    {
                        return true;
                    }
                    if (!(IsCycleTypePresent(1)))
                    {
                        return true;
                    }
                    F24 = 0;
                    StartPlayingNextSelectionOfGivenType(1);
                }
                else
                {
                    if (cur == 2)
                    {
                        if ((u32)(rand() % hundred) < 10 && IsCycleTypePresent(2))
                        {
                            F24 = 0;
                            StartPlayingNextSelectionOfGivenType(2);
                            return true;
                        }
                    }
                    else
                    {
                        if (cur == 3)
                        {
                            if (!((u32)(rand() % hundred) < 10))
                            {
                                return true;
                            }
                            if (IsCycleTypePresent(3))
                            {
                                F24 = 0;
                                StartPlayingNextSelectionOfGivenType(3);
                                return true;
                            }
                            else
                            {
                                return true;
                            }
                        }
                    }
                }
            }
        }
        else
        {
            ++F20;
            F24 = 0;
            StartPlayingNextSelectionOfGivenType(0);
        }
    }
    else
    {
        if (!radio->IsPlaying())
        {
            F24 = 1;
            pool.timer.ResetTimer();
            pool.timer.RestartTimer();
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: draft returned before StartPlayingNextSelectionOfGivenType(0) in the cur==0 case
// improves: 008D2CFD
