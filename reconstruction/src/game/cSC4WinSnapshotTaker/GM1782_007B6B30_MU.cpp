template<int N> struct Idx_007B6B30 {};
template<int N> struct Fill : Fill<N-1> { virtual void f(Idx_007B6B30<N>); };
template<> struct Fill<0> { virtual void f(Idx_007B6B30<0>); };
struct R7B_007B6B30 { int x0, y0, x1, y1; };
struct Pen7B_007B6B30 : Fill<5> {
    virtual bool Lock(int);       // 0x18
    virtual void Unlock(int);     // 0x1c
    void pad20_007B6B30(); 
};
struct Pen7Bx_007B6B30 : Pen7B_007B6B30 {
};
struct PenL_007B6B30 : Fill<27> { virtual void Line(int, int, int, int, int, int); };  // 0x70
struct LockP_007B6B30 : Fill<5> { virtual bool Lock(int); virtual void Unlock(int); };
struct Blt7B_007B6B30 : Fill<51> { virtual void FillR(LockP_007B6B30*, R7B_007B6B30*, int, int, int, int, int, int, int); }; // 0xd0
struct W7B_007B6B30 : Fill<102> {
    virtual int GetColor();   // 0x19c
    char pad_0x4[0x24 - 4];
    R7B_007B6B30 r;               // 0x24
    char pad_0x34[0x68 - 0x34];
    LockP_007B6B30* pen;          // 0x68
    char pad_0x6c[0xdc - 0x6c];
    Blt7B_007B6B30* blt;          // 0xdc
    char pad_0xe0[0xfc - 0xe0];
    int lo;              // 0xfc
    int hi;              // 0x100
    bool Init949_007B6B30();
    bool GZPaint();
};
#pragma code_seg(".text$007B6B30")
bool W7B_007B6B30::GZPaint()
{
    if (pen)
    {
        if (pen->Lock(0x8004))
        {
            int x0 = r.x0;
            int y0 = r.y0;
            int x1 = r.x1 - 1;
            int y1 = r.y1 - 1;
            int color = GetColor();
            ((PenL_007B6B30*)pen)->Line(x0, y0, x1, y0, color, 1);
            ((PenL_007B6B30*)pen)->Line(x0, y0, x0, y1, color, 1);
            ((PenL_007B6B30*)pen)->Line(x1, y0, x1, y1, color, 1);
            ((PenL_007B6B30*)pen)->Line(x0, y1, x1, y1, color, 1);
            pen->Unlock(0x8004);
        }
        int l = lo;
        R7B_007B6B30 s = r;
        s.x0 += 4;
        s.y0 += 4;
        s.x1 -= 4;
        s.y1 -= 4;
        int n = hi - l;
        blt->FillR(pen, &s, l, n, 0, GetColor(), 0x8000000, 0, 0);
        return true;
    }
    return Init949_007B6B30();
}
#pragma code_seg()
