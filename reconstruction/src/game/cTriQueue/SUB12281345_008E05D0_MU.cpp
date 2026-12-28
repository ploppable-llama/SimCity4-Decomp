// Software rasterizer: puts a triangle into the ring of queued triangles (names inferred).
typedef unsigned char uint8_t;
typedef unsigned int uint32_t;
struct cRasterVertex_008E05D0 { int x, y, z; uint32_t color; int u, v; };
struct cQueuedTriangle_008E05D0
{
	cRasterVertex_008E05D0 vertices[3];   // +0x00
	uint32_t texture;            // +0x48
	uint8_t stateChanged;        // +0x4C
	uint8_t b4D;                 // +0x4D
	uint8_t b4E;                 // +0x4E
	uint8_t flags;               // +0x4F
	uint32_t v50, v54;           // +0x50
};
extern uint32_t gRasterStateChanged_008E05D0;   // 0x00B5CA9C
class cTriangleQueue_008E05D0
{
public:
	void Flush();                                                    // 0x008E0100
	void AddTriangle(const cRasterVertex_008E05D0 *a, const cRasterVertex_008E05D0 *b, const cRasterVertex_008E05D0 *c);     // 0x008E05D0

	uint8_t pad_0x00[0x14];
	cQueuedTriangle_008E05D0 *triangles;     // +0x14
	uint32_t pad_0x18[2];
	// These three are volatile in the original: it reads them again with no store or call between, which cl never does for
	// plain members. queuedCount: 008E0106, 008E0115; readIndex: 008E0123, 008E0129; writeIndex: 008E05E1, 008E05F5 (here)
	// and 008E06F2, 008E06F8.
	volatile uint32_t queuedCount;  // +0x20
	volatile uint32_t readIndex;    // +0x24
	volatile uint32_t writeIndex;   // +0x28
	uint8_t pad_0x2C[0xA0 - 0x2C];
	uint32_t vA0, vA4;              // +0xA0
	uint8_t pad_0xA8[0x1C8 - 0xA8];
	uint8_t b1C8;                   // +0x1C8
	uint8_t pad_0x1C9[0x1D2 - 0x1C9];
	uint8_t b1D2;                   // +0x1D2
	uint8_t pad_0x1D3[0x240 - 0x1D3];
	uint32_t texture;               // +0x240
	uint8_t pad_0x244[0x25C - 0x244];
	uint8_t triangleFlags;          // +0x25C
};
#pragma optimize("a", on)   // (assume no aliasing)
#pragma code_seg(".text$008E05D0")
void cTriangleQueue_008E05D0::AddTriangle(const cRasterVertex_008E05D0 *a, const cRasterVertex_008E05D0 *b, const cRasterVertex_008E05D0 *c)
{
	if (queuedCount >= 0x400)
		Flush();
	cQueuedTriangle_008E05D0 *slot = &triangles[writeIndex & 0x3FF];
	++writeIndex;
	slot->vertices[0] = *a;
	slot->vertices[1] = *b;
	slot->vertices[2] = *c;
	slot->stateChanged = (uint8_t)gRasterStateChanged_008E05D0;
	gRasterStateChanged_008E05D0 = 0;
	slot->b4D = b1C8;
	uint8_t flags = triangleFlags;
	slot->texture = (flags & 1) ? texture : 0xFFFFFFFF;
	slot->b4E = b1D2;
	slot->flags = flags;
	slot->v50 = vA0;
	slot->v54 = vA4;
	++queuedCount;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
