struct G186R_006E3BC0 { int x0, y0, x1, y1; };
struct G186P_006E3BC0 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual void vfn_0xc(); virtual void vfn_0x10(); virtual void vfn_0x14(); virtual void vfn_0x18(); virtual void vfn_0x1c(); virtual void vfn_0x20(); virtual void Get(int, int, unsigned*); };
struct G186C_006E3BC0 { float Out_005f4250(float); };
extern G186C_006E3BC0* DAT_00b49bac;
struct G186S_006E3BC0 {
    char pad_0xad[8];
    int GetRequestedShare(G186R_006E3BC0* r);
};
#pragma code_seg(".text$006E3BC0")
int G186S_006E3BC0::GetRequestedShare(G186R_006E3BC0* r)
{
    unsigned sum = 0;
    for (int x = r->x0; x <= r->x1; x++)
    {
        for (int y = r->y0; y <= r->y1; y++)
        {
            unsigned v;
            ((G186P_006E3BC0*)((char*)this - 8))->Get(x, y, &v);
            sum += v;
        }
    }
    unsigned area = (r->y1 - r->y0 + 1) * (r->x1 - r->x0 + 1);
    float a_8 = (float)(sum / area) * (1.0f / 32767.0f);
    float f = DAT_00b49bac->Out_005f4250(a_8) + 12582912.0f;
    return *(int*)&f - 0x4b400000;
}
#pragma code_seg()
