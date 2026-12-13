struct Pt { float x, y; };
struct TT { TT() {} };
struct PtVec { Pt* b; Pt* e; Pt* c; void FUN_007c61a0(Pt*, const Pt&, const TT&, unsigned, bool); };
void FUN_0090cf63(void*);
struct RC { void* data; int b, c, d; RC(); ~RC() { if (data) FUN_0090cf63(data); } void FUN_005f4480(PtVec*); void SetData(void*); float Out(float); };
struct Src { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual void s8(); virtual void* Get(unsigned); };
struct Glob { virtual void s0(); virtual void s1(); virtual void s2(); virtual void s3(); virtual void s4(); virtual void s5(); virtual void s6(); virtual void s7(); virtual char Level(); };
extern Glob* DAT_00b43d60;
char __cdecl FUN_004c6bf0(unsigned a, unsigned b, long v);
#pragma code_seg(".text$004CB740")
char __cdecl FUN_004cb740(unsigned a, unsigned b, char flag, Src* p, unsigned id)
{
    if (flag)
    {
        PtVec pts;
        Pt pt;
        pts.b = 0;
        pts.e = 0;
        pts.c = 0;
        pt.x = 0;
        pt.y = 0;
        pts.FUN_007c61a0(0, pt, TT(), 1, true);
        pt.x = 256.0f;
        pt.y = 256.0f;
        Pt* e = pts.e;
        if (e != pts.c)
        {
            if (e)
            {
                e->x = 256.0f;
                e->y = 256.0f;
                e = pts.e;
            }
            pts.e = e + 1;
        }
        else
        {
            pts.FUN_007c61a0(e, pt, TT(), 1, true);
        }
        char r;
        {
            RC cv;
            cv.FUN_005f4480(&pts);
            void* d = p->Get(id);
            if (d) cv.SetData(d);
            r = FUN_004c6bf0(a, b, (long)cv.Out((float)DAT_00b43d60->Level()));
        }
        if (pts.b) FUN_0090cf63(pts.b);
        return r;
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora
