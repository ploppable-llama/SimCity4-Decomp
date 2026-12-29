#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Src70_006EB070 { V64 V16 V4 V4 V4 V1 virtual int Get(); };
struct Sim70_006EB070 {
    char pad_u1[0x18]; Src70_006EB070 *src; char pad_0x1c[0x2d4 - 0x1c]; int sink;
    void IsPowered(int a, int b);
};
void __cdecl FUN_00603dd0_006EB070(int sink, int v, int a, int b);
#pragma code_seg(".text$006EB070")
void Sim70_006EB070::IsPowered(int a, int b)
{
    FUN_00603dd0_006EB070(sink, src->Get(), a, b);
}
#pragma code_seg()
// submitted: wave4-b; model claude-opus-5-5
