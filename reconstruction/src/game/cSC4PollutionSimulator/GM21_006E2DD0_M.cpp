struct G21Sm { virtual void vfn_0x0();virtual void vfn_0x4();virtual void vfn_0x8();virtual void vfn_0xc();virtual void vfn_0x10();virtual void vfn_0x14();virtual void vfn_0x18();virtual void vfn_0x1c();virtual void vfn_0x20();virtual void vfn_0x24();virtual void vfn_0x28();virtual void vfn_0x2c();virtual void vfn_0x30();virtual void vfn_0x34();virtual void vfn_0x38();virtual void vfn_0x3c();virtual void vfn_0x40();virtual void vfn_0x44();virtual void vfn_0x48();virtual void vfn_0x4c();virtual void vfn_0x50();virtual void vfn_0x54();virtual void vfn_0x58();virtual void vfn_0x5c();virtual void vfn_0x60();virtual void vfn_0x64();virtual void vfn_0x68();virtual void vfn_0x6c();virtual void vfn_0x70();virtual void vfn_0x74();virtual void vfn_0x78();virtual void vfn_0x7c();virtual void vfn_0x80();virtual void vfn_0x84();virtual void vfn_0x88();virtual void vfn_0x8c();virtual void vfn_0x90();virtual void vfn_0x94();virtual void vfn_0x98();virtual void vfn_0x9c();virtual void vfn_0xa0();virtual void vfn_0xa4();virtual void vfn_0xa8();virtual void vfn_0xac();virtual void vfn_0xb0();virtual void vfn_0xb4();virtual void vfn_0xb8();virtual void vfn_0xbc();virtual void vfn_0xc0();virtual void vfn_0xc4();virtual void vfn_0xc8();virtual void vfn_0xcc();virtual void vfn_0xd0(); virtual int Q(unsigned id, void *a, int *b); };
struct G21Pl : G21Sm { int GetIncineratorCurrentCapacity(void *a, int *b); };
#pragma code_seg(".text$006E2DD0")
int G21Pl::GetIncineratorCurrentCapacity(void *a, int *b)
{
    *b = 0;
    return Q(0xa8ebcf0c, a, b);
}
#pragma code_seg()
