//@@block 00761B70
// The vertex numbers are long: the binary uses the deque copies 0x745980 (map set-up) and 0x6DB440 (clear) together; signed
// because 0x761A00 divides them with idiv.
#include <deque>
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct tTerrainVertex_00761B70
{
	char pad_0x00[0x22];
	uint16_t mFlags;	// 0x22
};
enum { kVisited = 0x0001, kShore = 0x0010 };

class cSTETerrain_00761B70
{
public:
	virtual void vfn_0x00_00761B70();
	virtual void vfn_0x04_00761B70();
	virtual void vfn_0x08_00761B70();
	virtual void vfn_0x0c_00761B70();
	virtual void vfn_0x10_00761B70();
	virtual void vfn_0x14_00761B70();
	virtual void vfn_0x18_00761B70();
	virtual void vfn_0x1c_00761B70();
	virtual void vfn_0x20_00761B70();
	virtual void vfn_0x24_00761B70();
	virtual void vfn_0x28_00761B70();
	virtual void vfn_0x2c_00761B70();
	virtual void vfn_0x30_00761B70();
	virtual void vfn_0x34_00761B70();
	virtual void vfn_0x38_00761B70();
	virtual void vfn_0x3c_00761B70();
	virtual void vfn_0x40_00761B70();
	virtual void vfn_0x44_00761B70();
	virtual void vfn_0x48_00761B70();
	virtual void vfn_0x4c_00761B70();
	virtual void vfn_0x50_00761B70();
	virtual void vfn_0x54_00761B70();
	virtual void vfn_0x58_00761B70();
	virtual void vfn_0x5c_00761B70();
	virtual void vfn_0x60_00761B70();
	virtual void vfn_0x64_00761B70();
	virtual void vfn_0x68_00761B70();
	virtual void vfn_0x6c_00761B70();
	virtual void vfn_0x70_00761B70();
	virtual void vfn_0x74_00761B70();
	virtual void vfn_0x78_00761B70();
	virtual void vfn_0x7c_00761B70();
	virtual void vfn_0x80_00761B70();
	virtual void vfn_0x84_00761B70();
	virtual void vfn_0x88_00761B70();
	virtual void vfn_0x8c_00761B70();
	virtual void vfn_0x90_00761B70();
	virtual void vfn_0x94_00761B70();
	virtual void vfn_0x98_00761B70();
	virtual void vfn_0x9c_00761B70();
	virtual void vfn_0xa0_00761B70();
	virtual void vfn_0xa4_00761B70();
	virtual void vfn_0xa8_00761B70();
	virtual void vfn_0xac_00761B70();
	virtual void vfn_0xb0_00761B70();
	virtual void vfn_0xb4_00761B70();
	virtual void vfn_0xb8_00761B70();
	virtual void vfn_0xbc_00761B70();
	virtual void vfn_0xc0_00761B70();
	virtual void vfn_0xc4_00761B70();
	virtual void vfn_0xc8_00761B70();
	virtual void vfn_0xcc_00761B70();
	virtual void vfn_0xd0_00761B70();
	virtual void vfn_0xd4_00761B70();
	virtual int vfn_0xd8();	// 0xd8
	void MarkShoreVertices();	// 0x7428E0
	void CollectConnectedVertices(long vertex, std::deque<long> *vertices, uint16_t visitedFlag);	// 0x74B570
	void ClearVertexFlags(uint32_t flags);	// 0x740980

	char pad_0x04[0x6c - 0x04];
	tTerrainVertex_00761B70 *mVertices;	// 0x6c
};

extern bool DAT_00b0d7b0_00761B70;	// water ripples are on
extern uint32_t DAT_00b0d7b4_00761B70;	// a shore has more vertices than this

class cSTEWaterRipple_00761B70
{
public:
	void DetectShores();
	void CreateShoreObject_00761B70(const std::deque<long> &cells);	// 0x761A00

	char pad_0x00[0x14];
	cSTETerrain_00761B70 *mTerrain;	// 0x14
	char pad_0x18[0x2c - 0x18];
	int mCellCountX;	// 0x2c
	int mCellCountZ;
	char pad_0x34[0x9c - 0x34];
	int field_0x9c;
	int field_0xa0;
};

// Makes a ripple object for each connected shore line of the terrain.
#pragma code_seg(".text$00761B70")
void cSTEWaterRipple_00761B70::DetectShores()
{
	if (!DAT_00b0d7b0_00761B70)
		return;
	field_0x9c = 0;
	field_0xa0 = mTerrain->vfn_0xd8();
	mTerrain->MarkShoreVertices();
	const tTerrainVertex_00761B70 *vertices = mTerrain->mVertices;
	std::deque<long> shore;
	for (int z = 0; z < mCellCountZ; ++z)
	{
		long vertex = z * mCellCountX;
		for (int x = 0; x < mCellCountX; ++x, ++vertex)
		{
			if (!(vertices[vertex].mFlags & kVisited) && (vertices[vertex].mFlags & kShore))
			{
				shore.clear();
				mTerrain->CollectConnectedVertices(vertex, &shore, kVisited);
				if (shore.size() > DAT_00b0d7b4_00761B70)
					CreateShoreObject_00761B70(shore);
			}
		}
	}
	mTerrain->ClearVertexFlags(kVisited);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
