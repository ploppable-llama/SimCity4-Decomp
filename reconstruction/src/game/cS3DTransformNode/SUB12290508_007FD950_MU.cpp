#include <math.h>
extern float DAT_00b0e324_007FD950;                                // 1.0f

struct cS3DVector3_007FD950
{
	float x, y, z;
	cS3DVector3_007FD950(const cS3DVector3_007FD950 &src) : x(src.x), y(src.y), z(src.z) {}
	cS3DVector3_007FD950(const float &newX, const float &newY, const float &newZ) : x(newX), y(newY), z(newZ) {}
	void Normalize() { float scale = DAT_00b0e324_007FD950 / Length(); x *= scale; y *= scale; z *= scale; }
	float Length() const { return sqrtf(x * x + y * y + z * z); }
	cS3DVector3_007FD950 Cross(const cS3DVector3_007FD950 &b) const { return cS3DVector3_007FD950(y * b.z - z * b.y, z * b.x - x * b.z, x * b.y - y * b.x); }
};
inline cS3DVector3_007FD950 operator*(const cS3DVector3_007FD950 &v, float scale) { return cS3DVector3_007FD950(v.x * scale, v.y * scale, v.z * scale); }
inline cS3DVector3_007FD950 operator/(const cS3DVector3_007FD950 &v, float divisor) { return v * (DAT_00b0e324_007FD950 / divisor); }
inline cS3DVector3_007FD950 Normalized_007FD950(const cS3DVector3_007FD950 &v) { return v / v.Length(); }

// (the class name is not known: a node with its own transform at 0x34)
class cS3DTransformNode_007FD950
{
public:
	int SetDirection(const cS3DVector3_007FD950 *newDirection, const cS3DVector3_007FD950 *up);
	void SetColumn(int i, const cS3DVector3_007FD950 &v) { rotation[0][i] = v.x; rotation[1][i] = v.y; rotation[2][i] = v.z; }

	char pad_0x00[0x34];
	unsigned char changeCount, changeFlags;               // +0x34
	float rotation[3][3];                                 // +0x38
};

#pragma code_seg(".text$007FD950")
int cS3DTransformNode_007FD950::SetDirection(const cS3DVector3_007FD950 *newDirection, const cS3DVector3_007FD950 *up)
{
	cS3DVector3_007FD950 direction = *newDirection;
	direction.Normalize();
	cS3DVector3_007FD950 right = Normalized_007FD950(up->Cross(direction));
	cS3DVector3_007FD950 newUp = direction.Cross(right);
	SetColumn(0, right);
	SetColumn(1, newUp);
	SetColumn(2, direction);
	changeFlags |= 4;
	changeCount++;
	return 2;                                             // eax holds 2 at the return
}
#pragma code_seg()
// submitted: alfrothull; model claude-opus-5-6
