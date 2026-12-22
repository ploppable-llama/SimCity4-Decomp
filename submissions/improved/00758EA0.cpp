//@@block 00758EA0
#include <stddef.h>
#include <vector>
typedef unsigned int uint32_t;
typedef unsigned char uint8_t;
void *operator new[](size_t size);                    // 0x5E55E0
struct tEdgeVertex { float x, y, z; uint8_t b, g, r, a; float u, v; };                 // 24 bytes
struct tColorVertex { float x, y, z; uint8_t b, g, r, a; };                            // 16 bytes
struct tSurfaceVertex { float field_0x00[8]; };                                        // 32 bytes
// type and global names below are guesses from use; offsets and addresses are from the listing
struct cISC4LightingManager
{
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
	virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24();
	virtual void vfn_0x28(); virtual void vfn_0x2c(); virtual void vfn_0x30(); virtual void vfn_0x34(); virtual void vfn_0x38();
	virtual void vfn_0x3c(); virtual void vfn_0x40(); virtual void vfn_0x44(); virtual void vfn_0x48(); virtual void vfn_0x4c();
	virtual void vfn_0x50();
	virtual uint32_t GetColor(int, int);              // +0x54
};
extern cISC4LightingManager *gLightingManager;        // 0xB4C7A0
extern uint32_t gCellsPerStrip;                       // 0xB4C744
extern int gStripCount;                               // 0xB4C748
extern int gVerticesX;                                // 0xB4C74C
extern int gVerticesZ;                                // 0xB4C750
extern int gVertexCount;                              // 0xB4C754
extern tSurfaceVertex *gSurfaceVertices;              // 0xB4C758
extern tSurfaceVertex *gSurfaceVertices2;             // 0xB4C75C
extern uint32_t gIndicesPerStrip;                     // 0xB4C700
extern short *gStripIndices;                          // 0xB4C6FC
extern short *gStripIndicesFlipped;                   // 0xB4C6F8
extern short *gQuadIndices;                           // 0xB4C6B4
extern short *gAllIndices;                            // 0xB4C6F4
extern short *gIndexScratch;                          // 0xB4C6B8
extern std::vector<int> *gStripLists;                 // 0xB4C6B0
extern std::vector<int> *gStripLists2;                // 0xB4C6AC
extern short gQuadPattern[6];                         // 0xB4C6E8
extern short gQuadPatternFlipped[6];                  // 0xB4C6DC
extern tEdgeVertex *gEdgeVertices[4][3];              // 0xB4C760, per map edge and layer
extern tColorVertex *gEdgeColorVertices[4];           // 0xB4C790
extern float gLayerTextureScale[3];                   // 0xB4BE00
extern float gMapSizeZ;                               // 0xB4C730
extern float gMapSizeX;                               // 0xB4C734
extern const float kEdgeStartX[4];                    // 0xAB4344
extern const float kEdgeStartZ[4];                    // 0xAB4354
extern float gEdgeStepX[4];                           // 0xB0D738
extern float gEdgeStepZ[4];                           // 0xB0D748
extern int *gRowInts0, *gRowInts1, *gRowInts2, *gRowInts3;          // 0xB4C6D8, D4, C8, C4
extern uint8_t *gRowBytes0, *gRowBytes1, *gRowBytes2, *gRowBytes3;  // 0xB4C6D0, CC, C0, BC
extern int g_b0d700, g_b0d704;
void FUN_00752430();
void FUN_00752520();
#pragma code_seg(".text$00758EA0")
void AllocateTerrainBuffers()
{
	if (!gSurfaceVertices)
		gSurfaceVertices = new tSurfaceVertex[gVertexCount];
	FUN_00752430();
	if (!gSurfaceVertices2)
		gSurfaceVertices2 = new tSurfaceVertex[gVertexCount];
	FUN_00752520();
	gIndicesPerStrip = gCellsPerStrip * 6;
	if (!gStripIndices)
		gStripIndices = new short[gIndicesPerStrip];
	if (!gStripIndicesFlipped)
		gStripIndicesFlipped = new short[gIndicesPerStrip];
	if (!gQuadIndices)
		gQuadIndices = new short[gIndicesPerStrip];
	int index = 0;
	int corner;
	uint32_t cell;
	for (cell = 0, corner = 0; cell < gCellsPerStrip; cell++, corner += 4)
	{
		gStripIndices[index++] = cell;
		gStripIndices[index++] = cell + gVerticesX;
		gStripIndices[index++] = gVerticesX + cell + 1;
		gStripIndices[index++] = cell;
		gStripIndices[index++] = gVerticesX + cell + 1;
		gStripIndices[index] = cell + 1;
		index -= 5;
		gStripIndicesFlipped[index++] = cell;
		gStripIndicesFlipped[index++] = cell + gVerticesX;
		gStripIndicesFlipped[index++] = cell + 1;
		gStripIndicesFlipped[index++] = cell + 1;
		gStripIndicesFlipped[index++] = cell + gVerticesX;
		gStripIndicesFlipped[index] = gVerticesX + cell + 1;
		index -= 5;
		gQuadIndices[index++] = corner;
		gQuadIndices[index++] = corner + 1;
		gQuadIndices[index++] = corner + 2;
		gQuadIndices[index++] = corner + 2;
		gQuadIndices[index++] = corner + 3;
		gQuadIndices[index++] = corner;
	}
	gAllIndices = new short[gStripCount * gIndicesPerStrip];
	gIndexScratch = new short[gStripCount * (gCellsPerStrip + 1)];
	gStripLists = new std::vector<int>[gStripCount];
	gStripLists2 = new std::vector<int>[gStripCount];
	gQuadPattern[0] = 0;
	gQuadPattern[1] = 2;
	gQuadPattern[2] = 3;
	gQuadPattern[3] = 0;
	gQuadPattern[4] = 3;
	gQuadPattern[5] = 1;
	gQuadPatternFlipped[0] = 0;
	gQuadPatternFlipped[1] = 2;
	gQuadPatternFlipped[2] = 1;
	gQuadPatternFlipped[3] = 1;
	gQuadPatternFlipped[4] = 2;
	gQuadPatternFlipped[5] = 3;
	for (int edge = 0; edge < 4; edge++)
	{
		int count = (edge & 1) ? gVerticesZ : gVerticesX;
		for (int layer = 0; layer < 3; layer++)
			gEdgeVertices[edge][layer] = new tEdgeVertex[count * 2];
		gEdgeColorVertices[edge] = new tColorVertex[count * 2];
	}
	uint32_t color = gLightingManager->GetColor(0, 0);
	uint8_t red = (uint8_t)(color >> 16);
	uint8_t green = (uint8_t)(color >> 8);
	uint8_t blue = (uint8_t)color;
	tEdgeVertex **bottomLayer = gEdgeVertices[0] + 2;
	for (int edge = 0; edge < 4; edge++, bottomLayer += 3)
	{
		float x = gMapSizeX * kEdgeStartX[edge];
		float z = gMapSizeZ * kEdgeStartZ[edge];
		int count = (edge & 1) ? gVerticesZ : gVerticesX;
		for (int i = 0; i < count; i++)
		{
			float along = (edge & 1) ? z : x;
			gEdgeVertices[edge][0][i + count].x = x;
			gEdgeVertices[edge][0][i].x = x;
			gEdgeVertices[edge][0][i + count].u = gLayerTextureScale[0] * along;
			gEdgeVertices[edge][0][i].u = gEdgeVertices[edge][0][i + count].u;
			gEdgeVertices[edge][0][i + count].z = z;
			gEdgeVertices[edge][0][i].z = z;
			gEdgeVertices[edge][0][i + count].a = 255;
			gEdgeVertices[edge][0][i].a = 255;
			gEdgeVertices[edge][0][i].v = 0.0f;
			gEdgeVertices[edge][0][i + count].v = 1.0f;

			gEdgeVertices[edge][1][i + count].x = x;
			gEdgeVertices[edge][1][i].x = x;
			gEdgeVertices[edge][1][i + count].u = gLayerTextureScale[1] * along;
			gEdgeVertices[edge][1][i].u = gEdgeVertices[edge][1][i + count].u;
			gEdgeVertices[edge][1][i + count].z = z;
			gEdgeVertices[edge][1][i].z = z;
			gEdgeVertices[edge][1][i + count].a = 255;
			gEdgeVertices[edge][1][i].a = 255;
			gEdgeVertices[edge][1][i].v = 0.0f;
			gEdgeVertices[edge][1][i + count].v = 1.0f;

			gEdgeVertices[edge][2][i + count].x = x;
			gEdgeVertices[edge][2][i].x = x;
			gEdgeVertices[edge][2][i + count].u = gLayerTextureScale[2] * along;
			gEdgeVertices[edge][2][i].u = gEdgeVertices[edge][2][i + count].u;
			gEdgeVertices[edge][2][i + count].z = z;
			gEdgeVertices[edge][2][i].z = z;
			gEdgeVertices[edge][2][i + count].a = 255;
			gEdgeVertices[edge][2][i].a = 255;
			gEdgeVertices[edge][2][i + count].v = 0.0f;
			(*bottomLayer)[i + count].y = 0.0f;
			(*bottomLayer)[i + count].v = 0.0f;

			gEdgeColorVertices[edge][i + count].x = x;
			gEdgeColorVertices[edge][i].x = x;
			gEdgeColorVertices[edge][i + count].z = z;
			gEdgeColorVertices[edge][i].z = z;
			gEdgeColorVertices[edge][i].r = red;
			gEdgeColorVertices[edge][i].g = green;
			gEdgeColorVertices[edge][i].b = blue;
			gEdgeColorVertices[edge][i + count].a = 255;
			gEdgeColorVertices[edge][i].a = 255;
			x += gEdgeStepX[edge];
			z += gEdgeStepZ[edge];
		}
	}
	gRowInts0 = new int[gVerticesZ];
	gRowInts1 = new int[gVerticesZ];
	gRowBytes0 = new uint8_t[gVerticesZ];
	gRowBytes1 = new uint8_t[gVerticesZ];
	gRowInts2 = new int[gVerticesZ];
	gRowInts3 = new int[gVerticesZ];
	gRowBytes2 = new uint8_t[gVerticesZ];
	gRowBytes3 = new uint8_t[gVerticesZ];
	g_b0d700 = 5;
	g_b0d704 = 4;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 00758EA0
