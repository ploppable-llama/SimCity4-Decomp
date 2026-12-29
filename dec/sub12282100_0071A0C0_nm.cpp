// cSC4TrafficSimulator: builds the congestion, noise and junction statistics maps, one cell at a time until the time slice is over.
#include <algorithm>
#include <hash_map>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
typedef unsigned char uint8_t;

__int64 ReadTimeStamp();                            // rdtsc, expanded in the binary
class cSC4LimitTimer
{
public:
	bool IsExpired() const;
private:
	__int64 mLimit;
};
// Portable form of the integrated function (the binary reads the counter with an rdtsc instruction). The body is visible
// here because the caller keeps the step count in edi across this call although the call gets the
// address of the same object (0x71A184, 0x71A7D4).
// codegen-only: noinline, the binary calls it at 0x71A198.
#pragma code_seg(".text$0068BF80")
__declspec(noinline) bool cSC4LimitTimer::IsExpired() const
{
	return mLimit - ReadTimeStamp() < 0;
}
#pragma code_seg()

struct cAdaptiveStep
{
	uint32_t step;
	int bias;
	cAdaptiveStep() : step(0x400), bias(0) {}
	void Adjust(uint32_t count)
	{
		int rounds = count >> 10;
		if (rounds != 0)
		{
			if (rounds > 20)
			{
				if (++bias >= 16)
				{
					bias = 0;
					if (step > 1)
						step >>= 1;
				}
			}
			else if (rounds < 5)
			{
				if (--bias <= -4)
				{
					bias = 0;
					if (step < 0x400)
						step *= 2;
				}
			}
		}
	}
};
class cTimedWork
{
public:
	cTimedWork(const cSC4LimitTimer &limit, cAdaptiveStep &adaptiveStep)
		: mTimer(limit), mCount(0), mStep(adaptiveStep.step), mDone(false), mAdaptiveStep(&adaptiveStep) {}
	bool IsExpired()
	{
		mCount += mStep;
		return (mCount & 0x3ff) == 0 && mTimer.IsExpired();
	}
	void Finish() { mAdaptiveStep->Adjust(mCount); }
private:
	cSC4LimitTimer mTimer;
	uint32_t mCount;
	uint32_t mStep;
	bool mDone;
	cAdaptiveStep *mAdaptiveStep;
};

template <class T> class cSC4SimGrid
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void Clear();                           // +0x30
	virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3c();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5c();
	virtual std::vector<std::vector<T> > &GetData();   // +0x60
};
typedef std::vector<std::vector<float> > tFloatCells;

struct tResponseCurve                               // 0x10 bytes
{
	std::vector<float> points;
	int count;
	float GetValue(float x);                        // 0x005F4250
};

// value of the map of 0x006D90F0
struct SC4Percentage
{
	SC4Percentage() : value(0.0f) {}
	SC4Percentage(float newValue) : value(newValue) {}
	operator float() const { return value; }
	SC4Percentage &operator=(float v) { value = v; return *this; }
	SC4Percentage &operator+=(float v) { value += v; return *this; }
	SC4Percentage &operator/=(float v) { value /= v; return *this; }
	float value;
};
struct tJunctionTraffic
{
	int field_0x00;
	float traffic;                                  // +0x04
	int field_0x08;
	float capacity;                                 // +0x0c
	uint8_t networks;                               // +0x10, one bit per network
	SC4Percentage publishedTraffic;                         // +0x14
	SC4Percentage congestion;                               // +0x18
	std::vector<int> field_0x1c;
	int field_0x28;
	float costPerTraveller;                         // +0x2c
	bool stopsCars;                                 // +0x30
	tJunctionTraffic() : congestion(0.0f) {}
};
typedef std::hash_map<unsigned long, tJunctionTraffic> tJunctionMap;

struct tCellConnection
{
	float speed;
	uint8_t pathCount;                              // +0x04
	uint8_t network;                                // +0x05
	uint8_t travelType;                             // +0x06
	uint8_t flags;                                  // +0x07, bit 0 = one way
	char pad_0x08[0x14 - 8];
	tCellConnection *next;                          // +0x14
};

struct tCellIterator
{
	char state;                                     // 0 = new, 1 = running, 2 = finished
	int x, z;
	int step;
	int firstX, firstZ;
	int lastX, lastZ;
	bool Next()
	{
		if (state == 0)
			state = 1;
		else
		{
			x += step;
			if (x > lastX)
			{
				x = firstX;
				z += step;
				if (z > lastZ)
				{
					state = 2;
					return false;
				}
			}
		}
		return true;
	}
};

