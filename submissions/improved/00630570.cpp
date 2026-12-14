//@@block 00630570
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
int FUN_0062fdb0(...);
struct R630q { unsigned u0, u4; int i8; };
struct P630q { int a, b; };
struct O630q { V16 V16 V1 V1 virtual char f88(int, int); };
struct C630q {
    char p0[0x44]; O630q* o44; int v48; char p1[8]; R630q* recs; char p2[8]; P630q* tab;
    char p3[0x10]; int n74; int n78; char p4[0x364 - 0x7c]; int v364;
    char FUN_0062eb80(int, int);
    char FUN_0062fed0(int*, int*, int*, int, int);
    int FUN_0062f760(int*, int*, int, int, int);
    bool Run(int a2, int* p3, int* p4, int* p5, int a6, int a7);
};
#pragma code_seg(".text$00630570")
bool C630q::Run(int a2, int* p3, int* p4, int* p5, int a6, int a7)
{
    int i = a2 - 1;
    *p3 = i;
    if (i >= 0 && recs[i].i8 == 0 && FUN_0062eb80(i, a7)) {
        *p4 = a2 + 1;
        if (a2 + 1 < n78 - 1) {
            for (;;) {
                R630q* r = &recs[*p4];
                if (r->i8 != 0) return false;
                if (!FUN_0062fdb0(v364, tab[r->u0].a, tab[r->u0].b, tab[r->u4].a, tab[r->u4].b)) return false;
                if (!FUN_0062eb80(*p4, a7)) return false;
                unsigned u = recs[*p4].u0;
                if (u <= recs[*p4].u4) {
                    do {
                        if (o44->f88(tab[u].a, tab[u].b)) goto next;
                        ++u;
                    } while (u <= recs[*p4].u4);
                }
                if (*p4 >= n74) return false;
                int out;
                FUN_0062fed0(p3, p4, &out, a6, a7);
                return (*p5 = FUN_0062f760(p3, p4, 1, out, a7)) >= 0;
            next:
                int k = *p4 + 1;
                *p4 = k;
                if (k >= n78 - 1) return false;
            }
        }
    }
    return false;
}
#pragma code_seg()







// submitted: noratheexplora
// fixes-bug: 0062FED0 writes its 3rd argument into a separate out variable that becomes the 4th argument of 0062F760, while the 5th is the caller's original a7 (draft passed &a7 and then a7 twice, so both read the overwritten value)
// improves: 00630570
