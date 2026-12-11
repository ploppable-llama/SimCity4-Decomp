
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Arr51 { V4 virtual unsigned Count(); V64 V16 V16 V1 V1 virtual int* Data(); };
struct B51 { V4 V1 virtual Arr51* Get(); };
struct A51 { V4 V4 V1 virtual B51* Find(unsigned id); };
struct O51 { V4 V1 V1 virtual A51* Props(); };
struct RZR51 { int d[6]; RZR51(int seed); double RandomDoubleUniform(); };
extern const float g_one_a81228;
struct GT51 { char p[0x10]; int id; char p2[0x2c - 0x14]; float chance; bool IsOccupantIncluded(O51* o); };
#pragma code_seg(".text$0051C3D0")
bool GT51::IsOccupantIncluded(O51* o)
{
    bool r = false;
    B51* b = o->Props()->Find(0xaa1dd396);
    if (id != 0 && b != 0)
    {
        Arr51* a = b->Get();
        int* d = a->Data();
        for (unsigned i = 0; i < a->Count(); i++)
            if (d[i] == id) { r = true; break; }
    }
    if (r && chance < g_one_a81228)
    {
        RZR51 rng(-1);
        return rng.RandomDoubleUniform() <= chance;
    }
    return r;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: the volatile draft copies r into rr before the search loop and tests/returns rr, so it always returns false
// improves: 0051C3D0
