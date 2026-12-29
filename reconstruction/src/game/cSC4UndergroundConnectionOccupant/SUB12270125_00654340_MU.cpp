template <class T> inline void Swap(T &a, T &b) { T t = a; a = b; b = t; }

struct cS3DVector3_00654340
{
	float x, y, z;
	cS3DVector3_00654340() {}
	cS3DVector3_00654340(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	cS3DVector3_00654340(const cS3DVector3_00654340 &o) : x(o.x), y(o.y), z(o.z) {}
	cS3DVector3_00654340 &operator=(const cS3DVector3_00654340 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	cS3DVector3_00654340 operator-() const { return cS3DVector3_00654340(-x, -y, -z); }
	cS3DVector3_00654340 &operator*=(float factor) { x *= factor; y *= factor; z *= factor; return *this; }
	float &operator[](int i) { return (&x)[i]; }
};
struct cS3DMatrix3_00654340
{
	cS3DVector3_00654340 rows[3];
	cS3DMatrix3_00654340(const cS3DMatrix3_00654340 &o) { rows[0] = o.rows[0]; rows[1] = o.rows[1]; rows[2] = o.rows[2]; }
	void Transpose()
	{
		Swap(rows[0][1], rows[1][0]);
		Swap(rows[0][2], rows[2][0]);
		Swap(rows[1][2], rows[2][1]);
	}
	cS3DVector3_00654340 operator*(const cS3DVector3_00654340 &v) const { return cS3DVector3_00654340(rows[0].x * v.x + rows[0].y * v.y + rows[0].z * v.z,
		                   rows[1].x * v.x + rows[1].y * v.y + rows[1].z * v.z,
		                   rows[2].x * v.x + rows[2].y * v.y + rows[2].z * v.z); }
};
struct cS3DTransform_00654340
{
	enum { kHasPosition = 1, kHasScale = 2, kHasRotation = 4 };
	unsigned char changeCount;
	unsigned char flags;
	cS3DMatrix3_00654340 rotation; // +0x04
	cS3DVector3_00654340 position; // +0x28
	float scale;          // +0x34
	// codegen-only: __forceinline because the plain copy constructor stays a call (0.892), the original expands it here
	__forceinline cS3DTransform_00654340(const cS3DTransform_00654340 &o)
		: rotation(o.rotation), position(o.position), scale(o.scale)
	{
		flags = o.flags; // the binary copies it after the scale
		changeCount = o.changeCount;
	}
};
struct cS3DBox3_00654340 { cS3DVector3_00654340 min, max; };
void TransformBox_00654340(const cS3DTransform_00654340 *transform, cS3DBox3_00654340 *box); // 0x7F8170

#define SLOT4_00654340(n) virtual void vfn_0x##n##0(); virtual void vfn_0x##n##4(); virtual void vfn_0x##n##8(); virtual void vfn_0x##n##c();
class cSC4UndergroundConnectionOccupantBase_00654340
{
public:
	SLOT4_00654340(0) SLOT4_00654340(1) virtual void vfn_0x20_00654340(); virtual void vfn_0x24_00654340();
	virtual void GetBoundingBox_00654340(cS3DVector3_00654340 *min, cS3DVector3_00654340 *max); // +0x28
	char pad_0x04[0x190];                                        // TODO(layout): the other bases and members
};
class cS3DModelInstanceBase_00654340
{
public:
	virtual void GetBoundingBox(cS3DBox3_00654340 *box);
};
// The function is entered with `this` at the virtual base (+0x24c, behind its vtordisp field).
class cSC4UndergroundConnectionOccupant_00654340 : public cSC4UndergroundConnectionOccupantBase_00654340, public virtual cS3DModelInstanceBase_00654340
{
public:
	cSC4UndergroundConnectionOccupant_00654340();
	virtual void GetBoundingBox(cS3DBox3_00654340 *box);

	cS3DTransform_00654340 transform;   // +0x198
	char pad_0x1d0[0x78];
};
#pragma code_seg(".text$00654340")
void cSC4UndergroundConnectionOccupant_00654340::GetBoundingBox(cS3DBox3_00654340 *box)
{
	GetBoundingBox_00654340(&box->min, &box->max);
	cS3DTransform_00654340 toLocal_00654340(transform);
	toLocal_00654340.position = -toLocal_00654340.position;
	if (toLocal_00654340.flags & cS3DTransform_00654340::kHasRotation)
	{
		toLocal_00654340.rotation.Transpose();
		toLocal_00654340.position = toLocal_00654340.rotation * toLocal_00654340.position;
	}
	if (toLocal_00654340.flags & cS3DTransform_00654340::kHasScale)
	{
		toLocal_00654340.scale = 1.0f / toLocal_00654340.scale;
		toLocal_00654340.position *= toLocal_00654340.scale;
	}
	toLocal_00654340.changeCount = 1;
	TransformBox_00654340(&toLocal_00654340, box);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
