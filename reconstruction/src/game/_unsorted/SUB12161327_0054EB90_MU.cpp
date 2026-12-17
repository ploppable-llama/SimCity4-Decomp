#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Dir_0054EB90 { unsigned char v; };
struct T4eb9_0054EB90 { V16 V16 V4 virtual char f36(int, int, Dir_0054EB90, int, int); };
struct T2 { V16 V16 V4 virtual char f36(int, int, int, int, int); };
struct O4eb9_0054EB90 { V16 V16 V16 V1 virtual T2* f49(); };
struct G4eb9_0054EB90 { V4 V4 V4 V1 V1 V1 virtual O4eb9_0054EB90** f15(int, Dir_0054EB90, int, int); };
extern G4eb9_0054EB90* DAT_00b43d54_0054EB90;
struct C4eb9_0054EB90 { char pad[0x1ec]; int m1ec; T4eb9_0054EB90* m1f0; Dir_0054EB90 d1f4, d1f5; unsigned char b1f6, b1f7; char Fn(int p); };
#pragma code_seg(".text$0054EB90")
char C4eb9_0054EB90::Fn(int p)
{
    char r = 0;
    T4eb9_0054EB90* t = m1f0;
    if (t)
    {
        int lvl = b1f7 & 0xf; Dir_0054EB90 d5 = d1f5; Dir_0054EB90 d4 = d1f4;
        r = t->f36(p, lvl, d5, 0xff, 0);
        if (!r)
        {
            G4eb9_0054EB90* g = DAT_00b43d54_0054EB90; int id = m1ec;
            O4eb9_0054EB90** pp = g->f15(id, d4, 1, lvl);
            if (pp && *pp)
            {
                T2* t2 = (*pp)->f49();
                if (t2)
                {
                    r = t2->f36(p, lvl, (d4.v + 2) % 4, 0xff, 0);
                }
            }
        }
    }
    return r;
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
