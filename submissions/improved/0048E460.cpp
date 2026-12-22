#include <list>
#include <vector>
#include <math.h>
typedef unsigned int uint32_t;

struct Cell { int x, z; };
struct cRZRect
{
	int left, top, right, bottom;
	bool Contains(int x, int y) const { return x >= left && y >= top && x <= right && y <= bottom; }
};
class cRZCriticalSection
{
public:
	virtual void vfn_0x00();
	virtual void Lock();
	virtual void Unlock();
	void *section;
};
class cRZAutoLock
{
public:
	cRZAutoLock(cRZCriticalSection &section) : lock(section) { lock.Lock(); }
	~cRZAutoLock() { lock.Unlock(); }
	cRZCriticalSection &lock;
};
class cSpinTimer
{
public:
	void Start();                    // 0x89058F
	uint32_t GetElapsedTime();       // 0x890198
	char pad_0x00[0x18];
};
struct cResponseCurve
{
	std::vector<float> points;
	int field_0x0c;
	float Evaluate(float value);     // 0x5F4250
};
// walks the cells of an area in rings around a start cell (GetNext is 0x440850)
class cSpiralIterator
{
public:
	void SetArea(const cRZRect &newArea)
	{
		area = newArea;
		if (area.right < area.left)
			area.right = area.left;
		if (area.bottom < area.top)
			area.bottom = area.top;
	}
	void Reset(int x, int z)
	{
		start.x = x;
		start.z = z;
		ring = 0;
		axis = 1;
		currentZ = z;
		if (clockwise == 1)
		{
			currentX = start.x + 1;
			direction = 1;
		}
		else
		{
			currentX = start.x - 1;
			direction = -1;
		}
		outsideSides = 0;
		state = 0;
		if (!area.Contains(start.x, start.z))
		{
			state = 2;
			outsideSides = 0xf;
		}
	}
	Cell start;
	int currentX, currentZ;
	cRZRect area;                    // +0x10
	char clockwise;                  // +0x20
	int direction;                   // +0x24
	char state, axis, outsideSides;  // +0x28
	int ring;                        // +0x2c
};
enum eLoadEvent { kLoadStep = 0, kLoadDone = 1, kLoadIdle = 2, kLoadEnd = 4 };
struct sLoadTask
{
	int kind;
	int state;
	float progress;
	cRZRect area;
	Cell start;
};
void SleepMicroseconds(int microseconds);   // 0x9205A0

struct cSC4ModelBackgroundLoader
{
	int Run();
	bool Continue(sLoadTask *task, float *budget);   // 0x48DCD0
	void PostEvent(eLoadEvent event) { events.push_back(event); eventsPending = true; }

	char pad_0x00[0x28];
	bool paused;                     // +0x28
	bool postWhenLoaded;             // +0x29
	char pad_0x2a[6];
	cSpinTimer stepTimer;            // +0x30
	cSpinTimer timer;                // +0x48
	char pad_0x60[8];
	bool quit;                       // +0x68
	cRZCriticalSection lock;         // +0x6c
	std::list<sLoadTask> tasks;      // +0x74
	float progress;                  // +0x78
	std::vector<eLoadEvent> events;  // +0x7c
	bool eventsPending;              // +0x88
	int zoom;                        // +0x8c
	int rotation;                    // +0x90
	int radius;                      // +0x94
	cSpiralIterator cellIterator;    // +0x98
	std::vector<Cell> loadedCells;   // +0xc8
	char pad_0xd4[0x20];
	cResponseCurve stepTimeCurve;    // +0xf4
	cResponseCurve sleepTimeCurve;   // +0x104
	cResponseCurve timeLimitCurve;   // +0x114
	cResponseCurve cellCountCurve;   // +0x124
	cResponseCurve busyCellCost;     // +0x134
	cResponseCurve emptyCellCost;    // +0x144
	cResponseCurve budgetCurve;      // +0x154
	char pad_0x164[0x18];
	uint32_t cellLimit;              // +0x17c
	float loadedProgress;            // +0x180
};
#pragma code_seg(".text$0048E460")
int cSC4ModelBackgroundLoader::Run()
{
	while (!quit)
	{
		{
		cRZAutoLock hold(lock);
		stepTimer.Start();
		float budget = budgetCurve.Evaluate(0.0f);
		bool canContinue = true;
		while (!tasks.empty() && !paused && canContinue)
		{
			sLoadTask &task = tasks.front();
			if (budget <= 0.0f)
			{
				budget = stepTimeCurve.Evaluate(task.progress);
				if ((float)stepTimer.GetElapsedTime() >= budget)
					break;
				budget = budgetCurve.Evaluate(task.progress);
			}
			switch (task.kind)
			{
			case 0:
				if (task.state == 0)
				{
					cellIterator.SetArea(task.area);
					cellIterator.Reset(task.start.x, task.start.z);
					task.state = 1;
				}
				canContinue = Continue(&task, &budget);
				{
					int width = cellIterator.ring * 2;
					progress = task.progress = (float)(int)sqrt((float)(width * width - (int)loadedCells.size())) / (radius + 1);
				}
				break;
			case 1:
				progress = 0.0f;
				break;
			}
			if (task.state == 2)
				tasks.pop_front();
		}
		if (tasks.empty())
			PostEvent(kLoadIdle);
		if (postWhenLoaded && progress > loadedProgress)
			PostEvent(kLoadEnd);
		}
		float sleepTime = 1000000.0f;
		if (!tasks.empty())
		{
			sleepTime = sleepTimeCurve.Evaluate(tasks.front().progress);
			if (sleepTime > 5000000.0f)
				sleepTime = 5000000.0f;
		}
		SleepMicroseconds((int)sleepTime);
	}
	{
		cRZAutoLock hold(lock);
		PostEvent(kLoadEnd);
	}
	return 0;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 0048E460
