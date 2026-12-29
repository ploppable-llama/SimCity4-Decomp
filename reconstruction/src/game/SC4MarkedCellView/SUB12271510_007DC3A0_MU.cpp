// 007DC3A0: draws the marked cells as coloured quads on the terrain, on the lots' buildings if asked to. Member and parameter names are inferred.
#include <vector>
typedef unsigned int uint32_t;
struct tVertex_007DC3A0 { float x, y, z; uint32_t color; };
struct tCell_007DC3A0
{
	int x, z;
	// codegen-only: written copy constructor (the compiler's own copy: rel 0.162)
	tCell_007DC3A0(const tCell_007DC3A0 &other) : x(other.x), z(other.z) {}
};
struct cISTETerrain_007DC3A0
{
	virtual void vfn_0x00_007DC3A0(); virtual void vfn_0x04_007DC3A0(); virtual void vfn_0x08_007DC3A0(); virtual void vfn_0x0c_007DC3A0(); virtual void vfn_0x10_007DC3A0(); virtual void vfn_0x14_007DC3A0(); virtual void vfn_0x18_007DC3A0();
	virtual uint32_t CellCountX();                 // +0x1c
	virtual uint32_t CellCountZ();                 // +0x20
	virtual void vfn_0x24_007DC3A0(); virtual void vfn_0x28_007DC3A0(); virtual void vfn_0x2c_007DC3A0();
	virtual float GetAltitude(int vertex);      // +0x30
	virtual void vfn_0x34_007DC3A0(); virtual void vfn_0x38_007DC3A0(); virtual void vfn_0x3c_007DC3A0(); virtual void vfn_0x40_007DC3A0(); virtual void vfn_0x44_007DC3A0(); virtual void vfn_0x48_007DC3A0(); virtual void vfn_0x4c_007DC3A0(); virtual void vfn_0x50_007DC3A0(); virtual void vfn_0x54_007DC3A0(); virtual void vfn_0x58_007DC3A0(); virtual void vfn_0x5c_007DC3A0(); virtual void vfn_0x60_007DC3A0(); virtual void vfn_0x64_007DC3A0(); virtual void vfn_0x68_007DC3A0(); virtual void vfn_0x6c_007DC3A0(); virtual void vfn_0x70_007DC3A0(); virtual void vfn_0x74_007DC3A0(); virtual void vfn_0x78_007DC3A0();
	virtual float GetWaterLevel(int vertex); // +0x7c
	virtual void vfn_0x80_007DC3A0(); virtual void vfn_0x84_007DC3A0(); virtual void vfn_0x88_007DC3A0(); virtual void vfn_0x8c_007DC3A0(); virtual void vfn_0x90_007DC3A0(); virtual void vfn_0x94_007DC3A0(); virtual void vfn_0x98_007DC3A0(); virtual void vfn_0x9c_007DC3A0(); virtual void vfn_0xa0(); virtual void vfn_0xa4_007DC3A0(); virtual void vfn_0xa8_007DC3A0(); virtual void vfn_0xac_007DC3A0(); virtual void vfn_0xb0_007DC3A0(); virtual void vfn_0xb4_007DC3A0(); virtual void vfn_0xb8_007DC3A0(); virtual void vfn_0xbc_007DC3A0(); virtual void vfn_0xc0_007DC3A0(); virtual void vfn_0xc4_007DC3A0(); virtual void vfn_0xc8_007DC3A0(); virtual void vfn_0xcc_007DC3A0(); virtual void vfn_0xd0_007DC3A0(); virtual void vfn_0xd4_007DC3A0(); virtual void vfn_0xd8_007DC3A0(); virtual void vfn_0xdc_007DC3A0(); virtual void vfn_0xe0_007DC3A0(); virtual void vfn_0xe4_007DC3A0(); virtual void vfn_0xe8_007DC3A0(); virtual void vfn_0xec_007DC3A0(); virtual void vfn_0xf0_007DC3A0(); virtual void vfn_0xf4_007DC3A0(); virtual void vfn_0xf8_007DC3A0(); virtual void vfn_0xfc_007DC3A0(); virtual void vfn_0x100_007DC3A0(); virtual void vfn_0x104_007DC3A0(); virtual void vfn_0x108_007DC3A0(); virtual void vfn_0x10c_007DC3A0(); virtual void vfn_0x110_007DC3A0(); virtual void vfn_0x114_007DC3A0();
	virtual bool IsTriangulationFlipped(int x, int z);    // +0x118
};
struct cIGZUnknown
{
	virtual bool QueryInterface(uint32_t id, void **out); virtual uint32_t AddRef(); virtual uint32_t Release();
};
struct cISC4Occupant_007DC3A0 : cIGZUnknown {};
struct cISC4NetworkOccupant_007DC3A0 : cIGZUnknown            // interface 0xA821EF94
{
	virtual void vfn_0x0c_007DC3A0(); virtual void vfn_0x10_007DC3A0(); virtual void vfn_0x14_007DC3A0(); virtual void vfn_0x18_007DC3A0(); virtual void vfn_0x1c_007DC3A0(); virtual void vfn_0x20_007DC3A0(); virtual void vfn_0x24_007DC3A0(); virtual void vfn_0x28_007DC3A0(); virtual void vfn_0x2c_007DC3A0();
	virtual uint32_t GetNetworkFlag();                      // +0x30
	virtual void vfn_0x34_007DC3A0(); virtual void vfn_0x38_007DC3A0(); virtual void vfn_0x3c_007DC3A0(); virtual void vfn_0x40_007DC3A0(); virtual void vfn_0x44_007DC3A0(); virtual void vfn_0x48_007DC3A0(); virtual void vfn_0x4c_007DC3A0(); virtual void vfn_0x50_007DC3A0(); virtual void vfn_0x54_007DC3A0(); virtual void vfn_0x58_007DC3A0(); virtual void vfn_0x5c_007DC3A0(); virtual void vfn_0x60_007DC3A0(); virtual void vfn_0x64_007DC3A0(); virtual void vfn_0x68_007DC3A0(); virtual void vfn_0x6c_007DC3A0(); virtual void vfn_0x70_007DC3A0(); virtual void vfn_0x74_007DC3A0(); virtual void vfn_0x78_007DC3A0(); virtual void vfn_0x7c_007DC3A0(); virtual void vfn_0x80_007DC3A0(); virtual void vfn_0x84_007DC3A0(); virtual void vfn_0x88_007DC3A0(); virtual void vfn_0x8c_007DC3A0(); virtual void vfn_0x90_007DC3A0(); virtual void vfn_0x94_007DC3A0(); virtual void vfn_0x98_007DC3A0(); virtual void vfn_0x9c_007DC3A0();
	virtual bool vfn_0xa0();
	virtual void vfn_0xa4_007DC3A0(); virtual void vfn_0xa8_007DC3A0(); virtual void vfn_0xac_007DC3A0(); virtual void vfn_0xb0_007DC3A0(); virtual void vfn_0xb4_007DC3A0(); virtual void vfn_0xb8_007DC3A0(); virtual void vfn_0xbc_007DC3A0(); virtual void vfn_0xc0_007DC3A0(); virtual void vfn_0xc4_007DC3A0(); virtual void vfn_0xc8_007DC3A0(); virtual void vfn_0xcc_007DC3A0(); virtual void vfn_0xd0_007DC3A0(); virtual void vfn_0xd4_007DC3A0(); virtual void vfn_0xd8_007DC3A0(); virtual void vfn_0xdc_007DC3A0();
	virtual float GetAltitude(float x, float z);   // +0xe0
};
struct cISC4OccupantManager_007DC3A0
{
	virtual void vfn_0x00_007DC3A0(); virtual void vfn_0x04_007DC3A0(); virtual void vfn_0x08_007DC3A0(); virtual void vfn_0x0c_007DC3A0(); virtual void vfn_0x10_007DC3A0(); virtual void vfn_0x14_007DC3A0(); virtual void vfn_0x18_007DC3A0(); virtual void vfn_0x1c_007DC3A0(); virtual void vfn_0x20_007DC3A0(); virtual void vfn_0x24_007DC3A0(); virtual void vfn_0x28_007DC3A0(); virtual void vfn_0x2c_007DC3A0(); virtual void vfn_0x30_007DC3A0(); virtual void vfn_0x34_007DC3A0(); virtual void vfn_0x38_007DC3A0(); virtual void vfn_0x3c_007DC3A0(); virtual void vfn_0x40_007DC3A0(); virtual void vfn_0x44_007DC3A0(); virtual void vfn_0x48_007DC3A0(); virtual void vfn_0x4c_007DC3A0(); virtual void vfn_0x50_007DC3A0(); virtual void vfn_0x54_007DC3A0(); virtual void vfn_0x58_007DC3A0(); virtual void vfn_0x5c_007DC3A0(); virtual void vfn_0x60_007DC3A0(); virtual void vfn_0x64_007DC3A0(); virtual void vfn_0x68_007DC3A0(); virtual void vfn_0x6c_007DC3A0(); virtual void vfn_0x70_007DC3A0(); virtual void vfn_0x74_007DC3A0(); virtual void vfn_0x78_007DC3A0(); virtual void vfn_0x7c_007DC3A0();
	virtual bool GetOccupant(cISC4Occupant_007DC3A0 **out, int x, int z, int kind);   // +0x80
};
template <class T> struct cAutoRef_007DC3A0
{
	T *object;
	cAutoRef_007DC3A0() : object(0) {}
	~cAutoRef_007DC3A0() { if (object) object->Release(); }
	T *operator->() const { return object; }
};
struct cViewFrustum_007DC3A0 { bool IsPointVisible(const tVertex_007DC3A0 *point); };   // 0x7F7E50
struct SC4DrawContext_007DC3A0
{
	char pad_0x00[0x24];
	cViewFrustum_007DC3A0 *frustum;                            // +0x24
	void SetVertexBuffer(int format, int vertexCount, const tVertex_007DC3A0 *vertices);        // 0x7D2970
	void DrawIndexed(int primitive, int indexCount, const unsigned short *indices);    // 0x7D29F0
};
extern cISTETerrain_007DC3A0 *gTerrain_007DC3A0;                        // 0xB43CF4
extern cISC4OccupantManager_007DC3A0 *gOccupantManager_007DC3A0;        // 0xB43D0C
extern const int kCornerCells[4][2];                  // 0xABB5BC
extern const float kCornerOffsets[4][2];              // 0xABB5DC

