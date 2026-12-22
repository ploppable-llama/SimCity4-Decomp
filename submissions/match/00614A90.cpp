typedef unsigned int uint32_t;
typedef unsigned short uint16_t;
struct cS3DVector3
{
	float x, y, z;
	cS3DVector3() {}
	cS3DVector3(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3 &operator=(const cS3DVector3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
};
inline float Max(float a, float b) { return a > b ? a : b; }
inline float Min(float a, float b) { return a < b ? a : b; }
// codegen-only: __forceinline on Reset and AddPoints, because cl calls them when they are plain inline.
struct cS3DBox
{
	cS3DVector3 low, high;
	__forceinline void Reset() { low = cS3DVector3(1.0f, 1.0f, 1.0f); high = cS3DVector3(0.0f, 0.0f, 0.0f); }
	bool IsEmpty() const { return low.x > high.x; }
	__forceinline void AddPoints(const char *points, uint32_t count, uint32_t stride)
	{
		if (IsEmpty())
		{
			const float *p = reinterpret_cast<const float *>(points);
			points += stride;
			--count;
			low.x = high.x = *p++;
			low.y = high.y = *p++;
			low.z = high.z = *p;
		}
		while (count != 0)
		{
			const float *p = reinterpret_cast<const float *>(points);
			points += stride;
			high.x = Max(high.x, *p); low.x = Min(low.x, *p); ++p;
			high.y = Max(high.y, *p); low.y = Min(low.y, *p); ++p;
			high.z = Max(high.z, *p); low.z = Min(low.z, *p);
			--count;
		}
	}
};
struct sVertexBlock { int field_0x00; uint16_t stride; uint16_t count; char *vertices; };
class cS3DGroundModel                       // class name from its use, not known
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08();
	virtual uint32_t GetBlockCount();               // +0x0c
	virtual sVertexBlock **GetBlock(uint32_t index);   // +0x10
	char pad_0x04[0x60];                            // TODO(layout)
	cS3DBox bounds;                                 // +0x64
	void DrapeOnPlanes(uint32_t rotation, bool flip, const float *planeA, const float *planeB, const float *origin, bool otherDiagonal);
};
#pragma code_seg(".text$00614A90")
void cS3DGroundModel::DrapeOnPlanes(uint32_t rotation, bool flip, const float *planeA, const float *planeB, const float *origin, bool otherDiagonal)
{
	bounds.Reset();
	bounds.Reset();
	bounds.Reset();
	uint32_t blockCount = GetBlockCount();
	for (uint32_t i = 0; i < blockCount; ++i)
	{
		sVertexBlock *block = *GetBlock(i);
		for (uint32_t j = 0; j < block->count; ++j)
		{
			float *vertex = reinterpret_cast<float *>(block->vertices + block->stride * j);
			float x = vertex[0];
			float z = vertex[2];
			switch (rotation)
			{
			case 0: x = vertex[0]; z = vertex[2]; break;
			case 1: x = -vertex[2]; z = vertex[0]; break;
			case 2: x = -vertex[0]; z = -vertex[2]; break;
			case 3: x = vertex[2]; z = -vertex[0]; break;
			}
			if (flip)
				x = -x;
			x -= origin[0];
			z -= origin[2];
			float side = otherDiagonal ? z + x : x - z;
			const float *plane = side < 0.0f ? planeA : planeB;
			vertex[1] = x * plane[0] + z * plane[1] + plane[2] + vertex[1];
		}
		if (block->count != 0)
			bounds.AddPoints(block->vertices, block->count, block->stride);
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
