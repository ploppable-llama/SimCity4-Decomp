#include <vector>

struct Q267_007C61A0 {
    float x, y;
    Q267_007C61A0() {}
    Q267_007C61A0(float x_, float y_) : x(x_), y(y_) {}
    Q267_007C61A0 &operator=(const Q267_007C61A0 &o) { x = o.x; y = o.y; return *this; }
};
typedef Q267_007C61A0 cS3DVector2_007CCC60;
namespace _STL {
template <> Q267_007C61A0* __copy<Q267_007C61A0*, Q267_007C61A0*, int>(Q267_007C61A0*, Q267_007C61A0*, Q267_007C61A0*, const random_access_iterator_tag &, int*);
}
struct cS3DVector3_007CCC60 {
    float x, y, z;
    cS3DVector3_007CCC60(float x_, float y_, float z_) : x(x_), y(y_), z(z_) {}
};

class cSC4View3DWin_007CCC60 {
public:
    void GetCorner(int corner, cS3DVector3_007CCC60 &out);
};
extern cSC4View3DWin_007CCC60 *DAT_00b43dd8;
extern float DAT_00b4e268;

class cSC4CameraControl_007CCC60 {
public:
    char pad_0x00[0x6c];
    float m6c;
    char pad_0x70[0x130 - 0x70];
    int m130;
    float m134;
    char pad_0x138[8];
    float m140;
    char pad_0x144[4];
    bool mbScrollBounds;
    std::vector<cS3DVector2_007CCC60> mScrollBounds; // 0x14c
    void WorldToPlane(const cS3DVector3_007CCC60 &world, cS3DVector2_007CCC60 &plane);
    void UpdateScrollBounds();
};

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
        float off = (float)(m140 * 0.48 / m6c - m134 * m130 * 0.5);
        cS3DVector2_007CCC60 q0(p0.x - 500.0f, p0.y);
        cS3DVector2_007CCC60 q2(p2.x + 500.0f, p2.y);
        mScrollBounds.push_back(cS3DVector2_007CCC60(p1.x, off + p1.y));
        mScrollBounds.push_back(cS3DVector2_007CCC60(q0.x, off + q0.y));
        mScrollBounds.push_back(q0);
        mScrollBounds.push_back(p3);
        mScrollBounds.push_back(q2);
        mScrollBounds.push_back(cS3DVector2_007CCC60(q2.x, off + q2.y));
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007CCC60
// cleaner: real std::vector<cS3DVector2> (clear via out-of-line __copy, push_back), no volatile
