//@@block 00761B70
// The vertex numbers are long: the binary uses the deque copies 0x745980 (map set-up) and 0x6DB440 (clear) together; signed
// because 0x761A00 divides them with idiv.
#include <deque>
#include <vector>

typedef unsigned char uint8_t;
typedef unsigned short uint16_t;
typedef unsigned int uint32_t;

struct tTerrainVertex
{
	char pad_0x00[0x22];
	uint16_t mFlags;	// 0x22
};
enum { kVisited = 0x0001, kShore = 0x0010 };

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
	virtual int vfn_0xd8();	// 0xd8
	void MarkShoreVertices();	// 0x7428E0
	void CollectConnectedVertices(long vertex, std::deque<long> *vertices, uint16_t visitedFlag);	// 0x74B570
	void ClearVertexFlags(uint32_t flags);	// 0x740980

	char pad_0x04[0x6c - 0x04];
	tTerrainVertex *mVertices;	// 0x6c
};

extern bool DAT_00b0d7b0;	// water ripples are on
extern uint32_t DAT_00b0d7b4;	// a shore has more vertices than this

class cSTEWaterRipple
{
public:
	void DetectShores();
	void CreateShoreObject(const std::deque<long> &cells);	// 0x761A00

	char pad_0x00[0x14];
	cSTETerrain *mTerrain;	// 0x14
	char pad_0x18[0x2c - 0x18];
	int mCellCountX;	// 0x2c
	int mCellCountZ;
	char pad_0x34[0x9c - 0x34];
	int field_0x9c;
	int field_0xa0;
};

// Makes a ripple object for each connected shore line of the terrain.
#pragma code_seg(".text$00761B70")
void cSTEWaterRipple::DetectShores()
{
	if (!DAT_00b0d7b0)
		return;
	field_0x9c = 0;
	field_0xa0 = mTerrain->vfn_0xd8();
	mTerrain->MarkShoreVertices();
	const tTerrainVertex *vertices = mTerrain->mVertices;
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
				if (shore.size() > DAT_00b0d7b4)
					CreateShoreObject(shore);
			}
		}
	}
	mTerrain->ClearVertexFlags(kVisited);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
