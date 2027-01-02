#include "cISC4SimGrid.h"
#include "cSC4CrimeSimulator.h"
#include "SC4Rect.h"

// Rounds to the nearest integer: after the addition the low bits of the float hold it.
inline int32_t RoundToInt(float value)
{
	value += 12582912.0f;
	return *(int32_t *)&value - 0x4b400000;
}

#pragma code_seg(".text$0069F710")
int32_t cSC4CrimeSimulator::GetRequestedShare(const SC4Rect<int32_t> &cells) const
{
	uint8_t crime = crimeGrid->GetAverageValueInCellRect(cells.left, cells.top, cells.right - cells.left, cells.bottom - cells.top);
	float share = (float)crime * 0.003921569f;   // of 255
	return RoundToInt(requestedShareCurve.GetOutputValue(share));
}
#pragma code_seg()
