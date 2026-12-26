#include <vector>
#include <list>
#include <set>

struct cSpan_0075B790
{
	int first, last;
	cSpan_0075B790(int first_, int last_) : first(first_), last(last_) {}
};
typedef std::list<cSpan_0075B790> tSpanList_0075B790;
struct cTextureSpans_0075B790                                    // the cells of one terrain row that use a texture
{
	unsigned long texture;
	tSpanList_0075B790 spans;
};
struct cRowSpans_0075B790                                        // the visible cells of one row for the current texture
{
	int row;
	tSpanList_0075B790 spans;
};
typedef std::vector<cRowSpans_0075B790> tRowSpansVector_0075B790;
typedef std::vector<unsigned int> tRowVector_0075B790;
typedef std::set<unsigned long> tTextureSet_0075B790;

struct cTextureWeight_0075B790
{
	unsigned short texture;
	unsigned char alpha;
	char pad_0x03;
};
struct cTextureWeights_0075B790
{
	cTextureWeight_0075B790 weights[3];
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
struct cTerrainVertex_0075B790                                   // 0x24 bytes
{
	char pad_0x00[0x16];
	cTextureWeights_0075B790 textures;                           // +0x16
	char pad_0x22[2];
};
struct cSurfaceVertex_0075B790                                   // 0x20 bytes
{
	char pad_0x00[0xf];
	unsigned char alpha;                                // +0x0f
	char pad_0x10[0x10];
};
struct cSTETerrain_0075B790
{
	char pad_0x00[0x6c];
	cTerrainVertex_0075B790 *vertices;                           // +0x6c
};
class SC4DrawContext_0075B790
{
public:
	void SetTexture(void *texture, unsigned int stage);                     // 0x7D4070
	void SetVertexBuffer_0075B790(int format, int count, void *vertices);            // 0x7D2970
	void SetIndexBuffer_0075B790(int count, unsigned short *indices);                // 0x7D2980
	void DrawPrimsIndexed_0075B790(int primitiveType, int start, int count);         // 0x7D29C0
};
class cSTEVertBufExtn_0075B790
{
public:
	bool Lock();                                        // 0x75C9F0
	void Flush();                                       // 0x75CAD0
	void DrawSpan(int row, int first, int last);        // 0x75CB50
};
extern int gTextureDetail_0075B790;                              // 0xB4C70C
extern void ****gTexturesByDetail_0075B790[];                    // 0xB4C670
extern int gVertexCountX_0075B790;                               // 0xB4C74C
extern cSurfaceVertex_0075B790 *gSurfaceVertices_0075B790;                // 0xB4C758
extern int gRowIndexCount_0075B790;                              // 0xB4C700
extern unsigned short *gRowIndices_0075B790;                     // 0xB4C6F4
extern int *gVisibleRowStart_0075B790;                           // 0xB4C6D8
extern int *gVisibleRowEnd_0075B790;                             // 0xB4C6D4
extern std::list<cTextureSpans_0075B790> *gTextureSpansOfRow_0075B790;    // 0xB4C7E0

class cSTETerrainView3D_0075B790
{
public:
	void DrawTerrainSurfaceRows_0075B790(SC4DrawContext_0075B790 *context, const tRowVector_0075B790 &rows);
	void DrawTerrainSurfaceRowsWithVertBufExtension(SC4DrawContext_0075B790 *context, cSTEVertBufExtn_0075B790 *vertexBuffer, const tRowVector_0075B790 &rows);
private:
	// codegen-only: in-class copies (noinline not needed) of 0x75B010 and 0x75B1D0 (not byte-verified). Their bodies are visible to the
	// caller in the binary: it keeps rowSpans.begin() in a register across calls although the vector is passed by reference.
	bool AddVisibleSpans_0075B790(int row, const cTextureSpans_0075B790 &source, tRowSpansVector_0075B790 &rowSpans)
	{
		cRowSpans_0075B790 *target = 0;
		for (tSpanList_0075B790::const_iterator span = source.spans.begin(), end = source.spans.end(); span != end; ++span)
		{
			int first = span->first;
			if (first <= gVisibleRowStart_0075B790[row])
				first = gVisibleRowStart_0075B790[row];
			int last = span->last;
			if (last >= gVisibleRowEnd_0075B790[row] - 1)
				last = gVisibleRowEnd_0075B790[row] - 1;
			if (first <= last)
			{
				if (!target)
				{
					rowSpans.push_back(cRowSpans_0075B790());
					target = &rowSpans.back();
					target->row = row;
				}
				target->spans.push_back(cSpan_0075B790(first, last));
			}
		}
		return target != 0;
	}
	void FindNextTexture_0075B790(const tRowVector_0075B790 &rows, int &index, const tTextureSet_0075B790 &drawnTextures, unsigned long &texture, tRowSpansVector_0075B790 &rowSpans)
	{
		typedef std::list<cTextureSpans_0075B790>::const_iterator tIterator_0075B790;
		rowSpans.clear();
		int count = rows.size();
		for (; index < count; ++index)
		{
			int row = rows[index];
			for (tIterator_0075B790 it = gTextureSpansOfRow_0075B790[row].begin(), end = gTextureSpansOfRow_0075B790[row].end(); it != end; ++it)
			{
				if (drawnTextures.find(it->texture) == drawnTextures.end() && AddVisibleSpans_0075B790(row, *it, rowSpans))
				{
					texture = it->texture;
					for (int i = index + 1; i < count; ++i)
					{
						int otherRow = rows[i];
						for (tIterator_0075B790 other = gTextureSpansOfRow_0075B790[otherRow].begin(), otherEnd = gTextureSpansOfRow_0075B790[otherRow].end(); other != otherEnd; ++other)
						{
							if (other->texture == texture)
							{
								AddVisibleSpans_0075B790(otherRow, *other, rowSpans);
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
	static void *GetTexture(unsigned long texture) { return (*gTexturesByDetail_0075B790[gTextureDetail_0075B790][texture & 0xffff0fff])[(texture >> 12) & 0xf]; }
	char pad_0x00[0x20];
	cSTETerrain_0075B790 *terrain;                               // +0x20
};
#pragma code_seg(".text$0075B790")
void cSTETerrainView3D_0075B790::DrawTerrainSurfaceRowsWithVertBufExtension(SC4DrawContext_0075B790 *context, cSTEVertBufExtn_0075B790 *vertexBuffer, const tRowVector_0075B790 &rows)
{
	tTextureSet_0075B790 drawnTextures;
	const cTerrainVertex_0075B790 *vertices = terrain->vertices;
	unsigned long texture;
	tRowSpansVector_0075B790 rowSpans;
	int index = 0;
	for (FindNextTexture_0075B790(rows, index, drawnTextures, texture, rowSpans); !rowSpans.empty(); FindNextTexture_0075B790(rows, index, drawnTextures, texture, rowSpans))
	{
		vertexBuffer->Flush();
		vertexBuffer->Lock();
		drawnTextures.insert(texture);
		context->SetTexture(GetTexture(texture), 0);
		for (tRowSpansVector_0075B790::iterator it = rowSpans.begin(); it != rowSpans.end(); ++it)
		{
			int rowStart = it->row * gVertexCountX_0075B790;
			for (tSpanList_0075B790::iterator span = it->spans.begin(), end = it->spans.end(); span != end; ++span)
			{
				int first = span->first;
				int last = span->last;
				int upper = rowStart + first;
				int lower = gVertexCountX_0075B790 + upper;
				int lastVertex = last + rowStart;
				for (; upper <= lastVertex; ++upper, ++lower)
				{
					gSurfaceVertices_0075B790[upper].alpha = vertices[upper].textures.GetAlpha(texture);
					gSurfaceVertices_0075B790[lower].alpha = vertices[lower].textures.GetAlpha(texture);
				}
				int triangleCount = (last - first) * 2;
				if (triangleCount > 0)
					vertexBuffer->DrawSpan(it->row, first, last);
			}
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
