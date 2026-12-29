#define SLOT_0064EFE0(n) virtual void vfn_##n();
struct cS3DVector3_0064EFE0 { float x, y, z; };
class cISTETerrain_0064EFE0
{
public:
	SLOT_0064EFE0(0x00) SLOT_0064EFE0(0x04) SLOT_0064EFE0(0x08) SLOT_0064EFE0(0x0c) SLOT_0064EFE0(0x10) SLOT_0064EFE0(0x14)
	virtual float GetCellSize();                                 // +0x18
	SLOT_0064EFE0(0x1c) SLOT_0064EFE0(0x20) SLOT_0064EFE0(0x24) SLOT_0064EFE0(0x28) SLOT_0064EFE0(0x2c) SLOT_0064EFE0(0x30) SLOT_0064EFE0(0x34) SLOT_0064EFE0(0x38) SLOT_0064EFE0(0x3c) SLOT_0064EFE0(0x40)
	virtual void GetCellCornerAltitudes(int x, int z, float *altitudes);   // +0x44
	SLOT_0064EFE0(0x48) SLOT_0064EFE0(0x4c) SLOT_0064EFE0(0x50) SLOT_0064EFE0(0x54) SLOT_0064EFE0(0x58) SLOT_0064EFE0(0x5c) SLOT_0064EFE0(0x60) SLOT_0064EFE0(0x64) SLOT_0064EFE0(0x68) SLOT_0064EFE0(0x6c) SLOT_0064EFE0(0x70) SLOT_0064EFE0(0x74)
	virtual float GetWaterLevel(float x, float z);                 // +0x78
	SLOT_0064EFE0(0x7c) SLOT_0064EFE0(0x80) SLOT_0064EFE0(0x84)
	virtual bool CellHasWater(int x, int z);                       // +0x88
};
class cSC4PowerLineTool_0064EFE0
{
public:
	void ComputePolePosition(int x, int z, cS3DVector3_0064EFE0 &position);

	char pad_0x00[0x44];
	cISTETerrain_0064EFE0 *terrain;                                       // +0x44
};

#pragma code_seg(".text$0064EFE0")
void cSC4PowerLineTool_0064EFE0::ComputePolePosition(int x, int z, cS3DVector3_0064EFE0 &position)
{
	float cellSize = terrain->GetCellSize();
	float highest = -3.4028235e38f;
	position.x = (x + 0.5f) * cellSize;
	position.z = (z + 0.5f) * cellSize;
	if (terrain->CellHasWater(x, z))
	{
		position.y = terrain->GetWaterLevel(position.x, position.z) + 0.5f;
		return;
	}
	float altitudes[4];
	terrain->GetCellCornerAltitudes(x, z, altitudes);
	for (int i = 0; i < 4; ++i)
	{
		if (altitudes[i] > highest)
			highest = altitudes[i];
	}
	position.y = highest + 0.5f;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
