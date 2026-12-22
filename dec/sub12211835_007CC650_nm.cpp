#include <vector>
extern "C" double sqrt(double);
#pragma intrinsic(sqrt)
struct cS3DVector2 {
    float x, y;
    cS3DVector2() {}
    cS3DVector2(float a, float b) : x(a), y(b) {}
    cS3DVector2 operator-(const cS3DVector2& o) const { return cS3DVector2(x - o.x, y - o.y); }
    cS3DVector2 operator+(const cS3DVector2& o) const { return cS3DVector2(x + o.x, y + o.y); }
    cS3DVector2 operator*(float f) const { return cS3DVector2(x * f, y * f); }
    float Dot(const cS3DVector2& o) const { return x * o.x + y * o.y; }
    float Length() const { return (float)sqrt(x * x + y * y); }
};
struct cSC4CameraControl {
    char pad_0x0[0x148]; bool mbClampEnabled; char pad_0x149[3];
    std::vector<cS3DVector2> mBounds; // TODO(layout)
    void ClampScrollToBounds(const cS3DVector2* from, const cS3DVector2* to, cS3DVector2* out);
};
#pragma code_seg(".text$007CC650")
void cSC4CameraControl::ClampScrollToBounds(const cS3DVector2* from, const cS3DVector2* to, cS3DVector2* out)
{
    if (!mbClampEnabled || mBounds.empty()) {
        *out = *to;
        return;
    }
    cS3DVector2 pa = *from;
    cS3DVector2 pb = *to;
    bool hitA = false;
    bool hitB = false;
    unsigned iter = 0;
    if (mBounds.size() != 0) {
        const cS3DVector2* last = mBounds.end() - 1;
        do {
            const cS3DVector2* prev = last;
            const cS3DVector2* e0 = 0;
            const cS3DVector2* e1 = 0;
            float tmin = 1.0f;
            const cS3DVector2* cur = mBounds.begin();
            for (unsigned j = 0; j < mBounds.size(); ++j, ++cur) {
                cS3DVector2 d = *prev - *cur;
                float len = d.Length();
                if (!(len < 1e-08)) {
                    cS3DVector2 n(d.y / len, -d.x / len);
                    float c = n.Dot(*prev);
                    float db = n.Dot(pb) - c;
                    if (!(db > 0.0f)) {
                        float da = n.Dot(pa) - c;
                        if (db < da) {
                            float t = da / (da - db);
                            if (t < tmin) {
                                tmin = t;
                                e0 = prev;
                                e1 = cur;
                            }
                        }
                    }
                }
                prev = cur;
            }
            if (!e0) {
                *out = pb;
                break;
            }
            float t;
            if (tmin < 0.001f) t = 0.0f;
            else t = tmin - 0.0001f;
            cS3DVector2 d = pb - pa;
            cS3DVector2 r = d * (float)(1.0 - t);
            cS3DVector2 c = pb - r;
            pa = c;
            cS3DVector2 ed = *e1 - *e0;
            bool other;
            if ((*to - *from).Dot(ed) < 0.0f) {
                other = hitA;
                hitB = true;
            } else {
                other = hitB;
                hitA = true;
            }
            if (other) {
                *out = c;
                break;
            }
            ++iter;
            cS3DVector2 en = ed * (1.0f / ed.Length());
            pb = en * en.Dot(r) + c;
        } while (iter < mBounds.size());
    }
    if (iter == mBounds.size()) *out = *from;
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 007CC650
