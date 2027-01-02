#include "cIGZMessageServer2.h"
#include "cISC4City.h"
#include "cISC4OccupantManager.h"
#include "cISC4OrdinanceSimulator.h"
#include "cISC4PoliceSimulator.h"
#include "cISC4SimGrid.h"
#include "cISC4Simulator.h"
#include "cSC4CrimeSimulator.h"
#include "SC4MessageIDs.h"

extern cISC4City *gCity_00B43CEC;

#pragma code_seg(".text$006A1860")
bool cSC4CrimeSimulator::Shutdown()
{
	if (isInitialized)
	{
		isInitialized = false;
		if (crimeGrid)
		{
			crimeGrid->Shutdown();
			crimeGrid->Release();
			crimeGrid = 0;
		}
		if (occupantEffectGrid)
		{
			occupantEffectGrid->Shutdown();
			occupantEffectGrid->Release();
			occupantEffectGrid = 0;
		}
		if (policeSimulator)
		{
			policeSimulator->Release();
			policeSimulator = 0;
		}
		if (ordinanceSimulator)
		{
			ordinanceSimulator->Release();
			ordinanceSimulator = 0;
		}
		if (occupantManager)
		{
			occupantManager->Release();
			occupantManager = 0;
		}
		if (city)
		{
			city->Release();
			city = 0;
		}
		ClearCrimeEvents();
		if (messageServer)
		{
			messageServer->RemoveNotification(this, kSC4MessageOrdinanceUpdated);
			messageServer->RemoveNotification(this, 0xc53d10aa);
			messageServer->RemoveNotification(this, kSC4MessageInsertOccupant);
			messageServer->RemoveNotification(this, kSC4MessageRemoveOccupant);
			messageServer->Release();
			messageServer = 0;
		}
		cISC4Simulator *simulator = gCity_00B43CEC->GetSimulator();
		if (simulator)
			simulator->RemoveAgent(this);
	}
	return true;
}
#pragma code_seg()
