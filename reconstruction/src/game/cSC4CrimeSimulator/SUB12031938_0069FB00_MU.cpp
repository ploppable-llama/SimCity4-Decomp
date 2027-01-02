#include "cISC4PoliceSimulator.h"
#include "cISC4ResidentialSimulator.h"
#include "cISC4SimGrid.h"
#include "cSC4CrimeSimulator.h"

extern cISC4ResidentialSimulator *gResidentialSimulator_00B43DA4;

#pragma code_seg(".text$0069FB00")
void cSC4CrimeSimulator::DoCensus()
{
	cISC4SimGrid<uint16_t> *populationGrids[3];
	cISC4SimGrid<float> *educationGrids[3];
	gResidentialSimulator_00B43DA4->GetPopulationGrids(populationGrids[0], populationGrids[1], populationGrids[2]);
	gResidentialSimulator_00B43DA4->GetEQGrids(educationGrids[0], educationGrids[1], educationGrids[2]);
	int wealth;
	for (wealth = 0; wealth < 3; wealth++)
	{
		cISC4SimGrid<uint16_t> *populationGrid = populationGrids[wealth];
		for (int education = 0; education < 4; education++)
			census[wealth][education] = 0;
		std::vector<std::vector<uint16_t> > &population = populationGrid->GetGridData();
		std::vector<std::vector<float> > &education = educationGrids[wealth]->GetGridData();
		int32_t countX = populationGrid->GetTractCountX();
		int32_t countZ = populationGrid->GetTractCountZ();
		for (int32_t x = 0; x < countX; x++)
		{
			for (int32_t z = 0; z < countZ; z++)
			{
				int32_t bucket = (int32_t)(education[x][z] * 0.02f);
				census[wealth][bucket] += population[x][z];
			}
		}
	}
	for (wealth = 0; wealth < 3; wealth++)
	{
		populationGrids[wealth]->Release();
		educationGrids[wealth]->Release();
	}
}
#pragma code_seg()
