#include <math.h>
extern float gOne_00B09978_0050A310;   // 0x00B09978, 1.0f

struct cS3DVector2_0050A310
{
	float x, z;
	cS3DVector2_0050A310() {}
	cS3DVector2_0050A310(float ax, float az) : x(ax), z(az) {}
	cS3DVector2_0050A310 &operator=(const cS3DVector2_0050A310 &o) { x = o.x; z = o.z; return *this; }
	cS3DVector2_0050A310 operator*(float factor) const { return cS3DVector2_0050A310(x * factor, z * factor); }
	// sum built term by term, as in the matched cS3DVector3_0050A310::Length copies (00545840, 006A0E50); one expression gives rel > 0
	void Normalize()
	{
		float lengthSquared = x * x;
		lengthSquared += z * z;
		float inverse = gOne_00B09978_0050A310 / sqrtf(lengthSquared);
		x *= inverse;
		z *= inverse;
	}
};
struct cS3DVector3_0050A310
{
	float x, y, z;
	cS3DVector3_0050A310() {}
	cS3DVector3_0050A310(float ax, float ay, float az) : x(ax), y(ay), z(az) {}
	float &operator[](int i) { return (&x)[i]; }
	cS3DVector3_0050A310 operator-(const cS3DVector3_0050A310 &o) const { return cS3DVector3_0050A310(x - o.x, y - o.y, z - o.z); }
};
struct cS3DBox3_0050A310
{
	cS3DVector3_0050A310 min, max;
	cS3DBox3_0050A310() : min(1.0f, 1.0f, 1.0f), max(0.0f, 0.0f, 0.0f) {}
};
struct cS3DMatrix3_0050A310 {
    cS3DVector3_0050A310 rows[3];
    void SetColumn_0050A310(int i, const cS3DVector3_0050A310 &v) { rows[0][i] = v.x; rows[1][i] = v.y; rows[2][i] = v.z; }
    void SetIdentity()
    {
        SetColumn_0050A310(0, cS3DVector3_0050A310(1.0f, 0.0f, 0.0f));
        SetColumn_0050A310(1, cS3DVector3_0050A310(0.0f, 1.0f, 0.0f));
        SetColumn_0050A310(2, cS3DVector3_0050A310(0.0f, 0.0f, 1.0f));
    }
};
struct cS3DTransform_0050A310 {
    unsigned char changeCount;
    unsigned char changeFlags;
    cS3DMatrix3_0050A310 rotation;    // +0x04
    cS3DVector3_0050A310 position;    // +0x28
    float scale;             // +0x34
    void SetIdentity()
    {
        rotation.SetIdentity();
        scale = 1.0f;
        position[0] = 0.0f;
        position[1] = 0.0f;
        position[2] = 0.0f;
        changeFlags = 0;
        changeCount = 0;
    }
};
class cISModelInstance_0050A310
{
public:
	virtual void vfn_0x00_0050A310(); virtual void vfn_0x04_0050A310(); virtual void vfn_0x08_0050A310(); virtual void vfn_0x0c_0050A310(); virtual void vfn_0x10_0050A310(); virtual void vfn_0x14_0050A310(); virtual void vfn_0x18_0050A310();
	virtual void GetBounds(cS3DBox3_0050A310 *box);        // +0x1c
	virtual void vfn_0x20_0050A310();
	virtual void GetTransform(cS3DTransform_0050A310 *transform);   // +0x24
};
class cIS3DModelInstance_0050A310 : public virtual cISModelInstance_0050A310
{
public:
	virtual void vfn_own_0x00_0050A310();
};
class cIGZUnknown
{
public:
	virtual bool QueryInterface(unsigned int iid, void **object);
	virtual unsigned int AddRef();
	virtual unsigned int Release();
};
class cISC4Automaton_0050A310 : public cIGZUnknown
{
public:
	virtual void vfn_0x0c_0050A310(); virtual void vfn_0x10_0050A310(); virtual void vfn_0x14_0050A310(); virtual void vfn_0x18_0050A310(); virtual void vfn_0x1c_0050A310(); virtual void vfn_0x20_0050A310(); virtual void vfn_0x24_0050A310(); virtual void vfn_0x28_0050A310(); virtual void vfn_0x2c_0050A310(); virtual void vfn_0x30_0050A310();
	virtual void vfn_0x34_0050A310(); virtual void vfn_0x38_0050A310(); virtual void vfn_0x3c_0050A310(); virtual void vfn_0x40_0050A310(); virtual void vfn_0x44_0050A310(); virtual void vfn_0x48_0050A310(); virtual void vfn_0x4c_0050A310(); virtual void vfn_0x50_0050A310(); virtual void vfn_0x54_0050A310(); virtual void vfn_0x58_0050A310();
	virtual void vfn_0x5c_0050A310(); virtual void vfn_0x60_0050A310(); virtual void vfn_0x64_0050A310(); virtual void vfn_0x68_0050A310(); virtual void vfn_0x6c_0050A310(); virtual void vfn_0x70_0050A310(); virtual void vfn_0x74_0050A310(); virtual void vfn_0x78_0050A310(); virtual void vfn_0x7c_0050A310(); virtual void vfn_0x80_0050A310();
	virtual void vfn_0x84_0050A310(); virtual void vfn_0x88_0050A310(); virtual void vfn_0x8c_0050A310(); virtual void vfn_0x90_0050A310(); virtual void vfn_0x94_0050A310(); virtual void vfn_0x98_0050A310(); virtual void vfn_0x9c_0050A310(); virtual void vfn_0xa0_0050A310(); virtual void vfn_0xa4_0050A310(); virtual void vfn_0xa8_0050A310();
	virtual void vfn_0xac_0050A310(); virtual void vfn_0xb0_0050A310(); virtual void vfn_0xb4_0050A310(); virtual void vfn_0xb8_0050A310(); virtual void vfn_0xbc_0050A310(); virtual void vfn_0xc0_0050A310(); virtual void vfn_0xc4_0050A310(); virtual void vfn_0xc8_0050A310(); virtual void vfn_0xcc_0050A310(); virtual void vfn_0xd0_0050A310();
	virtual void vfn_0xd4_0050A310(); virtual void vfn_0xd8_0050A310(); virtual void vfn_0xdc_0050A310(); virtual void vfn_0xe0_0050A310(); virtual void vfn_0xe4_0050A310(); virtual void vfn_0xe8_0050A310(); virtual void vfn_0xec_0050A310(); virtual void vfn_0xf0_0050A310(); virtual void vfn_0xf4_0050A310(); virtual void vfn_0xf8_0050A310();
	virtual void vfn_0xfc_0050A310(); virtual void vfn_0x100_0050A310(); virtual void vfn_0x104_0050A310(); virtual void vfn_0x108_0050A310(); virtual void vfn_0x10c_0050A310(); virtual void vfn_0x110_0050A310(); virtual void vfn_0x114_0050A310(); virtual void vfn_0x118_0050A310(); virtual void vfn_0x11c_0050A310(); virtual void vfn_0x120_0050A310();
	virtual void vfn_0x124_0050A310(); virtual void vfn_0x128_0050A310(); virtual void vfn_0x12c_0050A310(); virtual void vfn_0x130_0050A310(); virtual void vfn_0x134_0050A310(); virtual void vfn_0x138_0050A310(); virtual void vfn_0x13c_0050A310(); virtual void vfn_0x140_0050A310(); virtual void vfn_0x144_0050A310();
	virtual cIS3DModelInstance_0050A310 *GetModelInstance();   // +0x148
};

