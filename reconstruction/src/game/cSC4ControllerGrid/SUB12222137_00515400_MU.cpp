//@@block 00515400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
class cISC4City_00515400
{
public:
	V64 V16 V4 V4 V1
	virtual float SizeX();      // +0x164
};
extern cISC4City_00515400 *DAT_00b43cec_00515400;
// 0xB09A20; file-static: the asm reads it ahead of the byte stores through the out pointer
static float gCellsPerMeter = 0.0078125f;
struct cS3DVector3_00515400 { float x, y, z; };
inline int RoundDown_00515400(float value)
{
	float shifted = value - 0.5f + 12582912.0f;
	int whole = *reinterpret_cast<int *>(&shifted) - 0x4b400000;
	int next = whole + 1;
	if (value == static_cast<float>(next))
		whole = next;
	return whole;
}
inline const unsigned char &Min_00515400(const unsigned char &a, const unsigned char &b) { return (b < a) ? b : a; }
class cSC4ControllerGrid_00515400
{
public:
	void GetGridBounds(cS3DVector3_00515400 *center, float radius, unsigned char *bounds);
	char pad_0x00[0xc];
	unsigned char mCellCountX;        // +0x0c
	unsigned char mCellCountZ;        // +0x0d
};
#pragma code_seg(".text$00515400")
void cSC4ControllerGrid_00515400::GetGridBounds(cS3DVector3_00515400 *center, float radius, unsigned char *bounds)
{
	float sizeX = DAT_00b43cec_00515400->SizeX();
	float sizeZ = DAT_00b43cec_00515400->SizeX();
	float low[2], high[2];
	float edge = center->x - radius;
	if (edge < 0.0f)
		low[0] = 0.0f;
	else if (edge > sizeX)
		low[0] = sizeX;
	else
		low[0] = edge;
	edge = center->z - radius;
	if (edge < 0.0f)
		low[1] = 0.0f;
	else if (edge > sizeZ)
		low[1] = sizeZ;
	else
		low[1] = edge;
	edge = radius + center->x;
	if (edge < 0.0f)
		high[0] = 0.0f;
	else if (edge > sizeX)
		high[0] = sizeX;
	else
		high[0] = edge;
	edge = radius + center->z;
	if (edge < 0.0f)
		high[1] = 0.0f;
	else if (edge > sizeZ)
		high[1] = sizeZ;
	else
		high[1] = edge;
	bounds[0] = static_cast<unsigned char>(RoundDown_00515400(gCellsPerMeter * low[0]));
	bounds[1] = static_cast<unsigned char>(RoundDown_00515400(gCellsPerMeter * low[1]));
	bounds[2] = static_cast<unsigned char>(RoundDown_00515400(gCellsPerMeter * high[0]));
	bounds[3] = static_cast<unsigned char>(RoundDown_00515400(gCellsPerMeter * high[1]));
	unsigned char lastX = mCellCountX - 1;
	bounds[2] = Min_00515400(bounds[2], lastX);
	unsigned char lastZ = mCellCountZ - 1;
	bounds[3] = Min_00515400(bounds[3], lastZ);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
