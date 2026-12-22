#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
// cIGZString / cRZString copied from ep1/include (cIGZString made novtable: the original stores only the cRZString vptr)
// cIGZString: the GZCOM string interface (method order as in Scion; MSVC lays
// out each overload group in reverse).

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
// cRZString: the framework's cIGZString implementation over an STLport string.
// Layout (from the inline constructors in game code): cIGZString vptr
// (vtable 0x00A80810), the string at +4, the reference count at +0x10.

class cRZString : public cIGZString, public std::string
{
public:
	cRZString() : refCount(0) {}
	// (with its default arguments, also the copy constructor)
	cRZString(const cRZString &src, uint32_t position = 0, uint32_t count = (uint32_t)-1)
		: std::string(src, position, count), refCount(0) {}   // inline (ix1, 26 Nov): out-of-line COMDAT copy at 0x408BE0
	// (inline, with an inline operator=: the original's temporaries built
	// from const char * drop the destructor's vptr store, which only an
	// inline body lets cl do; the game-code copies at 0x408480 and
	// 0x4D7ED0 are out-of-line copies of these)
	cRZString(const char *src) : std::string(src), refCount(0) {}
	cRZString(char c, uint32_t count) : std::string(count, c), refCount(0) {}
	cRZString(const std::string &src);   // 0x00408B90
	cRZString &operator=(const cRZString &src) { std::string::operator=(src); return *this; }
	cRZString(const char *src, uint32_t length);
	cRZString(const cIGZString &src) : std::string(src.Data(), src.Strlen()), refCount(0) {}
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
#include <list>
#include <vector>
#include <stdlib.h>
// cSC4AutomataScriptSystem::ImportBehaviorTable (00522860)
struct cIGZLua5Thread
{
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual int GetTop(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void Pop(int count);
    virtual void vfn_0x30(); virtual void vfn_0x34(); virtual bool IsNumber(int index); virtual void vfn_0x3c();
    virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
    virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual float ToNumber(int index);
    virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6c();
    virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7c();
    virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8c();
    virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9c();
    virtual void vfn_0xa0(); virtual void vfn_0xa4(); virtual void vfn_0xa8(); virtual void vfn_0xac();
    virtual void vfn_0xb0(); virtual void vfn_0xb4(); virtual void vfn_0xb8(); virtual void vfn_0xbc();
    virtual void vfn_0xc0(); virtual void vfn_0xc4(); virtual void vfn_0xc8(); virtual void vfn_0xcc();
    virtual void vfn_0xd0(); virtual void vfn_0xd4(); virtual void vfn_0xd8(); virtual void vfn_0xdc();
    virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8(); virtual void vfn_0xec();
    virtual void vfn_0xf0(); virtual void vfn_0xf4(); virtual void vfn_0xf8(); virtual void vfn_0xfc();
    virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10c();
    virtual void vfn_0x110(); virtual void vfn_0x114(); virtual void vfn_0x118(); virtual void vfn_0x11c();
    virtual bool IsTable(int index);
};
template <class T> struct Range
{
    T first, second;
    Range() {}
    Range(T a, T b) : first(a), second(b) {}
};
class SCLuaTableRef
{
public:
    SCLuaTableRef(cIGZLua5Thread *thread, int index);   // 0x5FB9C0
    bool Begin();                                       // 0x5FB730
    bool Next();                                        // 0x5FB770

    cIGZLua5Thread *thread;
    cRZString key;
    int index;
    bool done;
};
bool PushField(cIGZLua5Thread *thread, const char *name, int index);                             // 0x5FB6A0
bool GetNumber(cIGZLua5Thread *thread, const char *name, int &value, int index);                 // 0x5FB550
bool GetNumber(cIGZLua5Thread *thread, const char *name, float &value, int index);               // 0x5FB4E0
bool GetBool(cIGZLua5Thread *thread, const char *name, bool &value, int index);                  // 0x5FB630
bool GetRange(cIGZLua5Thread *thread, const char *name, Range<float> &value, int index);         // 0x5FC330
bool GetRange(cIGZLua5Thread *thread, const char *name, Range<int> &value, int index);           // 0x5FC420
bool GetStrings(cIGZLua5Thread *thread, std::vector<cRZString> &strings, int index);             // 0x5FCE90
bool GetStrings(cIGZLua5Thread *thread, std::list<cRZString> &strings, int index);               // 0x5FCB70
bool GetNumbers(cIGZLua5Thread *thread, std::vector<float> &numbers, int index);                 // 0x5FC100
struct BehaviorState
{
    BehaviorState();                      // 0x50BD40
    BehaviorState(const BehaviorState &); // 0x5205D0
    BehaviorState &operator=(const BehaviorState &); // 0x521470

