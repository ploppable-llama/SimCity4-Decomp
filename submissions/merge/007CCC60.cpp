// cSC4CameraControl::UpdateScrollBounds: rebuilds the outline of the area the
// camera may scroll over from the four corners of the terrain, projected onto
// the view plane, widened by 500 units and moved down by half a view.
#include <vector>

struct Q267_007C61A0 {
    float x, y;
    Q267_007C61A0() {}
    Q267_007C61A0(float x_, float y_) : x(x_), y(y_) {}
    Q267_007C61A0 &operator=(const Q267_007C61A0 &o) { x = o.x; y = o.y; return *this; }
    Q267_007C61A0 &operator+=(const Q267_007C61A0 &o) { x += o.x; y += o.y; return *this; }
    Q267_007C61A0 &operator-=(const Q267_007C61A0 &o) { x -= o.x; y -= o.y; return *this; }
    Q267_007C61A0 &operator*=(float s) { (*this)[0] *= s; (*this)[1] *= s; return *this; }
    float &operator[](int i) { return (&x)[i]; }
    Q267_007C61A0 operator+(const Q267_007C61A0 &o) const { return Q267_007C61A0(x + o.x, y + o.y); }
};
typedef Q267_007C61A0 cS3DVector2_007CCC60;
namespace _STL {
template <> Q267_007C61A0* __copy<Q267_007C61A0*, Q267_007C61A0*, int>(Q267_007C61A0*, Q267_007C61A0*, Q267_007C61A0*, const random_access_iterator_tag &, int*);
}
struct cS3DVector3_007CCC60 {
    float x, y, z;
    cS3DVector3_007CCC60() {}
    cS3DVector3_007CCC60(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

// the camera's view transform: a rotation, its translation and a uniform scale
struct cS3DTransform_007CCC60 {
    int changeCount;
    float rotation[3][3];
    float translation[3];
    float scale;                     // +0x34
};
class cS3DCamera_007CCC60 {
public:
    cS3DTransform_007CCC60 *GetViewTransform();   // 0x007FFED0
};

class cSC4View3DWin_007CCC60 {
public:
    void GetCorner(int corner, cS3DVector3_007CCC60 &out);
};
extern cSC4View3DWin_007CCC60 *DAT_00b43dd8;
extern float DAT_00b4e268;

// (field names inferred from how UpdateScrollBounds uses them)
class cSC4CameraControl_007CCC60 {
public:
    char pad_0x00[0xc];
    cS3DCamera_007CCC60 *camera;            // +0x0c
    cS3DVector3_007CCC60 cameraPosition;    // +0x10
    char pad_0x1c[0x6c - 0x1c];
    float viewScale;              // +0x6c
    char pad_0x70[0x130 - 0x70];
    int cellCount;                // +0x130
    float cellSize;               // +0x134
    char pad_0x138[8];
    float viewHeight;             // +0x140
    char pad_0x144[4];
    bool mbScrollBounds;
    std::vector<cS3DVector2_007CCC60> mScrollBounds; // +0x14c
    void WorldToPlane(const cS3DVector3_007CCC60 &world, cS3DVector2_007CCC60 &plane);
    void UpdateScrollBounds();
};

// The caller loads both halves of a point before it stores them although the
// point's address went to this method, so its body was visible (it is defined
// ahead of UpdateScrollBounds in the same class, 0x007CBCE0).
#pragma code_seg(".text$007CBCE0")
void cSC4CameraControl_007CCC60::WorldToPlane(const cS3DVector3_007CCC60 &world, cS3DVector2_007CCC60 &plane)
{
    cS3DVector3_007CCC60 d;
    d.x = world.x - cameraPosition.x;
    d.y = world.y - cameraPosition.y;
    d.z = world.z - cameraPosition.z;
    const cS3DTransform_007CCC60 *view = camera->GetViewTransform();
    cS3DVector2_007CCC60 p;
    p[0] = d.z * view->rotation[0][2] + d.y * view->rotation[0][1] + d.x * view->rotation[0][0];
    p[1] = d.z * view->rotation[1][2] + d.y * view->rotation[1][1] + d.x * view->rotation[1][0];
    p *= view->scale;
    plane = p;
}
#pragma code_seg()

#pragma code_seg(".text$007CCC60")
void cSC4CameraControl_007CCC60::UpdateScrollBounds()
{
    if (mbScrollBounds) {
        cSC4View3DWin_007CCC60 *view = DAT_00b43dd8;
        mScrollBounds.clear();
        cS3DVector3_007CCC60 c1(DAT_00b4e268, DAT_00b4e268, DAT_00b4e268);
        cS3DVector3_007CCC60 c0(DAT_00b4e268, DAT_00b4e268, DAT_00b4e268);
        cS3DVector3_007CCC60 c2(DAT_00b4e268, DAT_00b4e268, DAT_00b4e268);
        cS3DVector3_007CCC60 c3(DAT_00b4e268, DAT_00b4e268, DAT_00b4e268);
        view->GetCorner(1, c1);
        view->GetCorner(0, c0);
        view->GetCorner(2, c2);
        view->GetCorner(3, c3);
        cS3DVector2_007CCC60 p1(0, 0), p0(0, 0), p2(0, 0), p3(0, 0);
        WorldToPlane(c1, p1);
        WorldToPlane(c0, p0);
        WorldToPlane(c2, p2);
        WorldToPlane(c3, p3);
        cS3DVector2_007CCC60 offset(0.0f, (float)(viewHeight * 0.48 / viewScale - 0.5 * cellSize * cellCount));
        p0 -= cS3DVector2_007CCC60(500.0f, 0.0f);
        p2 += cS3DVector2_007CCC60(500.0f, 0.0f);
        mScrollBounds.push_back(p1 + offset);
        mScrollBounds.push_back(p0 + offset);
        mScrollBounds.push_back(p0);
        mScrollBounds.push_back(p3);
        mScrollBounds.push_back(p2);
        mScrollBounds.push_back(p2 + offset);
    }
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.6
// merge-into: src/game/std/PRM_007CBCE0_M.cpp
// merge-vas: 007CCC60
