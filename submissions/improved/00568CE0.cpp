//@@block 00568CE0
#ifndef VP_
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#endif
extern "C" double __cdecl sqrt(double);
extern "C" double __cdecl fabs(double);
#pragma intrinsic(sqrt, fabs)
struct CF_V3 { float x, y, z; };
struct CF_Model { V4 V4 V1 V1 virtual void GetBox(CF_V3* mn, CF_V3* mx); };
struct CF_Bld { V1 V1 virtual void Release(); virtual CF_Model* GetModel(); V4 V1 virtual int GetDir(); };
struct CF_Occ { virtual bool QI(unsigned id, void* pp); V4 V1 V1 V1 virtual void GetPosition(CF_V3* p); };
struct CF_Sim { V16 V4 V4 V4 V1 virtual float GetY(); };
extern CF_Sim* g_b43cf4;
extern const int g_b0a18c;
#pragma code_seg(".text$00568CE0")
bool __stdcall CF_GetFrontPoint(CF_Occ* occ, CF_V3* pos, CF_V3* dir, bool side)
{
    if (!occ)
        return false;
    occ->GetPosition(pos);
    pos->y = g_b43cf4->GetY();
    CF_V3 dirs[4] = { { 0.0f, 0.0f, 1.0f }, { -1.0f, 0.0f, 0.0f }, { 0.0f, 0.0f, -1.0f }, { 1.0f, 0.0f, 0.0f } };
    CF_Bld* b = 0;
    if (occ->QI(0xe9793a65, &b))
    {
    if (!b)
        return false;
    long idx = b->GetDir();
    CF_V3 mn;
    CF_V3 mx;
    b->GetModel()->GetBox(&mn, &mx);
    CF_V3 d;
    d.x = dirs[idx].x;
    d.y = dirs[idx].y;
    d.z = dirs[idx].z;
    dir->x = d.x;
    dir->y = d.y;
    dir->z = d.z;
    float len;
    if ((float)fabs(dir->x) > (float)fabs(dir->z))
        len = mx.x - mn.x;
    else
        len = mx.z - mn.z;
    float inv = *(const float *)&g_b0a18c / (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
    CF_V3 n;
    n.x = d.x * inv;
    dir->x = n.x;
    n.y = d.y * inv;
    dir->y = n.y;
    n.z = d.z * inv;
    dir->z = n.z;
    CF_V3 off;
    if (side)
    {
        CF_V3 v;
        v.x = -(-dir->z);
        v.y = 0.0f;
        v.z = -dir->x;
        float il = *(const float *)&g_b0a18c / (float)sqrt(v.z * v.z + v.y * v.y + v.x * v.x);
        v.x = v.x * il;
        v.y = v.y * il;
        v.z = v.z * il;
        float l3 = len * 0.333333f;
        off.x = v.x * l3;
        off.y = v.y * l3;
        off.z = v.z * l3;
    }
    else
    {
        float l2 = len * 0.5f;
        off.x = n.x * l2;
        off.y = n.y * l2;
        off.z = n.z * l2;
    }
    pos->x = off.x + pos->x;
    pos->y = off.y + pos->y;
    pos->z = off.z + pos->z;
    if (b)
        b->Release();
    return true;
    }
    if (b)
        b->Release();
    return false;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft stores dir->z from an uninitialised d.z and reads the 1.0f constant at 0xb0a18c as an int
// improves: 00568CE0