inline int RoundToInt_007DC3A0(float value)
{
	float biased = value + 12582912.0f;
	return *(int *)&biased - 0x4b400000;
}
inline int FloorToInt_007DC3A0(float value)
{
	int result = RoundToInt_007DC3A0(value - 0.5f);
	if ((float)(result + 1) == value)
		result = result + 1;
	return result;
}
inline void ClampToRange_007DC3A0(int &value, uint32_t limit)
{
	if ((uint32_t)value > limit)
		value = (~value >> 31) & limit;
}

class SC4MarkedCellView_007DC3A0
{
public:
	void DrawCells(SC4DrawContext_007DC3A0 *context, const uint32_t *color);

	char pad_0x00[0xe];
	bool keepAboveWater;        // +0x0e
	bool drapeOverBuildings;    // +0x0f
	std::vector<tCell_007DC3A0> cells;   // +0x10
	float cellSizeX;            // +0x1c
	float cellSizeZ;            // +0x20
	char pad_0x24[0x30 - 0x24];
	std::vector<uint32_t> cellColors;   // +0x30
	char pad_0x3c[0x4c - 0x3c];
	int occupantKind;           // +0x4c
};
#pragma code_seg(".text$007DC3A0")
void SC4MarkedCellView_007DC3A0::DrawCells(SC4DrawContext_007DC3A0 *context, const uint32_t *color)
{
	tVertex_007DC3A0 vertices[1024];
	unsigned short indices[1536];
	cViewFrustum_007DC3A0 *frustum = context->frustum;
	cISTETerrain_007DC3A0 *terrain = gTerrain_007DC3A0;
	uint32_t cellCountX = terrain->CellCountX();
	uint32_t cellCountZ = terrain->CellCountZ();
	int columns = cellCountX + 1;
	int count = cells.size();
	int vertexCount = 0;
	int indexCount = 0;
	if (cellSizeX == 16.0f && cellSizeZ == 16.0f)   // 16 x 16 metres
	{
		for (int i = 0; i < count; i++)
		{
			uint32_t cellColor = color ? *color : cellColors[i];
			vertices[vertexCount].color = cellColor;
			vertices[vertexCount + 1].color = cellColor;
			vertices[vertexCount + 2].color = cellColor;
			vertices[vertexCount + 3].color = cellColor;
			tCell_007DC3A0 cell = cells[i];
			if (cell.x < cellCountX && cell.z < cellCountZ)
			{
				int vertexStep[4] = { 0, columns, 1, -columns };
				int vertex = cell.z * columns + cell.x;
				float x = (float)(cell.x << 4);
				float z = (float)(cell.z << 4);
				bool flipped = terrain->IsTriangulationFlipped(cell.x, cell.z);
				for (int j = 0; j < 4; j++)
				{
					vertices[vertexCount + j].x = x + kCornerOffsets[j][0];
					vertices[vertexCount + j].z = z + kCornerOffsets[j][1];
					vertex += vertexStep[j];
					vertices[vertexCount + j].y = terrain->GetAltitude(vertex);
					if (keepAboveWater)
					{
						float waterAltitude = terrain->GetWaterLevel(vertex);
						if (waterAltitude > vertices[vertexCount + j].y)
							vertices[vertexCount + j].y = waterAltitude;
					}
				}
				if (frustum->IsPointVisible(&vertices[vertexCount]) || frustum->IsPointVisible(&vertices[vertexCount + 2]))
				{
					if (drapeOverBuildings)
					{
						cAutoRef_007DC3A0<cISC4Occupant_007DC3A0> occupant;
						if (gOccupantManager_007DC3A0->GetOccupant(&occupant.object, cell.x, cell.z, occupantKind))
						{
							cAutoRef_007DC3A0<cISC4NetworkOccupant_007DC3A0> networkOccupant;
							if (occupant->QueryInterface(0xa821ef94, (void **)&networkOccupant.object))
							{
								float offset = 0.0f;
								uint32_t flags = networkOccupant->GetNetworkFlag();
								if ((flags & 0x100000) && !networkOccupant->vfn_0xa0())
									continue;
								if (flags & 0x304)
									offset = 15.5f;
								for (int j = 0; j < 4; j++)
								{
									tVertex_007DC3A0 &corner = vertices[vertexCount + j];
									corner.y = networkOccupant->GetAltitude(corner.x, corner.z) + offset;
								}
							}
						}
					}
					if (flipped)
					{
						indices[indexCount + 0] = vertexCount;
						indices[indexCount + 1] = vertexCount + 1;
						indices[indexCount + 2] = vertexCount + 3;
						indices[indexCount + 3] = vertexCount + 3;
						indices[indexCount + 4] = vertexCount + 1;
						indices[indexCount + 5] = vertexCount + 2;
					}
					else
					{
						indices[indexCount + 0] = vertexCount;
						indices[indexCount + 1] = vertexCount + 1;
						indices[indexCount + 2] = vertexCount + 2;
						indices[indexCount + 3] = vertexCount;
						indices[indexCount + 4] = vertexCount + 2;
						indices[indexCount + 5] = vertexCount + 3;
					}
					vertexCount += 4;
					indexCount += 6;
					if (vertexCount >= 1024)
					{
						context->SetVertexBuffer(1, vertexCount, vertices);
						context->DrawIndexed(0, indexCount, indices);
						vertexCount = 0;
						indexCount = 0;
					}
				}
			}
		}
	}
	else
	{
		for (int i = 0; i < count; i++)
		{
			uint32_t cellColor = color ? *color : cellColors[i];
			vertices[vertexCount].color = cellColor;
			vertices[vertexCount + 1].color = cellColor;
			vertices[vertexCount + 2].color = cellColor;
			vertices[vertexCount + 3].color = cellColor;
			for (int j = 0; j < 4; j++)
			{
				tCell_007DC3A0 corner = cells[i];
				corner.x += kCornerCells[j][0];
				corner.z += kCornerCells[j][1];
				ClampToRange_007DC3A0(corner.x, cellCountX);
				ClampToRange_007DC3A0(corner.z, cellCountZ);
				float x = corner.x * cellSizeX;
				vertices[vertexCount + j].x = x;
				float z = corner.z * cellSizeZ;
				vertices[vertexCount + j].z = z;
				int vertexX = FloorToInt_007DC3A0(x * 0.0625f);
				int vertexZ = FloorToInt_007DC3A0(z * 0.0625f);
				int vertex = vertexZ * columns + vertexX;
				vertices[vertexCount + j].y = terrain->GetAltitude(vertex);
				if (keepAboveWater)
				{
					float waterAltitude = terrain->GetWaterLevel(vertex);
					if (waterAltitude > vertices[vertexCount + j].y)
						vertices[vertexCount + j].y = waterAltitude;
				}
			}
			if (frustum->IsPointVisible(&vertices[vertexCount]) || frustum->IsPointVisible(&vertices[vertexCount + 2]))
			{
				indices[indexCount + 0] = vertexCount;
				indices[indexCount + 1] = vertexCount + 1;
				indices[indexCount + 2] = vertexCount + 2;
				indices[indexCount + 3] = vertexCount;
				indices[indexCount + 4] = vertexCount + 2;
				indices[indexCount + 5] = vertexCount + 3;
				vertexCount += 4;
				indexCount += 6;
				if (vertexCount >= 1024)
				{
					context->SetVertexBuffer(1, vertexCount, vertices);
					context->DrawIndexed(0, indexCount, indices);
					vertexCount = 0;
					indexCount = 0;
				}
			}
		}
	}
	if (vertexCount != 0)
	{
		context->SetVertexBuffer(1, vertexCount, vertices);
		context->DrawIndexed(0, indexCount, indices);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
