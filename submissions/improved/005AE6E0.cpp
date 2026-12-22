#include <vector>
#include <list>
struct Vec3
{
	float x, y, z;
	Vec3() {}
	Vec3(float px, float py, float pz) : x(px), y(py), z(pz) {}
	Vec3(const Vec3 &o) : x(o.x), y(o.y), z(o.z) {}
	Vec3 &operator=(const Vec3 &o) { x = o.x; y = o.y; z = o.z; return *this; }
	Vec3 &operator+=(const Vec3 &o) { x += o.x; y += o.y; z += o.z; return *this; }
	Vec3 &operator*=(float f) { x *= f; y *= f; z *= f; return *this; }
};
struct Matrix3
{
	float m[9];
	Matrix3()
	{
		m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f;
		m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f;
		m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
	}
	Vec3 operator*(const Vec3 &v) const
	{
		return Vec3(v.z * m[2] + v.y * m[1] + v.x * m[0], v.z * m[5] + v.y * m[4] + v.x * m[3], v.z * m[8] + v.y * m[7] + v.x * m[6]);
	}
};
struct cS3DTransform
{
	unsigned char serial;                // change counter
	unsigned char flags;
	Matrix3 rotation;                    // +0x04
	Vec3 position;                       // +0x28
	float scale;                         // +0x34
	cS3DTransform() { scale = 1.0f; position.x = 0.0f; position.y = 0.0f; position.z = 0.0f; flags = 0; serial = 0; }
	cS3DTransform(const Vec3 &translation) { scale = 1.0f; position = translation; flags = 1; serial = 1; }
	Vec3 Apply(Vec3 v) const { v = rotation * v; v *= scale; v += position; return v; }
};
struct cS3DBox
{
	Vec3 low, high;
	bool IsEmpty() const { return low.x > high.x; }
	void Reset() { low.x = 1.0f; low.y = 1.0f; low.z = 1.0f; high.x = 0.0f; high.y = 0.0f; high.z = 0.0f; }
	static float Max(float a, float b) { return a > b ? a : b; }
	static float Min(float a, float b) { return a < b ? a : b; }
	// codegen-only: __forceinline, tested: with plain inline cl calls it
	__forceinline void Include(const Vec3 &v)
	{
		if (!IsEmpty())
		{
			high.x = Max(high.x, v.x);
			low.x = Min(low.x, v.x);
			high.y = Max(high.y, v.y);
			low.y = Min(low.y, v.y);
			high.z = Max(high.z, v.z);
			low.z = Min(low.z, v.z);
		}
		else
		{
			high = v;
			low = v;
		}
	}
	void Expand(float border)
	{
		low.x -= border; low.y -= border; low.z -= border;
		high.x += border; high.y += border; high.z += border;
	}
};
// floor for the sampling position
inline int FloorToInt(float value)
{
	float shifted = (value - 0.5f) + 12582912.0f;
	int whole = *reinterpret_cast<int *>(&shifted) - 0x4b400000;
	int next = whole + 1;
	if ((float)next == value)
		whole = next;
	return whole;
}
// a curve over a particle's life, sampled with linear interpolation
struct cCurve
{
	std::vector<float> values;
	// codegen-only: __forceinline, tested: with plain inline cl calls it (the original has it inlined at both uses)
	__forceinline float Sample(float time) const
	{
		const unsigned int last = values.size() - 1;
		if (last == 0)
			return values[0];
		float position = (float)last * time;
		unsigned int index = (unsigned int)FloorToInt(position);
		float fraction = position - (float)index;
		if (fraction > 0.0f)
			return (values[index + 1] - values[index]) * fraction + values[index];
		return values[index];
	}
};
template <class T> class cRZAutoRefCount
{
public:
	operator T *() const { return p; }
	T *operator->() const { return p; }
	T *p;
};
class cISC4Model
{
public:
	virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
	virtual void vfn_0x10();
	virtual bool vfn_0x14();
	virtual void vfn_0x18();
	virtual void SetTransform(const cS3DTransform &transform);           // +0x1C
	virtual void SetLocalTransform(const cS3DTransform &transform);      // +0x20
	virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
	virtual void SetParameter(int kind, const float *values, int count);   // +0x30
};
struct ActiveParticle
{
	int field_0x00;
	float age;                           // +0x04
	float life;                          // +0x08
	Vec3 position;                       // +0x0C
	char pad_0x18[0x10];
	float size;                          // +0x28
	char pad_0x2c[8];
	float alpha;                         // +0x34
	char pad_0x38[0xc];
	cRZAutoRefCount<cISC4Model> model;   // +0x44
};
struct ParticlesDescription
{
	char pad_0x00[8];
	unsigned int field_0x08_0 : 3;       // +0x08
	unsigned int translateOnly : 1;
	unsigned int hasAlpha : 1;
	unsigned int field_0x08_5 : 27;
	bool TranslateOnly() const { return translateOnly; }
	bool HasAlpha() const { return hasAlpha; }
	char pad_0x0c[0x94];
	cCurve alpha;                        // +0xA0
	cCurve size;                         // +0xAC
};
class cSC4ModelBasedParticlesEffect
{
public:
	virtual void vfn_0x00();
	void UpdateActiveParticles();
	void UpdateParticle(ActiveParticle *particle, float time, float size, Vec3 *position, cS3DTransform *transform);   // 0x5ACA30

	char pad_0x04[0x10];
	std::list<ActiveParticle *> particles;   // +0x14
	char pad_0x18[0xc];
	ParticlesDescription *description;   // +0x24
	char pad_0x28[0x9c];
	cS3DTransform parent;                // +0xC4
	char pad_0xfc[0xa4];
	cS3DBox bounds;                      // +0x1A0
	char pad_0x1b8[0x18];
	float alphaScale;                    // +0x1D0
	char pad_0x1d4[0xa0];
	float modelSize;                     // +0x274
};
#pragma code_seg(".text$005AE6E0")
void cSC4ModelBasedParticlesEffect::UpdateActiveParticles()
{
	bounds.Reset();
	for (std::list<ActiveParticle *>::iterator it = particles.begin(); it != particles.end(); ++it)
	{
		ActiveParticle *particle = *it;
		Vec3 position(particle->position);
		if (particle->model && particle->model->vfn_0x14())
		{
			float time = particle->age / particle->life;
			float size = (float)(description->size.Sample(time) * particle->size * 0.02);
			cS3DTransform transform;
			UpdateParticle(particle, time, size, &position, &transform);
			cISC4Model *model = particle->model;
			if (description->HasAlpha())
			{
				float alpha = description->alpha.Sample(time) * (alphaScale * particle->alpha);
				model->SetParameter(3, &alpha, 1);
			}
			if (description->TranslateOnly())
				model->SetTransform(cS3DTransform(transform.position));
			else
				model->SetLocalTransform(transform);
		}
		else
		{
			position = parent.rotation * position;
			position *= parent.scale;
			position += parent.position;
			bounds.Include(position);
		}
	}
	if (!bounds.IsEmpty())
		bounds.Expand((float)(description->size.values[0] * modelSize * 0.02));
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// improves: 005AE6E0
