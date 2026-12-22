#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
extern "C" double __cdecl floor(double);
struct G1002d_V3 { float x, y, z; };
struct G1002d_Xf {
    unsigned char ver, flags; float m[9]; G1002d_V3 t; float s;
    __forceinline G1002d_Xf() {
        m[0] = 1.0f; m[3] = 0.0f; m[6] = 0.0f; m[1] = 0.0f; m[4] = 1.0f; m[7] = 0.0f; m[2] = 0.0f; m[5] = 0.0f; m[8] = 1.0f;
        s = 1.0f; t.x = 0.0f; t.y = 0.0f; t.z = 0.0f; flags = 0; ver = 0;
    }
    __forceinline void SetScale(float v) { s = v; if (v == 1.0f) flags &= ~2; else flags |= 2; ++ver; }
    __forceinline void SetTrans(const G1002d_V3& v) { t.x = v.x; t.y = v.y; t.z = v.z; flags |= 1; ++ver; }
};
__forceinline float SnapR(float p, const float& c) { double grid = c; double half = c * 0.5; return (float)(floor(p / grid) * grid + half); }
struct G1002d_Eff { V1 V1 V1 virtual void Show(int); virtual void Hide(int); virtual bool IsVisible(); V1 V1 virtual void SetXf(G1002d_Xf*); };
struct G1002d_Grid { void* p0; G1002d_Eff* eff; void SetPosition(G1002d_V3*); void ShowEffect(bool); };
struct G1002d_Mods { V4 V1 V1 V1 virtual void Set(bool, bool, bool); };
struct G1002d_View { V16 V16 V4 virtual bool Pick(int, int, G1002d_V3*, int); };
struct G1002d_Tool { V16 V4 virtual bool IsBusy(); };
struct G1002d_Cell { int x, z; };
bool __cdecl G1002d_CellNe(G1002d_Cell*, G1002d_Cell*);
extern G1002d_Mods* g1002_b43db0;
extern float g1002_b21930;
struct G1002d_Zone {
    V16 V4 V4 V1 V1 V1 virtual void Commit();
    char p0[0x1c - 4]; G1002d_View* view; char p1[0x2c - 0x20]; G1002d_Tool* tool; char p2[0x40 - 0x30];
    unsigned char f40; char p3[0x4c - 0x41]; G1002d_Cell f4c; char p4[0x6c - 0x54]; float f6c; char p5[0x90 - 0x70];
    G1002d_Grid grid;
    void DoCursorUpdate(); bool ComputeAndMarkSelectedArea(); bool OnMouseMove(int, int, unsigned);
};
#pragma code_seg(".text$004DBE40")
bool G1002d_Zone::OnMouseMove(int x, int z, unsigned keys)
{
    g1002_b43db0->Set((keys >> 2) & 1, ~(unsigned char)keys & 1, (keys >> 1) & 1);
    G1002d_V3 pos;
    pos.x = g1002_b21930;
    pos.y = g1002_b21930;
    pos.z = g1002_b21930;
    if (view->Pick(x, z, &pos, 0))
    {
        grid.SetPosition(&pos);
        grid.ShowEffect(!tool->IsBusy() && !f40);
        if (grid.eff)
        {
            G1002d_Xf t;
            G1002d_V3 v;
            v.x = SnapR(pos.x, f6c);
            v.y = pos.y;
            v.z = SnapR(pos.z, f6c);
            t.SetScale(f6c);
            t.SetTrans(v);
            grid.eff->SetXf(&t);
            if (!f40)
            {
                if (!grid.eff->IsVisible())
                    grid.eff->Show(0);
            }
            else
            {
                if (grid.eff->IsVisible())
                    grid.eff->Hide(0);
            }
        }
        if (f40)
        {
            if (!(keys & 0x10))
            {
                Commit();
                return true;
            }
            float inv = 1.0f / f6c;
            G1002d_Cell c;
            c.x = (int)(pos.x * inv);
            c.z = (int)(inv * pos.z);
            if (G1002d_CellNe(&c, &f4c))
            {
                f4c = c;
                DoCursorUpdate();
                ComputeAndMarkSelectedArea();
            }
            return true;
        }
    }
    else
    {
        grid.ShowEffect(false);
    }
    return false;
}
#pragma code_seg()
// submitted: draft5-a; model claude-opus-5-5
// fixes-bug: best draft sets the transform's translation after passing it to SetXf (original calls SetScale and SetTrans before SetXf at vtable +0x20) and pads the V3 with 4 junk ints
// improves: 004DBE40
// submitted: noratheexplora; model Claude Opus 5.5
// improves: 004DBE40