struct tNetworkLoad { float sum; int overloaded; int x; int z; float peak; };
struct tJunctionLoad { uint16_t count; SC4Percentage sum; int x; int z; SC4Percentage minimum; };
struct tPendingCell { int field_0x00, field_0x04, field_0x08; };   // element of 0x007AD7A0

inline int RoundToInt(float value)
{
	float shifted = value + 12582912.0f;
	return *reinterpret_cast<int *>(&shifted) - 0x4b400000;
}

template <class T> class cHeldPtr
{
public:
	cHeldPtr() : p(0) {}
	T *operator->() const { return p; }
	operator T *() const { return p; }
	T *p;
};
class cSC4TrafficSimulator
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28();
	virtual float GetCarTrafficAt(int x, int z);    // +0x2c
	bool WorkOnCreateMaps(const cSC4LimitTimer &limit);
private:
	uint16_t GetBackgroundTraffic(int x, int z);    // 0x00714AA0
	void AddAccidentRisk(int x, int z, float risk); // 0x00716950
	void UpdateTotals();                            // 0x0070D8A0
	void PublishTotals();                           // 0x0070DA40

	char pad_0x004[0x30 - 0x4];
	cHeldPtr<cSC4SimGrid<uint16_t> > mGrid_0x30;              // +0x030
	cHeldPtr<cSC4SimGrid<float> > mCongestionGrid;            // +0x034
	char pad_0x038[4];
	cHeldPtr<cSC4SimGrid<uint8_t> > mTrafficNoiseGrid;        // +0x03c, one value for 4 x 4 cells
	char pad_0x040[0x7c - 0x40];
	std::vector<std::vector<tCellConnection *> > mConnections;   // +0x07c
	char pad_0x088[0x130 - 0x88];
	std::vector<tPendingCell> mPending;             // +0x130
	std::vector<tPendingCell> mCurrent;             // +0x13c
	char pad_0x148[0x164 - 0x148];
	std::vector<cHeldPtr<cSC4SimGrid<float> > > mVolumeGrids; // +0x164, by travel type
	char pad_0x170[4];
	cHeldPtr<cSC4SimGrid<float> > mLoadGrid;                  // +0x174
	char pad_0x178[0x1e4 - 0x178];
	tNetworkLoad mPublishedLoad[14];                // +0x1e4
	uint16_t mPublishedCells[14];                   // +0x2fc
	char pad_0x318[4];
	tJunctionLoad mPublishedJunctionLoad[12];       // +0x31c
	char pad_0x40c[0x440 - 0x40c];
	tNetworkLoad mLoad[14];                         // +0x440, by network, 13 = one-way roads
	uint16_t mCells[14];                            // +0x558
	char pad_0x574[4];
	tJunctionLoad mJunctionLoad[12];                // +0x578
	char pad_0x668[0x67c - 0x668];
	float mPeak[14];                                // +0x67c
	uint32_t mLoadCount[14];                        // +0x6b4
	char pad_0x6ec[0x704 - 0x6ec];
	cHeldPtr<cSC4SimGrid<unsigned long> > mJunctionGrid;      // +0x704
	char pad_0x708[4];
	tJunctionMap mJunctions;                        // +0x70c
	char pad_0x720[0x740 - 0x720];
	uint32_t mCellCount[13];                        // +0x740
	char pad_0x774[0x818 - 0x774];
	tCellIterator *mCellIterator;                   // +0x818
	char pad_0x81c[0x97c - 0x81c];
	float mVolumeDecay;                             // +0x97c
	char pad_0x980[0xd0c - 0x980];
	float mNoiseScale;                              // +0xd0c
	char pad_0xd10[0xd30 - 0xd10];
	tResponseCurve mLoadToRisk;                     // +0xd30
	tResponseCurve mSpeedToRisk;                    // +0xd40
};

