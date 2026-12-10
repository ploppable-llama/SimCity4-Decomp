//@@block 004F9050
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct O9050 { V1 V1 V1 virtual void Set(int, long, int); virtual int Get(int); };
struct L9050 { L9050* next; };
struct V9050 { float x, y, z; V9050() {} V9050& operator=(const V9050& o) { x = o.x; y = o.y; z = o.z; return *this; } };
struct C9050 {
    char pad[0x10]; O9050* m10; char p14[0xc]; V9050 a; char p2c[0x20]; L9050* m4c; char p50[4]; V9050 b;
    void UpdatePosition(); void Effects(); void Pan3D();
};
#pragma code_seg(".text$004F9050")
void C9050::UpdatePosition()
{
    if (m4c->next != m4c)
    {
        switch (m10->Get(0x39))
        {
        case 0x0a63a543:
            Effects();
            break;
        case 0x7dcded3d:
            Pan3D();
            break;
        }
    }
    V9050 p;
    if (m4c->next == m4c)
        p = a;
    else
        p = b;
    m10->Set(0x20, (long)p.x, 1);
    m10->Set(0x21, (long)p.y, 1);
    m10->Set(0x22, (long)p.z, 0);
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: recorded draft passes an uninitialised vector to the three Set calls and assigns it afterwards; the original selects a (empty list) or b first. Also the message id check is a switch.
