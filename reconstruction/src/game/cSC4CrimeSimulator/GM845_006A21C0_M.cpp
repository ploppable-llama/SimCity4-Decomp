#include "cIGZMessage2Standard.h"
#include "cISC4Occupant.h"
#include "cISC4OrdinanceSimulator.h"
#include "cISCPropertyHolder.h"
#include "cSC4CrimeSimulator.h"
#include "SC4MessageIDs.h"

#pragma code_seg(".text$006A21C0")
bool cSC4CrimeSimulator::DoMessage(cIGZMessage2 *message)
{
	cIGZMessage2Standard *standardMessage = static_cast<cIGZMessage2Standard *>(message);
	uint32_t type = standardMessage->GetType();
	switch (type)
	{
	case kSC4MessageSimIdle:
		DoIdle(standardMessage->GetData3());
		return true;
	case kSC4MessageSimNewMonth:
		if (step == 6)
		{
			step = 0;
			return true;
		}
		break;
	case kSC4MessageSimNewDay:
		DoIdle(5);
		return true;
	case kSC4MessageInsertOccupant:
	case kSC4MessageRemoveOccupant:
	{
		cISC4Occupant *occupant = (cISC4Occupant *)standardMessage->GetVoid1();
		if (!occupant->AsPropertyHolder()->HasProperty(0x29244db))
		{
			DoOccupantChanged(occupant, type == kSC4MessageInsertOccupant);
			return true;
		}
		break;
	}
	case 0xc53d10aa:
	{
		uint32_t group = standardMessage->GetData1();
		uint32_t instance = standardMessage->GetData2();
		if (group == 0xe7e2c2db)
		{
			if (instance == 0xc8e8f6c5)
			{
				ReadSimulatorTunableValues();
				return true;
			}
		}
		else if (group == 0xea12f32c)
		{
			LoadAllCrimeTypesFromExemplars();
			return true;
		}
		break;
	}
	case kSC4MessageOrdinanceUpdated:
		ordinanceFactor = ordinanceSimulator->GetCumulativeFactor(0x28ed0380, 0);
		break;
	}
	return true;
}
#pragma code_seg()
