#include "gzcom.h"
#include <map>
class cRZString;
class cIGZString;
// cRZDate, cIGZDate and cGZDate as in the integrated GZDate.cpp
class cGZDate;
class cIGZDate;

class cRZTime
{
public:
	uint32_t Seconds() const;
	uint32_t mTime;
};
class cRZDate
{
public:
	cRZDate();
	cRZDate(const cIGZDate &d);
	cRZDate(const cGZDate &d);
	cRZDate(const cRZDate &d) : dateCode(d.dateCode) {}
	cRZDate(uint32_t dateCode) : dateCode(dateCode) {}
	cRZDate(uint32_t day, uint32_t year);
	cRZDate(uint32_t month, uint32_t day, uint32_t year);

	int Compare(const cRZDate &d) const;
	bool Between(const cRZDate &a, const cRZDate &b) const;
	cRZDate Max(const cRZDate &d) const;
	cRZDate Min(const cRZDate &d) const;
	cRZDate Previous(uint32_t dayOfWeek) const;
	uint32_t WeekDay() const;
	uint32_t DayOfYear() const;
	uint32_t DayOfMonth() const;
	uint32_t FirstDayOfMonth(uint32_t month) const;
	uint32_t Month() const;
	uint32_t Year() const;

	void Set(uint32_t day, uint32_t year);
	void Set(uint32_t month, uint32_t day, uint32_t year);
	void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	void Set(const cRZTime &time);

	static int ValidMonth(uint32_t month);
	static int LeapYear(uint32_t year);
	static uint32_t DaysInYear(uint32_t year);
	static int DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	static uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);

	virtual void NameOfDayString(cRZString &out, uint32_t format) const;
	virtual void NameOfMonthString(cRZString &out, uint32_t format) const;
	virtual void DateString(cRZString &out, uint32_t format) const;

protected:
	uint32_t dateCode;
	friend class cGZDate;
};

class cIGZDate : public cIGZUnknown
{
public:
	virtual void Set(uint32_t day, uint32_t year) = 0;
	virtual void Set(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual void Set(const cRZTime &time) = 0;
	virtual void Set(uint32_t dateCode) = 0;
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year) = 0;
	virtual void Copy(const cIGZDate &src) = 0;
	virtual void Clone(cIGZDate **out) = 0;
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const = 0;
	virtual int CompareTo(const cIGZDate &other) const = 0;
	virtual uint32_t WeekDay() const = 0;
	virtual uint32_t Year() const = 0;
	virtual uint32_t DayOfYear() const = 0;
	virtual uint32_t DayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth() const = 0;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const = 0;
	virtual uint32_t Hash() const = 0;
	virtual bool IsValid() const = 0;
	virtual int Leap() const = 0;
	virtual void MaxDate(const cIGZDate &other, cIGZDate &result) const = 0;
	virtual void MinDate(const cIGZDate &other, cIGZDate &result) const = 0;
	virtual uint32_t Month() const = 0;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate &result) const = 0;
	virtual uint32_t YearLastTwoDigits() const = 0;
	virtual uint32_t DayNumber() const = 0;
	virtual bool operator<(const cIGZDate &other) const = 0;
	virtual bool operator<=(const cIGZDate &other) const = 0;
	virtual bool operator>(const cIGZDate &other) const = 0;
	virtual bool operator>=(const cIGZDate &other) const = 0;
	virtual bool operator==(const cIGZDate &other) const = 0;
	virtual bool operator!=(const cIGZDate &other) const = 0;
	virtual int32_t operator-(const cIGZDate &other) const = 0;
	virtual int32_t operator+(const cIGZDate &other) const = 0;
	virtual int32_t operator-(int32_t days) const = 0;
	virtual int32_t operator+(int32_t days) const = 0;
	virtual cIGZDate &operator++() = 0;
	virtual cIGZDate &operator--() = 0;
	virtual cIGZDate &operator+=(int32_t days) = 0;
	virtual cIGZDate &operator-=(int32_t days) = 0;
	virtual void DateString(cIGZString &out, uint32_t format) const = 0;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual uint32_t DaysInYear(uint32_t year) = 0;
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year) = 0;
	virtual int LeapYear(uint32_t year) = 0;
};