    int state;
    float radius;
    float percentage;
    int priority;
    std::vector<cRZString> animations;    // +0x10
    std::vector<unsigned> effects;        // +0x1C
    float timeout;                        // +0x28
    bool isFinal;
    Range<float> speedFactor;             // +0x30
    Range<int> speed;                     // +0x38
    float acceleration;                   // +0x40
    bool ignorePaths, ignoreRoads, ignoreTerrain, ignoreAttractors, avoidLots, avoidRoads;
    float pathOffset;                     // +0x4C
    Range<float> walkDelay;               // +0x50
    float turnFirst, turnSecond;          // +0x58
    Range<float> walkStrength;            // +0x60
    Range<float> idleDelay;               // +0x68
    Range<float> idleTime;                // +0x70
    float deceleration;                   // +0x78
};
void SortStates(BehaviorState *first, BehaviorState *last); // 0x522800
struct BehaviorTemplate
{
    char pad_0x00[0x38];
    std::vector<BehaviorState> states;    // +0x38
};
template <class T> class cRZAutoRefCount
{
public:
    operator T *() const { return pointer; }
    T *operator->() const { return pointer; }
    T *pointer;
};
class cSC4AutomataScriptSystem
{
public:
    bool ImportBehaviorTable(int index, BehaviorTemplate *behavior);

    char pad_0x00[0x18];
    cRZAutoRefCount<cIGZLua5Thread> mThread;              // +0x18
};
#pragma code_seg(".text$00522860")
bool cSC4AutomataScriptSystem::ImportBehaviorTable(int index, BehaviorTemplate *behavior)
{
    std::vector<BehaviorState> &states = behavior->states;
    states.clear();
    if (PushField(mThread, "behavior", index))
    {
        SCLuaTableRef table(mThread, -1);
        for (table.Begin(); !table.done; table.Next())
        {
            SCLuaTableRef entry(mThread, -1);
            BehaviorState item;
            int state;
            GetNumber(mThread, "state", state, entry.index);
            item.state = state;
            if (PushField(mThread, "anims", entry.index))
            {
                GetStrings(mThread, item.animations, -1);
                mThread->Pop(1);
            }
            if (PushField(mThread, "sfx", entry.index))
            {
                std::list<cRZString> names;
                GetStrings(mThread, names, -1);
                for (std::list<cRZString>::iterator it = names.begin(); it != names.end(); ++it)
                    item.effects.push_back(strtoul((*it).ToChar(), 0, 16));
                mThread->Pop(1);
            }
            if (!GetNumber(mThread, "radius", item.radius, entry.index))
                item.radius = 3.402823466e+38f;
            GetNumber(mThread, "priority", item.priority, entry.index);
            float percentage;
            if (!GetNumber(mThread, "percentage", percentage, entry.index))
                percentage = 1.0f;
            item.percentage = percentage;
            GetNumber(mThread, "timeout", item.timeout, entry.index);
            GetBool(mThread, "final", item.isFinal, entry.index);
            GetBool(mThread, "ignore_paths", item.ignorePaths, entry.index);
            GetBool(mThread, "ignore_roads", item.ignoreRoads, entry.index);
            GetBool(mThread, "ignore_terrain", item.ignoreTerrain, entry.index);
            GetBool(mThread, "ignore_attractors", item.ignoreAttractors, entry.index);
            GetBool(mThread, "avoid_lots", item.avoidLots, entry.index);
            GetBool(mThread, "avoid_roads", item.avoidRoads, entry.index);
            item.speedFactor.first = 1.0f;
            item.speedFactor.second = 1.0f;
            GetRange(mThread, "kph_multiply", item.speedFactor, entry.index);
            GetRange(mThread, "kph", item.speed, entry.index);
            GetNumber(mThread, "acceleration", item.acceleration, entry.index);
            item.pathOffset = 0.0f;
            GetNumber(mThread, "path_offset", item.pathOffset, entry.index);
            if (PushField(mThread, "random_walk", entry.index))
            {
                SCLuaTableRef walk(mThread, -1);
                GetRange(mThread, "delay", item.walkDelay, walk.index);
                if (PushField(mThread, "turn", walk.index))
                {
                    item.turnFirst = 0.0f;
                    item.turnSecond = 0.0f;
                    if (mThread->IsTable(-1))
                    {
                        std::vector<float> turns;
                        GetNumbers(mThread, turns, -1);
                        if (!turns.empty())
                            item.turnFirst = turns[0];
                        if (turns.size() > 1)
                            item.turnSecond = turns[1];
                    }
                    else if (mThread->IsNumber(-1))
                        item.turnFirst = mThread->ToNumber(-1);
                    mThread->Pop(1);
                }
                GetRange(mThread, "strength", item.walkStrength, walk.index);
                GetRange(mThread, "idle_delay", item.idleDelay, walk.index);
                GetRange(mThread, "idle_time", item.idleTime, walk.index);
                GetNumber(mThread, "deceleration", item.deceleration, walk.index);
                GetRange(mThread, "kph", item.speed, walk.index);
                GetNumber(mThread, "acceleration", item.acceleration, walk.index);
                mThread->Pop(1);
            }
            states.push_back(item);
        }
        mThread->Pop(1);
        SortStates(behavior->states.begin(), behavior->states.end());
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
