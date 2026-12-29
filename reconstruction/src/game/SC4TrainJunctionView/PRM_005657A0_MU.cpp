//@@block 005657A0
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define VS1 virtual void VP(vslot,__COUNTER__)();
#define VS4 VS1 VS1 VS1 VS1
#define VS16 VS4 VS4 VS4 VS4
template <class T> struct W_prmw_005657A0 { T v; W_prmw_005657A0() {} W_prmw_005657A0(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_005657A0 &operator=(T x) { v = x; return *this; } };
struct SStr_005657A0 { char* b; char* e; char* c; };
struct Node_005657A0 { W_prmw_005657A0<int> item; char pad_u1[0x50]; Node_005657A0* next; };
struct Rect4_005657A0 { int x0, y0, x1, y1; };
struct Grid_005657A0 { VS4 VS4 VS4 VS1 virtual Node_005657A0* GetAt(int, int); VS1 VS1 VS1 virtual Rect4_005657A0* GetRect(); VS16 VS4 VS1 VS1 VS1 virtual int Query(int, unsigned char, SStr_005657A0*, int*); };
struct Mgr2_005657A0 { VS16 VS16 VS4 VS4 virtual Grid_005657A0* GetGrid(); };
extern Mgr2_005657A0* DAT_00b43cec_005657A0;
void __cdecl FUN_0090cf63_005657A0(void*);
struct TJV_005657A0 { char pad_u2[0x18]; float m18; unsigned char FUN_00564be0_005657A0(void*, int, int, int, int, SStr_005657A0*, int); bool Update(void*); };
#pragma code_seg(".text$005657A0")
bool TJV_005657A0::Update(void* ctx)
{
    Grid_005657A0* g = DAT_00b43cec_005657A0->GetGrid();
    bool r_170 = true;
    if (g)
    {
        m18 = 0.1;
        {
            Rect4_005657A0* r = g->GetRect();
            for (int x = r->x0; x <= r->x1; x++)
            {
                for (int y = r->y0; y <= r->y1; y++)
                {
                    Node_005657A0* n = g->GetAt(x, y);
                    while (n != 0)
                    {
                        int item = n->item;
                        SStr_005657A0 s;
                        s.b = 0;
                        char* c_155 = s.e;
                        s.e = 0;
                        s.c = 0;
                        {
                            unsigned char i = 0;
                            do
                            {
                                int out;
                                long res = g->Query(item, i, &s, ((&out)));
                                if (res)
                                {
                                    FUN_00564be0_005657A0(ctx, x, y, item, res, &s, out);
                                }
                                ++i;
                            }
                            while (4 > i);
                        }
                        n = n->next;
                        if (s.b)
                        {
                            FUN_0090cf63_005657A0(s.b);
                        }
                    }
                }
            }
        }
        r_170 = true;
    }
    return r_170;
}
#pragma code_seg()
