#include <vector>
#include <list>
#include <set>

struct cSpan
{
	int first, last;
	cSpan(int first_, int last_) : first(first_), last(last_) {}
};
typedef std::list<cSpan> tSpanList;
struct cTextureSpans                                    // the cells of one terrain row that use a texture
{
	unsigned long texture;
	tSpanList spans;
};
struct cRowSpans                                        // the visible cells of one row for the current texture
{
	int row;
	tSpanList spans;
};
typedef std::vector<cRowSpans> tRowSpansVector;
typedef std::vector<unsigned int> tRowVector;
typedef std::set<unsigned long> tTextureSet;

struct cTextureWeight
{
	unsigned short texture;
	unsigned char alpha;
	char pad_0x03;
};
struct cTextureWeights
{
	cTextureWeight weights[3];
	unsigned char GetAlpha(unsigned long texture) const
	{
		for (int i = 0; i < 3; ++i)
		{
			if (weights[i].texture == texture)
				return weights[i].alpha;
			if (weights[i].texture == 0)
				break;
		}
		return 0;
	}
};
struct cTerrainVertex                                   // 0x24 bytes
{
	char pad_0x00[0x16];
	cTextureWeights textures;                           // +0x16
	char pad_0x22[2];
};
struct cSurfaceVertex                                   // 0x20 bytes
{
	char pad_0x00[0xf];
	unsigned char alpha;                                // +0x0f
	char pad_0x10[0x10];
};
struct cSTETerrain
{
	char pad_0x00[0x6c];
	cTerrainVertex *vertices;                           // +0x6c
};
class SC4DrawContext
{
public:
	void SetTexture(void *texture, unsigned int stage);                     // 0x7D4070
	void SetVertexBuffer(int format, int count, void *vertices);            // 0x7D2970
	void SetIndexBuffer(int count, unsigned short *indices);                // 0x7D2980
	void DrawPrimsIndexed(int primitiveType, int start, int count);         // 0x7D29C0
};
class cSTEVertBufExtn
{
public:
	bool Lock();                                        // 0x75C9F0
	void Flush();                                       // 0x75CAD0
	void DrawSpan(int row, int first, int last);        // 0x75CB50
};
extern int gTextureDetail;                              // 0xB4C70C
extern void ****gTexturesByDetail[];                    // 0xB4C670
extern int gVertexCountX;                               // 0xB4C74C
extern cSurfaceVertex *gSurfaceVertices;                // 0xB4C758
extern int gRowIndexCount;                              // 0xB4C700
extern unsigned short *gRowIndices;                     // 0xB4C6F4
extern int *gVisibleRowStart;                           // 0xB4C6D8
extern int *gVisibleRowEnd;                             // 0xB4C6D4
extern std::list<cTextureSpans> *gTextureSpansOfRow;    // 0xB4C7E0

