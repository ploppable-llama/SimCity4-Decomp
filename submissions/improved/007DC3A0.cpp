//@@block 007DC3A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Vert { float x, y, z; unsigned c; };
struct Cell { unsigned x, z; };
struct Terrain {
    V4 V1 V1 V1
    virtual unsigned MaxX();                    // 7
    virtual unsigned MaxZ();                    // 8
    V1 V1 V1
    virtual float Alt(int);                     // 12
    V16 V1 V1
    virtual float Water(int);                   // 31
    V16 V16 V4 V1 V1
    virtual char Flip(unsigned, unsigned);      // 70
};
struct Frustum { char In(Vert*); };
struct Ctx { char pad[0x24]; Frustum* fr; int SetVB(int, int, Vert*); void Draw(int, int, unsigned short*); };
struct Bld {
    V4 V4 V4
    virtual unsigned Flags();                   // 12
    V16 V4 V4 V1 V1 V1
    virtual char Ok();                          // 40
    V4 V4 V4 V1 V1 V1
    virtual float Alt(float, float);            // 56
};
struct Occ { virtual char QI(unsigned, Bld**); V1 virtual void Release(); };
struct OccMgr { V16 V16 virtual char Get(Occ**, unsigned, unsigned, int); };   // 32
extern Terrain* g_b43cf4;
extern OccMgr* g_b43d0c;
extern float kOffF[4][2];
extern int kOffI[4][2];
struct Rel { V1 V1 virtual void Release(); };
struct Cells {
    char pad[0xe];
    char me;
    char mf;
    Cell* begin;
    Cell* end;
    int m18;
    float m1c;
    float m20;
    char p24[0xc];
    unsigned* colors;
    char p34[0x18];
    int m4c;
    void Draw(Ctx*, unsigned*);
};
static __forceinline int FFloor(float t) {
    float a = t - 0.5f + 12582912.0f;
    int i = *(int*)&a + 0xb4c00000;
    int j = i + 1;
    if ((float)j == t) i = j;
    return i;
}
#pragma code_seg(".text$007DC3A0")
void Cells::Draw(Ctx* ctx, unsigned* color)
{
    Vert verts[1024];
    int numI;
    char flip;
    unsigned short idx[1536];
    int step[4];
    Frustum* fr = ctx->fr;
    Terrain* t = g_b43cf4;
    unsigned xmax = t->MaxX();
    unsigned zmax = t->MaxZ();
    int count = end - begin;
    {
        Cell cell;
        {
            numI = 0;
            int numV = 0;
            if (*(int*)&m1c != 0x41800000 || *(int*)&m20 != 0x41800000)
            {
                if (count <= 0)
                {
                    return;
                }
                else
                {
                    int i = 0;
                    do
                    {
                        unsigned c = color ? *color : colors[i];
                        Vert* v = &verts[numV];
                        v[0].c = c;
                        v[1].c = c;
                        v[2].c = c;
                        *(&v[3].c) = c;
                        int j = 0;
                        Vert* a_47 = &v[2];
                        while (j < 4)
                        {
                            Cell* cp = &begin[i];
                            unsigned x = cp->x + kOffI[j][0];
                            unsigned z = cp->z + kOffI[j][1];
                            if (x > xmax)
                            {
                                x = ~((int)x >> 31) & xmax;
                            }
                            if (z > zmax)
                            {
                                z = ~((int)z >> 31) & zmax;
                            }
                            float fx = (int)x * m1c;
                            v[j].x = fx;
                            float fz = (int)z * m20;
                            v[j].z = fz;
                            {
                                int cx = FFloor(fx * 0.0625f);
                                int n = (FFloor(fz * 0.0625f)) * (xmax + 1) + cx;
                                v[j].y = t->Alt(n);
                                if (me)
                                {
                                    float w = t->Water(n);
                                    if (w > v[j].y)
                                    {
                                        v[j].y = w;
                                    }
                                }
                            }
                            j++;
                        }
                        if (fr->In((&v[0])) || fr->In(a_47))
                        {
                            idx[numI + 1] = (unsigned short)(numV + 1);
                            idx[numI + 3] = (unsigned short)numV;
                            idx[numI] = (unsigned short)numV;
                            idx[numI + 2] = (unsigned short)(numV + 2);
                            idx[numI + 4] = (unsigned short)(numV + 2);
                            idx[numI + 5] = (unsigned short)(numV + 3);
                            numV += 4;
                            numI += 6;
                            if (numV >= 0x400)
                            {
                                ctx->SetVB(1, numV, verts);
                                numV = 0;
                                ctx->Draw(0, numI, idx);
                                numI = 0;
                            }
                        }
                        i++;
                    }
                    while (i < count);
                }
            }
            else
            {
                int i = 0;
                if (count <= 0)
                {
                    return;
                }
                do
                {
                    unsigned c = color ? *color : colors[i];
                    Vert* v = &verts[numV];
                    v[0].c = c;
                    v[1].c = c;
                    v[2].c = c;
                    v[3].c = c;
                    cell = begin[i];
                    if (cell.x < xmax && cell.z < zmax)
                    {
                        step[1] = (xmax + 1);
                        step[3] = -(xmax + 1);
                        {
                            int n = cell.z * (xmax + 1) + cell.x;
                            float fz = (float)(int)(cell.z << 4);
                            step[0] = 0;
                            step[2] = 1;
                            flip = t->Flip(cell.x, cell.z);
                            for (int j = 0; j < 4; j++)
                            {
                                n += step[j];
                                v[j].x = ((float)(int)(cell.x << 4)) + kOffF[j][0];
                                v[j].z = fz + kOffF[j][1];
                                v[j].y = t->Alt(n);
                                if (me)
                                {
                                    float w = t->Water(n);
                                    if (w > v[j].y)
                                    {
                                        v[j].y = w;
                                    }
                                }
                            }
                        }
                        Vert* a_182 = &v[0];
                        Vert* a_184 = &v[2];
                        if (fr->In(a_182) || fr->In(a_184))
                        {
                            if (mf)
                            {
                                Occ* occ = 0;
                                Occ** a_231 = &occ;
                                if (g_b43d0c->Get(a_231, cell.x, cell.z, m4c))
                                {
                                    Bld* b = 0;
                                    Occ* c_150 = occ;
                                    if (c_150->QI(0xa821ef94, &b))
                                    {
                                        float off = 0.0f;
                                        unsigned fl = b->Flags();
                                        if ((fl & 0x100000) && !b->Ok())
                                        {
                                            if (b)
                                            {
                                                ((Rel*)b)->Release();
                                            }
                                            if (occ)
                                            {
                                                occ->Release();
                                            }
                                            goto next1;
                                        }
                                        if (fl & 0x304)
                                        {
                                            off = 15.5f;
                                        }
                                        if (4)
                                        {
                                            Vert* fp_142 = v;
                                            int k = 0;
                                            do
                                            {
                                                fp_142->y = b->Alt(fp_142->x, fp_142->z) + off;
                                                k++;
                                                fp_142++;
                                            }
                                            while (k < 4);
                                        }
                                    }
                                    if (b)
                                    {
                                        ((Rel*)b)->Release();
                                    }
                                }
                                if (occ)
                                {
                                    occ->Release();
                                }
                            }
                            idx[numI + 1] = (unsigned short)(numV + 1);
                            idx[numI] = (unsigned short)numV;
                            if (flip)
                            {
                                idx[numI + 2] = (unsigned short)(numV + 3);
                                idx[numI + 4] = (unsigned short)(numV + 1);
                                idx[numI + 3] = (unsigned short)(numV + 3);
                                idx[numI + 5] = (unsigned short)(numV + 2);
                            }
                            else
                            {
                                idx[numI + 5] = (unsigned short)(numV + 3);
                                idx[numI + 3] = (unsigned short)numV;
                                idx[numI + 2] = (unsigned short)(numV + 2);
                                idx[numI + 4] = (unsigned short)(numV + 2);
                            }
                            numV += 4;
                            numI += 6;
                            if (numV >= 0x400)
                            {
                                ctx->SetVB(1, numV, verts);
                                ctx->Draw(0, numI, idx);
                                numV = 0;
                                numI = 0;
                            }
                        }
                    }
                    next1:
                    i++;
                }
                while (i < count);
            }
            if (numV)
            {
                ctx->SetVB(1, numV, verts);
                ctx->Draw(0, numI, idx);
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: V4/V64 padding macros were wrong (V4 = 3 slots), so every virtual call hit the wrong slot; slot-annotated interfaces now give the original's multiset (Terrain 7/8/12/31/70, OccMgr 32, Bld 12/40/56); MaxX (slot 7) is called before MaxZ; ctx->fr is at +0x24 not +0x28; volatile removed
// improves: 007DC3A0
