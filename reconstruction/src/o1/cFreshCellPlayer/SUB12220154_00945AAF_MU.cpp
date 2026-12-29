// flags: o1
// cFreshCellPlayer_00945AAF (name not known; class ID 0xBDD9D7A5, interface 0x5DD9D787,
// vtable 0x00AD48A0, 0x5C bytes): one cell of a cClass3C1CF59E_00945AAF grid (see
// w3_3c1cf59e.cpp). It plays the cell data (cClass7DD9C9F2_00945AAF) it is given
// through a sound object at +0x1C, with a volume, a 3-value position, a
// range and a state (+0x20: 0 idle, 2 started, 3 playing). Its second base
// (+4, vtable 0x00AD487C, constructor 0x0097996D) holds the virtual
// destructor. Several accessors are shared with other classes (identical
// code folding) and are defined there. Names are inferred.
#include "cRZAutoRefCount.h"
#include "gzcom.h"

class cClass3C1CF59E_00945AAF;
class cClass7DD9C9F2_00945AAF;

// (only the parts of the owner and the cell data used here)
class cRZRandom_00945AAF
{
public:
	uint32_t RandomUint32();   // 0x00913696
};

struct cBDD9D7A5Owner_00945AAF
{
	uint8_t pad00[0x10];
	cRZRandom_00945AAF *random;   // +0x10
	int32_t volume;                 // +0x14
	uint8_t pad18[4];
	struct cOwnerData_00945AAF *data;        // +0x1C
};

struct cOwnerData_00945AAF
{
	uint8_t pad00[8];
	int32_t volume;                 // +0x08
};

struct cBDD9D7A5Data_00945AAF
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

class cIBDD9D7A5Sound_00945AAF : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Play_00945AAF(cBDD9D7A5Data_00945AAF *data, float volume) = 0;   // +0x10
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone_00945AAF() = 0;                                  // +0x1C
	virtual void Unused08() = 0;
	virtual bool CanPlay_00945AAF(cBDD9D7A5Data_00945AAF *data) = 0;              // +0x24
};

class cIBDD9D7A5Voice_00945AAF : public cIGZUnknown
{
public:
	virtual void Unused03() = 0;
	virtual void Unused04() = 0;
	virtual void Unused05() = 0;
	virtual void Unused06() = 0;
	virtual bool IsDone_00945AAF() = 0;   // +0x1C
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
	virtual int32_t GetState_00945AAF() = 0;                             // +0x50
	virtual bool SetVolume_00945AAF(int32_t volume) = 0;                 // +0x54
};

class __declspec(novtable) cI5DD9D787_00945AAF : public cIGZUnknown
{
public:
	virtual cBDD9D7A5Data_00945AAF *GetCell_00945AAF() = 0;
	virtual bool SetCell_00945AAF(cBDD9D7A5Data_00945AAF *data) = 0;
	virtual bool Start() = 0;
	virtual void Update_00945AAF() = 0;
	virtual bool Stop_00945AAF() = 0;
	virtual bool Kill() = 0;
	virtual bool SetVol_00945AAF(int32_t volume) = 0;
	virtual bool IsPlaying() = 0;
	virtual bool IsPlaying_00945AAF() = 0;
	virtual bool IsDead_00945AAF() = 0;
	virtual void SetDead_00945AAF(bool blocked) = 0;
	virtual void AutoPan() = 0;
	virtual bool SetHeadRelative(bool flag) = 0;
	virtual bool Set3DPosition_00945AAF(int32_t a, int32_t b, int32_t c) = 0;
	virtual bool SetMinMaxDistance_00945AAF(int32_t a, int32_t b) = 0;
	virtual void SetExternalSoundSystemInterface_00945AAF(cIGZUnknown *object) = 0;
	virtual bool GetHeadRelative() = 0;
	virtual int32_t GetValueA_00945AAF() = 0;
	virtual int32_t GetValueB_00945AAF() = 0;
	virtual int32_t GetValueC_00945AAF() = 0;
};


// the voice's other face (used by Stop_00945AAF): slot 0x50 takes three arguments there
class cIBDD9D7A5VoiceB_00945AAF : public cIGZUnknown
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
class cI306077D2B_00945AAF : public cIGZUnknown
{
public:
	virtual void U03() = 0;
	virtual void U04() = 0;
	virtual void SetPosition(float x, float y, float z) = 0;   // +0x14
};