class cSTETerrainView3D
{
public:
	bool DrawTexturedTerrainSurface(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer);
private:
	// codegen-only: in-class copies (noinline not needed) of 0x75B010 and 0x75B1D0 (not byte-verified). Their bodies are visible to the
	// caller in the binary: it keeps rowSpans.begin() in a register across calls although the vector is passed by reference.
	bool AddVisibleSpans(int row, const cTextureSpans &source, tRowSpansVector &rowSpans)
	{
		cRowSpans *target = 0;
		for (tSpanList::const_iterator span = source.spans.begin(), end = source.spans.end(); span != end; ++span)
		{
			int first = span->first;
			if (first <= gVisibleRowStart[row])
				first = gVisibleRowStart[row];
			int last = span->last;
			if (last >= gVisibleRowEnd[row] - 1)
				last = gVisibleRowEnd[row] - 1;
			if (first <= last)
			{
				if (!target)
				{
					rowSpans.push_back(cRowSpans());
					target = &rowSpans.back();
					target->row = row;
				}
				target->spans.push_back(cSpan(first, last));
			}
		}
		return target != 0;
	}
	void FindNextTexture(const tRowVector &rows, int &index, const tTextureSet &drawnTextures, unsigned long &texture, tRowSpansVector &rowSpans)
	{
		typedef std::list<cTextureSpans>::const_iterator tIterator;
		rowSpans.clear();
		int count = rows.size();
		for (; index < count; ++index)
		{
			int row = rows[index];
			for (tIterator it = gTextureSpansOfRow[row].begin(), end = gTextureSpansOfRow[row].end(); it != end; ++it)
			{
				if (drawnTextures.find(it->texture) == drawnTextures.end() && AddVisibleSpans(row, *it, rowSpans))
				{
					texture = it->texture;
					for (int i = index + 1; i < count; ++i)
					{
						int otherRow = rows[i];
						for (tIterator other = gTextureSpansOfRow[otherRow].begin(), otherEnd = gTextureSpansOfRow[otherRow].end(); other != otherEnd; ++other)
						{
							if (other->texture == texture)
							{
								AddVisibleSpans(otherRow, *other, rowSpans);
								break;
							}
							if (other->texture > texture)
								break;
						}
					}
					return;
				}
			}
		}
	}
	static void *GetTexture(unsigned long texture) { return (*gTexturesByDetail[gTextureDetail][texture & 0xffff0fff])[(texture >> 12) & 0xf]; }
	// In-class copies of 0x75B790 (matched in 0075B790.cpp) and 0x75B460 (not byte-verified). Their bodies are visible to
	// 0x75BA90 in the binary: it keeps rows.end() in a register across calls although rows is passed to them by reference.
	void DrawTerrainSurfaceRowsWithVertBufExtension(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer, const tRowVector &rows)
	{
		tTextureSet drawnTextures;
		const cTerrainVertex *vertices = terrain->vertices;
		unsigned long texture;
		tRowSpansVector rowSpans;
		int index = 0;
		for (FindNextTexture(rows, index, drawnTextures, texture, rowSpans); !rowSpans.empty(); FindNextTexture(rows, index, drawnTextures, texture, rowSpans))
		{
			vertexBuffer->Flush();
			vertexBuffer->Lock();
			drawnTextures.insert(texture);
			context->SetTexture(GetTexture(texture), 0);
			for (tRowSpansVector::iterator it = rowSpans.begin(); it != rowSpans.end(); ++it)
			{
				int rowStart = it->row * gVertexCountX;
				for (tSpanList::iterator span = it->spans.begin(), end = it->spans.end(); span != end; ++span)
				{
					int first = span->first;
					int last = span->last;
					int upper = rowStart + first;
					int lower = gVertexCountX + upper;
					int lastVertex = last + rowStart;
					for (; upper <= lastVertex; ++upper, ++lower)
					{
						gSurfaceVertices[upper].alpha = vertices[upper].textures.GetAlpha(texture);
						gSurfaceVertices[lower].alpha = vertices[lower].textures.GetAlpha(texture);
					}
					int triangleCount = (last - first) * 2;
					if (triangleCount > 0)
						vertexBuffer->DrawSpan(it->row, first, last);
				}
			}
		}
	}
	void DrawTerrainSurfaceRows(SC4DrawContext *context, const tRowVector &rows)
	{
		tTextureSet drawnTextures;
		const cTerrainVertex *vertices = terrain->vertices;
		unsigned long texture;
		tRowSpansVector rowSpans;
		int index = 0;
		for (FindNextTexture(rows, index, drawnTextures, texture, rowSpans); !rowSpans.empty(); FindNextTexture(rows, index, drawnTextures, texture, rowSpans))
		{
			drawnTextures.insert(texture);
			context->SetTexture(GetTexture(texture), 0);
			for (tRowSpansVector::iterator it = rowSpans.begin(); it != rowSpans.end(); ++it)
			{
				int rowStart = it->row * gVertexCountX;
				context->SetVertexBuffer(0xb, gVertexCountX * 2, gSurfaceVertices + rowStart);
				context->SetIndexBuffer(gRowIndexCount, gRowIndices + it->row * gRowIndexCount);
				for (tSpanList::iterator span = it->spans.begin(), end = it->spans.end(); span != end; ++span)
				{
					int first = span->first;
					int last = span->last;
					int upper = rowStart + first;
					int lower = gVertexCountX + upper;
					int lastVertex = last + rowStart;
					for (; upper <= lastVertex; ++upper, ++lower)
					{
						gSurfaceVertices[upper].alpha = vertices[upper].textures.GetAlpha(texture);
						gSurfaceVertices[lower].alpha = vertices[lower].textures.GetAlpha(texture);
					}
					int triangleCount = (last - first) * 2;
					if (triangleCount > 0)
						context->DrawPrimsIndexed(0, first * 6, triangleCount * 3);
				}
			}
		}
	}
	void ComputeTextureSpansForRow(int row);             // 0x75ABA0
	char pad_0x00[0x20];
	cSTETerrain *terrain;                               // +0x20
	char pad_0x24[0x98 - 0x24];
	int firstRow;                                       // +0x98
	int pad_0x9c;
	int endRow;                                         // +0xa0
};
extern char *DAT_00b4c6d0;                              // per grid row: not zero when any of its cells is visible
extern std::vector<bool> DAT_00b4c7ec;                  // per cell row: its texture spans must be computed again
#pragma code_seg(".text$0075BA90")
bool cSTETerrainView3D::DrawTexturedTerrainSurface(SC4DrawContext *context, cSTEVertBufExtn *vertexBuffer)
{
	tRowVector rows;
	int rowCount = 0;
	if (vertexBuffer)
		vertexBuffer->Lock();
	for (int row = firstRow; row < endRow; ++row)
	{
		if (DAT_00b4c6d0[row] || DAT_00b4c6d0[row + 1])
		{
			if (DAT_00b4c7ec[row])
				ComputeTextureSpansForRow(row);
			rows.push_back(row);
			++rowCount;
		}
	}
	if (rowCount > 0)
	{
		if (vertexBuffer)
			DrawTerrainSurfaceRowsWithVertBufExtension(context, vertexBuffer, rows);
		else
			DrawTerrainSurfaceRows(context, rows);
	}
	if (vertexBuffer)
		vertexBuffer->Flush();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
