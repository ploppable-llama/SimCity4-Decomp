#include "cISC4BuildingOccupant.h"
#include "cISC4City.h"
#include "cISC4Lot.h"
#include "cS3DVector3.h"
#include "cSC4CrimeSimulator.h"
#include "GameVector.h"

extern cISC4City *gCity_00B43CEC;

#pragma code_seg(".text$006A1960")
bool cSC4CrimeSimulator::GetCrimeIncidentArray(std::vector<tCrimeIncident> &incidents) const
{
	cISC4City *theCity = gCity_00B43CEC;
	int32_t count = crimeEvents.size();
	ResizeVector(incidents, count, tCrimeIncident());
	for (int32_t i = 0; i < count; i++)
	{
		tCrimeEventRecord *event = crimeEvents[i];
		if (event && event->lot)
		{
			cS3DVector3 center;
			event->lot->GetCenter(&center.x);
			tCrimeIncident *incident = &incidents[i];
			theCity->PositionToCell(center.x, center.z, incident->x, incident->z);
			incidents[i].key = event->key;
			incidents[i].crimeType = event->crimeType;
			incidents[i].visualsCreated = event->visualsCreated;
		}
	}
	return count > 0;
}
#pragma code_seg()
