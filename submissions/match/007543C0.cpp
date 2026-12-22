//@@block 007543C0
#include <algorithm>
struct SC4DrawContext {
    void SetVertexBuffer(int format, int vertexCount, int address);
    void SetIndices(int count, int address);
    void DrawStrip(int primitive, int first, int count);
    void DrawRange(int primitive, int format, int count, int address);
};
struct RowBuffer { int address; int field_0x4; int field_0x8; };
extern RowBuffer *DAT_00b4c6b0;        // one entry per mesh row
extern unsigned short *DAT_00b4c6b8;   // running count per mesh vertex
extern bool *DAT_00b4c6c0;             // row is dirty
extern int *DAT_00b4c6c4;              // last visible column per row
extern int *DAT_00b4c6c8;              // first visible column per row
extern int DAT_00b4c6f4, DAT_00b4c700, DAT_00b4c744, DAT_00b4c74c, DAT_00b4c750, DAT_00b4c758;
struct cRZRect { int left, top, right, bottom; };
inline int MeshWidth() { return DAT_00b4c74c; }
inline int MeshHeight() { return DAT_00b4c750; }
inline int FirstColumn(int row) { return DAT_00b4c6c8[row]; }
inline int LastColumn(int row) { return DAT_00b4c6c4[row]; }
struct cSTETerrainView3D {
    char pad_0x00[0xbc];   // TODO(layout): only the row range is known
    int mFirstRow;         // +0xbc
    int mLastRow;          // +0xc0
    int FirstRow() const { return mFirstRow; }
    int LastRow() const { return mLastRow; }
    void DrawTerrainMeshSubsetInViewFrustum(cRZRect cells, SC4DrawContext *context);
};
#pragma code_seg(".text$007543C0")
void cSTETerrainView3D::DrawTerrainMeshSubsetInViewFrustum(cRZRect cells, SC4DrawContext *context)
{
    int y0 = std::max(0, cells.top);
    int y1 = std::min(MeshHeight(), cells.bottom);
    cells.left = std::max(0, cells.left);
    cells.right = std::min(MeshWidth(), cells.right);
    int row = std::max(y0, FirstRow());
    int endRow = std::min(y1, LastRow());
    for (; row < endRow - 1; ++row)
    {
        if (DAT_00b4c6c0[row] || DAT_00b4c6c0[row + 1])
        {
            int left = cells.left;
            int right = cells.right;
            int first = std::max(left, FirstColumn(row));
            int last = std::min(right, LastColumn(row));
            if (first < last)
            {
                context->SetVertexBuffer(0xb, DAT_00b4c74c * 2, DAT_00b4c758 + (DAT_00b4c74c * row << 5));
                context->SetIndices(DAT_00b4c700, DAT_00b4c6f4 + DAT_00b4c700 * row * 2);
                int triangles = (last - first) * 2 - 2;
                if (triangles > 0)
                    context->DrawStrip(0, first * 6, triangles * 3);
                int base = (DAT_00b4c744 + 1) * row;
                int start = DAT_00b4c6b8[base + first];
                int end = DAT_00b4c6b8[base + last - 1];
                if (start < end)
                    context->DrawRange(6, 0xb, (end - start) * 4, DAT_00b4c6b0[row].address + (start << 7));
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
