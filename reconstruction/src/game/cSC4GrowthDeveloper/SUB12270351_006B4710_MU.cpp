#include <vector>

// simulation grid interface: declarations as in the integrated 0068ECF0 (cSC4AuraSimulator)
template <class T>
class cISC4SimGrid_006B4710
{
public:
	virtual void vfn_0x00_006B4710(); virtual void vfn_0x04_006B4710(); virtual void vfn_0x08_006B4710(); virtual void vfn_0x0C_006B4710();
	virtual void vfn_0x10_006B4710(); virtual void vfn_0x14_006B4710(); virtual void vfn_0x18_006B4710(); virtual void vfn_0x1C_006B4710();
	virtual void vfn_0x20_006B4710(); virtual void vfn_0x24_006B4710(); virtual void vfn_0x28_006B4710();
	virtual int GetTractShift();    // +0x2C
	virtual int GetTractCountX();   // +0x30
	virtual int GetTractCountZ();   // +0x34
	virtual void vfn_0x38_006B4710(); virtual void vfn_0x3C_006B4710(); virtual void vfn_0x40_006B4710(); virtual void vfn_0x44_006B4710();
	virtual void vfn_0x48_006B4710(); virtual void vfn_0x4C_006B4710(); virtual void vfn_0x50_006B4710(); virtual void vfn_0x54_006B4710();
	virtual void vfn_0x58_006B4710(); virtual void vfn_0x5C_006B4710();
	virtual std::vector<std::vector<T> > *GetGrid();              // +0x60
	virtual const std::vector<std::vector<T> > *GetGridConst();   // +0x64
};

typedef void (*CellFunction_006B4710)(short *targetCell, unsigned short sourceValue, int context);

#pragma code_seg(".text$006B4710")
// call the function for every cell of the target with the value of the source grid at that place;
// a finer source is averaged, a coarser one repeated
void ApplyGridToGrid_006B4710_006B4710(cISC4SimGrid_006B4710<short> *target, cISC4SimGrid_006B4710<unsigned short> *source, CellFunction_006B4710 cellFunction_006B4710, int context)
{
	int targetShift = target->GetTractShift();
	int targetCountX = target->GetTractCountX();
	int targetCountZ = target->GetTractCountZ();
	std::vector<std::vector<short> > *targetGrid = target->GetGrid();
	int sourceShift = source->GetTractShift();
	int sourceCountX = source->GetTractCountX();
	int sourceCountZ = source->GetTractCountZ();
	const std::vector<std::vector<unsigned short> > *sourceGrid = source->GetGridConst();

	if (targetShift == sourceShift)
	{
		for (int x = 0; x < targetCountX; x++)
		{
			for (int z = 0; z < targetCountZ; z++)
			{
				cellFunction_006B4710(&(*targetGrid)[x][z], (*sourceGrid)[x][z], context);
			}
		}
	}
	else if (targetShift > sourceShift)
	{
		int shift = targetShift - sourceShift;
		for (int x = 0; x < targetCountX; x++)
		{
			for (int z = 0; z < targetCountZ; z++)
			{
				int endX = (x + 1) << shift;
				int startX = x << shift;
				int startZ = z << shift;
				int endZ = (z + 1) << shift;
				int sum = 0;
				for (int sourceX = startX; sourceX < endX; sourceX++)
				{
					for (int sourceZ = startZ; sourceZ < endZ; sourceZ++)
					{
						sum += (*sourceGrid)[sourceX][sourceZ];
					}
				}
				sum >>= shift;
				sum >>= shift;
				cellFunction_006B4710(&(*targetGrid)[x][z], sum, context);
			}
		}
	}
	else
	{
		int shift = sourceShift - targetShift;
		for (int x = 0; x < sourceCountX; x++)
		{
			for (int z = 0; z < sourceCountZ; z++)
			{
				int value = (*sourceGrid)[x][z];
				int endX = (x + 1) << shift;
				int startX = x << shift;
				int startZ = z << shift;
				int endZ = (z + 1) << shift;
				for (int targetX = startX; targetX < endX; targetX++)
				{
					for (int targetZ = startZ; targetZ < endZ; targetZ++)
					{
						cellFunction_006B4710(&(*targetGrid)[targetX][targetZ], value, context);
					}
				}
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
