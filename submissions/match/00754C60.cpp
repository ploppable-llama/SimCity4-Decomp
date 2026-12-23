#include <algorithm>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cTerrainVertex
{
	float x;
	float y;
	float z;
	float pad_0x0C[5];
};

struct cCellRect
{
	int left;
	int top;
	int right;
	int bottom;
};

class cISTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0C();
	virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1C();
	virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2C();
	virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38(); virtual void vfn_0x3C();
	virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4C();
	virtual void vfn_0x50(); virtual void vfn_0x54(); virtual void vfn_0x58(); virtual void vfn_0x5C();
	virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68(); virtual void vfn_0x6C();
	virtual void vfn_0x70(); virtual void vfn_0x74(); virtual void vfn_0x78(); virtual void vfn_0x7C();
	virtual void vfn_0x80(); virtual void vfn_0x84(); virtual void vfn_0x88(); virtual void vfn_0x8C();
	virtual void vfn_0x90(); virtual void vfn_0x94(); virtual void vfn_0x98(); virtual void vfn_0x9C();
	virtual void vfn_0xA0(); virtual void vfn_0xA4(); virtual void vfn_0xA8(); virtual void vfn_0xAC();
	virtual void vfn_0xB0(); virtual void vfn_0xB4(); virtual void vfn_0xB8(); virtual void vfn_0xBC();
	virtual void vfn_0xC0(); virtual void vfn_0xC4(); virtual void vfn_0xC8(); virtual void vfn_0xCC();
	virtual void vfn_0xD0(); virtual void vfn_0xD4(); virtual void vfn_0xD8(); virtual void vfn_0xDC();
	virtual void vfn_0xE0(); virtual void vfn_0xE4(); virtual void vfn_0xE8(); virtual void vfn_0xEC();
	virtual void vfn_0xF0(); virtual void vfn_0xF4(); virtual void vfn_0xF8(); virtual void vfn_0xFC();
	virtual void vfn_0x100(); virtual void vfn_0x104(); virtual void vfn_0x108(); virtual void vfn_0x10C();
	virtual void vfn_0x110(); virtual void vfn_0x114();
	virtual bool vfn_0x118(int cellX, int cellZ);   // +0x118
};

class SC4DrawContext
{
public:
	void SetVertexBuffer(int format, uint32_t count, const void *vertices);
	void SetIndexBuffer(int count, const void *indices);
	void DrawPrimsIndexed(int primType, int first, int count);
};

extern int DAT_00b4c74c;                // vertices per row
extern int DAT_00b4c750;                // number of rows
extern cTerrainVertex *DAT_00b4c758;    // terrain vertices
extern cTerrainVertex *DAT_00b4c75c;    // lowest allowed vertices
extern bool *DAT_00b4c6d0;              // per-row flags, meaning unknown
extern bool *DAT_00b4c6cc;              // per-row flags, meaning unknown
extern int *DAT_00b4c6d8;               // first column of each row
extern int *DAT_00b4c6d4;               // end column of each row
extern uint8_t DAT_00b4c6dc[];          // quad indices, one diagonal
extern uint8_t DAT_00b4c6e8[];          // quad indices, the other diagonal

// (not std::min: the original tests a < b)
template <class T> inline const T &Min(const T &a, const T &b) { return a < b ? a : b; }

inline int GetRowCount() { return DAT_00b4c750; }
inline int GetFirstColumn(int row) { return DAT_00b4c6d8[row]; }
inline int GetEndColumn(int row) { return DAT_00b4c6d4[row]; }

inline void GetClampedVertex(cTerrainVertex &vertex, const cTerrainVertex *vertices, int index)
{
	vertex = vertices[index];
	vertex.y = std::max(vertex.y, DAT_00b4c75c[index].y);
}

class cSTETerrainView3D
{
public:
	void DrawCells(const cCellRect &cells, SC4DrawContext *drawContext);

	uint8_t pad_0x00[0x20];
	cISTETerrain *mTerrain;   // +0x20
	uint8_t pad_0x24[0x68];
	uint32_t mFirstRow;       // +0x8C
	uint32_t mEndRow;         // +0x90
};

#pragma code_seg(".text$00754C60")
void cSTETerrainView3D::DrawCells(const cCellRect &cells, SC4DrawContext *drawContext)
{
	int cornerOffsets[4] = { 0, 1, DAT_00b4c74c, DAT_00b4c74c + 1 };
	cTerrainVertex corners[4];
	drawContext->SetVertexBuffer(11, 4, corners);

	int firstRow = std::max(0, cells.top);
	int endRow = Min<int>(cells.bottom, GetRowCount());
	firstRow = std::max<int>(firstRow, mFirstRow);
	endRow = Min<int>(mEndRow, endRow);
	for (int row = firstRow; row < endRow - 1; ++row)
	{
		if (DAT_00b4c6d0[row] || DAT_00b4c6d0[row + 1] || DAT_00b4c6cc[row] || DAT_00b4c6cc[row + 1])
		{
			int column = std::max<int>(cells.left, GetFirstColumn(row));
			int endColumn = Min<int>(GetEndColumn(row), cells.right);
			for (; column < endColumn; ++column)
			{
				int rowStart = DAT_00b4c74c * row;
				const cTerrainVertex *vertices = DAT_00b4c758;
				for (int i = 0; i < 4; ++i)
					GetClampedVertex(corners[i], vertices, rowStart + column + cornerOffsets[i]);
				drawContext->SetIndexBuffer(6, mTerrain->vfn_0x118(column, row) ? DAT_00b4c6dc : DAT_00b4c6e8);
				drawContext->DrawPrimsIndexed(0, 0, 6);
			}
		}
	}
}
#pragma code_seg()


// submitted: noratheexplora; model Claude Opus 5.6
