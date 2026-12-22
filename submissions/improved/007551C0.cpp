struct Vec2
{
	float x, y;
	Vec2() {}
	Vec2(float x_, float y_) : x(x_), y(y_) {}
	float operator[](int i) const { return (&x)[i]; }
};
struct tColorVertex { float x, y, z; unsigned char b, g, r, a; };   // 16 bytes
extern unsigned short *gStripIndices;                // 0xB4C6FC
extern unsigned gIndicesPerStrip;                    // 0xB4C700
extern int gCellsPerStrip;                           // 0xB4C744
extern int gStripCount;                              // 0xB4C748
extern int gVerticesX;                               // 0xB4C74C
extern int gVerticesZ;                               // 0xB4C750
extern tColorVertex *gEdgeColorVertices[4];          // 0xB4C790
extern float gWorldToCell;                           // 0xB0D72C
bool IntersectLines(const Vec2 &start, const Vec2 &delta, const Vec2 &otherStart, const Vec2 &otherDelta, Vec2 *point);   // 0x5D7420
struct cSC4ViewFootprint
{
	char pad_0x000[0x3bc];
	Vec2 leftStart, leftDelta;                       // +0x3BC
	Vec2 rightStart, rightDelta;                     // +0x3CC
};
class SC4DrawContext
{
public:
	void EnableCullFaceFlag(bool enable);                              // 0x7D2850
	void EnableTextureStateFlag(bool enable, int stage);               // 0x7D3EF0
	void SetIndexBuffer(unsigned count, unsigned short *indices);      // 0x7D2980
	void SetDepthFunc(unsigned func);                                  // 0x7D28A0
	void SetDepthOffset(int offset);                                   // 0x7D4480
	void SetVertexBuffer(int format, int count, const void *vertices); // 0x7D2970
	void DrawPrimsIndexed(int primitive, int first, int count);        // 0x7D29C0
	char pad_0x00[0x24];
	cSC4ViewFootprint *view;                         // +0x24
	char pad_0x28[0xbc - 0x28];
	int depthOffset;                                 // +0xBC
};
class cSTETerrain
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual float GetMinAltitude();                  // +0x54
	virtual void vfn_0x58(); virtual void vfn_0x5c(); virtual void vfn_0x60(); virtual void vfn_0x64(); virtual void vfn_0x68();
	virtual void vfn_0x6c(); virtual void vfn_0x70();
	virtual float GetSeaLevel();                     // +0x74
};
inline int RoundDown(float value)
{
	float biased = (value - 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (value == (float)(result + 1))
		result = result + 1;
	return result;
}
inline int RoundUp(float value)
{
	float biased = (value + 0.5f) + 12582912.0f;
	int result = *reinterpret_cast<int *>(&biased) - 0x4b400000;
	if (value == (float)(result - 1))
		result = result - 1;
	return result;
}
class cSTETerrainView3D
{
public:
	bool DrawWaterBox(SC4DrawContext *context);
	char pad_0x00[0x20];
	cSTETerrain *terrain;                            // +0x20
	char pad_0x24[0x5c - 0x24];
	int frontEdges[2];                               // +0x5C
};
#pragma code_seg(".text$007551C0")
bool cSTETerrainView3D::DrawWaterBox(SC4DrawContext *context)
{
	float seaLevel = terrain->GetSeaLevel();
	if (terrain->GetMinAltitude() > seaLevel)
		return true;
	cSC4ViewFootprint *view = context->view;
	context->EnableCullFaceFlag(false);
	context->EnableTextureStateFlag(false, 0);
	context->SetIndexBuffer(gIndicesPerStrip, gStripIndices);
	context->SetDepthFunc(1);
	int savedOffset = context->depthOffset;
	for (int edge = 0; edge < 4; ++edge)
	{
		if (edge == frontEdges[0] || edge == frontEdges[1])
			context->SetDepthOffset(-1);
		else
			context->SetDepthOffset(-5);
		int axis = edge & 1;
		Vec2 start, delta;
		start.x = gEdgeColorVertices[edge][0].x;
		start.y = gEdgeColorVertices[edge][1].z;
		int cells = axis ? gStripCount : gCellsPerStrip;
		delta.x = gEdgeColorVertices[edge][cells].x - gEdgeColorVertices[edge][0].x;
		delta.y = gEdgeColorVertices[edge][cells].z - gEdgeColorVertices[edge][0].z;
		Vec2 left, right;
		IntersectLines(start, delta, view->leftStart, view->leftDelta, &left);
		IntersectLines(start, delta, view->rightStart, view->rightDelta, &right);
		int first, last;
		if (left[axis] < right[axis])
		{
			first = RoundDown(gWorldToCell * left[axis]);
			last = RoundUp(gWorldToCell * right[axis]);
		}
		else
		{
			first = RoundDown(gWorldToCell * right[axis]);
			last = RoundUp(gWorldToCell * left[axis]);
		}
		if (edge == 1 || edge == 2)
		{
			int oldFirst = first;
			first = cells - last;
			last = cells - oldFirst;
		}
		int vertices = axis ? gVerticesZ : gVerticesX;
		int lastVertex = vertices - 1;
		if (first < 0)
			first = 0;
		else if (first > lastVertex)
			first = lastVertex;
		if (last > lastVertex)
			last = lastVertex;
		else if (last < 0)
			last = 0;
		context->SetVertexBuffer(1, gVerticesX * 2, gEdgeColorVertices[edge]);
		int runStart = -1;
		int i;
		for (i = first; i <= last; ++i)
		{
			if (gEdgeColorVertices[edge][i].y > gEdgeColorVertices[edge][vertices + i].y)
			{
				if (runStart < 0)
				{
					runStart = i - 1;
					if (runStart < 0)
						runStart = 0;
				}
			}
			else if (runStart >= 0)
			{
				int triangles = (i - runStart) * 2;
				if (triangles > 0)
					context->DrawPrimsIndexed(0, runStart * 6, triangles * 3);
				runStart = -1;
			}
		}
		if (runStart >= 0)
		{
			if (i > lastVertex)
				i = lastVertex;
			int triangles = (i - runStart) * 2;
			if (triangles > 0)
				context->DrawPrimsIndexed(0, runStart * 6, triangles * 3);
		}
	}
	context->SetDepthOffset(savedOffset);
	context->SetDepthFunc(3);
	context->EnableTextureStateFlag(true, 0);
	context->EnableCullFaceFlag(true);
	return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 007551C0
