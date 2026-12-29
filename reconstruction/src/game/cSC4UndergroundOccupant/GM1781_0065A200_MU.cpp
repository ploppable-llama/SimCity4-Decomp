//@@block 0065A200
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
template <class T> struct W_prmw_0065A200 { T v; W_prmw_0065A200() {} W_prmw_0065A200(T x) : v(x) {} operator T &() { return v; } operator const T &() const { return v; } W_prmw_0065A200 &operator=(T x) { v = x; return *this; } };
struct ObjB_0065A200 { V1 V1 virtual void Release(); };
struct OffsB_0065A200 { int x, y; };
extern OffsB_0065A200 DAT_00b0cfe8_0065A200[];
char __cdecl FindConnB_0065A200(int, int, int, ObjB_0065A200**);
char __cdecl FindOccB_0065A200(int, int, ObjB_0065A200**, int);
struct OccB_0065A200 {
    V16 V4 V4 virtual unsigned char Dir_0065A200(); virtual char Flag();
    V16 V16 V16 V4 V4 virtual int Get();
    V4 V4 V4 V1 V1 V1 virtual int Count_0065A200(ObjB_0065A200*, int, int);
    char pad_0x4[0xfc - 4]; long ffc; char pad_0x100[0x23c - 0x100];
    int x, y; char pad_0x244[0x264 - 0x244]; W_prmw_0065A200<unsigned int> type;
    unsigned GetZipperPieceType(char* out);
};
#pragma code_seg(".text$0065A200")
unsigned OccB_0065A200::GetZipperPieceType(char* out)
{
    if (type != 0xca16374f || ffc != 0x4b00)
        return 0;
    {
        ObjB_0065A200 *c = 0;
        if (FindConnB_0065A200(x, y, Get(), &c)) {
            c->Release();
            return 0;
        }
    }
    unsigned char dir = Dir_0065A200();
    char fl = Flag();
    int a = (dir + 3) % 4;
    if (fl && (dir == 1 || dir == 3))
        a = (a + 2) % 4;
    int b = (dir + 1) % 4;
    if (fl && (dir == 1 || dir == 3))
        b = (b + 2) % 4;
    ObjB_0065A200 *o1 = 0, *o2 = 0;
    int n1 = 0, n2 = 0;
    FindOccB_0065A200(DAT_00b0cfe8_0065A200[a].x + x, DAT_00b0cfe8_0065A200[a].y + y, &o1, type);
    FindOccB_0065A200(DAT_00b0cfe8_0065A200[b].x + x, DAT_00b0cfe8_0065A200[b].y + y, &o2, type);
    if (o1) {
        n1 = Count_0065A200(o1, a, 4);
        o1->Release();
    }
    if (o2) {
        n2 = Count_0065A200(o2, b, 4);
        o2->Release();
    }
    if (n1 >= 2 && n2 >= 2)
        return 2;
    if (n1 == 1 && n2 >= 3) {
        *out = 1;
        return n1;
    }
    if (n2 == 1 && n1 >= 3) {
        *out = 0;
        return n2;
    }
    return 0;
}
#pragma code_seg()
