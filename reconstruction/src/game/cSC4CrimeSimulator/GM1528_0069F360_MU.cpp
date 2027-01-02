#include "cSC4CrimeSimulator.h"

#pragma code_seg(".text$0069F360")
int32_t cSC4CrimeSimulator::ComputeCriminalBase()
{
	int32_t total = 0;
	for (int wealth = 0; wealth < 3; wealth++)
	{
		int32_t population = 0;
		float criminals = 0.0f;
		for (int education = 0; education < 4; education++)
		{
			int32_t count = census[wealth][education];
			criminals += educationCurves[wealth].GetOutputValue((float)(education * 25)) * count;
			population += count;
		}
		total += (int32_t)(economicCurves[wealth].GetOutputValue(economicFactors[wealth]) * population + criminals);
	}
	return total;
}
#pragma code_seg()
