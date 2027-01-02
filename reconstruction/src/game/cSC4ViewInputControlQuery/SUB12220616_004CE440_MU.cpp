#include <list>
#include <set>
#include <vector>

#include <ctype.h>
#define GZ_UNKNOWN_NOVTABLE
#include <string.h>
#include <string>
#include "gzcom.h"
#include "cRZString.h"
#include "cISC4GrowthDeveloper.h"
#include "cISC4LotConfiguration.h"
#include "cSC4LotDeveloper.h"
#include "cSC4TractDeveloper.h"

extern cISC4BuildingDevelopmentSimulator *DAT_00b43d68;

void DebugPrintf_004CDF80(const char *format, ...);                       // 0x4C3750
void WriteOutcomeStats(const cSC4TractDeveloper::GrowthAttemptRecord *attempt);                   // 0x4CE320
// unknownBuilding is a function-local static in the original. Its atexit destructor (0x00A7B150)
// is already integrated on its own, so the object, its guard and the destructor are named here,
// as in SUB12160329_004D0D30_MU.cpp, instead of letting cl emit a second copy.
extern cRZString gUnknownBuilding_004CDF80;                               // 0xB218EC, static cRZString unknownBuilding("unknown building")
extern unsigned gUnknownBuildingGuard_004CDF80;                           // 0xB21900
void __cdecl Dtor_00A7B150_004CDF80();
extern "C" int __cdecl atexit(void (__cdecl *)());
#pragma code_seg(".text$004CDF80")
static void OutcomeString(int outcome, cRZString &outcomeText)
{
	switch (outcome)
	{
	case cSC4TractDeveloper::kOutcomeSuccess:
	{
		cRZString text("success");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNotEnoughConstructionResources:
	{
		cRZString text("not enough construction resources");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoLotConfiguration:
	{
		cRZString text("no lot configuration");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoBuildingBigEnough:
	{
		cRZString text("no building big enough");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeBuildingsTooBig:
	{
		cRZString text("all buildings too big");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeStageTooSmall:
	{
		cRZString text("stage too small");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeStageTooBig:
	{
		cRZString text("stage too big");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeWrongLandValue:
	{
		cRZString text("wrong land value");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeWrongZone:
	{
		cRZString text("wrong zone");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeWrongPurpose:
	{
		cRZString text("wrong purpose");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeWrongWealth:
	{
		cRZString text("wrong wealth");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeWrongStyle:
	{
		cRZString text("wrong style");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoLot:
	{
		cRZString text("no lot");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeLotNotReady:
	{
		cRZString text("lot not ready");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNothingToReoccupy:
	{
		cRZString text("nothing to reoccupy");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeResidentHasDifferentPurpose:
	{
		cRZString text("resident has different purpose");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeResidentHasDifferentWealth:
	{
		cRZString text("resident has different wealth");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNotBiggerThanExistingStage:
	{
		cRZString text("not bigger than existing stage");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeJustBuiltRecently:
	{
		cRZString text("just built recently");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeHistorical:
	{
		cRZString text("historical");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoPower:
	{
		cRZString text("no power");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoWater:
	{
		cRZString text("no water");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoFireCoverage:
	{
		cRZString text("no fire coverage");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeNoPark:
	{
		cRZString text("no park");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomePoorRoads:
	{
		cRZString text("poor roads");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeTooSteep:
	{
		cRZString text("too steep");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeMonopolyPiece:
	{
		cRZString text("monopoly piece");
		outcomeText = text;
		break;
	}
	case cSC4TractDeveloper::kOutcomeUnknownFailure:
	{
		cRZString text("unknown failure");
		outcomeText = text;
		break;
	}
	}
}
#pragma code_seg()
#pragma code_seg(".text$004CE440")
void WriteBuildInfo(const cSC4TractDeveloper::GrowthAttemptRecord *attempt)
{
	if (!(gUnknownBuildingGuard_004CDF80 & 1))
	{
		gUnknownBuildingGuard_004CDF80 |= 1;
		gUnknownBuilding_004CDF80.cRZString::cRZString("unknown building");
		atexit(Dtor_00A7B150_004CDF80);
	}
	if (attempt)
	{
		cISC4BuildingDevelopmentSimulator *simulator = DAT_00b43d68;
		cRZString date;
		attempt->date.DateString(date, 0);
		DebugPrintf_004CDF80("|   Sim date %s\n", date.c_str());
		DebugPrintf_004CDF80("|   Developer type ");
		switch (static_cast<int32_t>(attempt->developer->GetSubType()))
		{
		case 0x1010:
			DebugPrintf_004CDF80("R$");
			break;
		case 0x1020:
			DebugPrintf_004CDF80("R$$");
			break;
		case 0x1030:
			DebugPrintf_004CDF80("R$$$");
			break;
		case 0x3110:
			DebugPrintf_004CDF80("Cs$");
			break;
		case 0x3120:
			DebugPrintf_004CDF80("Cs$$");
			break;
		case 0x3130:
			DebugPrintf_004CDF80("Cs$$$");
			break;
		case 0x3320:
			DebugPrintf_004CDF80("Co$$");
			break;
		case 0x3330:
			DebugPrintf_004CDF80("Co$$$");
			break;
		case 0x4100:
			DebugPrintf_004CDF80("Ir");
			break;
		case 0x4200:
			DebugPrintf_004CDF80("Id");
			break;
		case 0x4300:
			DebugPrintf_004CDF80("Im");
			break;
		case 0x4400:
			DebugPrintf_004CDF80("Ih");
			break;
		}
		DebugPrintf_004CDF80("\n");
		DebugPrintf_004CDF80("|   Tract (%d, %d)\n", attempt->tractX, attempt->tractZ);
		DebugPrintf_004CDF80("|   Population:             %d\n", attempt->population);
		DebugPrintf_004CDF80("|   Existing capacity:      %d\n", attempt->existingCapacity);
		DebugPrintf_004CDF80("|   Maximum capacity:       %d\n", attempt->maxCapacity);
		DebugPrintf_004CDF80("|   Desirability:           %d\n", attempt->desirability);
		DebugPrintf_004CDF80("|   Construction Resources: %d\n", attempt->constructionResources);
		WriteOutcomeStats(attempt);
		for (std::list<cSC4TractDeveloper::BuildAttemptRecord>::const_iterator it = attempt->buildAttempts.begin(); it != attempt->buildAttempts.end(); ++it)
		{
			DebugPrintf_004CDF80("|   \n");
			DebugPrintf_004CDF80("|   Build attempt (%s):\n", it->isNotFussy ? "not fussy" : "fussy");
			DebugPrintf_004CDF80("|     Lot sizes:");
			for (std::set<cISC4LotConfiguration *>::const_iterator size = it->lotConfigurations.begin(); size != it->lotConfigurations.end(); ++size)
			{
				uint32_t width, depth;
				(*size)->GetSize(width, depth);
				DebugPrintf_004CDF80(" %dx%d", width, depth);
			}
			DebugPrintf_004CDF80("\n");
			DebugPrintf_004CDF80("|     Candidates (in order of preference):\n");
			int printed = 0;
			std::vector<cSC4TractDeveloper::CandidateLot *>::const_iterator current;
			for (current = it->candidateLots.begin(); current != it->candidateLots.end(); ++current)
			{
				const cSC4TractDeveloper::CandidateLot *candidate = *current;
				DebugPrintf_004CDF80("|       ");
				switch (candidate->action)
				{
				case cSC4TractDeveloper::CandidateLot::kReoccupy:
					DebugPrintf_004CDF80("Refurbish");
					break;
				case cSC4TractDeveloper::CandidateLot::kBuildNew:
					DebugPrintf_004CDF80("Build new");
					break;
				case cSC4TractDeveloper::CandidateLot::kAggregate:
					DebugPrintf_004CDF80("Aggregate");
					break;
				case cSC4TractDeveloper::CandidateLot::kSubdivide:
					DebugPrintf_004CDF80("Subdivide");
					break;
				}
				DebugPrintf_004CDF80(" (%d, %d) %dx%d, existing capacity %d (+ %d abandoned), score:%d\n",
					candidate->cellX, candidate->cellZ, candidate->width, candidate->depth,
					candidate->existingCapacity, candidate->abandonedCapacity, candidate->score);
				if (++printed >= 10)
					break;
			}
			if (current != it->candidateLots.end())
				DebugPrintf_004CDF80("|       ...\n");
			const cIGZString *buildingName = it->chosenBuildingType ? simulator->GetBuildingName(it->chosenBuildingType) : &gUnknownBuilding_004CDF80;
			int capacity = 0;
			if (it->chosenBuildingType)
				capacity = simulator->GetBuildingProfile(it->chosenBuildingType).capacity;
			DebugPrintf_004CDF80("|     Want building capacity [%d, %d]. Selected %s (capacity %d)\n",
				it->minCapacity, it->maxCapacity, buildingName->ToChar(), capacity);
			cRZString outcomeText;
			OutcomeString(it->outcome, outcomeText);
			DebugPrintf_004CDF80("|     Outcome: %s\n", outcomeText.c_str());
		}
	}
}
#pragma code_seg()
#pragma code_seg()
#pragma code_seg(".text$004CE320")
void WriteOutcomeStats(const cSC4TractDeveloper::GrowthAttemptRecord *attempt)
{
	cRZString prefix("|   ");
	DebugPrintf_004CDF80("%s\n", prefix.c_str());
	DebugPrintf_004CDF80("%s%33s _Grow_ _TOA__ _LPLC_ _LCLE_ _LCLA_ _LCLS_ _Bld__ _ILCS_ _ILS__ _IAL__ __PB__ _ILCC_ _IBC__\n", prefix.c_str(), "");
	for (int outcome = 0; outcome < cSC4TractDeveloper::kOutcomeCount; ++outcome)
	{
		cRZString outcomeText;
		OutcomeString(outcome, outcomeText);
		DebugPrintf_004CDF80("%s%33s ", prefix.c_str(), outcomeText.c_str());
		for (int column = 0; column < cSC4TractDeveloper::kStepCount; ++column)
		{
			uint32_t count = attempt->outcomeCounts[column][outcome];
			if (count > 0)
				DebugPrintf_004CDF80("%6d ", count);
			else
				DebugPrintf_004CDF80("     . ");
		}
		DebugPrintf_004CDF80("\n");
	}
}
#pragma code_seg()