// a service whose slot +0x7C removes a target (constructor 0x004302E0, destructor 0x00430310)
class cIServiceRT_00945AAF : public cIGZUnknown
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
	virtual void RemoveTarget_00945AAF(cIGZUnknown *target) = 0;   // +0x7C
};

class cServiceRTPtr_00945AAF
{
public:
	cServiceRTPtr_00945AAF();
	~cServiceRTPtr_00945AAF();
	cIServiceRT_00945AAF *operator->() const { return p; }
	operator cIServiceRT_00945AAF *() const { return p; }
	cIServiceRT_00945AAF *p;
};

extern bool gForceRandomPosition_00945AAF;   // 0x00B6349D
extern bool gForcePositionCase_00945AAF;     // 0x00B6349C
extern int gPositionCase_00945AAF;           // 0x00B634A0

class cBDD9D7A5Base_00945AAF
{
public:
	cBDD9D7A5Base_00945AAF();            // 0x0097996D
	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();
	virtual void Unknown03_00945AAF(uint32_t);
	virtual void Unknown04_00945AAF(uint32_t);
	virtual bool Unknown05_00945AAF(uint32_t);
	virtual void Unknown06_00945AAF(uint32_t);
	virtual ~cBDD9D7A5Base_00945AAF();   // 0x00979426
private:
	uint32_t value04;
	bool flag08;
	bool flag09;
	uint32_t value0C;
};

class cFreshCellPlayer_00945AAF : public cI5DD9D787_00945AAF, public cBDD9D7A5Base_00945AAF
{
public:
	~cFreshCellPlayer_00945AAF();   // 0x00945CEE
	cFreshCellPlayer_00945AAF();
	cFreshCellPlayer_00945AAF(cBDD9D7A5Owner_00945AAF *owner);

	virtual bool QueryInterface(uint32_t iid, void **outPtr);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual cBDD9D7A5Data_00945AAF *GetCell_00945AAF();
	virtual bool SetCell_00945AAF(cBDD9D7A5Data_00945AAF *data);
	virtual bool Start();
	virtual void Update_00945AAF();
	virtual bool Stop_00945AAF();
	virtual bool Kill();
	virtual bool SetVol_00945AAF(int32_t volume);
	virtual bool IsPlaying();
	virtual bool IsPlaying_00945AAF();
	virtual bool IsDead_00945AAF();
	virtual void SetDead_00945AAF(bool blocked);
	virtual void AutoPan();
	virtual bool SetHeadRelative(bool flag);
	virtual bool Set3DPosition_00945AAF(int32_t a, int32_t b, int32_t c);
	virtual bool SetMinMaxDistance_00945AAF(int32_t a, int32_t b);
	virtual void SetExternalSoundSystemInterface_00945AAF(cIGZUnknown *object);
	virtual bool GetHeadRelative();
	virtual int32_t GetValueA_00945AAF();
	virtual int32_t GetValueB_00945AAF();
	virtual int32_t GetValueC_00945AAF();

protected:
	void UpdateVolume_00945AAF();                    // 0x00945820
	bool OnSoundState_00945AAF(cBDD9D7A5Data_00945AAF *data); // 0x00945C20

	uint32_t refCount;                      // +0x14
	cBDD9D7A5Owner_00945AAF *owner;                  // +0x18
	cRZAutoRefCount<cIBDD9D7A5Voice_00945AAF> voice; // +0x1C
	int32_t state;                          // +0x20
	cBDD9D7A5Data_00945AAF *data;                    // +0x24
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
	cRZAutoRefCount<cIBDD9D7A5Sound_00945AAF> sound; // +0x54
	bool blocked;                           // +0x58
};

#pragma code_seg(".text$00945AAF")
void cFreshCellPlayer_00945AAF::AutoPan()
{
	if (!data)
		return;
	if (gForceRandomPosition_00945AAF)
		data->random = true;
	double fx = (data->x - 0x200) * 0.001953125;
	double fy = (data->y - 0x200) * 0.001953125;
	if (data->random && data->x == 0x200 && data->y == 0x200)
	{
		if (data->random)
		{
			int r = owner->random->RandomUint32() & 3;
			if (gForcePositionCase_00945AAF)
				r = gPositionCase_00945AAF;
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
	cRZAutoRefCount<cI306077D2B_00945AAF> position;
	voice->QueryInterface(0x306077D2, position.AsPPVoid());
	position->SetPosition((float)fx, 0, (float)fy);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
