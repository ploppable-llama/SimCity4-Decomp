#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct W443_00544300 {
    V4 virtual unsigned f10();
    V16 V16 V16 V16 V16 V4 V4 V1 V1 virtual unsigned char *f17c();
    V4 V1 V1 V1 virtual int *f19c();
};
struct Y443_00544300 { V4 V1 virtual W443_00544300 *f14(); };
struct X443_00544300 { V4 V4 V1 virtual Y443_00544300 *f24(unsigned); };
struct A443_00544300 { V4 V1 V1 virtual X443_00544300 *f18(); };
struct P443_00544300 { V1 V1 V1 virtual A443_00544300 *f0c(); };
struct cSC4PedestrianManager_00544300 {
    V16 V16 V16 V16 V4 V1 V1 virtual void f118_00544300(int, A443_00544300 *, int, int, int, int);
    char pad_0xad[0x38];
    unsigned f3c;
    char pad_0xad2[8];
    unsigned f48;
    bool HandleNewBuilding(P443_00544300 *p);
};
#pragma code_seg(".text$00544300")
bool cSC4PedestrianManager_00544300::HandleNewBuilding(P443_00544300 *p)
{
    X443_00544300 *a = p->f0c()->f18();
    Y443_00544300 *o1 = a->f24(0xe9aee3dc);
    Y443_00544300 *o2 = a->f24(0xe9aee3dd);
    if (o1)
    {
        W443_00544300 *z = o1->f14();
        int *arr = z->f19c();
        unsigned char *buf = 0;
        unsigned n2 = 0;
        if (o2)
        {
            W443_00544300 *w = o2->f14();
            buf = w->f17c();
            n2 = w->f10();
        }
        for (unsigned i = 0; i < z->f10(); i++)
        {
            if (f48 >= f3c)
                return true;
            int v;
            if (buf && i < n2)
                v = buf[i];
            else
                v = 1;
            f118_00544300(arr[i], p->f0c(), v, 0, 2, 2);
        }
    }
    return true;
}
#pragma code_seg()
