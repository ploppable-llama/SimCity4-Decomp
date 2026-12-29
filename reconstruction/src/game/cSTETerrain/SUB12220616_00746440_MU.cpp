struct cRZRect { int left, top, right, bottom; };
struct cSTETerrainVertex_00746440
{
	float height;
	char pad_0x04[0x1e];
	unsigned short flags;                            // +0x22
};
struct cWaterVertex_00746440
{
	float depth;
	char pad_0x04[0x20];
};
class cSTESurfaceWater_00746440
{
public:
	char pad_0x00[0x18];
	cWaterVertex_00746440 *vertices;                          // +0x18
};
extern float gMinTerrainHeight_00746440;                      // 0x00B0D5E0
extern float gMaxTerrainHeight_00746440;                      // 0x00B0D5DC
class cSTETerrain_00746440
{
public:
	virtual void vfn_0x00_00746440();
	virtual void vfn_0x04_00746440();
	virtual void vfn_0x08_00746440();
	virtual void vfn_0x0c_00746440();
	virtual void vfn_0x10_00746440();
	virtual void vfn_0x14_00746440();
	virtual void vfn_0x18_00746440();
	virtual void vfn_0x1c_00746440();
	virtual void vfn_0x20_00746440();
	virtual void vfn_0x24_00746440();
	virtual void vfn_0x28_00746440();
	virtual void vfn_0x2c_00746440();
	virtual void vfn_0x30_00746440();
	virtual void vfn_0x34_00746440();
	virtual void vfn_0x38_00746440();
	virtual void vfn_0x3c_00746440();
	virtual void vfn_0x40_00746440();
	virtual void vfn_0x44_00746440();
	virtual void vfn_0x48_00746440();
	virtual void vfn_0x4c_00746440();
	virtual void vfn_0x50_00746440();
	virtual void vfn_0x54_00746440();
	virtual void vfn_0x58_00746440();
	virtual void vfn_0x5c_00746440();
	virtual void vfn_0x60_00746440();
	virtual void vfn_0x64_00746440();
	virtual void vfn_0x68_00746440();
	virtual void vfn_0x6c_00746440();
	virtual void vfn_0x70_00746440();
	virtual void vfn_0x74_00746440();
	virtual void vfn_0x78_00746440();
	virtual void vfn_0x7c_00746440();
	virtual void vfn_0x80_00746440();
	virtual void vfn_0x84_00746440();
	virtual void vfn_0x88_00746440();
	virtual void vfn_0x8c_00746440();
	virtual void vfn_0x90_00746440();
	virtual void vfn_0x94_00746440();
	virtual void vfn_0x98_00746440();
	virtual void vfn_0x9c_00746440();
	virtual void vfn_0xa0_00746440();
	virtual void vfn_0xa4_00746440();
	virtual void vfn_0xa8_00746440();
	virtual void vfn_0xac_00746440();
	virtual void vfn_0xb0_00746440();
	virtual void vfn_0xb4_00746440();
	virtual void vfn_0xb8_00746440();
	virtual void vfn_0xbc_00746440();
	virtual void vfn_0xc0_00746440();
	virtual void vfn_0xc4_00746440();
	virtual void vfn_0xc8_00746440();
	virtual void vfn_0xcc_00746440();
	virtual void vfn_0xd0_00746440();
	virtual void vfn_0xd4_00746440();
	virtual void vfn_0xd8_00746440();
	virtual void vfn_0xdc_00746440();
	virtual void vfn_0xe0_00746440();
	virtual void vfn_0xe4_00746440();
	virtual void vfn_0xe8_00746440();
	virtual void vfn_0xec_00746440();
	virtual void vfn_0xf0_00746440();
	virtual void vfn_0xf4_00746440();
	virtual void vfn_0xf8_00746440();
	virtual void vfn_0xfc_00746440();
	virtual void vfn_0x100_00746440();
	virtual void vfn_0x104_00746440();
	virtual void vfn_0x108_00746440();
	virtual void vfn_0x10c_00746440();
	virtual void RedisplayTerrain_00746440(bool heights, bool water, const cRZRect &area, bool notify);   // +0x110, name is a guess
	void ChangeTerrainLevel(bool raise, float amount);
	// inferred from the repeated inlined sequences
	void RaiseVertex_00746440(int vertex, float amount)
	{
		if (!(cells[vertex].flags & 0x4000))
		{
			cSTETerrainVertex_00746440 &cell = cells[vertex];
			cWaterVertex_00746440 &surface = water->vertices[vertex];
			cell.height = cell.height + amount;
			if (cell.height > gMaxTerrainHeight_00746440)
				cell.height = gMaxTerrainHeight_00746440;
			surface.depth = seaLevel - cell.height;
		}
	}
	void LowerVertex_00746440(int vertex, float amount)
	{
		if (!(cells[vertex].flags & 0x4000))
		{
			cSTETerrainVertex_00746440 &cell = cells[vertex];
			cWaterVertex_00746440 &surface = water->vertices[vertex];
			cell.height = cell.height - amount;
			if (cell.height < gMinTerrainHeight_00746440)
				cell.height = gMinTerrainHeight_00746440;
			surface.depth = seaLevel - cell.height;
		}
	}
	char pad_0x04[0x20];
	cSTESurfaceWater_00746440 *water;                         // +0x24
	char pad_0x28[0x10];
	int verticesX;                                   // +0x38
	unsigned verticesZ;                              // +0x3C
	cRZRect bounds;                                  // +0x40
	char pad_0x50[0x1c];
	cSTETerrainVertex_00746440 *cells;                        // +0x6C
	char pad_0x70[0xc];
	float seaLevel;                                  // +0x7C
};
#pragma code_seg(".text$00746440")
void cSTETerrain_00746440::ChangeTerrainLevel(bool raise, float amount)
{
	if (raise)
	{
		for (unsigned z = 0; z < verticesZ; ++z)
		{
			int vertex = verticesX * z;
			int end = vertex + verticesX;
			for (; vertex < end; ++vertex)
				RaiseVertex_00746440(vertex, amount);
		}
	}
	else
	{
		for (unsigned z = 0; z < verticesZ; ++z)
		{
			int vertex = verticesX * z;
			int end = vertex + verticesX;
			for (; vertex < end; ++vertex)
				LowerVertex_00746440(vertex, amount);
		}
	}
	RedisplayTerrain_00746440(true, true, bounds, true);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
