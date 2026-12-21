typedef unsigned char uchar;
extern float g879_zero;     // 00B21BA4
struct Vec3_879 { float x, y, z; };
// a vector that starts out as the global zero (cS3DVector3 default)
struct ZVec3_879 { float x, y, z; __forceinline ZVec3_879() : x(g879_zero), y(g879_zero), z(g879_zero) {} };
struct Mat3_879 { ZVec3_879 r0, r1, r2; __forceinline Mat3_879() {} };
struct Xf_879 {
    uchar a; uchar b; float m[3][3]; float t[3]; float w;
};
// transform constructed as identity
struct IdXf_879 : Xf_879 {
    __forceinline IdXf_879() {
        m[0][0] = 1.0f; m[1][0] = 0.0f; m[2][0] = 0.0f;
        m[0][1] = 0.0f; m[1][1] = 1.0f; m[2][1] = 0.0f;
        m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
        w = 1.0f; t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
        b = 0; a = 0;
    }
    __forceinline void SetRotation(const Mat3_879& rm) {
        m[0][0] = rm.r0.x; m[0][1] = rm.r0.y; m[0][2] = rm.r0.z;
        m[1][0] = rm.r1.x; m[1][1] = rm.r1.y; m[1][2] = rm.r1.z;
        m[2][0] = rm.r2.x; m[2][1] = rm.r2.y; m[2][2] = rm.r2.z;
        b |= 4; a++;
    }
    __forceinline void SetTranslation(const Vec3_879& p) { t[0] = p.x; t[1] = p.y; t[2] = p.z; b |= 1; a++; }
};
void __cdecl EulerToMatrix_879(const Vec3_879* euler, Mat3_879* out);   // 0080B830
struct Model879 {
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c(); virtual void vfn_0x10();
    virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20();
    virtual void GetTransform(Xf_879*); virtual void SetTransform(Xf_879*);
};
struct Auto879 {
    char pad_0x00[0x40];
    Vec3_879 pos;            // +0x40
    char pad_0x4c[0x0c];
    Vec3_879 angles;         // +0x58
    void Position(Model879*);
};
#pragma code_seg(".text$005094A0")
void Auto879::Position(Model879* mdl)
{
    IdXf_879 xf;
    mdl->GetTransform(&xf);
    Mat3_879 rm;
    EulerToMatrix_879(&angles, &rm);
    xf.SetTranslation(pos);
    xf.SetRotation(rm);
    mdl->SetTransform(&xf);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
