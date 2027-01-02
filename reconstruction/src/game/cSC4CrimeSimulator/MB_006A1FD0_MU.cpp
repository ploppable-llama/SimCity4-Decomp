#include "cIGZMessageServer2.h"
#include "cISC4PoliceSimulator.h"
#include "cRZMessage2Standard.h"
#include "cSC4CrimeSimulator.h"

extern cISC4PoliceSimulator *gPoliceSimulator_00B43D98;

#pragma code_seg(".text$006A1FD0")
void cSC4CrimeSimulator::DoIdle(uint32_t)
{
	switch (step)
	{
	case 0:
		if (isInitialized)
		{
			step = 1;
			return;
		}
		break;
	case 1:
		DoCensus();
		CalculateEconomicFactors();
		step = 2;
		return;
	case 2:
		criminalBase = ComputeCriminalBase();
		step = 3;
		return;
	case 3:
	{
		cISC4PoliceSimulator *police = gPoliceSimulator_00B43D98;
		uint32_t jailed = police->GetJailPopulation();
		int32_t unjailed = police->ResetUnjailedCriminals();
		if (criminalBase > jailed)
		{
			int32_t freeCriminals = (int32_t)(criminalBase - jailed);
			crimesToAdd = (int32_t)freeCriminalsCurve.GetOutputValue((float)freeCriminals) + (int32_t)((float)unjailed * unjailedFactor);
		}
		else
			crimesToAdd = (int32_t)((float)unjailed * unjailedFactor);
		float crimes = (float)crimesToAdd * ordinanceFactor + 12582912.0f;   // rounds to the nearest integer
		step = 4;
		crimesToAdd = *(int32_t *)&crimes - 0x4b400000;
		return;
	}
	case 4:
		DecayCrimeGrid();
		ClearCrimeEvents();
		monthlyCrimeCount = AddCrimes(crimesToAdd);
		gPoliceSimulator_00B43D98->ProcessMonthlyCrimeStats();
		ComputeAverageCrime();
		step = 5;
		return;
	case 5:
	{
		cRZMessage2Standard *message = new cRZMessage2Standard;
		message->AddRef();
		message->SetType(0x88ea4dff);
		message->SetVoid1(this);
		message->SetIGZUnknown(static_cast<cISC4CrimeSimulator *>(this));
		messageServer->MessagePost(message, false);
		message->Release();
		step = 6;
		break;
	}
	}
}
#pragma code_seg()
