//@@block 0063BDC0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
typedef unsigned int uint;
struct Info { char p[0x1c]; int f1c; char pad_0x20[0xc8 - 0x20]; int fc8, fcc, fd0, fd4, fd8; char pad_0xdc[0x114 - 0xdc]; };
extern Info DAT_00b452c8_0063BDC0_0063BDC0[];
struct Crew_0063BDC0_0063BDC0 {
    V1 virtual void AddRef(); virtual void Release(); V1 virtual void Init(int, int, int, int, int, int);
    Crew_0063BDC0_0063BDC0 *FUN_006070c0();
    void FUN_00608770();
};
struct Seg_0063BDC0_0063BDC0 { int x, y; };
void __cdecl FUN_00407990_0063BDC0_0063BDC0();
void *__cdecl FUN_005e55e0_0063BDC0_0063BDC0(uint);
struct Tool_0063BDC0_0063BDC0 {
    V16 virtual void s16_0063BDC0_0063BDC0(); V1 virtual void s18_0063BDC0_0063BDC0(Seg_0063BDC0_0063BDC0 *, Seg_0063BDC0_0063BDC0 *, int, int);
    char pad_u1[0x4e]; char m52; char pad_0x53[0x118 - 0x53]; Seg_0063BDC0_0063BDC0 *b; Seg_0063BDC0_0063BDC0 *e;
    char FUN_0063b830_0063BDC0_0063BDC0(char, Crew_0063BDC0_0063BDC0 *, int, int, int);
    void PlaceAllSegments(char a0, int a1, int a2, int type);
};
#pragma code_seg(".text$0063BDC0")
void Tool_0063BDC0_0063BDC0::PlaceAllSegments(char a0, int a1, int a2, int type)
{
    char saved = m52;
    m52 = 0;
    FUN_00407990_0063BDC0_0063BDC0();
    Crew_0063BDC0_0063BDC0 *crew = 0;
    Info *inf = &DAT_00b452c8_0063BDC0_0063BDC0[type];
    if (a0)
    {
        switch (type)
        {
            case 0:
            case 1:
            case 2:
            case 3:
            case 6:
            case 8:
            case 9:
            case 10:
            case 11:
            case 12:
            {
                void *m = FUN_005e55e0_0063BDC0_0063BDC0(0x54);
                if (m)
                {
                    crew = ((Crew_0063BDC0_0063BDC0 *)m)->FUN_006070c0();
                }
                else
                {
                    crew = 0;
                }
                crew->AddRef();
                crew->Init(inf->f1c, inf->fc8, inf->fcc, inf->fd0, inf->fd4, inf->fd8);
            }
        }
    }
    int n = (e - b) - 1;
    for (int i = 0; i < n; i++)
    {
        Seg_0063BDC0_0063BDC0 *s = &b[i];
        Seg_0063BDC0_0063BDC0 p, q;
        p.x = s[0].x;
        p.y = s[0].y;
        q.x = s[1].x;
        q.y = s[1].y;
        s18_0063BDC0_0063BDC0(&p, &q, a1, type);
        s16_0063BDC0_0063BDC0();
        FUN_0063b830_0063BDC0_0063BDC0(a0, crew, a1, a2, type);
    }
    if (crew)
    {
        crew->FUN_00608770();
        crew->Release();
    }
    m52 = saved;
}
#pragma code_seg()
