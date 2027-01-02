#include "cIGZVariant.h"
#include "cISC4Occupant.h"
#include "cISC4SimGrid.h"
#include "cISCProperty.h"
#include "cISCPropertyHolder.h"
#include "cS3DVector3.h"
#include "cSC4CrimeSimulator.h"

// 0x005E3D80, cSC4MapUtilities::AddRadiusEffect in the 64-bit Mac build.
void AddRadiusEffect(std::vector<std::vector<uint8_t> > &grid, int32_t countX, int32_t countZ, int32_t x, int32_t z, float radius, float effect, float effectAtEdge);

#pragma code_seg(".text$0069F260")
void cSC4CrimeSimulator::DoOccupantChanged(cISC4Occupant *occupant, bool isInserted)
{
	const cISCProperty *property = occupant->AsPropertyHolder()->GetProperty(0xca5b9306);
	if (property)
	{
		const uint8_t *values = property->GetPropertyValue()->RefUint8();   // the effect and its radius
		int32_t effect;
		if (isInserted)
			effect = values[0];
		else
			effect = -(int32_t)values[0];
		float radius = (float)(int32_t)values[1];
		radius = radius / (float)occupantEffectGrid->GetTractSize();
		cS3DVector3 position;
		occupant->GetPosition(&position);
		int32_t tractX, tractZ;
		occupantEffectGrid->PositionToTract(position.x, position.z, tractX, tractZ);
		AddRadiusEffect(occupantEffectGrid->GetGridData(), occupantEffectGrid->GetTractCountX(), occupantEffectGrid->GetTractCountZ(), tractX, tractZ, radius, (float)effect, 0.0f);
	}
}
#pragma code_seg()
