//@@block 0061DB50
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vec61 { float x, y, z; };
struct Box61 { Vec61 mn, mx; };
struct Model61 { V1 V1 virtual void Release(); V1 virtual void Done(int); V1 V1 V1 virtual void GetBox(Box61 *); };
struct Sub61 { V4 virtual int Count(); };
struct VU61 { void GetZoomAndRotation(int *, int *); };
extern VU61 *DAT_00b43dd8;
struct El61 { int a; Vec61 p0; char g0[0xc]; Vec61 p1; char g1[0xc]; Vec61 p2; char g2[0xc]; };
struct Base61 { void ComputeBox(float *, float *); };
struct NetBase61 {
    V16 V16 V1 virtual void GetModels(int, int, Model61 **, int, int *);
    char p4[0x1c]; Sub61 f20; char p24[0x18];
};
struct Net61 : NetBase61, virtual Model61 {
    char p40[0x5c]; Vec61 b9c; char pa8[0x24]; Vec61 bcc; char pd8[0x40]; El61 *f118; El61 *f11c;
    void ComputeBox(float *mn, float *mx);
};
__forceinline const float &Max61(const float &a, const float &b) { return a < b ? b : a; }
__forceinline const float &Min61(const float &a, const float &b) { return b < a ? b : a; }
__forceinline void GrowMax61(float &m, float v) { if (!(m > v)) m = v; }
__forceinline void GrowMin61(float &m, float v) { if (!(m < v)) m = v; }
__forceinline void Add61(Box61 &bb, const Vec61 &p)
{
    if (bb.mn.x > bb.mx.x) {
        bb.mn.x = bb.mx.x = p.x;
        bb.mn.y = bb.mx.y = p.y;
        bb.mn.z = bb.mx.z = p.z;
    } else {
        GrowMax61(bb.mx.x, p.x); GrowMin61(bb.mn.x, p.x);
        GrowMax61(bb.mx.y, p.y); GrowMin61(bb.mn.y, p.y);
        GrowMax61(bb.mx.z, p.z); GrowMin61(bb.mn.z, p.z);
    }
}
__forceinline void Union61(Box61 &bb, const Box61 &b)
{
    if (!(b.mn.x > b.mx.x)) {
        if (!(bb.mn.x > bb.mx.x)) {
            if (!(bb.mx.x > b.mx.x)) bb.mx.x = b.mx.x;
            if (!(bb.mn.x < b.mn.x)) bb.mn.x = b.mn.x;
            if (!(bb.mx.y > b.mx.y)) bb.mx.y = b.mx.y;
            if (!(bb.mn.y < b.mn.y)) bb.mn.y = b.mn.y;
            if (!(bb.mx.z > b.mx.z)) bb.mx.z = b.mx.z;
            if (!(bb.mn.z < b.mn.z)) bb.mn.z = b.mn.z;
        } else {
            bb.mx = b.mx;
            bb.mn = b.mn;
        }
    }
}
__forceinline void Expand61(float *mn, float *mx, const Vec61 &p)
{
    if (p.x < mn[0]) mn[0] = p.x;
    if (p.y < mn[1]) mn[1] = p.y;
    if (p.z < mn[2]) mn[2] = p.z;
    if (p.x > mx[0]) mx[0] = p.x;
    if (p.y > mx[1]) mx[1] = p.y;
    if (p.z > mx[2]) mx[2] = p.z;
}
#pragma code_seg(".text$0061DB50")
void Net61::ComputeBox(float *mn, float *mx)
{
    if (f20.Count() == 0)
    {
        ((Base61 *)this)->ComputeBox(mn, mx);
        return;
    }
    int a, b;
    DAT_00b43dd8->GetZoomAndRotation(&a, &b);
    Model61 *models[10];
    int n;
    GetModels(a, b, models, 10, &n);
    if (n == 0)
    {
        return;
    }
    Box61 bb;
    bb.mn.x = 1.0f;
    bb.mn.y = 1.0f;
    bb.mn.z = 1.0f;
    bb.mx.x = 0.0f;
    bb.mx.y = 0.0f;
    bb.mx.z = 0.0f;
    for (int i = 0; i < n; i++)
    {
        Box61 box;
        box.mn.x = 1.0f;
        box.mn.y = 1.0f;
        box.mn.z = 1.0f;
        box.mx.x = 0.0f;
        box.mx.y = 0.0f;
        box.mx.z = 0.0f;
        if (models[i] != static_cast<Model61 *>(this))
        {
            models[i]->GetBox(&box);
            Union61(bb, box);
            models[i]->Done(0);
        }
        models[i]->Release();
        models[i] = 0;
    }
    if (!(bb.mn.x <= bb.mx.x))
    {
        Add61(bb, b9c);
        Add61(bb, bcc);
    }
    mn[0] = bb.mn.x;
    mn[1] = bb.mn.y;
    mn[2] = bb.mn.z;
    mx[0] = bb.mx.x;
    mx[1] = bb.mx.y;
    mx[2] = bb.mx.z;
    int cnt = f11c - f118;
    for (int k = 0; k < cnt; ++k)
    {
        Expand61(mn, mx, f118[k].p0);
        Expand61(mn, mx, f118[k].p1);
        Expand61(mn, mx, f118[k].p2);
    }
    mn[0] = Max61(mn[0], b9c.x);
    mn[2] = Max61(mn[2], b9c.z);
    mx[0] = Min61(mx[0], bcc.x);
    mx[2] = Min61(mx[2], bcc.z);
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 0061DB50
