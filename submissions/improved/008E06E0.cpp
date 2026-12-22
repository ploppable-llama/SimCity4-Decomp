// A ring of queued triangles (0x400 records of 0x58 bytes) in the Direct3D 7 driver:
// three converted vertices plus the render state the triangle was queued with.
#include <stddef.h>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;

struct cSourceVertex;
struct cScreenVertex { int x, y, z, color, u, v; };   // 0x18 bytes

// two render state words that are adjacent in the queue object and in the record
// TODO(layout): grouped because they are copied together
struct cStatePair { uint32_t first, second; };

struct cQueuedTriangle
{
	cScreenVertex vertices[3];
	int alphaKey;            // +0x48
	uint8_t passFlag;        // +0x4C
	uint8_t state1C8;        // +0x4D
	uint8_t state1D2;        // +0x4E
	uint8_t flags25C;        // +0x4F
	cStatePair statePairA0;  // +0x50
};

extern int gPassFlag;        // 0x00B5CA9C (its low byte goes into the record)

struct cTriangleQueue        // TODO(layout): only the fields used here are known
{
	uint8_t pad_0x0[0x14];
	cQueuedTriangle *ring;   // +0x14
	uint8_t pad_0x18[8];
	uint32_t queuedCount;    // +0x20
	uint8_t pad_0x24[4];
	uint32_t writeIndex;     // +0x28
	uint8_t pad_0x2c[0xa0 - 0x2c];
	cStatePair statePairA0;  // +0xA0
	uint8_t pad_0xa8[0x1c8 - 0xa8];
	uint8_t state1C8;        // +0x1C8
	uint8_t pad_0x1c9[0x1d2 - 0x1c9];
	uint8_t state1D2;        // +0x1D2
	uint8_t pad_0x1d3[0x240 - 0x1d3];
	int alphaKey;            // +0x240
	uint8_t pad_0x244[0x25c - 0x244];
	uint8_t flags25C;        // +0x25C

	void Flush();   // 0x008E0100
	void ConvertVertex(cScreenVertex *out, const cSourceVertex *in);   // 0x008DFE70
	void QueueTriangle(const cSourceVertex *a, const cSourceVertex *b, const cSourceVertex *c);
};
#pragma code_seg(".text$008E06E0")
void cTriangleQueue::QueueTriangle(const cSourceVertex *a, const cSourceVertex *b, const cSourceVertex *c)
{
	if (queuedCount >= 0x400)
		Flush();
	cQueuedTriangle *record = &ring[writeIndex & 0x3ff];
	writeIndex++;
	ConvertVertex(&record->vertices[0], a);
	ConvertVertex(&record->vertices[1], b);
	ConvertVertex(&record->vertices[2], c);
	uint8_t passFlag = (uint8_t)gPassFlag;
	uint8_t state = state1C8;
	record->passFlag = passFlag;
	uint8_t flags = flags25C;
	gPassFlag = 0;
	record->state1C8 = state;
	int key;
	if (flags & 1)
		key = alphaKey;
	else
		key = -1;
	record->state1D2 = state1D2;
	queuedCount++;
	record->alphaKey = key;
	record->flags25C = flags;
	record->statePairA0 = statePairA0;
}
#pragma code_seg()
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 008E06E0
