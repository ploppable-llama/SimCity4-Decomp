inline void *operator new(unsigned, void *p) { return p; }
struct X88_007434E0 { virtual void v0(); virtual void AddRef(); virtual void Release(); virtual void v3(); virtual void v4(); virtual void V5(unsigned id); virtual void v6(); virtual void v7(); virtual void v8(); virtual void v9(); virtual void v10(); virtual void V11(unsigned v); X88_007434E0(); };
struct S88_007434E0 { virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void V4(X88_007434E0 *x, int z); };
extern S88_007434E0 *DAT_00b43ccc;
void *__cdecl N88_009133DA(unsigned n);
struct cSTETerrain_007434E0 { char pad_0xad[0xdd]; unsigned char f; void SetWaterSurfaceDisplayState(unsigned char v); };
#pragma code_seg(".text$007434E0")
void cSTETerrain_007434E0::SetWaterSurfaceDisplayState(unsigned char v)
{
    if (f == v) return;
    f = v;
    X88_007434E0 *p = (X88_007434E0 *)N88_009133DA(0x2c);
    X88_007434E0 *n;
    if (p) n = new (p) X88_007434E0(); else n = 0;
    if (n) n->AddRef();
    n->V5(0x6ab97795);
    n->V11(v);
    DAT_00b43ccc->V4(n, 0);
    n->Release();
}
#pragma code_seg()
