struct cS3DVector2 { float x, y; cS3DVector2() {} cS3DVector2(float a, float b) : x(a), y(b) {} };
struct cS3DVector3 { float x, y, z; cS3DVector3() {} cS3DVector3(float a, float b, float c) : x(a), y(b), z(c) {} };
// terrain (global 0x00b43cf8); only slot 0x34 is used here
class cISTETerrain {
public:
    virtual void vfn_0x00(); virtual void vfn_0x04(); virtual void vfn_0x08(); virtual void vfn_0x0c();
    virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c();
    virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(); virtual void vfn_0x2c();
    virtual void vfn_0x30();
    virtual float GetAltitude(cS3DVector2 v);   // +0x34
};
extern cISTETerrain *DAT_00b43cf8;
class cSC4EffectsManager {
public:
    cS3DVector3 SurfacePointTo3D(const cS3DVector2 &p);
};
#pragma code_seg(".text$0058DE30")
cS3DVector3 cSC4EffectsManager::SurfacePointTo3D(const cS3DVector2 &p)
{
    cS3DVector3 r;
    r.x = p.x;
    r.z = p.y;
    cS3DVector2 q = p;
    return cS3DVector3(r.x, DAT_00b43cf8->GetAltitude(q), r.z);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 0058DE30
// cleaner: clean replacement of a volatile draft
