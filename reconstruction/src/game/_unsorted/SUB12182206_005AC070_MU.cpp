extern "C" double __cdecl sin(double);
#pragma intrinsic(sin)
struct V3_5ac_005AC070 { float x, y, z;
  V3_5ac_005AC070() {} V3_5ac_005AC070(float a, float b, float c) : x(a), y(b), z(c) {}
  V3_5ac_005AC070(const V3_5ac_005AC070 &o) : x(o.x), y(o.y), z(o.z) {}
  V3_5ac_005AC070 operator*(float s) const { return V3_5ac_005AC070(x * s, y * s, z * s); }
  V3_5ac_005AC070 &operator+=(const V3_5ac_005AC070 &o) { x += o.x; y += o.y; z += o.z; return *this; }
  float Dot(const V3_5ac_005AC070 &o) const { return x * o.x + y * o.y + z * o.z; } };
struct W_5ac_005AC070 { float w; V3_5ac_005AC070 k; V3_5ac_005AC070 a; };
struct VecW_5ac_005AC070 { W_5ac_005AC070* b; W_5ac_005AC070* e; };
#pragma code_seg(".text$005AC070")
void FUN_005ac070_005AC070(float t, VecW_5ac_005AC070* v, V3_5ac_005AC070* p)
{
    V3_5ac_005AC070 b = *p;
    for (W_5ac_005AC070* w = v->b; w != v->e; ++w)
        *p += w->a * (float)sin(t * w->w + w->k.Dot(b));
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5

// Fake perspective: scales and shifts an object by its depth, and lets it bounce off the camera (class and field names are inferred from use).
#include "cRZAutoRefCount.h"
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
// codegen-only: the __forceinline marks here; with plain inline each of these stays a call in this function (tested)
struct cS3DVector3_005AD890
{
    float x, y, z;
    cS3DVector3_005AD890() {}
    cS3DVector3_005AD890(float a, float b, float c) : x(a), y(b), z(c) {}
    cS3DVector3_005AD890& operator=(const cS3DVector3_005AD890& o) { x = o.x; y = o.y; z = o.z; return *this; }
    __forceinline cS3DVector3_005AD890& operator+=(const cS3DVector3_005AD890& o) { x += o.x; y += o.y; z += o.z; return *this; }
    __forceinline cS3DVector3_005AD890& operator-=(const cS3DVector3_005AD890& o) { x -= o.x; y -= o.y; z -= o.z; return *this; }
};
__forceinline cS3DVector3_005AD890 operator*(float s, const cS3DVector3_005AD890& v) { return cS3DVector3_005AD890(s * v.x, s * v.y, s * v.z); }
__forceinline cS3DVector3_005AD890 operator*(const cS3DVector3_005AD890& v, float s) { return cS3DVector3_005AD890(v.x * s, v.y * s, v.z * s); }
inline cS3DVector3_005AD890 operator+(const cS3DVector3_005AD890& a, const cS3DVector3_005AD890& b) { return cS3DVector3_005AD890(a.x + b.x, a.y + b.y, a.z + b.z); }
inline cS3DVector3_005AD890 operator-(const cS3DVector3_005AD890& a, const cS3DVector3_005AD890& b) { return cS3DVector3_005AD890(a.x - b.x, a.y - b.y, a.z - b.z); }
inline float Dot_005AD890(const cS3DVector3_005AD890& a, const cS3DVector3_005AD890& b) { return a.x * b.x + a.y * b.y + a.z * b.z; }
struct cCameraView_005AD890 { char p0[0x3c]; cS3DVector3_005AD890 eye; char p48[0x54 - 0x48]; cS3DVector3_005AD890 fwd; cS3DVector3_005AD890 right; cS3DVector3_005AD890 up; };
struct cPerspectiveSettings_005AD890 { char p0[0x20]; float minScale, scaleRange, nearDistance, bounceFactor, focalLength; };
struct cS3DTransform_005AD890 { unsigned char a, b; short pad; float m[9]; cS3DVector3_005AD890 t; float s;
    __forceinline cS3DTransform_005AD890() { a = 0; b = 0; m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f; s = 1.0f; } };
struct cISC4VisualEffect_005AD890
{
	virtual bool QueryInterface(unsigned iid, void **object);
	virtual void AddRef();
	virtual void Release();
	virtual void Start(int mode);
	virtual void Stop(int mode);
	virtual bool IsStarted();
	virtual void vfn_0x18(); virtual void vfn_0x1c();
	virtual void SetSourceTransform(cS3DTransform_005AD890 *transform);   // +0x20
};
struct cISC4EffectsManager_005AD890 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual bool CreateVisualEffect(const char *name, void **effect); };
struct cFollowedObject_005AD890 { char p0[0x1c]; cS3DVector3_005AD890 vel; char p28[0x44 - 0x28]; cISC4VisualEffect_005AD890* effect; };
extern cISC4EffectsManager_005AD890* DAT_00b43d1c;
struct cSC4FakePerspective_005AD890 { char p0[0x188]; int startMode; int stopMode; char p190[0x1e8 - 0x190]; cPerspectiveSettings_005AD890* settings;
    bool ApplyFakePerspective(float bias, cCameraView_005AD890* cam, cFollowedObject_005AD890* object, cS3DVector3_005AD890* pos, float* scale); };
#pragma code_seg(".text$005AD890")
bool cSC4FakePerspective_005AD890::ApplyFakePerspective(float bias, cCameraView_005AD890* cam, cFollowedObject_005AD890* object, cS3DVector3_005AD890* pos, float* scale)
{
    float depth = Dot_005AD890(*pos, cam->fwd) + bias;
    float s = settings->focalLength / depth * *scale;
    *scale = s;
    cS3DVector3_005AD890 d = *pos - cam->eye;
    float rx = Dot_005AD890(d, cam->right);
    cS3DVector3_005AD890 d2 = *pos - cam->eye;
    float ry = Dot_005AD890(d2, cam->up);
    float t = (s - settings->minScale) / settings->scaleRange;
    if (t > 0.0f)
    {
        if (t > 1.0f)
        {
            t = 1.0f;
        }
        *pos += (s - 1.0f) * cam->right * t * rx;
        *pos += (*scale - 1.0f) * cam->up * t * ry;
    }
    if (depth < (float)fabs(*scale))
    {
        float v = Dot_005AD890(cam->fwd, object->vel);
        if (depth > 0.0f && v < 0.0f && (float)fabs(rx) < settings->nearDistance && (float)fabs(ry) < settings->nearDistance)
        {
            object->vel -= 2.0f * v * cam->fwd;
            object->vel += settings->bounceFactor * cam->right * rx;
            object->vel += settings->bounceFactor * cam->up * ry;
            cRZAutoRefCount<cISC4VisualEffect_005AD890> effect;
            cISC4EffectsManager_005AD890 *effects = DAT_00b43d1c;
            if (effects->CreateVisualEffect("camera_collision", effect.AsPPVoid()))
            {
                cS3DTransform_005AD890 transform;
                transform.t = *pos;
                transform.b = 1;
                transform.a = 1;
                effect->SetSourceTransform(&transform);
                effect->Start(startMode);
            }
        }
        else
        {
            if (object->effect && object->effect->IsStarted())
            {
                object->effect->Stop(stopMode);
                cISC4VisualEffect_005AD890* e = object->effect;
                if (e)
                {
                    object->effect = 0;
                    e->Release();
                }
            }
            return false;
        }
    }
    return true;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/_unsorted/SUB12182206_005AC070_MU.cpp
// merge-vas: 005AD890
