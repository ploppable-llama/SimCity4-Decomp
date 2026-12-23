// cSTEWaterWave: corner points and bounds of one wave (00762100)
#include <math.h>
#include <float.h>
#include "gzcom.h"

extern float DAT_00b0d800;   // wave width, 340.0f in the image
extern float DAT_00b4d5e8;   // wave length
struct cS3DVector2 { float x, z; };
struct tWave
{
	uint8_t pad_0x00[8];
	cS3DVector2 position;
	float angle;
	uint32_t field_0x14;
	float left, top, right, bottom;
	void Include(const cS3DVector2 &point)
	{
		if (point.x < left) left = point.x;
		if (point.z < top) top = point.z;
		if (point.x > right) right = point.x;
		if (point.z > bottom) bottom = point.z;
	}
};
class cSTEWaterWave { public: void ComputeBounds(tWave *wave); };
#pragma code_seg(".text$00762100")
void cSTEWaterWave::ComputeBounds(tWave *wave)
{
	cS3DVector2 corners[4];
	float halfWidth = DAT_00b0d800 * 0.5f;
	float sideAngle = wave->angle + 1.5707964f;
	float sideX = cosf(sideAngle) * halfWidth;
	float sideZ = sinf(sideAngle) * halfWidth;
	corners[0].x = sideX + wave->position.x;
	corners[0].z = sideZ + wave->position.z;
	corners[3].x = wave->position.x - sideX;
	corners[3].z = wave->position.z - sideZ;
	float frontX = cosf(wave->angle) * DAT_00b4d5e8 + wave->position.x;
	float frontZ = sinf(wave->angle) * DAT_00b4d5e8 + wave->position.z;
	corners[1].x = sideX + frontX;
	corners[1].z = frontZ + sideZ;
	corners[2].x = frontX - sideX;
	corners[2].z = frontZ - sideZ;
	wave->left = wave->top = FLT_MAX;
	wave->right = wave->bottom = -FLT_MAX;
	for (int i = 0; i < 4; i++)
		wave->Include(corners[i]);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
