// flags: o1
// cClassBDD9D7A5_00945D1A (name not known; class ID 0xBDD9D7A5, interface 0x5DD9D787,
// vtable 0x00AD48A0, 0x5C bytes): one cell of a cClass3C1CF59E_00945D1A grid (see
// w3_3c1cf59e.cpp). It plays the cell data (cClass7DD9C9F2_00945D1A) it is given
// through a sound object at +0x1C, with a volume, a 3-value position, a
// range and a state (+0x20: 0 idle, 2 started, 3 playing). Its second base
// (+4, vtable 0x00AD487C, constructor 0x0097996D) holds the virtual
// destructor. Several accessors are shared with other classes (identical
// code folding) and are defined there. Names are inferred.
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cClass3C1CF59E_00945D1A;
class cClass7DD9C9F2_00945D1A;

// (only the parts of the owner and the cell data used here)
class cRZRandom_00945D1A
{
public:
	uint32_t RandomUint32_00945D1A();   // 0x00913696
};

struct cBDD9D7A5Owner_00945D1A
{
	uint8_t pad00[0x10];
	cRZRandom_00945D1A *random;   // +0x10
	int32_t volume;                 // +0x14
	uint8_t pad18[4];
	struct cOwnerData_00945D1A *data;        // +0x1C
};

struct cOwnerData_00945D1A
{
	uint8_t pad00[8];
	int32_t volume;                 // +0x08
};

struct cBDD9D7A5Data_00945D1A
{
	uint8_t pad00[0x24];
	int32_t volume;                 // +0x24
	int32_t x;                      // +0x28
	int32_t y;                      // +0x2C
	bool flag30;                    // +0x30
	bool random;                    // +0x31
	uint8_t pad32[6];
	int32_t loops;                  // +0x38
	uint8_t pad3C[0x0C];
	int32_t repeat;                 // +0x48
	uint8_t pad4C[4];
	bool once;                      // +0x50
};

class cIBDD9D7A5Sound_00945D1A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Play_00945D1A(cBDD9D7A5Data_00945D1A *data, float volume) = 0;   // +0x10
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone_00945D1A() = 0;                                  // +0x1C
	virtual void Unused08() = 0;
	virtual bool CanPlay_00945D1A(cBDD9D7A5Data_00945D1A *data) = 0;              // +0x24
};

class cIBDD9D7A5Voice_00945D1A : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone_00945D1A() = 0;   // +0x1C
	virtual void Unused08() = 0;
	virtual void Unused09() = 0;
	virtual void Unused10() = 0;
	virtual void Unused11() = 0;
	virtual void Unused12() = 0;
	virtual void Unused13() = 0;
	virtual void Unused14() = 0;
	virtual void Unused15() = 0;
	virtual void Unused16() = 0;
	virtual void Unused17() = 0;
	virtual void Unused18() = 0;
	virtual void Unused19() = 0;
	virtual int32_t GetState() = 0;                             // +0x50
	virtual bool SetVolume_00945D1A(int32_t volume) = 0;                 // +0x54
	virtual void Fade(int32_t state, int32_t volume, int32_t time, int32_t stopAfter) = 0;   // +0x58 (argument meanings inferred)
};

class cI5DD9D787_00945D1A : public cIGZUnknown
{
public:
	virtual cBDD9D7A5Data_00945D1A *GetCell_00945D1A() = 0;
	virtual bool SetCell_00945D1A(cBDD9D7A5Data_00945D1A *data) = 0;
	virtual bool Start() = 0;
	virtual void Update_00945D1A() = 0;
	virtual bool Stop() = 0;
	virtual bool Kill() = 0;
	virtual bool SetVol_00945D1A(int32_t volume) = 0;
	virtual bool Check() = 0;
	virtual bool IsPlaying_00945D1A() = 0;
	virtual bool IsDead_00945D1A() = 0;
	virtual void SetDead_00945D1A(bool blocked) = 0;
	virtual void UpdatePosition_00945D1A() = 0;
	virtual bool SetHeadRelative(bool flag) = 0;
	virtual bool Set3DPosition_00945D1A(int32_t a, int32_t b, int32_t c) = 0;
	virtual bool SetMinMaxDistance_00945D1A(int32_t a, int32_t b) = 0;
	virtual void SetExternalSoundSystemInterface_00945D1A(cIGZUnknown *object) = 0;
	virtual bool GetHeadRelative() = 0;
	virtual int32_t GetValueA_00945D1A() = 0;
	virtual int32_t GetValueB_00945D1A() = 0;
	virtual int32_t GetValueC_00945D1A() = 0;
};



// the voice's position interface (0x306077D2)
class cI306077D2B_00945D1A : public cIGZUnknown
{
public:
	virtual void U03() = 0;
	virtual void U04() = 0;
	virtual void SetPosition_00945D1A(float x, float y, float z) = 0;   // +0x14
};

