typedef unsigned int uint32_t;

struct cS3DVector3
{
	float x, y, z;
};
struct tScreenPoint { int x, y; };

struct G21Pj { char pad_u1[0x10]; uint32_t viewRotation; char pad_0x14[0x3c-0x14]; float ox, oy, oz; char pad_0x48[0x108-0x48]; float f108; char pad_0x10c[0x114-0x10c]; float f114; float f118; char pad_0x11c[0x448-0x11c]; float c1, c2, c3, c4; float f458; float f45c; float f460; void Proj(float *p); void F(float *v); void G(float *p);
	void ProjectBoundingBoxToViewportRectangle(const cS3DVector3 &boxMin, const cS3DVector3 &boxMax, tScreenPoint &topLeft, tScreenPoint &bottomRight); };
#pragma code_seg(".text$007F77D0")
void G21Pj::Proj(float *p)
{
    p[0] = p[0] - ox;
    p[1] = p[1] - oy;
    p[2] = p[2] - oz;
    float x = p[0];
    float z = p[2];
    p[0] = x * c2 - z * c1;
    p[2] = x * c1 + z * c2;
    float y = p[1];
    float zz = p[2];
    p[1] = y * c4 - zz * c3;
    p[2] = zz * c4 + y * c3;
}
#pragma code_seg()
#pragma code_seg(".text$007F7850")
void G21Pj::F(float *v)
{
    Proj(v);
    v[0] -= f108; v[0] *= f458;
    v[1] = f114 - v[1]; v[1] *= f45c;
    v[2] = f118 + v[2]; v[2] *= f460;
}
#pragma code_seg()
#pragma code_seg(".text$007F78E0")
void G21Pj::G(float *p)
{
	Proj(p);
	p[0] -= f108;
	p[0] *= f458;
	p[1] = f114 - p[1];
	p[1] *= f45c;
}
#pragma code_seg()

// Rounds by adding 1.5 * 2^23, which leaves the integer in the mantissa.
__forceinline int RoundToInt(float value)
{
	float biased = value + 12582912.0f;
	return *reinterpret_cast<int *>(&biased) - 0x4b400000;
}

#pragma code_seg(".text$007F7A40")
void G21Pj::ProjectBoundingBoxToViewportRectangle(const cS3DVector3 &boxMin, const cS3DVector3 &boxMax, tScreenPoint &topLeft, tScreenPoint &bottomRight)
{
	cS3DVector3 corner;
	switch (viewRotation)
	{
	case 0:
		corner.x = boxMin.x;
		corner.y = boxMax.y;
		corner.z = boxMax.z;
		G(&corner.x);
		topLeft.x = RoundToInt(corner.x - 0.5f);
		corner.x = boxMin.x;
		corner.y = boxMax.y;
		corner.z = boxMin.z;
		G(&corner.x);
		topLeft.y = RoundToInt(corner.y - 0.5f);
		corner.x = boxMax.x;
		corner.y = boxMax.y;
		corner.z = boxMin.z;
		G(&corner.x);
		bottomRight.x = RoundToInt(corner.x);
		corner.x = boxMax.x;
		corner.y = boxMin.y;
		corner.z = boxMax.z;
		G(&corner.x);
		bottomRight.y = RoundToInt(corner.y);
		break;
	case 1:
		corner.x = boxMin.x;
		corner.y = boxMax.y;
		corner.z = boxMin.z;
		G(&corner.x);
		topLeft.x = RoundToInt(corner.x - 0.5f);
		corner.x = boxMax.x;
		corner.y = boxMax.y;
		corner.z = boxMin.z;
		G(&corner.x);
		topLeft.y = RoundToInt(corner.y - 0.5f);
		corner.x = boxMax.x;
		corner.y = boxMax.y;
		corner.z = boxMax.z;
		G(&corner.x);
		bottomRight.x = RoundToInt(corner.x);
		corner.x = boxMin.x;
		corner.y = boxMin.y;
		corner.z = boxMax.z;
		G(&corner.x);
		bottomRight.y = RoundToInt(corner.y);
		break;
	case 2:
		corner.x = boxMax.x;
		corner.y = boxMax.y;
		corner.z = boxMin.z;
		G(&corner.x);
		topLeft.x = RoundToInt(corner.x - 0.5f);
		corner.x = boxMax.x;
		corner.y = boxMax.y;
		corner.z = boxMax.z;
		G(&corner.x);
		topLeft.y = RoundToInt(corner.y - 0.5f);
		corner.x = boxMin.x;
		corner.y = boxMax.y;
		corner.z = boxMax.z;
		G(&corner.x);
		bottomRight.x = RoundToInt(corner.x);
		corner.x = boxMin.x;
		corner.y = boxMin.y;
		corner.z = boxMin.z;
		G(&corner.x);
		bottomRight.y = RoundToInt(corner.y);
		break;
	case 3:
		corner.x = boxMax.x;
		corner.y = boxMax.y;
		corner.z = boxMax.z;
		G(&corner.x);
		topLeft.x = RoundToInt(corner.x - 0.5f);
		corner.x = boxMin.x;
		corner.y = boxMax.y;
		corner.z = boxMax.z;
		G(&corner.x);
		topLeft.y = RoundToInt(corner.y - 0.5f);
		corner.x = boxMin.x;
		corner.y = boxMax.y;
		corner.z = boxMin.z;
		G(&corner.x);
		bottomRight.x = RoundToInt(corner.x);
		corner.x = boxMax.x;
		corner.y = boxMin.y;
		corner.z = boxMin.z;
		G(&corner.x);
		bottomRight.y = RoundToInt(corner.y);
		break;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/SC4ViewUtilities/GM21_007F77D0_M.cpp
// merge-vas: 007F7A40
