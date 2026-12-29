//@@block 00558FA0
#include <deque>
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Obj_558_00558FA0 { V16 V16 V16 V4 V4 V1 V1 V1 virtual void s59(int*, int*); };
struct Tr_53c_00558FA0;
struct Gl_558_00558FA0 { V16 V16 V4 V1 V1 virtual void s38(Tr_53c_00558FA0*, int, int); };
extern Gl_558_00558FA0* DAT_00b43d54_00558FA0;
struct Look_558_00558FA0 { Obj_558_00558FA0* o; int a; int b; };
struct Path_558_00558FA0 { Obj_558_00558FA0* o; int a; };
struct Tr_53c_00558FA0 {
    char pad_0xad0[0x204];
    std::deque<Look_558_00558FA0> q1;
    char pad_0x22c[0x27c - 0x22c];
    std::deque<Path_558_00558FA0> q2;
    char pad_0x2a4[0x2c8 - 0x2a4];
    int m2c8;
    bool BaseChooseNewDestination_00545160_00558FA0();
    bool ChooseNewDestination();
};
#pragma code_seg(".text$00558FA0")
bool Tr_53c_00558FA0::ChooseNewDestination()
{
    bool wasEmpty = q1.empty();
    bool r = BaseChooseNewDestination_00545160_00558FA0();
    if (m2c8 != 0 && !q1.empty()) {
        if (wasEmpty) {
            std::deque<Look_558_00558FA0>::iterator i;
            for (i = q1.begin(); i != q1.end(); ++i) {
                Gl_558_00558FA0* g = DAT_00b43d54_00558FA0;
                if (g) {
                    int a, b;
                    (*i).o->s59(&a, &b);
                    g->s38(this, a, b);
                }
            }
            std::deque<Path_558_00558FA0>::iterator j;
            for (j = q2.begin(); j != q2.end(); ++j) {
                Gl_558_00558FA0* g = DAT_00b43d54_00558FA0;
                if (g) {
                    int a, b;
                    (*j).o->s59(&a, &b);
                    g->s38(this, a, b);
                }
            }
        } else {
            Gl_558_00558FA0* g = DAT_00b43d54_00558FA0;
            if (g) {
                int a, b;
                q1.back().o->s59(&a, &b);
                g->s38(this, a, b);
            }
        }
    }
    return r;
}
#pragma code_seg()


