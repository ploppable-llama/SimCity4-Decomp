// 007C2400: repeated (float)rc[i] and -z expressions (cl CSE spills to dead param slots) + thiscall
//@@block 007C2400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct DCq_007C2400 {
    void FUN_007d3ef0(int, int);
    void FUN_007d2760(int);
    void FUN_007d27b0(int);
    void FUN_007d28a0(int);
    void FUN_007d2800(int);
    void FUN_007d4070(int, int);
    void FUN_007d2990(int, int, int, void*);
};
struct Vtxq_007C2400 { float x, y, z, u, v; };
struct Objq_007C2400 {
    V16 V4 V4 V1 virtual void f25_007C2400();
    char pad_0xad[0x118 - 4 * 0 - 0];
    DCq_007C2400* dc;
    void DrawTexturedViewportRectangle(int *rc, int tex, float z, int mask, int tflag);
};
#pragma code_seg(".text$007C2400")
void Objq_007C2400::DrawTexturedViewportRectangle(int *rc, int tex, float z, int mask, int tflag)
{
    Vtxq_007C2400 v[4];
    v[0].x = (float)rc[0];
    v[0].y = (float)rc[1];
    v[0].z = -z;
    v[0].u = 0;
    v[0].v = 0;
    v[1].x = (float)rc[0];
    v[1].y = (float)rc[3];
    v[1].z = -z;
    v[1].u = 0;
    v[1].v = 1.0f;
    v[2].x = (float)rc[2];
    v[2].y = (float)rc[1];
    v[2].z = -z;
    v[2].u = 1.0f;
    v[2].v = 0;
    v[3].x = (float)rc[2];
    v[3].y = (float)rc[3];
    v[3].z = -z;
    v[3].u = 1.0f;
    v[3].v = 1.0f;
    dc->FUN_007d3ef0(tflag, 0);
    dc->FUN_007d2760(tflag);
    dc->FUN_007d27b0(1);
    dc->FUN_007d28a0(3);
    dc->FUN_007d2800(mask);
    dc->FUN_007d4070(tex, 0);
    f25_007C2400();
    dc->FUN_007d2990(1, 2, 4, v);
}
#pragma code_seg()
