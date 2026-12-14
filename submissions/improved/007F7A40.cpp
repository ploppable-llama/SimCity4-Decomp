//@@block 007F7A40
struct V3 { float x, y, z; };
__forceinline int RoundF(float f)
{
    float t = f + 12582912.0f;
    return *(int*)&t - 0x4b400000;
}
struct View {
    char p0[0x10]; long orient;
    // The original sets no ecx before these calls.
    static void __stdcall Project(V3* v);
    void ProjectBoundingBoxToViewportRectangle(float* a, float* b, int* o1, int* o2);
};
#pragma code_seg(".text$007F7A40")
void View::ProjectBoundingBoxToViewportRectangle(float* a, float* b, int* o1, int* o2)
{
    V3 v;
    switch (orient)
    {
    case 0:
        v.x = a[0];
        v.z = b[2];
        v.y = b[1];
        Project(&v);
        o1[0] = RoundF(v.x - 0.5f);
        v.x = a[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        o1[1] = RoundF(v.y - 0.5f);
        v.x = b[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        o2[0] = RoundF(v.x);
        v.x = b[0];
        v.z = b[2];
        v.y = a[1];
        Project(&v);
        o2[1] = RoundF(v.y);
        break;
    case 1:
        v.x = a[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        o1[0] = RoundF(v.x - 0.5f);
        v.x = b[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        o1[1] = RoundF(v.y - 0.5f);
        v.x = b[0];
        v.z = b[2];
        v.y = b[1];
        Project(&v);
        o2[0] = RoundF(v.x);
        v.x = a[0];
        v.z = b[2];
        v.y = a[1];
        Project(&v);
        o2[1] = RoundF(v.y);
        break;
    case 2:
        v.x = b[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        o1[0] = RoundF(v.x - 0.5f);
        v.x = b[0];
        v.z = b[2];
        v.y = b[1];
        Project(&v);
        o1[1] = RoundF(v.y - 0.5f);
        v.x = a[0];
        v.z = b[2];
        v.y = b[1];
        Project(&v);
        o2[0] = RoundF(v.x);
        v.x = a[0];
        v.z = a[2];
        v.y = a[1];
        Project(&v);
        o2[1] = RoundF(v.y);
        break;
    case 3:
        v.x = b[0];
        v.z = b[2];
        v.y = b[1];
        Project(&v);
        o1[0] = RoundF(v.x - 0.5f);
        v.x = a[0];
        v.z = b[2];
        v.y = b[1];
        Project(&v);
        o1[1] = RoundF(v.y - 0.5f);
        v.x = a[0];
        v.z = a[2];
        v.y = b[1];
        Project(&v);
        o2[0] = RoundF(v.x);
        v.x = b[0];
        v.z = a[2];
        v.y = a[1];
        Project(&v);
        o2[1] = RoundF(v.y);
        break;
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft (volatile) put case 2's v.y=b[1] and case 3's v.x=b[0] before their case labels (dead), so case 2/3 projected uninitialised or wrong corners (case 3 call 1 used a[0] not b[0]), and computed one rounding in double; clean rewrite from the asm corner table (jump table 007F7E3C)
// improves: 007F7A40
