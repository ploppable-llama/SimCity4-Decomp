// flags: o1
// cClass206077D2 (name not known; interface 0x206077D2, vtable 0x00AD3FC0,
// constructor 0x0093FE12): a sound object with six interfaces: 0x206077D2
// (primary), 0x306077D2 (+4, 0x00AD3F78), 0x5B34F0AF (+8, 0x00AD3F64), a
// property store 0xFD584467 (+0xC, 0x00AD3F40), 0xAA11A64F (+0x10,
// 0x00AD3F30) and 0x09D002D2 (+0x14, 0x00AD3F1C). Most accessors get or set a
// property by ID through the store, or forward to the player object at +0x24.
// All names are inferred.
// (copy of the SndObject206077D2b.cpp class header, for NotifyChanged 0x0093FA5B; the stores list holds cPropMapRef, whose copy constructor is out of line)
#include <list>
#include "cRZAutoRefCount.h"
// A second copy of the smart pointer: the original calls a different instance
// of cRZAutoRefCount<cIGZUnknown>::operator= here (0x0094909A).


// Smart pointer that releases a GZCOM interface when it goes out of scope.
template <class T> class cRZAutoRefCountL
{
public:
	cRZAutoRefCountL() : p(0) {}
	cRZAutoRefCountL(T *q) : p(q)
	{
		if (p)
			p->AddRef();
	}
	~cRZAutoRefCountL()
	{
		if (p)
			p->Release();
	}
	cRZAutoRefCountL &operator=(T *q)
	{
		T *old = p;
		if (q != old)
		{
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

#include <new>
#include "gzcom.h"

// (as in w3_sndvalue.cpp)
class cSndValue
{
public:
	virtual ~cSndValue() {}
	virtual bool CopyFrom(const cSndValue *other) = 0;
	virtual bool Assign(const cSndValue &other) = 0;
	virtual cSndValue *CloneInto(void *buffer) const = 0;
	virtual uint32_t GetType() const = 0;
	virtual uint32_t GetSize() const = 0;
	virtual uint32_t GetDataSize() const = 0;
	virtual int Compare(const cSndValue &other) const = 0;
	virtual int Compare2(const cSndValue &other) const = 0;
};

template <class T, uint32_t kType> class tSndValue : public cSndValue
{
public:
	tSndValue() : value(0) {}
	tSndValue(T v) : value(v) {}
	virtual bool CopyFrom(const cSndValue *other)
	{
		if (other && other->GetType() == GetType())
		{
			value = static_cast<const tSndValue *>(other)->value;
			return true;
		}
		return false;
	}
	virtual bool Assign(const cSndValue &other)
	{
		if (other.GetType() == GetType())
		{
			value = static_cast<const tSndValue &>(other).value;
			return true;
		}
		return false;
	}
	virtual cSndValue *CloneInto(void *buffer) const
	{
		if (buffer)
			new (buffer) tSndValue(*this);
		return (cSndValue *)buffer;
	}
	virtual uint32_t GetType() const { return kType; }
	virtual uint32_t GetSize() const { return sizeof(*this); }
	virtual uint32_t GetDataSize() const { return GetSize() - 4; }
	virtual int Compare(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}
	virtual int Compare2(const cSndValue &other) const
	{
		const char *p = (const char *)&value;
		const char *end = p + 4;
		const char *q = (const char *)&static_cast<const tSndValue &>(other).value;
		for (; p < end; p++, q++)
		{
			if (*p < *q)
				return -1;
			if (*p > *q)
				return 1;
		}
		return 0;
	}

	T value;
};


typedef tSndValue<uint32_t, 0xEB61E4F7> cSndUint32Value;
typedef tSndValue<float, 0xABC78708> cSndFloatValue;

uint32_t SndPropertyIdFromIndex(uint32_t index);   // 0x009377C9

class cIPropMap : public cIGZUnknown
{
public:
	virtual bool Insert(const int32_t &key, const cSndValue &value) = 0;     // +0x0C
	virtual bool Remove(const int32_t &key) = 0;                             // +0x10
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual bool Find(const uint32_t &key, cSndValue &value) = 0;             // +0x20
	virtual bool Contains(const uint32_t &key) = 0;                           // +0x24
};

class cISndPlayer : public cIGZUnknown
{
public:
	virtual void Reset() = 0;   // +0x0C
	virtual void Disconnect() = 0;   // +0x10
	virtual void Unused05() = 0;
	virtual void Set06(uint32_t a, bool b, uint32_t c) = 0;   // +0x18
	virtual bool IsDone() = 0;                      // +0x1C
	virtual void Unused08() = 0;
	virtual void Stop() = 0;                        // +0x24
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual uint32_t GetState() = 0;                // +0x30
	virtual void SetState(uint32_t state) = 0;      // +0x34
	virtual bool Query14() = 0;   // +0x38
	virtual void Pause() = 0;                       // +0x3C
	virtual bool IsPaused() = 0;                    // +0x40
	virtual void Enable(uint32_t on) = 0;   // +0x44
	virtual void Disable() = 0;   // +0x48
	virtual void Unused19() = 0;
	virtual void Unused20() = 0;
	virtual void Set21(uint32_t v) = 0;   // +0x54
	virtual void Unused22() = 0;
	virtual void Unused23() = 0;
	virtual void Unused24() = 0;
	virtual void Set25(uint32_t v) = 0;   // +0x64
	virtual uint32_t Get26() = 0;   // +0x68
	virtual bool Set27(uint32_t v) = 0;   // +0x6C
	virtual uint32_t GetPosition() = 0;             // +0x70
};

class cISndPlayerEffect : public cIGZUnknown
{
public:
	virtual bool SetA(float value) = 0;             // +0x0C
	virtual bool SetB(float value) = 0;             // +0x10
	virtual bool SetC(uint32_t value) = 0;          // +0x14
	virtual bool SetD(uint32_t value) = 0;          // +0x18
	virtual bool SetE(float value) = 0;             // +0x1C
};

class cISndPlayerParams : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void SetRate(float value) = 0;          // +0x18
	virtual void SetMode(uint32_t value) = 0;       // +0x1C
};

class cISndObject28 : public cIGZUnknown
{
public:
	virtual uint32_t Get() = 0;                     // +0x0C
	virtual uint32_t Get10() = 0;                   // +0x10
};
template <class T, uint32_t iid, uint32_t srvid>
class cRZSysServPtrGameB
{
public:
	cRZSysServPtrGameB();
	~cRZSysServPtrGameB();
	operator T*() const { return srv; }
	T *operator->() const { return srv; }
protected:
	T *srv;
};
class cIGZService3AF85BB7 : public cIGZUnknown {};
// the property map implementation (constructor 0x00939237, size 0x18)
class cPropMapImpl
{
public:
	cPropMapImpl();
	uint32_t data[6];
};
class cIGZCOM : public cIGZUnknown
{
public:
	virtual bool GetClassObject(uint32_t clsid, uint32_t iid, void **outPtr) = 0;
};
cIGZCOM *GZCOM();   // 0x0090DDF1
class cISndIdSource2 : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual void Unused07() = 0;
	virtual void Unused08() = 0;
	virtual void GetIdA(uint32_t *id) = 0;   // +0x24
	virtual void Unused10() = 0;
	virtual void GetIdB(uint32_t *id) = 0;   // +0x2C
};
class cISndObject28b : public cIGZUnknown
{
public:
	virtual bool Attach(cIGZUnknown *object, uint32_t mode) = 0;   // +0x0C
};

class cIPropertyStore : public cIGZUnknown
{
public:
	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet) = 0;
	virtual uint32_t GetProperty(uint32_t id) = 0;
	virtual bool Set05(uint32_t id, uint32_t value) = 0;
	virtual bool Get06(uint32_t id) = 0;
	virtual bool SetFloatProperty(uint32_t id, float value, bool quiet) = 0;
	virtual float GetFloatProperty(uint32_t id) = 0;
};

