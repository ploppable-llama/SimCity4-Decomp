#include <math.h>

struct cS3DVector2 { float x, z; };
struct cRZRect { int left, top, right, bottom; };
class cGrayScaleImage
{
public:
	char pad_0x00[8];
	unsigned int width, height;                         // +0x08
	char pad_0x10[0xc];
	unsigned char **pixels;                             // +0x1c, the first entry is the start of the image
};
struct tBrushFnInfo
{
	char pad_0x00[0x14];
	unsigned char intensity;                            // +0x14, image value for the current vertex
};
void ComputeRectAroundPt(cS3DVector2 *corners, cS3DVector2 center, cS3DVector2 size, float angle);   // 0x740AB0

extern float gCellsPerMeter;                            // 0xB0D688

class cISTETerrain { public: virtual void vfn_0x00(); };
class cIGZMessageTarget2 { public: virtual void vfn_0x00(); };
class cSTETerrain : public cISTETerrain, public cIGZMessageTarget2
{
public:
	typedef bool (cSTETerrain::*tBrushFn)(int vertex, tBrushFnInfo *info);
	void ApplyBrushAtLocation(const cGrayScaleImage *image, int vertexX, int vertexZ, float size, float angle, tBrushFn brushFn, tBrushFnInfo *info, cRZRect *changedArea);
private:
	// codegen-only: in-class noinline copy of integrated 0x740BB0 (not byte-verified here), declared only: 0.515 against
	// 0.429. The body is visible to the caller in the binary: the slot of firstZ, whose address is passed, is reused.
	__declspec(noinline) void ComputeSpansForRectangle(const cS3DVector2 *corners, int *firstX, int *lastX, int *firstZ, int *lastZ)
	{
		*firstZ = 0x7fffffff;
		*lastZ = 0x80000000;
		for (int k = 0; k < 4; k++)
		{
			int z = static_cast<int>(gCellsPerMeter * corners[k].z);
			if (z > *lastZ) *lastZ = z;
			if (z < *firstZ) *firstZ = z;
		}
		if (*firstZ < 0) *firstZ = 0;
		if (static_cast<unsigned int>(*lastZ) > cellCountZ) *lastZ = cellCountZ;
		for (int z = *firstZ; z <= *lastZ; z++)
		{
			firstX[z] = 0x7fffffff;
			lastX[z] = 0x80000000;
			float edgeZ = static_cast<float>(z) * 16.0f;
			for (int i = 0; i < 4; i++)
			{
				int j = (i + 1) % 4;
				if ((corners[i].z <= edgeZ && corners[j].z > edgeZ) || (corners[j].z <= edgeZ && edgeZ < corners[i].z))
				{
					int x;
					if (corners[i].x == corners[j].x)
						x = static_cast<int>(gCellsPerMeter * corners[i].x);
					else
						x = static_cast<int>(static_cast<float>(static_cast<int>(corners[i].x + (corners[j].x - corners[i].x) / (corners[j].z - corners[i].z) * (edgeZ - corners[i].z))) * gCellsPerMeter);
					if (x < firstX[z]) firstX[z] = x;
					if (x > lastX[z]) lastX[z] = x;
				}
			}
			if (firstX[z] < 0) firstX[z] = 0;
			lastX[z]++;
			if (static_cast<unsigned int>(lastX[z]) > cellCountX) lastX[z] = cellCountX;
		}
	}
	char pad_0x08[0x20];
	unsigned int cellCountX, cellCountZ;                // +0x28
	char pad_0x30[8];
	unsigned int vertexCountX;                          // +0x38
};
#pragma code_seg(".text$00742180")
// calls brushFn for every vertex under the rotated image, with the image value at that vertex
void cSTETerrain::ApplyBrushAtLocation(const cGrayScaleImage *image, int vertexX, int vertexZ, float size, float angle, tBrushFn brushFn, tBrushFnInfo *info, cRZRect *changedArea)
{
	unsigned int width = image->width;
	unsigned int height = image->height;
	float imageWidth = width;
	float halfWidth = imageWidth * 0.5f;
	float imageHeight = height;
	float halfHeight = imageHeight * 0.5f;
	const unsigned char *pixels = *image->pixels;
	float metersPerPixel = size / imageWidth;
	float pixelsPerCell = 16.0f / metersPerPixel;
	float cosine = static_cast<float>(cos(angle));
	float sine = static_cast<float>(sin(angle));
	cS3DVector2 center;
	center.x = vertexX * 16.0f;
	center.z = vertexZ * 16.0f;
	cS3DVector2 extent;
	extent.x = size;
	extent.z = imageHeight * metersPerPixel;
	cS3DVector2 corners[4];
	ComputeRectAroundPt(corners, center, extent, angle);
	int firstX[257], lastX[257];
	int firstZ, lastZ;
	ComputeSpansForRectangle(corners, firstX, lastX, &firstZ, &lastZ);
	float stepU = cosine * pixelsPerCell;
	float stepV = -(sine * pixelsPerCell);
	changedArea->right = changedArea->bottom = 0x80000000;
	changedArea->left = changedArea->top = 0x7fffffff;
	for (int z = firstZ; z <= lastZ; ++z)
	{
		float dx = (firstX[z] - vertexX) * pixelsPerCell;
		int vertex = vertexCountX * z + firstX[z];
		float dz = (z - vertexZ) * pixelsPerCell;
		float v = cosine * dz - dx * sine;
		float u = dz * sine + dx * cosine + halfWidth;
		v += halfHeight;
		for (int x = firstX[z]; x <= lastX[z]; ++x, ++vertex)
		{
			unsigned int pixelX = static_cast<int>(u);
			unsigned int pixelY = static_cast<int>(v);
			if (pixelX < width && pixelY < height)
			{
				info->intensity = pixels[pixelY * width + pixelX];
				if ((this->*brushFn)(vertex, info))
				{
					if (x < changedArea->left)
						changedArea->left = x;
					if (x > changedArea->right)
						changedArea->right = x;
					if (z < changedArea->top)
						changedArea->top = z;
					if (z > changedArea->bottom)
						changedArea->bottom = z;
				}
			}
			u += stepU;
			v += stepV;
		}
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// fixes-bug: recorded draft uses volatile, passes a second uninitialised rectangle to ComputeSpansForRectangle instead of the corners computed by ComputeRectAroundPt, adds halfHeight after the row instead of before it and steps the row offset too early
// improves: 00742180
