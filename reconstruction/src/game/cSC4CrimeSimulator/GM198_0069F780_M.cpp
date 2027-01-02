#include "cISC4Demand.h"
#include "cISC4DemandSimulator.h"
#include "cSC4CrimeSimulator.h"

struct DemandIDs
{
	uint32_t ids[6];   // the list ends with 0
};

extern cISC4DemandSimulator *gDemandSimulator_00B43D74;
extern const DemandIDs gDemandIDs_00B0D1F8[3];   // by wealth

#pragma code_seg(".text$0069F780")
void cSC4CrimeSimulator::CalculateEconomicFactors()
{
	cISC4DemandSimulator *demandSimulator = gDemandSimulator_00B43D74;
	const DemandIDs *demandIDs = gDemandIDs_00B0D1F8;
	float *factor = economicFactors;
	for (; (int)demandIDs < (int)(gDemandIDs_00B0D1F8 + 3); factor++, demandIDs++)
	{
		float value = 0.0f, minimum = 0.0f, maximum = 0.0f;
		uint32_t id = demandIDs->ids[0];
		const uint32_t *next = &demandIDs->ids[1];
		if (id)
		{
			do
			{
				cISC4Demand *demand = demandSimulator->GetDemand(id, 0);
				value = demand->QueryActiveDemandValue() + value;
				maximum = demand->QueryActiveDemandMax() + maximum;
				minimum = demand->QueryActiveDemandMin() + minimum;
				id = *next++;
			} while (id);
		}
		*factor = (value - minimum) / (maximum - minimum) * 2.0f - 1.0f;
	}
}
#pragma code_seg()