class cGZDate : public cRZDate, public cIGZDate
{
public:
	cGZDate();
	cGZDate(const cIGZDate &d);
	cGZDate(const cGZDate &d);
	cGZDate(const cRZDate &d);
	cGZDate(uint32_t month, uint32_t day, uint32_t year);
	cGZDate(uint32_t dateCode);
	virtual ~cGZDate();   // 0x9128BF

	virtual bool QueryInterface(uint32_t riid, void **ppvObj);
	virtual uint32_t AddRef();
	virtual uint32_t Release();

	virtual void Set(uint32_t day, uint32_t year);
	virtual void Set(uint32_t month, uint32_t day, uint32_t year);
	virtual void Set(const cRZTime &time);
	virtual void Set(uint32_t dateCode);
	virtual void Set(const char *monthAbbr, uint32_t day, uint32_t year);
	virtual void Copy(const cIGZDate &src);
	virtual void Clone(cIGZDate **out);
	virtual bool Between(const cIGZDate &lower, const cIGZDate &upper) const;
	virtual int CompareTo(const cIGZDate &other) const;
	virtual uint32_t WeekDay() const;
	virtual uint32_t Year() const;
	virtual uint32_t DayOfYear() const;
	virtual uint32_t DayOfMonth() const;
	virtual uint32_t FirstDayOfMonth() const;
	virtual uint32_t FirstDayOfMonth(uint32_t month) const;
	virtual uint32_t Hash() const;
	virtual bool IsValid() const;
	virtual int Leap() const;
	virtual void MaxDate(const cIGZDate &other, cIGZDate &result) const;
	virtual void MinDate(const cIGZDate &other, cIGZDate &result) const;
	virtual uint32_t Month() const;
	virtual void Previous(uint32_t dayOfWeek, cIGZDate &result) const;
	virtual uint32_t YearLastTwoDigits() const;
	virtual uint32_t DayNumber() const;
	virtual bool operator<(const cIGZDate &other) const;
	virtual bool operator<=(const cIGZDate &other) const;
	virtual bool operator>(const cIGZDate &other) const;
	virtual bool operator>=(const cIGZDate &other) const;
	virtual bool operator==(const cIGZDate &other) const;
	virtual bool operator!=(const cIGZDate &other) const;
	virtual int32_t operator-(const cIGZDate &other) const;
	virtual int32_t operator+(const cIGZDate &other) const;
	virtual int32_t operator-(int32_t days) const;
	virtual int32_t operator+(int32_t days) const;
	virtual cIGZDate &operator++();
	virtual cIGZDate &operator--();
	virtual cIGZDate &operator+=(int32_t days);
	virtual cIGZDate &operator-=(int32_t days);
	virtual void DateString(cIGZString &out, uint32_t format) const;
	virtual bool DayWithinMonth(uint32_t month, uint32_t day, uint32_t year);
	virtual uint32_t DaysInYear(uint32_t year);
	virtual uint32_t Jday(uint32_t month, uint32_t day, uint32_t year);
	virtual int LeapYear(uint32_t year);

