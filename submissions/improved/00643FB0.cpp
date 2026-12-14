//@@block 00643FB0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Vec3 { float x, y, z; int _pad_prm[2]; };
struct IntVec { int* b; int* e; int* c; };
struct Occ { V16 V4 V4 virtual char s24(); virtual char s25(); };
struct Terrain { V4 V4 V4 virtual float s12(unsigned int); };
struct Conn { int v; bool FUN_00620ec0(int); };
struct Cell {
    char pad0[8]; int flags; char pad1[0xc]; Conn conn[16];
    float h[4]; char pad2[0x40]; unsigned int ids[4];
};
int __fastcall FUN_00623ec0(int);
void __cdecl FUN_00643830(Occ*, Vec3*, Vec3*);
extern int DAT_00aa8f68[];
extern int DAT_00aa8fb8[];
struct Tool {
    char pad0[0x44]; Terrain* terrain; char pad1[0x238 - 0x48]; float sz; char pad2[0x248 - 0x23c]; unsigned int w;
    int FUN_006439c0(Occ*, IntVec**, Vec3*, Vec3*, float);
    void FUN_00643e10(Occ*, IntVec**, Cell*);
    void FUN_00643fb0(Occ*, Cell*, IntVec*, int);
};
template <class T> inline T *W_addr(T &r) { return &r; }
#pragma code_seg(".text$00643FB0")
void Tool::FUN_00643fb0(Occ* occ, Cell* cell, IntVec* edges, int mode)
{
    unsigned char b1 = occ->s24();
    char b2 = occ->s25();
    IntVec* c_609 = edges;
    IntVec* ev = c_609;
    int n = c_609->e - c_609->b;
    Vec3 P1, P2;
    {
        unsigned char c_254 = b1;
        for (int i = 0; i < n; i += 2)
        {
            float h1, h2;
            int e1, e2;
            float z;
            if (b2)
            {
                e1 = DAT_00aa8fb8[c_609->b[i + 1] + (c_254 * 5)];
            }
            else
            {
                e1 = DAT_00aa8f68[c_609->b[i] + (c_254 * 5)];
            }
            if (e1 != 4)
            {
                h1 = terrain->s12(cell->ids[e1]);
                z = cell->h[e1];
            }
            else
            {
                Terrain* t = terrain;
                float s_ip454 = t->s12(cell->ids[0]) + (t->s12(cell->ids[1]));
                s_ip454 = t->s12(cell->ids[3]) + s_ip454;
                Terrain* c_289 = t;
                h1 = (c_289->s12(cell->ids[2]) + s_ip454) * 0.25f;
                z = (cell->h[3] + cell->h[2] + cell->h[1] + cell->h[0]) * 0.25f;
            }
            char ok1 = 1;
            if (z - h1 > 0.01f == 0)
            {
                ok1 = 0;
            }
            if (b2)
            {
                e2 = DAT_00aa8fb8[c_609->b[i] + (c_254 * 5)];
            }
            else
            {
                e2 = DAT_00aa8f68[c_609->b[i + 1] + (c_254 * 5)];
            }
            if (e2 != 4)
            {
                unsigned a_78 = cell->ids[e2];
                h2 = terrain->s12(a_78);
                z = cell->h[e2];
            }
            else
            {
                terrain = terrain;
                float s = terrain->s12(cell->ids[0]);
                s = terrain->s12(cell->ids[1]) + s;
                s = terrain->s12((cell->ids[2])) + s;
                h2 = (terrain->s12(cell->ids[3]) + s) * 0.25f;
                z = (cell->h[3] + cell->h[2] + cell->h[1] + cell->h[0]) * 0.25f;
            }
            char ok2 = (z - h2 > 0.01f);
            if (ok1 || ok2)
            {
                float y;
                if (e1 != 4)
                {
                    unsigned int u = cell->ids[e1];
                    unsigned int c_354 = w;
                    *W_addr(P1.x) = (float)(u % c_354) * sz;
                    P1.z = (float)(u / c_354) * sz;
                    y = cell->h[e1];
                }
                else
                {
                    unsigned int u2 = cell->ids[2], u0 = cell->ids[0];
                    unsigned int c_192 = u2;
                    unsigned int c_175 = w;
                    unsigned int r2 = c_192 % c_175, q2 = c_192 / c_175, r0 = u0 % c_175, q0 = u0 / c_175;
                    P1.z = ((float)q2 * sz + (float)q0 * sz) * 0.5f;
                    P1.x = ((float)r2 * sz + (float)r0 * sz) * 0.5f;
                    y = (cell->h[3] + cell->h[2] + cell->h[1] + cell->h[0]) * 0.25f;
                }
                P1.y = y;
                if (e2 != 4)
                {
                    unsigned int u = cell->ids[e2];
                    P2.x = (float)(u % w) * sz;
                    P2.z = (float)(u / w) * sz;
                    y = cell->h[e2];
                }
                else
                {
                    unsigned int u2, u0;
                    u0 = cell->ids[0];
                    u2 = cell->ids[2];
                    unsigned int c_130 = w;
                    u2 = u2;
                    c_130 = c_130;
                    unsigned int r2 = u2 % c_130, q2 = u2 / c_130, r0 = u0 % c_130, q0 = u0 / c_130;
                    P2.x = ((float)r2 * sz + (float)r0 * sz) * 0.5f;
                    P2.z = ((float)q0 * sz + (float)q2 * sz) * 0.5f;
                    y = (cell->h[3] + cell->h[2] + cell->h[1] + cell->h[0]) * 0.25f;
                }
                P2.y = y;
                {
                    char flat = 1;
                    if (e1 != 4 && e2 != 4)
                    {
                        int edge;
                        int ty = FUN_00623ec0(cell->flags);
                        if (e1 == ((e2 + 1) & 3))
                        {
                            edge = -e2 & 3;
                            flat = !cell->conn[ty].FUN_00620ec0(edge);
                        }
                        else
                        {
                            if (e2 == ((e1 + 1) & 3))
                            {
                                edge = -e1 & 3;
                            }
                            else
                            {
                                goto side;
                            }
                            flat = !cell->conn[ty].FUN_00620ec0(edge);
                        }
                        if (!flat)
                        {
                            goto skip;
                        }
                    }
                    side:
                    Vec3 c_1 = P1;
                    FUN_00643830(occ, &P1, &P2);
                    skip:
                    if (mode == 1)
                    {
                        FUN_006439c0(occ, &ev, &P1, &P2, (float)(flat ? 3.0 : 0.01));
                    }
                }
            }
        }
    }
    if (mode == 2)
    {
        FUN_00643e10(occ, &ev, cell);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft passes the address of an uninitialised IntVec* (ev_s1) to 006439C0/00643E10 where the original passes &ev (local copy of the edges arg), clobbers cell from it after the mode-2 call, and swaps the corner heights (P2.y gets the e1 height, P1.y the e2 height); volatile copies removed, redundant n>=1 guard dropped
// improves: 00643FB0
