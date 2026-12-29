extern "C" void *memmove(void *, const void *, unsigned);
typedef unsigned int u32;
struct G97B_Base_006F1080 { virtual void v0(); virtual u32 AddRef(); bool QI(u32 id, void **out); };
struct G97B_006484D0_006F1080 : G97B_Base_006F1080 { bool QI2(u32 id, void **out); };
struct G97B_Sub_006F1080 { virtual void v0(); virtual u32 AddRef(); };
struct G97B_00576E10_006F1080 { virtual void v0(); virtual u32 AddRef(); char pad_0x4[0x24-4]; int sub; bool QI2(u32 id, void **out); bool Base(u32 id, void **out); };
struct G97B_Rel_006F1080 { virtual void v0(); virtual void v1(); virtual void Release(); };
struct G97B_006F1080 { char pad_0xad[0xa04]; G97B_Rel_006F1080 **b; G97B_Rel_006F1080 **e; void RemovePropRequester(G97B_Rel_006F1080 *p); G97B_Rel_006F1080 **Er(G97B_Rel_006F1080 **it){ G97B_Rel_006F1080 **n = it+1; if (e != n) memmove(it, n, (char*)e-(char*)n); --e; return it;} };
struct G97B_00654140_006F1080 { void GetB(int *out); };
struct G97B_Prim_006F1080 { virtual void v0(); virtual void v1(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10();
 virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void vfn_0x24(); virtual void vfn_0x28(int *a, int *b); };
struct G97B_Mid_006F1080 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual bool Get(u32 id, float *out); };
struct G97B_006E0F60_006F1080 { char pad_0xad[8]; G97B_Mid_006F1080 m; float R(u32 id); };
extern "C" void *memmove(void *, const void *, unsigned);
#pragma code_seg(".text$006F1080")
void G97B_006F1080::RemovePropRequester(G97B_Rel_006F1080 *p)
{
    G97B_Rel_006F1080 **it = b;
    G97B_Rel_006F1080 ** c_213 = *(G97B_Rel_006F1080 ** volatile*)&e;
    if (it == c_213)
    {
        return;
    }
    do
    {
        if (*it == p)
        {
            G97B_Rel_006F1080 ** c_31 = it;
            Er(c_31);
            p->Release();
            return;
        }
        ++it;
    }
    while (it != c_213);
}
#pragma code_seg()
