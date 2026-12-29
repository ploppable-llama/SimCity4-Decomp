//@@block 0061B510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F724_0061B510(p,T,o) (*(T*)((char*)(p)+(o)))
struct Key724_0061B510 { unsigned a, b, c; };
struct Rect724_0061B510 { int a, b, c, d; };
struct Path724_0061B510 {
    V1 V1 virtual void release();
    V16 V4 V1 V1 V1 virtual void f26(void*);
    virtual void f27(void*);
    V1 virtual Path724_0061B510* f29(int, int, int, Rect724_0061B510*);
    V4 V4 V1 V1 virtual void f40(void*);
};
struct Res724_0061B510 {
    V1 V1 virtual void release();
    V4 V4 V4 V1 virtual char f16();
    virtual void f17(int);
    V4 V1 V1 virtual Res724_0061B510* f24();
    virtual Path724_0061B510* f25(void*);
};
struct ResMgr724_0061B510 { V1 V1 V1 virtual void f3(Key724_0061B510*, unsigned, Res724_0061B510**, int, int); };
extern ResMgr724_0061B510* DAT_00b45254_0061B510;
struct NM724_0061B510 { V4 V4 V4 V1 V1 V1 virtual unsigned f15(unsigned); };
extern "C" NM724_0061B510* FUN_00602680_0061B510();
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct Itf724_0061B510 { V4 V4 virtual void f8(void*); };
struct NetOcc724_0061B510 {
    V16 V4 V1 V1 V1 virtual unsigned f23_0061B510();
    Path724_0061B510* GetPathInfo();
};
#pragma code_seg(".text$0061B510")
Path724_0061B510* NetOcc724_0061B510::GetPathInfo()
{
    if (F724_0061B510(this, Path724_0061B510*, 0x140) == 0)
    {
        Res724_0061B510* obj_s1 = 0;
        Key724_0061B510 key;
        key.c = f23_0061B510();
        key.a = 0x296678f7;
        key.b = 0x69668828;
        if (F724_0061B510(this, int, 0x164))
        {
            key.b = 0xa966883f;
            key.c = F724_0061B510(this, int, 0x164);
        }
        key.c = FUN_00602680_0061B510()->f15(key.c);
        DAT_00b45254_0061B510->f3(&key, 0xa9667793, &obj_s1, 0, 0);
        if (obj_s1)
        {
            if (F724_0061B510(this, int, 0x164) && !obj_s1->f16())
            {
                Res724_0061B510* p = obj_s1->f24();
                if (p)
                {
                    p->f17(1);
                    obj_s1->release();
                    obj_s1 = p;
                }
            }
            Path724_0061B510* r = obj_s1->f25(this);
            obj_s1->release();
            if (r)
            {
                F724_0061B510(this, Path724_0061B510*, 0x140) = r;
                if (F724_0061B510(this, int, 0x164))
                {
                    Rect724_0061B510 rc;
                    char v[0xc];
                    rc.a = F724_0061B510(this, int, 0x9c);
                    rc.b = F724_0061B510(this, int, 0xa4);
                    rc.c = F724_0061B510(this, int, 0xcc);
                    rc.d = F724_0061B510(this, int, 0xd4);
                    ((Itf724_0061B510*)((char*)this + 4))->f8(v);
                    F724_0061B510(this, Path724_0061B510*, 0x140) = r->f29(F724_0061B510(this, int, 0x168), 0, F724_0061B510(this, int, 0x16c), &rc);
                    r->release();
                }
                if (F724_0061B510(this, Path724_0061B510*, 0x140))
                {
                    F724_0061B510(this, Path724_0061B510*, 0x140)->f26(this);
                }
            }
        }
        if (F724_0061B510(this, Path724_0061B510*, 0x140))
        {
            F724_0061B510(this, Path724_0061B510*, 0x140)->f40(this);
            memset((char*)this + 0x144, 0, 32);
            F724_0061B510(this, Path724_0061B510*, 0x140)->f27(this);
        }
    }
    return F724_0061B510(this, Path724_0061B510*, 0x140);
}
#pragma code_seg()

// submitted: noratheexplora
