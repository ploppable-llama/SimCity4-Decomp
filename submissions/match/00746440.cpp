struct cRZRect { int left, top, right, bottom; };
struct cSTETerrainVertex
{
	float height;
	char pad_0x04[0x1e];
	unsigned short flags;                            // +0x22
};
struct cWaterVertex
{
	float depth;
	char pad_0x04[0x20];
};
class cSTESurfaceWater
{
public:
	char pad_0x00[0x18];
	cWaterVertex *vertices;                          // +0x18
};
extern float gMinTerrainHeight;                      // 0x00B0D5E0
extern float gMaxTerrainHeight;                      // 0x00B0D5DC
class cSTETerrain
{
public:
	virtual void vfn_0x00();
	virtual void vfn_0x04();
	virtual void vfn_0x08();
	virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual void vfn_0x14();
	virtual void vfn_0x18();
	virtual void vfn_0x1c();
	virtual void vfn_0x20();
	virtual void vfn_0x24();
	virtual void vfn_0x28();
	virtual void vfn_0x2c();
	virtual void vfn_0x30();
	virtual void vfn_0x34();
	virtual void vfn_0x38();
	virtual void vfn_0x3c();
	virtual void vfn_0x40();
	virtual void vfn_0x44();
	virtual void vfn_0x48();
	virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual void vfn_0x54();
	virtual void vfn_0x58();
	virtual void vfn_0x5c();
	virtual void vfn_0x60();
	virtual void vfn_0x64();
	virtual void vfn_0x68();
	virtual void vfn_0x6c();
	virtual void vfn_0x70();
	virtual void vfn_0x74();
	virtual void vfn_0x78();
	virtual void vfn_0x7c();
	virtual void vfn_0x80();
	virtual void vfn_0x84();
	virtual void vfn_0x88();
	virtual void vfn_0x8c();
	virtual void vfn_0x90();
	virtual void vfn_0x94();
	virtual void vfn_0x98();
	virtual void vfn_0x9c();
	virtual void vfn_0xa0();
	virtual void vfn_0xa4();
	virtual void vfn_0xa8();
	virtual void vfn_0xac();
	virtual void vfn_0xb0();
	virtual void vfn_0xb4();
	virtual void vfn_0xb8();
	virtual void vfn_0xbc();
	virtual void vfn_0xc0();
	virtual void vfn_0xc4();
	virtual void vfn_0xc8();
	virtual void vfn_0xcc();
	virtual void vfn_0xd0();
	virtual void vfn_0xd4();
	virtual void vfn_0xd8();
	virtual void vfn_0xdc();
	virtual void vfn_0xe0();
	virtual void vfn_0xe4();
	virtual void vfn_0xe8();
	virtual void vfn_0xec();
	virtual void vfn_0xf0();
	virtual void vfn_0xf4();
	virtual void vfn_0xf8();
	virtual void vfn_0xfc();
	virtual void vfn_0x100();
	virtual void vfn_0x104();
	virtual void vfn_0x108();
	virtual void vfn_0x10c();
	virtual void TerrainChanged(bool heights, bool water, const cRZRect &area, bool notify);   // +0x110, name is a guess
	void ChangeTerrainLevel(bool raise, float amount);
	// inferred from the repeated inlined sequences
	void RaiseVertex(int vertex, float amount)
	{
		if (!(cells[vertex].flags & 0x4000))
		{
			cSTETerrainVertex &cell = cells[vertex];
			cWaterVertex &surface = water->vertices[vertex];
			cell.height = cell.height + amount;
			if (cell.height > gMaxTerrainHeight)
				cell.height = gMaxTerrainHeight;
			surface.depth = seaLevel - cell.height;
		}
	}
	void LowerVertex(int vertex, float amount)
	{
		if (!(cells[vertex].flags & 0x4000))
		{
			cSTETerrainVertex &cell = cells[vertex];
			cWaterVertex &surface = water->vertices[vertex];
			cell.height = cell.height - amount;
			if (cell.height < gMinTerrainHeight)
				cell.height = gMinTerrainHeight;
			surface.depth = seaLevel - cell.height;
		}
	}
	char pad_0x04[0x20];
	cSTESurfaceWater *water;                         // +0x24
	char pad_0x28[0x10];
	int verticesX;                                   // +0x38
	unsigned verticesZ;                              // +0x3C
	cRZRect bounds;                                  // +0x40
	char pad_0x50[0x1c];
	cSTETerrainVertex *cells;                        // +0x6C
	char pad_0x70[0xc];
	float seaLevel;                                  // +0x7C
};
#pragma code_seg(".text$00746440")
void cSTETerrain::ChangeTerrainLevel(bool raise, float amount)
{
	if (raise)
	{
		for (unsigned z = 0; z < verticesZ; ++z)
		{
			int vertex = verticesX * z;
			int end = vertex + verticesX;
			for (; vertex < end; ++vertex)
				RaiseVertex(vertex, amount);
		}
	}
	else
	{
		for (unsigned z = 0; z < verticesZ; ++z)
		{
			int vertex = verticesX * z;
			int end = vertex + verticesX;
			for (; vertex < end; ++vertex)
				LowerVertex(vertex, amount);
		}
	}
	TerrainChanged(true, true, bounds, true);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
