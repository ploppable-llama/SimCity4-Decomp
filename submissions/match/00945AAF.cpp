// flags: o1
// cFreshCellPlayer (name not known; class ID 0xBDD9D7A5, interface 0x5DD9D787,
// vtable 0x00AD48A0, 0x5C bytes): one cell of a cClass3C1CF59E grid (see
// w3_3c1cf59e.cpp). It plays the cell data (cClass7DD9C9F2) it is given
// through a sound object at +0x1C, with a volume, a 3-value position, a
// range and a state (+0x20: 0 idle, 2 started, 3 playing). Its second base
// (+4, vtable 0x00AD487C, constructor 0x0097996D) holds the virtual
// destructor. Several accessors are shared with other classes (identical
// code folding) and are defined there. Names are inferred.
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cClass3C1CF59E;
class cClass7DD9C9F2;

// (only the parts of the owner and the cell data used here)
class cRZRandom
{
public:
	uint32_t RandomUint32();   // 0x00913696
};

struct cBDD9D7A5Owner
{
	uint8_t pad00[0x10];
	cRZRandom *random;   // +0x10
	int32_t volume;                 // +0x14
	uint8_t pad18[4];
	struct cOwnerData *data;        // +0x1C
};

struct cOwnerData
{
	uint8_t pad00[8];
	int32_t volume;                 // +0x08
};

struct cBDD9D7A5Data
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

class cIBDD9D7A5Sound : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Play(cBDD9D7A5Data *data, float volume) = 0;   // +0x10
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone() = 0;                                  // +0x1C
	virtual void Unused08() = 0;
	virtual bool CanPlay(cBDD9D7A5Data *data) = 0;              // +0x24
};

class cIBDD9D7A5Voice : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone() = 0;   // +0x1C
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
	virtual bool SetVolume(int32_t volume) = 0;                 // +0x54
};

class __declspec(novtable) cI5DD9D787 : public cIGZUnknown
{
public:
	virtual cBDD9D7A5Data *GetData() = 0;
	virtual bool SetData(cBDD9D7A5Data *data) = 0;
	virtual bool Start() = 0;
	virtual void Update() = 0;
	virtual bool Stop() = 0;
	virtual bool Reset() = 0;
	virtual bool SetVolume(int32_t volume) = 0;
	virtual bool Check() = 0;
	virtual bool IsPlaying() = 0;
	virtual bool IsBlocked() = 0;
	virtual void SetBlocked(bool blocked) = 0;
	virtual void AutoPan() = 0;
	virtual bool SetFlag(bool flag) = 0;
	virtual bool SetValues(int32_t a, int32_t b, int32_t c) = 0;
	virtual bool SetRange(int32_t a, int32_t b) = 0;
	virtual void SetObject(cIGZUnknown *object) = 0;
	virtual bool GetFlag() = 0;
	virtual int32_t GetValueA() = 0;
	virtual int32_t GetValueB() = 0;
	virtual int32_t GetValueC() = 0;
};


// the voice's other face (used by Stop): slot 0x50 takes three arguments there
class cIBDD9D7A5VoiceB : public cIGZUnknown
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
	virtual int32_t Fade(int32_t a, int32_t loops, int32_t b) = 0;   // +0x50
	virtual void U21() = 0;
	virtual void Apply(int32_t v) = 0;   // +0x58
};

// the voice's position interface (0x306077D2)
class cI306077D2B : public cIGZUnknown
{
public:
	virtual void U03() = 0;
	virtual void U04() = 0;
	virtual void SetPosition(float x, float y, float z) = 0;   // +0x14
};

// a service whose slot +0x7C removes a target (constructor 0x004302E0, destructor 0x00430310)
class cIServiceRT : public cIGZUnknown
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

class cServiceRTPtr
{
public:
	cServiceRTPtr();
	~cServiceRTPtr();
	cIServiceRT *operator->() const { return p; }
	operator cIServiceRT *() const { return p; }
	cIServiceRT *p;
};

extern bool gForceRandomPosition;   // 0x00B6349D
extern bool gForcePositionCase;     // 0x00B6349C
extern int gPositionCase;           // 0x00B634A0

class cBDD9D7A5Base
{
public:
	cBDD9D7A5Base();            // 0x0097996D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03(uint32_t);
	virtual void Unknown04(uint32_t);
	virtual bool Unknown05(uint32_t);
	virtual void Unknown06(uint32_t);
	virtual ~cBDD9D7A5Base();   // 0x00979426
private:
	uint32_t value04;
	bool flag08;
	bool flag09;
	uint32_t value0C;
};

class cFreshCellPlayer : public cI5DD9D787, public cBDD9D7A5Base
{
public:
	~cFreshCellPlayer();   // 0x00945CEE
	cFreshCellPlayer();
	cFreshCellPlayer(cBDD9D7A5Owner *owner);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cBDD9D7A5Data *GetData();
	virtual bool SetData(cBDD9D7A5Data *data);
	virtual bool Start();
	virtual void Update();
	virtual bool Stop();
	virtual bool Reset();
	virtual bool SetVolume(int32_t volume);
	virtual bool Check();
	virtual bool IsPlaying();
	virtual bool IsBlocked();
	virtual void SetBlocked(bool blocked);
	virtual void AutoPan();
	virtual bool SetFlag(bool flag);
	virtual bool SetValues(int32_t a, int32_t b, int32_t c);
	virtual bool SetRange(int32_t a, int32_t b);
	virtual void SetObject(cIGZUnknown *object);
	virtual bool GetFlag();
	virtual int32_t GetValueA();
	virtual int32_t GetValueB();
	virtual int32_t GetValueC();

protected:
	void UpdateVolume();                    // 0x00945820
	bool OnSoundState(cBDD9D7A5Data *data); // 0x00945C20

	uint32_t refCount;                      // +0x14
	cBDD9D7A5Owner *owner;                  // +0x18
	cRZAutoRefCount<cIBDD9D7A5Voice> voice; // +0x1C
	int32_t state;                          // +0x20
	cBDD9D7A5Data *data;                    // +0x24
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
	cRZAutoRefCount<cIBDD9D7A5Sound> sound; // +0x54
	bool blocked;                           // +0x58
};

#pragma code_seg(".text$00945AAF")
void cFreshCellPlayer::AutoPan()
{
	if (!data)
		return;
	if (gForceRandomPosition)
		data->random = true;
	double fx = (data->x - 0x200) * 0.001953125;
	double fy = (data->y - 0x200) * 0.001953125;
	if (data->random && data->x == 0x200 && data->y == 0x200)
	{
		if (data->random)
		{
			int r = owner->random->RandomUint32() & 3;
			if (gForcePositionCase)
				r = gPositionCase;
			switch (r)
			{
			case 3:
				fx = 1;
				fy = 0;
				break;
			case 2:
				fx = -1;
				fy = 0;
				break;
			case 1:
				fx = 0;
				fy = -1;
				break;
			case 0:
				fx = 0;
				fy = 1;
				break;
			}
		}
	}
	else
	{
		if (data->random && data->x == 0x200)
			fx = (int)(owner->random->RandomUint32() & 1) * 2 - 1;
		if (data->random && data->y == 0x200)
			fy = (int)(owner->random->RandomUint32() & 1) * 2 - 1;
	}
	fx *= 100.0;
	fy *= 100.0;
	cRZAutoRefCount<cI306077D2B> position;
	voice->QueryInterface(0x306077D2, position.AsPPVoid());
	position->SetPosition((float)fx, 0, (float)fy);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
