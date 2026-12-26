#include <vector>
#include <list>
#include <set>

struct cSpan_0075BA90
{
	int first, last;
	cSpan_0075BA90(int first_, int last_) : first(first_), last(last_) {}
};
typedef std::list<cSpan_0075BA90> tSpanList_0075BA90;
struct cTextureSpans_0075BA90                                    // the cells of one terrain row that use a texture
{
	unsigned long texture;
	tSpanList_0075BA90 spans;
};
struct cRowSpans_0075BA90                                        // the visible cells of one row for the current texture
{
	int row;
	tSpanList_0075BA90 spans;
};
typedef std::vector<cRowSpans_0075BA90> tRowSpansVector_0075BA90;
typedef std::vector<unsigned int> tRowVector_0075BA90;
typedef std::set<unsigned long> tTextureSet_0075BA90;

struct cTextureWeight_0075BA90
{
	unsigned short texture;
	unsigned char alpha;
	char pad_0x03;
};
struct cTextureWeights_0075BA90
{
	cTextureWeight_0075BA90 weights[3];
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
struct cTerrainVertex_0075BA90                                   // 0x24 bytes
{
	char pad_0x00[0x16];
	cTextureWeights_0075BA90 textures;                           // +0x16
	char pad_0x22[2];
};
struct cSurfaceVertex_0075BA90                                   // 0x20 bytes
{
	char pad_0x00[0xf];
	unsigned char alpha;                                // +0x0f
	char pad_0x10[0x10];
};
struct cSTETerrain_0075BA90
{
	char pad_0x00[0x6c];
	cTerrainVertex_0075BA90 *vertices;                           // +0x6c
};
class SC4DrawContext_0075BA90
{
public:
	void SetTexture(void *texture, unsigned int stage);                     // 0x7D4070
	void SetVertexBuffer(int format, int count, void *vertices);            // 0x7D2970
	void SetIndexBuffer(int count, unsigned short *indices);                // 0x7D2980
	void DrawPrimsIndexed(int primitiveType, int start, int count);         // 0x7D29C0
};
class cSTEVertBufExtn_0075BA90
{
public:
	bool Lock();                                        // 0x75C9F0
	void Flush();                                       // 0x75CAD0
	void DrawSpan(int row, int first, int last);        // 0x75CB50
};
extern int gTextureDetail_0075BA90;                              // 0xB4C70C
extern void ****gTexturesByDetail_0075BA90[];                    // 0xB4C670
extern int gVertexCountX_0075BA90;                               // 0xB4C74C
extern cSurfaceVertex_0075BA90 *gSurfaceVertices_0075BA90;                // 0xB4C758
extern int gRowIndexCount_0075BA90;                              // 0xB4C700
extern unsigned short *gRowIndices_0075BA90;                     // 0xB4C6F4
extern int *gVisibleRowStart_0075BA90;                           // 0xB4C6D8
extern int *gVisibleRowEnd_0075BA90;                             // 0xB4C6D4
extern std::list<cTextureSpans_0075BA90> *gTextureSpansOfRow_0075BA90;    // 0xB4C7E0

class cSTETerrainView3D_0075BA90
{
public:
	bool DrawTexturedTerrainSurface(SC4DrawContext_0075BA90 *context, cSTEVertBufExtn_0075BA90 *vertexBuffer);
private:
	// codegen-only: in-class copies (noinline not needed) of 0x75B010 and 0x75B1D0 (not byte-verified). Their bodies are visible to the
	// caller in the binary: it keeps rowSpans.begin() in a register across calls although the vector is passed by reference.
	bool AddVisibleSpans_0075BA90(int row, const cTextureSpans_0075BA90 &source, tRowSpansVector_0075BA90 &rowSpans)
	{
		cRowSpans_0075BA90 *target = 0;
		for (tSpanList_0075BA90::const_iterator span = source.spans.begin(), end = source.spans.end(); span != end; ++span)
		{
			int first = span->first;
			if (first <= gVisibleRowStart_0075BA90[row])
				first = gVisibleRowStart_0075BA90[row];
			int last = span->last;
			if (last >= gVisibleRowEnd_0075BA90[row] - 1)
				last = gVisibleRowEnd_0075BA90[row] - 1;
			if (first <= last)
			{
				if (!target)
				{
					rowSpans.push_back(cRowSpans_0075BA90());
					target = &rowSpans.back();
					target->row = row;
				}
				target->spans.push_back(cSpan_0075BA90(first, last));
			}
		}
		return target != 0;
	}
	void FindNextTexture_0075BA90(const tRowVector_0075BA90 &rows, int &index, const tTextureSet_0075BA90 &drawnTextures, unsigned long &texture, tRowSpansVector_0075BA90 &rowSpans)
	{
		typedef std::list<cTextureSpans_0075BA90>::const_iterator tIterator_0075BA90;
		rowSpans.clear();
		int count = rows.size();
		for (; index < count; ++index)
		{
			int row = rows[index];
			for (tIterator_0075BA90 it = gTextureSpansOfRow_0075BA90[row].begin(), end = gTextureSpansOfRow_0075BA90[row].end(); it != end; ++it)
			{
				if (drawnTextures.find(it->texture) == drawnTextures.end() && AddVisibleSpans_0075BA90(row, *it, rowSpans))
				{
					texture = it->texture;
					for (int i = index + 1; i < count; ++i)
					{
						int otherRow = rows[i];
						for (tIterator_0075BA90 other = gTextureSpansOfRow_0075BA90[otherRow].begin(), otherEnd = gTextureSpansOfRow_0075BA90[otherRow].end(); other != otherEnd; ++other)
						{
							if (other->texture == texture)
							{
								AddVisibleSpans_0075BA90(otherRow, *other, rowSpans);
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
	static void *GetTexture(unsigned long texture) { return (*gTexturesByDetail_0075BA90[gTextureDetail_0075BA90][texture & 0xffff0fff])[(texture >> 12) & 0xf]; }
	// In-class copies of 0x75B790 (matched in 0075B790.cpp) and 0x75B460 (not byte-verified). Their bodies are visible to
	// 0x75BA90 in the binary: it keeps rows.end() in a register across calls although rows is passed to them by reference.
	void DrawTerrainSurfaceRowsWithVertBufExtension_0075BA90(SC4DrawContext_0075BA90 *context, cSTEVertBufExtn_0075BA90 *vertexBuffer, const tRowVector_0075BA90 &rows)
	{
		tTextureSet_0075BA90 drawnTextures;
		const cTerrainVertex_0075BA90 *vertices = terrain->vertices;
		unsigned long texture;
		tRowSpansVector_0075BA90 rowSpans;
		int index = 0;
		for (FindNextTexture_0075BA90(rows, index, drawnTextures, texture, rowSpans); !rowSpans.empty(); FindNextTexture_0075BA90(rows, index, drawnTextures, texture, rowSpans))
		{
			vertexBuffer->Flush();
			vertexBuffer->Lock();
			drawnTextures.insert(texture);
			context->SetTexture(GetTexture(texture), 0);
			for (tRowSpansVector_0075BA90::iterator it = rowSpans.begin(); it != rowSpans.end(); ++it)
			{
				int rowStart = it->row * gVertexCountX_0075BA90;
				for (tSpanList_0075BA90::iterator span = it->spans.begin(), end = it->spans.end(); span != end; ++span)
				{
					int first = span->first;
					int last = span->last;
					int upper = rowStart + first;
					int lower = gVertexCountX_0075BA90 + upper;
					int lastVertex = last + rowStart;
					for (; upper <= lastVertex; ++upper, ++lower)
					{
						gSurfaceVertices_0075BA90[upper].alpha = vertices[upper].textures.GetAlpha(texture);
						gSurfaceVertices_0075BA90[lower].alpha = vertices[lower].textures.GetAlpha(texture);
					}
					int triangleCount = (last - first) * 2;
					if (triangleCount > 0)
						vertexBuffer->DrawSpan(it->row, first, last);
				}
			}
		}
	}
	void DrawTerrainSurfaceRows_0075BA90(SC4DrawContext_0075BA90 *context, const tRowVector_0075BA90 &rows)
	{
		tTextureSet_0075BA90 drawnTextures;
		const cTerrainVertex_0075BA90 *vertices = terrain->vertices;
		unsigned long texture;
		tRowSpansVector_0075BA90 rowSpans;
		int index = 0;
		for (FindNextTexture_0075BA90(rows, index, drawnTextures, texture, rowSpans); !rowSpans.empty(); FindNextTexture_0075BA90(rows, index, drawnTextures, texture, rowSpans))
		{
			drawnTextures.insert(texture);
			context->SetTexture(GetTexture(texture), 0);
			for (tRowSpansVector_0075BA90::iterator it = rowSpans.begin(); it != rowSpans.end(); ++it)
			{
				int rowStart = it->row * gVertexCountX_0075BA90;
				context->SetVertexBuffer(0xb, gVertexCountX_0075BA90 * 2, gSurfaceVertices_0075BA90 + rowStart);
				context->SetIndexBuffer(gRowIndexCount_0075BA90, gRowIndices_0075BA90 + it->row * gRowIndexCount_0075BA90);
				for (tSpanList_0075BA90::iterator span = it->spans.begin(), end = it->spans.end(); span != end; ++span)
				{
					int first = span->first;
					int last = span->last;
					int upper = rowStart + first;
					int lower = gVertexCountX_0075BA90 + upper;
					int lastVertex = last + rowStart;
					for (; upper <= lastVertex; ++upper, ++lower)
					{
						gSurfaceVertices_0075BA90[upper].alpha = vertices[upper].textures.GetAlpha(texture);
						gSurfaceVertices_0075BA90[lower].alpha = vertices[lower].textures.GetAlpha(texture);
					}
					int triangleCount = (last - first) * 2;
					if (triangleCount > 0)
						context->DrawPrimsIndexed(0, first * 6, triangleCount * 3);
				}
			}
		}
	}
	void ComputeTextureSpansForRow_0075BA90(int row);             // 0x75ABA0
	char pad_0x00[0x20];
	cSTETerrain_0075BA90 *terrain;                               // +0x20
	char pad_0x24[0x98 - 0x24];
	int firstRow;                                       // +0x98
	int pad_0x9c;
	int endRow;                                         // +0xa0
};
extern char *DAT_00b4c6d0_0075BA90;                              // per grid row: not zero when any of its cells is visible
extern std::vector<bool> DAT_00b4c7ec_0075BA90;                  // per cell row: its texture spans must be computed again
#pragma code_seg(".text$0075BA90")
bool cSTETerrainView3D_0075BA90::DrawTexturedTerrainSurface(SC4DrawContext_0075BA90 *context, cSTEVertBufExtn_0075BA90 *vertexBuffer)
{
	tRowVector_0075BA90 rows;
	int rowCount = 0;
	if (vertexBuffer)
		vertexBuffer->Lock();
	for (int row = firstRow; row < endRow; ++row)
	{
		if (DAT_00b4c6d0_0075BA90[row] || DAT_00b4c6d0_0075BA90[row + 1])
		{
			if (DAT_00b4c7ec_0075BA90[row])
				ComputeTextureSpansForRow_0075BA90(row);
			rows.push_back(row);
			++rowCount;
		}
	}
	if (rowCount > 0)
	{
		if (vertexBuffer)
			DrawTerrainSurfaceRowsWithVertBufExtension_0075BA90(context, vertexBuffer, rows);
		else
			DrawTerrainSurfaceRows_0075BA90(context, rows);
	}
	if (vertexBuffer)
		vertexBuffer->Flush();
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
