#ifndef SC4_CISC4CRIMESIMULATOR_H
#define SC4_CISC4CRIMESIMULATOR_H
// cISC4CrimeSimulator: 14 slots. Names and order: gzcom-dll (LGPL 2.1, https://github.com/nsgomez/gzcom-dll), work/gx/classtables.
#include <vector>
#include "cGZPersistResourceKey.h"
#include "gzcom.h"

class cISC4Automaton;
class cISC4PropOccupant;
template <class T> class cISC4SimGrid;
struct cS3DVector3;

class cISC4CrimeSimulator : public cIGZUnknown
{
public:
	// One crime (0x1c bytes). The type is named in the Mac symbols of GetCrimeIncidentArray(); names of the fields are ours, from
	// GetCrimeIncidentArray() (0x006A1960), which fills it, and cSC4TrafficAutomataManager::PopulateCrimeLayer() (0x00553370).
	struct tCrimeIncident
	{
		int32_t x;                    // the cell
		int32_t z;
		uint32_t crimeType;           // +0x08
		bool visualsCreated;          // +0x0c, SetVisualsCreated()
		cGZPersistResourceKey key;    // +0x10, from +0x1c of the incident
	};

	virtual bool Init() = 0;   // slot 3
	virtual bool Shutdown() = 0;
	virtual cISC4SimGrid<uint8_t> *GetCrimeGrid() const = 0;
	virtual int32_t GetAverageCrime() const = 0;
	virtual uint32_t GetMonthlyCrimeCount() const = 0;
	virtual bool GetCrimeHotspot(uint8_t *crime, int32_t *cellX, int32_t *cellZ) const = 0;
	virtual cISC4Automaton *GetNearestCrimeSim(const cS3DVector3 &position, float radius) = 0;
	virtual cISC4PropOccupant *GetNearestCrimeProp(const cS3DVector3 &position, float radius) = 0;   // slot 10
	virtual bool GetCrimeIncidentArray(std::vector<tCrimeIncident> &incidents) const = 0;
	virtual bool SetVisualsCreated(uint32_t index, bool created) = 0;
	virtual bool GetVisualsCreated(uint32_t index) const = 0;
};

#endif
