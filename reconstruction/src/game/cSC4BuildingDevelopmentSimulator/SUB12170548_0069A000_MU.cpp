#include <hash_map>
#include <list>
#include <map>
#include <vector>
extern char DAT_00a8298c, DAT_00a81174, DAT_00a80784, DAT_00ab0af8, DAT_00ab0ae8, DAT_00ab0ad8, DAT_00ab0ac0_0069A000;
struct Q0_0069A000_0069A000 { void *vt; };
struct Q4_0069A000_0069A000 { void *vt; Q4_0069A000_0069A000() { vt = &DAT_00a8298c; } };
struct Q8_0069A000_0069A000 { void *vt; Q8_0069A000_0069A000() { vt = &DAT_00a81174; } };
struct Qc_0069A000_0069A000 { void *vt; Qc_0069A000_0069A000() { vt = &DAT_00a80784; } };
struct Mid_0069A000_0069A000 : Q0_0069A000_0069A000, Q4_0069A000_0069A000, Q8_0069A000_0069A000, Qc_0069A000_0069A000 {
    __forceinline Mid_0069A000_0069A000() {
        Q0_0069A000_0069A000::vt = &DAT_00ab0af8; Q4_0069A000_0069A000::vt = &DAT_00ab0ae8;
        Q8_0069A000_0069A000::vt = &DAT_00ab0ad8; Qc_0069A000_0069A000::vt = &DAT_00ab0ac0_0069A000;
    }
};
template <class T> struct AlC_0069A000_0069A000 : std::allocator<T> {
    template <class U> struct rebind { typedef AlC_0069A000_0069A000<U> other; };
    AlC_0069A000_0069A000() {}
    template <class U> AlC_0069A000_0069A000(const AlC_0069A000_0069A000<U> &) {}
    T *allocate(size_t n, const void *hint = 0); // 0x00413DD0
};
template <class T> struct Al_448_00448E30_0069A000 : std::allocator<T> {
    template <class U> struct rebind { typedef Al_448_00448E30_0069A000<U> other; };
    Al_448_00448E30_0069A000() {}
    template <class U> Al_448_00448E30_0069A000(const Al_448_00448E30_0069A000<U> &) {}
};
struct Item20_0069A000_0069A000 { int d[5]; };
typedef std::map<unsigned, void *> Map_0069A000_0069A000;
struct cSC4BuildingDevelopmentSimulator_0069A000_0069A000 : Mid_0069A000_0069A000 {
    bool b10_0069A000, b11_0069A000;
    int m14_0069A000, m18_0069A000, m1c_0069A000, m20_0069A000, m24_0069A000, m28_0069A000, m2c_0069A000, m30_0069A000, m34_0069A000, m38_0069A000, m3c_0069A000, m40_0069A000, m44_0069A000, m48_0069A000;
    std::list<int, AlC_0069A000_0069A000<int> > l4c;
    Map_0069A000_0069A000 m50;
    Map_0069A000_0069A000 m5c;
    std::vector<int> v68;
    int m74;
    int m78_0069A000;
    std::list<Item20_0069A000_0069A000> l7c;
    std::list<Item20_0069A000_0069A000> l80;
    Map_0069A000_0069A000 m84;
    Map_0069A000_0069A000 m90;
    std::hash_map<unsigned, void *, std::hash<unsigned>, std::equal_to<unsigned>, Al_448_00448E30_0069A000<std::pair<const unsigned, void *> > > h9c;
    Map_0069A000_0069A000 mb0;
    int mbc_0069A000;
    int pad_0xc0[4];
    std::vector<int> vd0;
    bool bdc_0069A000, bdd_0069A000, bde_0069A000, bdf_0069A000, be0_0069A000, be1_0069A000;
    cSC4BuildingDevelopmentSimulator_0069A000_0069A000();
};
#pragma code_seg(".text$0069A000")
cSC4BuildingDevelopmentSimulator_0069A000_0069A000::cSC4BuildingDevelopmentSimulator_0069A000_0069A000()
    : b10_0069A000(0), b11_0069A000(0), m14_0069A000(0), m18_0069A000(0), m1c_0069A000(0), m20_0069A000(0), m24_0069A000(0), m28_0069A000(0), m2c_0069A000(0), m30_0069A000(0), m34_0069A000(0), m38_0069A000(0), m3c_0069A000(0), m40_0069A000(0), m44_0069A000(0), m48_0069A000(0),
      m78_0069A000(0), mbc_0069A000(0), bdc_0069A000(0), bdd_0069A000(0), bde_0069A000(0), bdf_0069A000(0), be0_0069A000(0), be1_0069A000(0)
{
    m74 = 0;
}
#pragma code_seg()

// submitted: ploppable-llama; model claude-opus-5-5
