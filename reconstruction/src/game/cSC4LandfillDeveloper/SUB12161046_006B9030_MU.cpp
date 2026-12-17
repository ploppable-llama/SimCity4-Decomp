#include <list>
//@@block 006B9030
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl fabs(double);
#pragma intrinsic(fabs)
struct A6Rect_006B9030 { int x0, y0, x1, y1; };
struct A6Area_006B9030 { int x0, y0, x1, y1; int f10; unsigned w, h; int f1c; unsigned** rows;
    __forceinline bool Get(int x, int z) const {
        unsigned dx = x - x0; unsigned dz = z - y0;
        if (dx < w && dz < h) return (rows[dx][dz >> 5] & (1 << (dz & 31))) != 0;
        return false;
    }
};
struct A6Zone_006B9030 { char p0[0xc]; int* rect; char p10[0x38 - 0x10]; float h; };
struct A6Node_006B9030 { A6Node_006B9030* next; A6Node_006B9030* prev; A6Zone_006B9030* zone; };
struct A6Terr_006B9030 { V64 V16 V16 V1 virtual void GetCell(int x, int z, int* a, int* b); };
struct A6Alt_006B9030 { V4 V4 V4 V1 virtual float Height(int a, int b); };
extern float A6_g_b0d2a8_006B9030;
extern float A6_g_b0d2bc_006B9030;
struct A6Dev_006B9030 {
    char p0[0x1c]; A6Terr_006B9030* terr; int p20; A6Alt_006B9030* alt; char p28[8]; std::list<A6Zone_006B9030*> zl;
    float GetAltitudeVariance_006B9030(A6Rect_006B9030* r, float* h, int* a, int* b);
    unsigned __int64 GetZoningCost(A6Area_006B9030* r);
};
#pragma code_seg(".text$006B9030")
unsigned __int64 A6Dev_006B9030::GetZoningCost(A6Area_006B9030* r)
{
    A6Rect_006B9030 rc = *(A6Rect_006B9030*)r;
    A6Zone_006B9030* found = 0;
    float h;
    if (!zl.empty()) {
    for (std::list<A6Zone_006B9030*>::iterator it = zl.begin(); !found && it != zl.end(); ++it) {
        int* b = (*it)->rect;
        if (rc.x1 >= b[0] && rc.x0 <= b[2] && rc.y1 >= b[1] && rc.y0 <= b[3]) found = *it;
    }
    }
    if (found) h = found->h;
    else {
        float hv; int ca, cb;
        if (GetAltitudeVariance_006B9030(&rc, &hv, &ca, &cb) > A6_g_b0d2a8_006B9030) h = hv;
        else return 0;
    }
    float cost = 0.0f;
    for (int x = r->x0; x <= r->x1; x++) {
        for (int z = r->y0; z <= r->y1; z++) {
            if (r->Get(x, z)) {
                int cx, cz;
                terr->GetCell(x, z, &cx, &cz);
                cost += (float)fabs(h - alt->Height(cx, cz));
            }
        }
    }
    float t = A6_g_b0d2bc_006B9030 * cost + 12582912.0f;
    return (unsigned)(*(int*)&t - 0x4B400000);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