// a service whose slot +0x7C removes a target (constructor 0x004302E0, destructor 0x00430310)
class cIServiceRT_00945D1A : public cIGZUnknown
{
public:
	virtual void U03() = 0;
	virtual void U04() = 0;
	virtual void U05() = 0;
	virtual void U06() = 0;
	virtual void U07() = 0;
	virtual void U08() = 0;
	virtual void U09() = 0;
	virtual void U10() = 0;
	virtual void U11() = 0;
	virtual void U12() = 0;
	virtual void U13() = 0;
	virtual void U14() = 0;
	virtual void U15() = 0;
	virtual void U16() = 0;
	virtual void U17() = 0;
	virtual void U18() = 0;
	virtual void U19() = 0;
	virtual void U20() = 0;
	virtual void U21() = 0;
	virtual void U22() = 0;
	virtual void U23() = 0;
	virtual void U24() = 0;
	virtual void U25() = 0;
	virtual void U26() = 0;
	virtual void U27() = 0;
	virtual void U28() = 0;
	virtual void U29() = 0;
	virtual void U30() = 0;
	virtual void RemoveTarget(cIGZUnknown *target) = 0;   // +0x7C
};

class cServiceRTPtr_00945D1A
{
public:
	cServiceRTPtr_00945D1A();
	~cServiceRTPtr_00945D1A();
	cIServiceRT_00945D1A *operator->() const { return p; }
	operator cIServiceRT_00945D1A *() const { return p; }
	cIServiceRT_00945D1A *p;
};

extern bool gForceRandomPosition_00945D1A;   // 0x00B6349D
extern bool gForcePositionCase_00945D1A;     // 0x00B6349C
extern int gPositionCase_00945D1A;           // 0x00B634A0

class cBDD9D7A5Base_00945D1A
{
public:
	cBDD9D7A5Base_00945D1A();            // 0x0097996D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03_00945D1A(uint32_t);
	virtual void Unknown04_00945D1A(uint32_t);
	virtual bool Unknown05_00945D1A(uint32_t);
	virtual void Unknown06_00945D1A(uint32_t);
	virtual ~cBDD9D7A5Base_00945D1A();   // 0x00979426
private:
	uint32_t value04;
	bool flag08;
	bool flag09;
	uint32_t value0C;
};

class cClassBDD9D7A5_00945D1A : public cI5DD9D787_00945D1A, public cBDD9D7A5Base_00945D1A
{
public:
	~cClassBDD9D7A5_00945D1A();   // 0x00945CEE
	cClassBDD9D7A5_00945D1A();
	cClassBDD9D7A5_00945D1A(cBDD9D7A5Owner_00945D1A *owner);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cBDD9D7A5Data_00945D1A *GetCell_00945D1A();
	virtual bool SetCell_00945D1A(cBDD9D7A5Data_00945D1A *data);
	virtual bool Start();
	virtual void Update_00945D1A();
	virtual bool Stop();
	virtual bool Kill();
	virtual bool SetVol_00945D1A(int32_t volume);
	virtual bool Check();
	virtual bool IsPlaying_00945D1A();
	virtual bool IsDead_00945D1A();
	virtual void SetDead_00945D1A(bool blocked);
	virtual void UpdatePosition_00945D1A();
	virtual bool SetHeadRelative(bool flag);
	virtual bool Set3DPosition_00945D1A(int32_t a, int32_t b, int32_t c);
	virtual bool SetMinMaxDistance_00945D1A(int32_t a, int32_t b);
	virtual void SetExternalSoundSystemInterface_00945D1A(cIGZUnknown *object);
	virtual bool GetHeadRelative();
	virtual int32_t GetValueA_00945D1A();
	virtual int32_t GetValueB_00945D1A();
	virtual int32_t GetValueC_00945D1A();

protected:
	void UpdateVolume_00945D1A();                    // 0x00945820
	bool OnSoundState_00945D1A(cBDD9D7A5Data_00945D1A *data); // 0x00945C20

	uint32_t refCount;                      // +0x14
	cBDD9D7A5Owner_00945D1A *owner;                  // +0x18
	cRZAutoRefCount<cIBDD9D7A5Voice_00945D1A> voice; // +0x1C
	int32_t state;                          // +0x20
	cBDD9D7A5Data_00945D1A *data;                    // +0x24
	int32_t repeatsLeft;                    // +0x28
	bool flag2C;                            // +0x2C
	bool flag2D;                            // +0x2D
	uint8_t pad2E[2];
	int32_t fadeVolume;                     // +0x30
	int32_t volume;                         // +0x34
	int32_t effectiveVolume;                // +0x38
	bool hasValues;                         // +0x3C
	bool flag3D;                            // +0x3D
	uint8_t pad3E[2];
	int32_t valueA;                         // +0x40
	int32_t valueB;                         // +0x44
	int32_t valueC;                         // +0x48
	int32_t rangeA;                         // +0x4C
	int32_t rangeB;                         // +0x50
	cRZAutoRefCount<cIBDD9D7A5Sound_00945D1A> sound; // +0x54
	bool blocked;                           // +0x58
};

#pragma code_seg(".text$00945D1A")
bool cClassBDD9D7A5_00945D1A::Stop()
{
	if (sound)
		return OnSoundState_00945D1A(data);
	if (voice)
	{
		cServiceRTPtr_00945D1A service;
		if (service)
		{
			cIGZUnknown *target = 0;
			if (voice->QueryInterface(0x5B34F0AF, (void **)&target))
				service->RemoveTarget(target);
			if (target)
				target->Release();
		}
	}
	switch (state)
	{
	case 2:
		if (data->loops)
		{
			state = 3;
			if (voice)
				voice->Fade(voice->GetState(), 0, data->loops, 1);
		}
		else
			Kill();
		return true;
	case 3:
		return true;
	default:
		state = 0;
		return true;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