#pragma code_seg(".text$0071A0C0")
bool cSC4TrafficSimulator::WorkOnCreateMaps(const cSC4LimitTimer &limit)
{
	const int kOneWayRoads = 13;	// the entry after the 13 networks
	static cAdaptiveStep sAdaptiveStep;
	cTimedWork work(limit, sAdaptiveStep);

	std::vector<std::vector<uint16_t> > &cells_0x30 = mGrid_0x30->GetData();	// read in the binary too, never used
	tFloatCells &congestionCells = mCongestionGrid->GetData();
	std::vector<std::vector<uint8_t> > &noiseCells = mTrafficNoiseGrid->GetData();
	tFloatCells &loadCells = mLoadGrid->GetData();
	tFloatCells *volumeCells[6];
	for (int i = 0; i < 6; i++)
		volumeCells[i] = &mVolumeGrids[i]->GetData();
	std::vector<std::vector<unsigned long> > &junctionIDs = mJunctionGrid->GetData();
	mTrafficNoiseGrid->Clear();

	while (!work.IsExpired())
	{
		tCellIterator *cell = mCellIterator;
		if (cell->state == 2 || !cell->Next())
		{
			int network = 0;
			do
			{
				if (mLoadCount[network])
					mLoad[network].sum /= mLoadCount[network];
				mPublishedLoad[network] = mLoad[network];
			} while (++network < 13);
			if (mLoadCount[kOneWayRoads])
				mLoad[kOneWayRoads].sum /= mLoadCount[kOneWayRoads];
			mPublishedLoad[kOneWayRoads] = mLoad[kOneWayRoads];
			network = 0;
			do
			{
				if (mJunctionLoad[network].count)
					mJunctionLoad[network].sum /= mJunctionLoad[network].count;
				mPublishedJunctionLoad[network] = mJunctionLoad[network];
			} while (++network < 12);
			network = 0;
			do
			{
				mPublishedCells[network] = mCells[network];
				mCellCount[network] = mCells[network];
			} while (++network < 13);
			UpdateTotals();
			PublishTotals();
			mCurrent = mPending;
			mPending.clear();
			work.Finish();
			return true;
		}
		int z = cell->z;
		int x = cell->x;
		float &congestion = congestionCells[x][z];
		float &load = loadCells[x][z];
		congestion = 0.0f;
		load = 0.0f;
		if ((x & 3) == 0 && (z & 3) == 0)
		{
			int noiseX = x >> 2;
			int noiseZ = z >> 2;
			uint16_t traffic = GetBackgroundTraffic(noiseX, noiseZ);
			noiseCells[noiseX][noiseZ] = std::min(RoundToInt(traffic * mNoiseScale), 255);
		}
		bool connected = false;
		for (int travelType = 0; travelType < 6; travelType++)
		{
			for (tCellConnection *connection = mConnections[x][z]; connection; connection = connection->next)
			{
				if (connection->travelType == travelType)
				{
					float &volume = (*volumeCells[travelType])[x][z];
					if (travelType != 3 && travelType != 2 && volume > congestion)
						congestion = volume;
					float networkLoad = volume * connection->speed;
					if (networkLoad > load)
						load = networkLoad;
					if ((travelType == 1 || travelType == 2) && connection->pathCount > 3)
					{
						float risk = mLoadToRisk.GetValue(networkLoad);
						if (risk > 0.0f)
						{
							risk = mSpeedToRisk.GetValue(1.0f / connection->speed) * risk;
							if (risk > 0.0f)
								AddAccidentRisk(x, z, risk);
						}
					}
					int network = connection->network;
					if (!(connection->flags & 1))
					{
						mLoad[network].sum += networkLoad;
						mLoadCount[network]++;
						if (mPeak[network] < networkLoad)
						{
							mPeak[network] = networkLoad;
							mLoad[network].z = z;
							mLoad[network].x = x;
							mLoad[network].peak = networkLoad;
						}
						if (networkLoad > 1.0f)
							mLoad[network].overloaded++;
						mCells[network]++;
					}
					else
					{
						mLoad[kOneWayRoads].sum += networkLoad;
						mLoadCount[kOneWayRoads]++;
						if (mPeak[kOneWayRoads] < networkLoad)
						{
							mPeak[kOneWayRoads] = networkLoad;
							mLoad[kOneWayRoads].x = x;
							mLoad[kOneWayRoads].z = z;
							mLoad[kOneWayRoads].peak = networkLoad;
						}
						if (networkLoad > 1.0f)
							mLoad[kOneWayRoads].overloaded++;
						mCells[kOneWayRoads]++;
					}
					volume = mVolumeDecay * volume;
					if (travelType == 1)
						volume = GetCarTrafficAt(x, z) + volume;
					connected = true;
					break;
				}
			}
		}
		unsigned long junctionID = junctionIDs[x][z];
		if (junctionID)
		{
			tJunctionTraffic &junction = mJunctions[junctionID];
			junction.publishedTraffic = junction.traffic;
			float junctionLoad = junction.traffic / junction.capacity;
			if (junctionLoad > load)
				load = junctionLoad;
			SC4Percentage relative = std::min(junctionLoad, 1.0f);
			junction.congestion = relative;
			int network = 0;
			do
			{
				if (junction.networks & (1 << network))
				{
					tJunctionLoad &total = mJunctionLoad[network];
					total.sum += relative;
					total.count++;
					if (relative < total.minimum)
					{
						total.minimum = relative;
						total.x = x;
						total.z = z;
					}
				}
			} while (++network < 12);
		}
		else if (!connected)
			continue;
		if (congestion < 1.0f)
			congestion = 1.0f;
	}
	work.Finish();
	return false;
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
// improves: 0071A0C0