	virtual cGZDate operator++(int);
	virtual cGZDate operator--(int);

protected:
	uint32_t refCount;
};
class cRZTimer
{
public:
	uint32_t GetElapsedTime();                       // 0x890198
	char pad_0x00[0x18];
};
class cSpinTimer : public cRZTimer
{
public:
	void Start();                                    // 0x89058F
	char pad_0x18[0x34 - 0x18];                      // TODO(layout)
};
class cISC4SimulatorClient;
typedef std::map<cISC4SimulatorClient *, bool> tClientMap;
enum                                                             // index of the per-period tables; 0, 1 and 8 to 10 are not named
{
	kMinute = 2, kHour = 3, kDay = 4, kWeek = 5, kMonth = 6, kYear = 7, kPeriodCount = 11
};
class cSC4Simulator
{
public:
	void SimulateTimePassage();
	void SendMessage(uint32_t type, uint32_t dayNumber, int, uint32_t period);   // 0x7020E0
	char pad_0x00[0x48];
	cSpinTimer timer;                                // +0x48
	int speed;                                       // +0x7C, the period that follows the timer
	uint32_t millisecondsPerTick;                    // +0x80
	char pad_0x84[0xb8 - 0x84];
	uint32_t minute, hour;                           // +0xB8
	uint32_t dayOfYear, week, month, year;           // +0xC0
	char pad_0xd0[0xdc - 0xd0];
	bool periodStarted[kPeriodCount];                // +0xDC
	char pad_0xe7;
	cGZDate date;                                    // +0xE8
	char pad_0xf8[0x114 - 0xf8];
	tClientMap clients[kPeriodCount];                // +0x114
	char pad_0x198[0x1b0 - 0x198];
	tClientMap::iterator nextClient[kPeriodCount];   // +0x1B0
};
#pragma code_seg(".text$00702A80")
void cSC4Simulator::SimulateTimePassage()
{
	for (int i = 0; i < kPeriodCount; ++i)
		periodStarted[i] = false;
	if (clients[1].size() == 0 && clients[0].size() == 0)
	{
		bool finished[kPeriodCount];
		bool starts[kPeriodCount];
		bool elapsed = timer.GetElapsedTime() >= millisecondsPerTick;
		for (int i = kMinute; i < kPeriodCount; ++i)
			finished[i] = nextClient[i] == clients[i].end();
		cGZDate tomorrow(date.DayNumber() + 1);
		starts[kWeek] = tomorrow.WeekDay() == 1;
		starts[kMonth] = tomorrow.DayOfMonth() == 1;
		starts[kYear] = tomorrow.DayOfYear() == 1;
		bool ready = speed == kMinute ? elapsed : true;
		if (finished[kMinute] && ready)
		{
			if (speed == kMinute)
				timer.Start();
			if (clients[kMinute].size() == 0)
				minute = 60;
			else
			{
				periodStarted[kMinute] = true;
				++minute;
			}
		}
		if (minute >= 60)
		{
			bool ready = speed == kHour ? elapsed : true;
			if (finished[kHour] && ready)
			{
				minute = 0;
				if (speed == kHour)
					timer.Start();
				if (clients[kHour].size() == 0)
					hour = 24;
				else
				{
					periodStarted[kHour] = true;
					++hour;
				}
			}
		}
		if (hour >= 24 && (speed != kDay || elapsed) && finished[kDay])
		{
			for (int i = kWeek; i <= kYear; ++i)
			{
				if (starts[i] && !finished[i])
					return;
			}
			hour = 0;
			if (speed == kDay)
				timer.Start();
			periodStarted[kDay] = true;
			++date;
			dayOfYear = date.DayOfYear();
			uint32_t dayNumber = date.DayNumber();
			SendMessage(0x66956814, dayNumber, 0, dayOfYear);
			if (date.WeekDay() == 1)
			{
				periodStarted[kWeek] = true;
				week = (date.DayOfYear() - 1) / 7 + 1;
				SendMessage(0x66956815, dayNumber, 0, week);
			}
			if (date.DayOfMonth() == 1)
			{
				periodStarted[kMonth] = true;
				month = date.Month();
				SendMessage(0x66956816, dayNumber, 0, month);
			}
			if (date.DayOfYear() == 1)
			{
				periodStarted[kYear] = true;
				year = date.Year();
				SendMessage(0x66956817, dayNumber, 0, year);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
