#ifndef SC4_CSC4CRIMESIMULATOR_H
#define SC4_CSC4CRIMESIMULATOR_H
// cSC4CrimeSimulator (0x174 bytes). SC4000/SC4Sim/source/SC4CrimeSimulator.cpp in the Mac builds, which give the names of the functions.
// Order of the virtual functions: class tables 0x00AB0DC8 (16 slots), 0x00AB0DB8 (cIGZMessageTarget2), 0x00AB0D9C (cISC4PropRequester) and
// 0x00AB0D84 (cIGZSerializable). Names of the fields are ours. They are shown by the constructor (0x006A0440) and the functions named beside them.
#include <stddef.h>
#include <vector>
#include "cGZPersistResourceKey.h"
#include "cIGZMessageTarget2.h"
#include "cIGZSerializable.h"
#include "cISC4CrimeSimulator.h"
#include "cRZAutoRefCount.h"
#include "cRZString.h"
#include "cSC4ResponseCurve.h"
#include "RandomIterator.h"

class cIGZMessageServer2;
class cISC4City;
class cISC4Lot;
class cISC4Occupant;
class cISC4OccupantManager;
class cISC4OrdinanceSimulator;
class cISC4PoliceSimulator;
template <class T> struct SC4Rect;

// What the prop developer asks an object that wants props. Name of the class is ours, those of the functions are from class table 0x00AB0D9C.
class cISC4PropRequester : public cIGZUnknown
{
public:
	virtual int32_t GetRequestedShare(const SC4Rect<int32_t> &cells) const = 0;   // slot 3
	virtual uint32_t GetRequesterSatisfactionId() const = 0;
	virtual bool UsesCustomPropSelector() const = 0;
	virtual uint32_t SelectProp(const std::vector<uint32_t> &props, int32_t cellX, int32_t cellZ) const = 0;
};

class cSC4CrimeSimulator : public cISC4CrimeSimulator, public cIGZMessageTarget2, public cISC4PropRequester, public cIGZSerializable
{
public:
	// A kind of crime, from an exemplar (0x3c bytes). Shown by LoadCrimeTypeFromExemplar() and AddCrimeEvent(); the names are ours. The masks
	// are compared with those that GetLotBits() finds for a lot.
	struct tCrimeType
	{
		uint32_t id;                      // +0x00, the instance number of the exemplar
		cRZString name;                   // +0x04
		uint32_t zoneMask;                // +0x18
		uint32_t wealthMask;              // +0x1c
		uint32_t purposeMask;             // +0x20
		uint32_t conditionMask;           // +0x24
		cGZPersistResourceKey key;        // +0x28
		uint8_t gridEffect;               // +0x34, AddCrimes() adds it to the cells of the lot
		uint8_t hasEffect;                // +0x35, starts a visual effect at the building
		float weight;                     // +0x38, in the random choice of the kind
	};

	// A crime that happened (0x2c bytes). Shown by AddCrimeEvent(), Read() and Write(); the name and those of the fields are ours.
	struct tCrimeEventRecord
	{
		cRZAutoRefCount<cISC4Lot> lot;    // +0x00
		uint32_t crimeType;               // +0x04
		cRZString name;                   // +0x08
		cGZPersistResourceKey key;        // +0x1c
		bool visualsCreated;              // +0x28
	};

	cSC4CrimeSimulator();   // 0x006A0440

	virtual bool QueryInterface(uint32_t iid, void **outPtr);   // 0x0069F1B0
	virtual uint32_t AddRef();   // 0x00695330, one body for several classes
	virtual uint32_t Release();   // 0x0069F5D0

	// cISC4CrimeSimulator
	virtual bool Init();   // 0x006A15B0
	virtual bool Shutdown();   // 0x006A1860
	virtual cISC4SimGrid<uint8_t> *GetCrimeGrid() const;   // 0x006A0050
	virtual int32_t GetAverageCrime() const;   // 0x0069F350
	virtual uint32_t GetMonthlyCrimeCount() const;   // 0x00407BA0, one body for several classes
	virtual bool GetCrimeHotspot(uint8_t *crime, int32_t *cellX, int32_t *cellZ) const;   // 0x0069F430
	virtual cISC4Automaton *GetNearestCrimeSim(const cS3DVector3 &position, float radius);   // 0x006A10F0
	virtual cISC4PropOccupant *GetNearestCrimeProp(const cS3DVector3 &position, float radius);   // 0x006A0E50
	virtual bool GetCrimeIncidentArray(std::vector<tCrimeIncident> &incidents) const;   // 0x006A1960
	virtual bool SetVisualsCreated(uint32_t index, bool created);   // 0x0069FD40
	virtual bool GetVisualsCreated(uint32_t index) const;   // 0x0069F9A0

	virtual ~cSC4CrimeSimulator();   // 0x006A05A0, which calls 0x0069FF90
	virtual uint32_t GetSimulatorType();   // 0x0069F250

	// cIGZMessageTarget2
	virtual bool DoMessage(cIGZMessage2 *message);   // 0x006A21C0

	// cISC4PropRequester
	virtual int32_t GetRequestedShare(const SC4Rect<int32_t> &cells) const;   // 0x0069F710
	virtual uint32_t GetRequesterSatisfactionId() const;   // 0x006A0060
	virtual bool UsesCustomPropSelector() const;   // 0x00648F00, one body for several classes
	virtual uint32_t SelectProp(const std::vector<uint32_t> &props, int32_t cellX, int32_t cellZ) const;   // 0x006A00D0

