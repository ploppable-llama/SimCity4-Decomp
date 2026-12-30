#include <vector>
#include <list>
#include <algorithm>

typedef unsigned int uint32_t;
#define SLOTS4(a) virtual void a##0(); virtual void a##1(); virtual void a##2(); virtual void a##3();
#define SLOTS16(a) SLOTS4(a##0) SLOTS4(a##1) SLOTS4(a##2) SLOTS4(a##3)

// The game's resize takes the fill value by reference (0x0049FC70, two arguments, pointer to the value).
template <class T> class cGameVector : public std::vector<T>
{
public:
	void resize(size_type count, const T &fill)
	{
		if (count < size())
			erase(begin() + count, end());
		else
			insert(end(), count - size(), fill);
	}
	void resize(size_type count) { resize(count, T()); }
};

class cSC4ResponseCurve
{
public:
	float GetValue(float x);                                // 0x005F4250
};

class cRZRandom
{
public:
	uint32_t RandomUint32Uniform(uint32_t minimum, uint32_t maximum);   // 0x009136DF
};

class cISC4Occupant
{
public:
	SLOTS4(vfn_a) SLOTS4(vfn_b) virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void SetFlag(uint32_t flag);                    // +0x28
	virtual void ClearFlag(uint32_t flag);                  // +0x2c
	virtual uint32_t GetFlags();                            // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	SLOTS16(vfn_c) SLOTS16(vfn_d) SLOTS4(vfn_e) SLOTS4(vfn_f) virtual void vfn_0xe0(); virtual void vfn_0xe4(); virtual void vfn_0xe8();
	virtual void GetCell(int *x, int *z);                   // +0xec
};

// Names of the next two bases and of the event class are guesses; the layout is from 006DD309-006DD334.
class cISC4Advice
{
public:
	virtual void vfn_0x00();
	int field_0x04;
};
class cISC4PipeEvent
{
public:
	SLOTS4(vfn_a) virtual void vfn_0x10(); virtual void vfn_0x14();
	virtual void Trigger(int x, int z);                     // +0x18
};
class cSC4PipeBreakEvent : public cISC4Advice, public cISC4PipeEvent {};

class cISC4EventManager
{
public:
	SLOTS4(vfn_a) virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18();
	virtual cISC4PipeEvent *GetEvent(uint32_t id);          // +0x1c
};
class cISC4City
{
public:
	SLOTS16(vfn_a) SLOTS16(vfn_b) SLOTS16(vfn_c) SLOTS16(vfn_d) SLOTS4(vfn_e) SLOTS4(vfn_f)
	virtual cISC4EventManager *GetDisasterLayer();           // +0x120
};

class cSC4PlumbingSimulator
{
public:
	void ApplyPipeFunding(const float &percent);

	char pad_0x00[0x18];
	cISC4City *city;                                        // +0x18
	char pad_0x1c[0x10];
	cRZRandom *random;                                      // +0x2c
	char pad_0x30[0x140];
	std::list<cISC4Occupant *> pipes;                       // +0x170
	uint32_t pipeCount;                                     // +0x174
	uint32_t fundedCount;                                   // +0x178
	int brokenCount;                                        // +0x17c
	float funding;                                          // +0x180
	float breakRate;                                        // +0x184
	char pad_0x188[0x28];
	cSC4ResponseCurve fundingCurve;                         // +0x1b0
};

#pragma code_seg(".text$006DD110")
void cSC4PlumbingSimulator::ApplyPipeFunding(const float &percent)
{
	float loss = fundingCurve.GetValue(percent * 100.0f);
	funding -= loss;
	if (funding > 1.0f)
		funding = 1.0f;
	else if (funding < 0.0f || pipeCount == 0)
		funding = 0.0f;
	int wanted = (int)(pipeCount * funding);
	uint32_t breaks = random->RandomUint32Uniform(0, (uint32_t)(wanted * breakRate * 2.0f));
	if (wanted != fundedCount || breaks > 0)
	{
		cGameVector<cISC4Occupant *> shuffled;
		shuffled.resize(pipeCount);
		std::copy(pipes.begin(), pipes.end(), shuffled.begin());
		std::random_shuffle(shuffled.begin(), shuffled.end());
		std::vector<cISC4Occupant *>::iterator it = shuffled.begin();
		if (wanted > fundedCount)
		{
			for (; it != shuffled.end(); ++it)
			{
				if (wanted <= fundedCount)
					break;
				cISC4Occupant *pipe = *it;
				if (!(pipe->GetFlags() & 0x10000))
				{
					pipe->SetFlag(0x10000);
					++fundedCount;
				}
			}
		}
		else if (wanted < fundedCount)
		{
			for (; it != shuffled.end(); ++it)
			{
				if (wanted >= fundedCount)
					break;
				cISC4Occupant *pipe = *it;
				if (pipe->GetFlags() & 0x10000)
				{
					pipe->ClearFlag(0x10000);
					--fundedCount;
				}
			}
		}
		if (breaks > 0)
		{
			for (it = shuffled.end(); it != shuffled.begin();)
			{
				if (breaks <= 0)
					break;
				cISC4Occupant *pipe = *--it;
				if ((pipe->GetFlags() & 0x10000) && !(pipe->GetFlags() & 0x20000))
				{
					cSC4PipeBreakEvent *event = static_cast<cSC4PipeBreakEvent *>(city->GetDisasterLayer()->GetEvent(0x4a1332e8));
					if (event)
					{
						int x, z;
						pipe->GetCell(&x, &z);
						event->Trigger(x, z);
					}
					pipe->SetFlag(0x20000);
					++brokenCount;
					--breaks;
				}
			}
		}
	}
}
#pragma code_seg()

// submitted: noratheexplora; model Claude Opus 5.6