class cI206077D2 : public cIGZUnknown
{
public:
	virtual bool ResetRefCount() = 0;
	virtual bool ClearPlayer() = 0;
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Play3(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Forward43() = 0;
	virtual bool Forward41() = 0;
	virtual bool Forward42() = 0;
	virtual bool Unknown10() = 0;
	virtual uint32_t Unknown11() = 0;
	virtual uint32_t GetPlayerState() = 0;
	virtual void SetPlayerState(uint32_t state) = 0;
	virtual bool Unknown14() = 0;
	virtual bool PausePlayer() = 0;
	virtual bool IsPlayerPaused() = 0;
	virtual bool SetLooping(uint32_t) = 0;
	virtual bool ClearLooping() = 0;
	virtual uint32_t IsLooping() = 0;
	virtual uint32_t GetVolume() = 0;
	virtual bool SetVolume(uint32_t volume) = 0;
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown23() = 0;
	virtual uint32_t GetPitch() = 0;
	virtual bool SetPitch(uint32_t pitch) = 0;
	virtual uint32_t GetPan() = 0;
	virtual bool SetPan(uint32_t pan) = 0;
	virtual uint32_t GetPlayerPosition() = 0;
	virtual bool Unknown29(uint32_t) = 0;
	virtual bool Unknown30(uint32_t) = 0;
	virtual uint32_t Unknown31() = 0;
	virtual void Unknown32(uint32_t) = 0;
	virtual bool Unknown33(uint32_t) = 0;
	virtual bool Unknown34(uint32_t) = 0;
	virtual bool Unknown35(uint32_t, uint32_t, uint32_t) = 0;
	virtual bool Unknown36(uint32_t) = 0;
};

class cI306077D2 : public cIGZUnknown
{
public:
	virtual cI206077D2 *AsPrimary() = 0;
	virtual void Unknown04(float *x, float *y, float *z) = 0;
	virtual bool Unknown05(float x, float y, float z) = 0;
	virtual void Unknown06(float *x, float *y, float *z) = 0;
	virtual bool Unknown07(float x, float y, float z) = 0;
	virtual void Unknown08(float *ax, float *ay, float *az, float *bx, float *by, float *bz) = 0;
	virtual bool Unknown09(float ax, float ay, float az, float bx, float by, float bz) = 0;
	virtual void Unknown10(uint32_t) = 0;
	virtual uint32_t GetValueAB623(uint32_t) = 0;
	virtual bool SetValueAB623(float value) = 0;
	virtual uint32_t GetValueA6A614(uint32_t) = 0;
	virtual bool SetValueA6A614(float value) = 0;
	virtual bool SetFlagCAA344(bool flag) = 0;
	virtual bool GetFlagCAA344() = 0;
};

class cI5B34F0AF : public cIGZUnknown
{
public:
	virtual void Unknown03(uint32_t) = 0;
};

class cIAA11A64F : public cIGZUnknown
{
public:
	virtual void Unknown03() = 0;
};

class cI09D002D2 : public cIGZUnknown
{
public:
	virtual bool SetObject2C(cIGZUnknown *object, uint32_t) = 0;
	virtual uint32_t GetObject28Value() = 0;
};

// (the property map reference the stores list holds; out-of-line copy constructor)
class cPropMapRef
{
public:
	cPropMapRef(const cPropMapRef &o);   // 0x00966956
	~cPropMapRef()
	{
		if (p)
			p->Release();
	}
	cIPropMap *operator->() const { return p; }
	operator cIPropMap *() const { return p; }
	void **AsPPVoid()
	{
		if (p)
		{
			cIPropMap *old = p;
			p = 0;
			old->Release();
		}
		return (void **)&p;
	}
	cIPropMap *p;
};

// (a source of linked property maps; slot 3 hands one out by a three-part key)
struct cSndMapKey { uint32_t type, group, instance; };
class cISndMapSource : public cIGZUnknown
{
public:
	virtual bool GetMap(const cSndMapKey &key, uint32_t iid, void **out) = 0;   // +0x0C
};

class cClass206077D2 : public cI206077D2, public cI306077D2, public cI5B34F0AF,
	public cIPropertyStore, public cIAA11A64F, public cI09D002D2
{
public:
	cClass206077D2();

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual bool ResetRefCount();
	virtual bool ClearPlayer();
	virtual bool Play4(uint32_t, uint32_t, uint32_t, uint32_t);
	virtual bool Play3(uint32_t, uint32_t, uint32_t);
	virtual bool Forward43();
	virtual bool Forward41();
	virtual bool Forward42();
	virtual bool Unknown10();
	virtual uint32_t Unknown11();
	virtual uint32_t GetPlayerState();
	virtual void SetPlayerState(uint32_t state);
	virtual bool Unknown14();
	virtual bool PausePlayer();
	virtual bool IsPlayerPaused();
	virtual bool SetLooping(uint32_t);
	virtual bool ClearLooping();
	virtual uint32_t IsLooping();
	virtual uint32_t GetVolume();
	virtual bool SetVolume(uint32_t volume);
	virtual bool Unknown22(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown23();
	virtual uint32_t GetPitch();
	virtual bool SetPitch(uint32_t pitch);
	virtual uint32_t GetPan();
	virtual bool SetPan(uint32_t pan);
	virtual uint32_t GetPlayerPosition();
	virtual bool Unknown29(uint32_t);
	virtual bool Unknown30(uint32_t);
	virtual uint32_t Unknown31();
	virtual void Unknown32(uint32_t);
	virtual bool Unknown33(uint32_t);
	virtual bool Unknown34(uint32_t);
	virtual bool Unknown35(uint32_t, uint32_t, uint32_t);
	virtual bool Unknown36(uint32_t);

	virtual cI206077D2 *AsPrimary();
	virtual void Unknown04(float *x, float *y, float *z);
	virtual bool Unknown05(float x, float y, float z);
	virtual void Unknown06(float *x, float *y, float *z);
	virtual bool Unknown07(float x, float y, float z);
	virtual void Unknown08(float *ax, float *ay, float *az, float *bx, float *by, float *bz);
	virtual bool Unknown09(float ax, float ay, float az, float bx, float by, float bz);
	virtual void Unknown10(uint32_t);
	virtual uint32_t GetValueAB623(uint32_t);
	virtual bool SetValueAB623(float value);
	virtual uint32_t GetValueA6A614(uint32_t);
	virtual bool SetValueA6A614(float value);
	virtual bool SetFlagCAA344(bool flag);
	virtual bool GetFlagCAA344();

	virtual void Unknown03(uint32_t);

	virtual bool SetProperty(uint32_t id, uint32_t value, bool quiet);
	virtual uint32_t GetProperty(uint32_t id);
	virtual bool Set05(uint32_t id, uint32_t value);
	virtual bool Get06(uint32_t id);
	virtual bool SetFloatProperty(uint32_t id, float value, bool quiet);
	virtual float GetFloatProperty(uint32_t id);

	virtual void Unknown03();

	virtual bool SetObject2C(cIGZUnknown *object, uint32_t);
	virtual uint32_t GetObject28Value();

	bool NotifyChanged(uint32_t id);   // 0x0093FA5B (returns bool here)
	bool Prepare();                    // 0x0093F687
	bool CreatePlayer();               // 0x0093F304

	// introduced here (primary slots 37-53)
	virtual ~cClass206077D2();
	virtual bool Unknown38();
	virtual bool Unknown39();
	virtual bool Run();
	virtual bool Forward42b();
	virtual bool StopPlayer();
	virtual bool IsPlayerDone();
	virtual bool Unknown44();
	virtual bool Unknown45();
	virtual bool Unknown46();
	virtual void SetPlayerRate(float rate);
	virtual void SetPlayerMode(uint32_t mode);
	virtual bool SetEffectA(float value);
	virtual bool SetEffectB(float value);
	virtual bool SetEffectC(uint32_t value);
	virtual bool SetEffectD(uint32_t value);
	virtual bool SetEffectE(float value);

protected:
	int32_t refCount;                                   // +0x18
	uint32_t value1C;                                   // +0x1C
	bool flag20;                                        // +0x20
	cRZAutoRefCount<cISndPlayer> player;                // +0x24
	cRZAutoRefCount<cISndObject28> object28;            // +0x28
	cRZAutoRefCountL<cIGZUnknown> object2C;              // +0x2C
	cRZAutoRefCount<cIGZUnknown> object30;              // +0x30
	std::list<cPropMapRef> stores;      // +0x34
};


#pragma code_seg(".text$0093FA5B")
bool cClass206077D2::NotifyChanged(uint32_t id)
{
	switch ((int32_t)id)
	{
	case 0xff86fe79:
		return SetEffectE(GetFloatProperty(id));
	case 0xff4c97be:
		{
			cPropMapRef ref(stores.front());
			stores.clear();
			stores.push_back(ref);
			cSndUint32Value value;
			uint32_t key = 0xff4c97be;
			while (ref->Find(key, value))
			{
				if (value.value == 0)
					break;
				cISndMapSource *source = (cISndMapSource *)(cIGZUnknown *)object30;
				cSndMapKey mapKey;
				mapKey.type = 0xebfee345;
				mapKey.group = 0xfc45caf7;
				mapKey.instance = value.value;
				source->GetMap(mapKey, 0xebb10cdd, ref.AsPPVoid());
				if (!ref)
					break;
				stores.push_back(ref);
				key = 0xff4c97be;
			}
		}
	case 0xff444c9a:
	case 0xff3ec880:
	case 0xff469820:
	case 0xff4a01d6:
	case 0xff53dbf3:
	case 0xff90aac8:
	case 0xffc20061:
	case 0xffcc4d2d:
	case 0xffce9997:
		return Unknown45();
	case 0xff0150f2:
		SetPlayerRate(GetFloatProperty(id));
		break;
	case 0xff099db2:
	case 0xff3071b9:
		Unknown44();
		break;
	case 0xff0ad592:
		if (!IsPlayerDone())
			SetProperty(id, 0, false);
		break;
	case 0xff734343:
		return SetEffectA(GetFloatProperty(id));
	case 0xffa42951:
		return SetEffectD(GetProperty(id));
	case 0xffa6a614:
	case 0xffaab623:
		Unknown45();
		break;
	case 0xffaec905:
		GetProperty(id);
		SetObject2C(0, 2);
		break;
	case 0xffb36659:
		if (player)
		{
			if (GetProperty(id))
				player->Enable(1);
			else
				player->Disable();
		}
		break;
	case 0xffbdb196:
		return SetEffectC(GetProperty(id));
	case 0xffd3d39b:
		return SetEffectB(GetFloatProperty(id));
	}
	return true;
}
#pragma code_seg()
// submitted: noratheexplora