// oriented footprint of an automaton on the ground
struct cOrientedFootprint_0050A310
{
	bool valid;
	cS3DVector2_0050A310 center_0050A310;       // +0x04
	cS3DVector2_0050A310 halfSize_0050A310;     // +0x0c
	cS3DVector2_0050A310 field_0x14_0050A310;
	cS3DVector2_0050A310 direction;    // +0x1c
	cOrientedFootprint_0050A310(cISC4Automaton_0050A310 *automaton, cS3DVector3_0050A310 position, float scale);
};
#pragma code_seg(".text$0050A310")
cOrientedFootprint_0050A310::cOrientedFootprint_0050A310(cISC4Automaton_0050A310 *automaton, cS3DVector3_0050A310 position, float scale)
	: center_0050A310(0.0f, 0.0f), halfSize_0050A310(0.0f, 0.0f), field_0x14_0050A310(0.0f, 0.0f)
{
	cS3DTransform_0050A310 transform;
	cS3DBox3_0050A310 box;
	cISModelInstance_0050A310 *model = automaton->GetModelInstance();
	if (model)
	{
		model->GetBounds(&box);
		cS3DVector3_0050A310 size = box.max - box.min;
		cIGZUnknown *vehicle = 0;
		if (automaton->QueryInterface(0x4a416254, reinterpret_cast<void **>(&vehicle)))
		{
			size.x -= 2.0f;
			size.z -= 1.0f;
		}
		else
		{
			size.x -= 0.5f;
			size.z -= 0.5f;
		}
		if (vehicle)
			vehicle->Release();
		transform.SetIdentity();
		model->GetTransform(&transform);
		center_0050A310 = cS3DVector2_0050A310(position[0] + transform.position[0], position[2] + transform.position[2]);
		halfSize_0050A310 = cS3DVector2_0050A310(size.x, size.z) * 0.5f * scale;
		cS3DVector2_0050A310 axis_0050A310(transform.rotation.rows[0][0], -transform.rotation.rows[0][2]);
		axis_0050A310.Normalize();
		valid = true;
		direction = axis_0050A310;
	}
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
