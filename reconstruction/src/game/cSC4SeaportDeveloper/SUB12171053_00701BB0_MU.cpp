#include <vector>
struct F1_Terr_00701BB0 {
    virtual void v0_00701BB0(); virtual void v1_00701BB0(); virtual void v2_00701BB0(); virtual void v3();
    virtual void v4(); virtual void v5_00701BB0(); virtual void v6_00701BB0();
    virtual unsigned W(); virtual unsigned H();
    virtual void v9_00701BB0(); virtual void v10_00701BB0(); virtual void v11_00701BB0(); virtual void v12_00701BB0();
    virtual void v13_00701BB0(); virtual void v14_00701BB0(); virtual void v15_00701BB0(); virtual void v16_00701BB0();
    virtual void v17_00701BB0(); virtual void v18_00701BB0(); virtual void v19_00701BB0(); virtual void v20_00701BB0();
    virtual void v21_00701BB0(); virtual void v22_00701BB0(); virtual void v23_00701BB0(); virtual void v24_00701BB0();
    virtual void v25_00701BB0(); virtual void v26_00701BB0(); virtual void v27_00701BB0(); virtual void v28_00701BB0();
    virtual void v29_00701BB0(); virtual void v30_00701BB0(); virtual void v31_00701BB0(); virtual void v32_00701BB0();
    virtual void v33_00701BB0();
    virtual char IsWater(unsigned, unsigned);
};
extern F1_Terr_00701BB0* DAT_00b43cf4_00701BB0;
struct F1_Sim_00701BB0;
struct F1_Vec_00701BB0 : std::vector<unsigned char> { void Resize(unsigned, const unsigned char&); };
struct F1_Ctx_00701BB0 { union { struct { F1_Sim_00701BB0* s; char d; }; double al; }; };

struct F1_Sim_00701BB0 {
    char pad0[0x65]; char m65; char m66; char pad67;
    F1_Vec_00701BB0 buf; unsigned w; unsigned h;
    void FUN_00701bb0();
};
int FUN_007010a0_00701BB0(...);
short FUN_007017a0_00701BB0(...);
int FUN_007017d0_00701BB0(...);
long FUN_005e3ac0_00701BB0(unsigned, unsigned, int, int, int, unsigned, unsigned, void*, int, void*, void*, void*, void*);
#pragma code_seg(".text$00701BB0")
void F1_Sim_00701BB0::FUN_00701bb0()
{
    unsigned ww = 0;
    F1_Terr_00701BB0* t = DAT_00b43cf4_00701BB0;
    if (t == 0)
        return;
    w = t->W();
    h = t->H();
    buf.Resize(w * h, 0);
    unsigned char prev;
    unsigned x, z;
    for (z = 0; z < h; z++)
    {
        for (x = 0; x < w; x++)
        {
            if (t->IsWater(x, z))
                buf[w * z + x] = 0x80;
            else
                buf[w * z + x] = 0;
        }
    }
    unsigned char pb = 0xff;
    m66 = 0;
    F1_Ctx_00701BB0 ctx;
    ctx.s = this;
    ctx.d = 1;
    for (x = 0; x < w; x++)
    {
        int v = buf[x];
        if ((v & 0x80) != pb)
        {
            pb = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0_00701BB0(x, 0, 0, 0, 0, w, h, (void*)FUN_007010a0_00701BB0, 0, (void*)FUN_007017a0_00701BB0, &ctx, (void*)FUN_007017d0_00701BB0, &ctx);
            }
        }
    }
    ctx.d = 8;
    prev = 0xff;
    for (x = 0; x < w; x++)
    {
        unsigned hh = h;
        unsigned last = hh - 1;
        ww = w;
        int v = buf[last * ww + x];
        if ((v & 0x80) != prev)
        {
            prev = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0_00701BB0(x, last, 0, 0, 0, ww, hh, (void*)FUN_007010a0_00701BB0, 0, (void*)FUN_007017a0_00701BB0, &ctx, (void*)FUN_007017d0_00701BB0, &ctx);
            }
        }
    }
    pb = 0xff;
    ctx.d = 2;
    for (z = 0; z < h; z++)
    {
        unsigned ww = w;
        int v = buf[ww * z];
        if ((v & 0x80) != pb)
        {
            pb = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0_00701BB0(0, z, 0, 0, 0, ww, h, (void*)FUN_007010a0_00701BB0, 0, (void*)FUN_007017a0_00701BB0, &ctx, (void*)FUN_007017d0_00701BB0, &ctx);
            }
        }
    }
    ctx.d = 4;
    prev = 0xff;
    for (z = 0; z < h; z++)
    {
        unsigned ww = w;
        int v = buf[(z + 1) * ww - 1];
        if ((v & 0x80) != prev)
        {
            prev = v & 0x80;
            if (v & 0x80)
            {
                m66 = 1;
                FUN_005e3ac0_00701BB0(ww - 1, z, 0, 0, 0, ww, h, (void*)FUN_007010a0_00701BB0, 0, (void*)FUN_007017a0_00701BB0, &ctx, (void*)FUN_007017d0_00701BB0, &ctx);
            }
        }
    }
    m65 = 0;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
