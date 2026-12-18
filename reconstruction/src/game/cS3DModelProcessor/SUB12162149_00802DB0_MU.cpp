#include <vector>
struct V3_00802DB0 { float x, y, z;
  V3_00802DB0() {}
  V3_00802DB0(float a, float b, float c) : x(a), y(b), z(c) {}
  V3_00802DB0 operator+(const V3_00802DB0& o) const { return V3_00802DB0(x + o.x, y + o.y, z + o.z); }
  V3_00802DB0 operator*(float f) const { return V3_00802DB0(x * f, y * f, z * f); }
  float Dot(const V3_00802DB0& o) const { return x * o.x + y * o.y + z * o.z; }
};
struct SM_Box_00802DB0 { V3_00802DB0 mn; V3_00802DB0 mx; };
struct SM_Mesh_00802DB0 { char pad_0x0[0x14]; SM_Box_00802DB0 box; };
struct SM_Model_00802DB0 {
    virtual void vfn_0x00_00802DB0(); virtual void vfn_0x04_00802DB0(); virtual void vfn_0x08_00802DB0();
    virtual unsigned Count(); virtual SM_Mesh_00802DB0** Get(unsigned i);
};
struct SM_Proc_00802DB0 {
    int pad_0x0; SM_Model_00802DB0* model; char pad_0x8[0x30 - 8]; std::vector<unsigned long> order;
    void SortMeshes(const V3_00802DB0& dir);
};
__forceinline bool MoreF_00802DB0(SM_Model_00802DB0* m, unsigned long i) { if (i < m->Count()) return true; return false; }
#pragma code_seg(".text$00802DB0")
void SM_Proc_00802DB0::SortMeshes(const V3_00802DB0& dir)
{
    if (!model) return;
    std::vector<float> depths;
    order.clear();
    unsigned long i = 0;
    while (MoreF_00802DB0(model,i))
    {
        SM_Box_00802DB0* b = &(*model->Get(i))->box;
        V3_00802DB0 c = (b->mn + b->mx) * 0.5f;
        float d = c.Dot(dir);
        unsigned n = depths.size();
        int k;
        for (k = 0; k < n && d < depths[k]; ++k) {}
        depths.insert(depths.begin() + k, d);
        order.insert(order.begin() + k, i);
        ++i;
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