	// cIGZSerializable
	virtual bool Write(cIGZOStream &stream);   // 0x0069F600
	virtual bool Read(cIGZIStream &stream);   // 0x006A05E0
	virtual uint32_t GetGZCLSID();   // 0x0069F1A0

	static bool StaticShutdown(void *context);   // 0x006A13E0, registered by Init()
	static void LoadAllCrimeTypesFromExemplars();   // 0x006A1450
	static void LoadCrimeTypeFromExemplar(const cGZPersistResourceKey &key);   // 0x006A0BA0
	bool GetLotBits(cISC4Lot *lot, uint32_t &zoneMask, uint32_t &wealthMask, uint32_t &purposeMask, uint32_t &conditionMask);   // 0x0069F850
	void ReadSimulatorTunableValues();   // 0x006A07A0
	void DoIdle(uint32_t data);   // 0x006A1FD0, one step of the month
	void DoCensus();   // 0x0069FB00
	void CalculateEconomicFactors();   // 0x0069F780
	int32_t ComputeCriminalBase();   // 0x0069F360
	void DecayCrimeGrid();   // 0x0069FC40
	void ClearCrimeEvents();   // 0x006A1530
	int32_t AddCrimes(int32_t count);   // 0x006A1DE0
	uint8_t AddCrimeEvent(cISC4Lot *lot);   // 0x006A1A40
	void ComputeAverageCrime();   // 0x0069FD70
	void DoOccupantChanged(cISC4Occupant *occupant, bool isInserted);   // 0x0069F260

	bool isInitialized;                                   // +0x10, Init()
	bool isLoaded;                                        // +0x11, Read()
	int32_t refCount;                                     // +0x14
	RandomIterator cells;                                 // +0x18, Init()
	cISC4City *city;                                      // +0x48, this one and the next five: Init()
	cIGZMessageServer2 *messageServer;                    // +0x4c
	cISC4OccupantManager *occupantManager;                // +0x50
	cISC4OrdinanceSimulator *ordinanceSimulator;          // +0x54
	cISC4PoliceSimulator *policeSimulator;                // +0x58
	cISC4SimGrid<uint8_t> *crimeGrid;                     // +0x5c, GetCrimeGrid()
	cISC4SimGrid<uint8_t> *occupantEffectGrid;            // +0x60, DoOccupantChanged()
	uint32_t unknown_0x64;                                // +0x64, this one and the next: only Read() and Write() use them
	uint32_t unknown_0x68;                                // +0x68
	float averageCrime;                                   // +0x6c, ComputeAverageCrime()
	std::vector<tCrimeEventRecord *> crimeEvents;         // +0x70, AddCrimeEvent()
	uint32_t monthlyCrimeCount;                           // +0x7c, GetMonthlyCrimeCount()
	int32_t hotspotX;                                     // +0x80, this one and the next two: GetCrimeHotspot(), a cell of crimeGrid
	int32_t hotspotZ;                                     // +0x84
	int32_t hotspotCrime;                                 // +0x88
	float ordinanceFactor;                                // +0x8c, DoMessage()
	uint8_t step;                                         // +0x90, DoIdle(): 6 between two months
	uint32_t criminalBase;                                // +0x94, ComputeCriminalBase()
	uint32_t crimesToAdd;                                 // +0x98, DoIdle()
	int32_t census[3][4];                                 // +0x9c, DoCensus(): inhabitants by wealth and education
	float economicFactors[3];                             // +0xcc, CalculateEconomicFactors(): by wealth
	int32_t tractSize;                                    // +0xd8, Init()
	cSC4ResponseCurve requestedShareCurve;                // +0xdc, GetRequestedShare(): of the average crime
	cSC4ResponseCurve educationCurves[3];                 // +0xec, ComputeCriminalBase(): by wealth
	cSC4ResponseCurve economicCurves[3];                  // +0x11c, ComputeCriminalBase(): by wealth
	cSC4ResponseCurve protectionCurve;                    // +0x14c, AddCrimes(): chance that no crime happens
	cSC4ResponseCurve freeCriminalsCurve;                 // +0x15c, DoIdle(): crimes by the criminals that no jail holds
	float decayFactor;                                    // +0x16c, DecayCrimeGrid()
	float unjailedFactor;                                 // +0x170, DoIdle(): crimes for each criminal that the jails do not take

private:
	struct CheckLayout;
};

struct cSC4CrimeSimulator::CheckLayout
{
	typedef char AtInitialized[offsetof(cSC4CrimeSimulator, isInitialized) == 0x10 ? 1 : -1];
	typedef char AtCity[offsetof(cSC4CrimeSimulator, city) == 0x48 ? 1 : -1];
	typedef char AtEvents[offsetof(cSC4CrimeSimulator, crimeEvents) == 0x70 ? 1 : -1];
	typedef char AtStep[offsetof(cSC4CrimeSimulator, step) == 0x90 ? 1 : -1];
	typedef char AtCurves[offsetof(cSC4CrimeSimulator, educationCurves) == 0xec ? 1 : -1];
	typedef char Size[sizeof(cSC4CrimeSimulator) == 0x174 ? 1 : -1];
	typedef char TypeSize[sizeof(tCrimeType) == 0x3c ? 1 : -1];
	typedef char EventSize[sizeof(tCrimeEventRecord) == 0x2c ? 1 : -1];
};

#endif
