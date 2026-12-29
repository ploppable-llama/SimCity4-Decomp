#include <math.h>
#pragma intrinsic(sqrt)
#define SLOT_00729720(n) virtual void vfn_0x##n();
#define SLOT4_00729720(n) SLOT_00729720(n##0) SLOT_00729720(n##4) SLOT_00729720(n##8) SLOT_00729720(n##c)

class cIGZMessage2Standard_00729720
{
public:
	SLOT4_00729720(0)
	virtual unsigned int GetType();                     // +0x10
	SLOT_00729720(14) SLOT_00729720(18) SLOT_00729720(1c) SLOT_00729720(20)
	virtual unsigned int GetData1();                    // +0x24
	SLOT_00729720(28) SLOT_00729720(2c) SLOT4_00729720(3) SLOT_00729720(40) SLOT_00729720(44) SLOT_00729720(48)
	virtual int GetData3();                             // +0x4c
};
class cRZDate_00729720
{
public:
	cRZDate_00729720(unsigned int dayNumber) : date(dayNumber) {}
	virtual void vfn_0x00_00729720();
	int Month();                                        // 0x91286F
	int DayOfMonth();                                   // 0x912BEB
	int Year();                                         // 0x9128A3
	unsigned int date;
};
struct cVector2_00729720
{
	float x, y;
	cVector2_00729720() {}
	cVector2_00729720(float x_, float y_) : x(x_), y(y_) {}
	cVector2_00729720 &operator=(const cVector2_00729720 &other) { x = other.x; y = other.y; return *this; }
	cVector2_00729720 operator+(const cVector2_00729720 &other) const { return cVector2_00729720(x + other.x, y + other.y); }
	cVector2_00729720 operator-(const cVector2_00729720 &other) const { return cVector2_00729720(x - other.x, y - other.y); }
	cVector2_00729720 operator*(float scale) const { return cVector2_00729720(x * scale, y * scale); }
	float Length() const
	{
		float sum = x * x + y * y;
		return static_cast<float>(sqrt(sum));
	}
};
struct cWind_00729720
{
	float speed;
	cVector2_00729720 direction;
	// codegen-only: forceinline, plain form tested (cl then calls Normalize out of line; the original has it inlined)
	__forceinline void Normalize()
	{
		speed = direction.Length();
		if (speed > 0.0f)
		{
			float scale = 1.0f / speed;
			direction.x *= scale;
			direction.y *= scale;
		}
	}
};
class cISC4WeatherSimulator_00729720
{
public:
	SLOT4_00729720(0) SLOT_00729720(10)
	virtual void DoPostCityInit();                               // +0x14
};
class cIGZSerializable_00729720 { public: virtual void vfn_0x00_00729720(); };
class cIGZMessageTarget2_00729720 { public: SLOT_00729720(00) SLOT_00729720(04) SLOT_00729720(08) virtual bool DoMessage(cIGZMessage2Standard_00729720 *message); };
class cSC4WeatherSimulator_00729720 : public cISC4WeatherSimulator_00729720, public cIGZSerializable_00729720, public cIGZMessageTarget2_00729720
{
public:
	virtual bool DoMessage(cIGZMessage2Standard_00729720 *message);
	bool DoWeeklySimulation_00729720(int week, int year);        // 0x728A40
	void DoMonthlySimulation_00729720(int month, int year);      // 0x729630
	char pad_0x0c[0x124 - 0xc];
	cWind_00729720 wind;                                         // +0x124
	cWind_00729720 monthStartWind;                               // +0x130
	cWind_00729720 monthEndWind;                                 // +0x13c
	char pad_0x148[0x160 - 0x148];
	int windMonth;                                      // +0x160
};
#pragma code_seg(".text$00729720")
bool cSC4WeatherSimulator_00729720::DoMessage(cIGZMessage2Standard_00729720 *message)
{
	unsigned int type = message->GetType();
	if (type == 0x66956814)
	{
		cRZDate_00729720 date(message->GetData1());
		if (date.Month() == windMonth)
		{
			float progress = static_cast<float>(date.DayOfMonth() - 1) * (1.0 / 30);
			cVector2_00729720 end = monthEndWind.direction * monthEndWind.speed;
			cVector2_00729720 start = monthStartWind.direction * monthStartWind.speed;
			wind.direction = (end - start) * progress + start;
			wind.Normalize();
			float startSpeed = monthStartWind.speed;
			wind.speed = (monthEndWind.speed - startSpeed) * progress + startSpeed;
			return true;
		}
	}
	else if (type == 0x66956815)
	{
		cRZDate_00729720 date(message->GetData1());
		int week = message->GetData3();
		DoWeeklySimulation_00729720(week, date.Year());
		return true;
	}
	else if (type == 0x66956816)
	{
		cRZDate_00729720 date(message->GetData1());
		int month = message->GetData3();
		DoMonthlySimulation_00729720(month, date.Year());
		return true;
	}
	else if (type == 0x26d31ec1)
		DoPostCityInit();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
