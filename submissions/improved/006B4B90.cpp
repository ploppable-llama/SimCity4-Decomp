//@@block 006B4B90
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
struct Grid705 { V4 V4 V1 V1 V1 virtual int Shift(); virtual int W(); virtual int H(); V4 V4 V4 virtual void Set(int, int, int); };
struct Cells705 { V4 V4 V1 V1 V1 V1 virtual char At(int, int); };
struct ZSim705 { V16 V16 V4 V4 V4 V1 virtual float Get(int, int, int); };
extern "C" char Fits705(int, int);
struct It705 {
    char state; int x, y; int unk; int x0, y0, x1, y1;
    __forceinline bool Has(const int& px, const int& py)
    {
        return px >= x0 && py >= y0 && px <= x1 && py <= y1;
    }
    __forceinline void Init(const int& a, const int& b, const int& c, const int& d)
    {
        x0 = a; y0 = b; x1 = c; y1 = d;
        if (c < a) x1 = a;
        if (d < b) y1 = b;
        x = a; y = b; state = 0;
        if (!Has(a, b)) state = 2;
    }
    __forceinline bool Next()
    {
        if (state == 2) return false;
        if (state == 0) { state = 1; return true; }
        if (++x <= x1) return true;
        x = x0;
        if (++y <= y1) return true;
        state = 2;
        return false;
    } };
struct GD705 {
    V4 V4 V1 virtual void Info(int*);
    char p4[0x18]; ZSim705* sim; char p20[0xc]; Cells705* cells; char p30[8]; int a38; int a3c; char p40[0xcc]; Grid705* g2; char p110[0x10]; Grid705* grid;
    void Rebuild(int*);
};
#pragma code_seg(".text$006B4B90")
void GD705::Rebuild(int* rc)
{
    int info[6];
    int sh = grid->Shift();
    It705 o;
    int ymin = rc[1] >> sh;
    int xmax = rc[2] >> sh;
    int ymax = rc[3] >> sh;
    if (xmax > grid->W() - 1)
    {
        xmax = grid->W() - 1;
    }
    if (ymax > grid->H() - 1)
    {
        ymax = grid->H() - 1;
    }
    Info(info);
    o.Init((rc[0] >> sh), ymin, xmax, ymax);
    while (o.Next())
    {
        float sum = 0;
        It705 in;
        in.Init(o.x << sh, o.y << sh, ((o.x + 1) << sh) - 1, ((o.y + 1) << sh) - 1);
        int cnt = 0;
        while (in.Next())
        {
            int ty = cells->At(in.x, in.y);
            if (Fits705(info[0], ty))
            {
                cnt++;
                sum += sim->Get(ty, a38, a3c);
            }
        }
        g2->Set(o.x, o.y, cnt);
        float f = sum + 12582912.0f;
        grid->Set(o.x, o.y, *(int*)&f);
    }
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft builds the inner cell rect as ((x<<sh)<<sh, (y<<sh)<<sh, x<<sh, y<<sh) (double shift, x1/y1 missing the +1 ... -1), original uses (x<<sh, y<<sh, ((x+1)<<sh)-1, ((y+1)<<sh)-1); iterator padded at the end instead of the unused dword at +0xc
// improves: 006B4B90
