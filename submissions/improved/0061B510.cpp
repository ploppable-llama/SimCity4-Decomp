//@@block 0061B510
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define F724(p,T,o) (*(T*)((char*)(p)+(o)))
struct Key724 { unsigned a, b, c; };
struct Rect724 { int a, b, c, d; };
struct Path724 {
    V1 V1 virtual void release();
    V16 V4 V1 V1 V1 virtual void f26(void*);
    virtual void f27(void*);
    V1 virtual Path724* f29(int, int, int, Rect724*);
    V4 V4 V1 V1 virtual void f40(void*);
};
struct Res724 {
    V1 V1 virtual void release();
    V4 V4 V4 V1 virtual char f16();
    virtual void f17(int);
    V4 V1 V1 virtual Res724* f24();
    virtual Path724* f25(void*);
};
struct ResMgr724 { V1 V1 V1 virtual void f3(Key724*, unsigned, Res724**, int, int); };
extern ResMgr724* DAT_00b45254;
struct NM724 { V4 V4 V4 V1 V1 V1 virtual unsigned f15(unsigned); };
extern "C" NM724* FUN_00602680();
extern "C" void* __cdecl memset(void*, int, unsigned);
#pragma intrinsic(memset)
struct Itf724 { V4 V4 virtual void f8(void*); };
struct NetOcc724 {
    V16 V4 V1 V1 V1 virtual unsigned f23();
    Path724* FUN_0061b510();
};
#pragma code_seg(".text$0061B510")
Path724* NetOcc724::FUN_0061b510()
{
    Res724* obj_s1 = 0;
    if (F724(this, Path724*, 0x140) != 0)
    {
        return F724(this, Path724*, 0x140);
    }
    Key724 key;
    key.c = f23();
    key.a = 0x296678f7;
    key.b = 0x69668828;
    if (F724(this, int, 0x164))
    {
        key.b = 0xa966883f;
        key.c = F724(this, int, 0x164);
    }
    key.c = FUN_00602680()->f15(key.c);
    DAT_00b45254->f3(&key, 0xa9667793, &obj_s1, 0, 0);
    if (obj_s1)
    {
        if (F724(this, int, 0x164) && !obj_s1->f16())
        {
            Res724* p = obj_s1->f24();
            if (p)
            {
                p->f17(1);
                obj_s1->release();
                obj_s1 = p;
            }
        }
        Path724* r = obj_s1->f25(this);
        obj_s1->release();
        if (r)
        {
            F724(this, Path724*, 0x140) = r;
            if (F724(this, int, 0x164))
            {
                Rect724 rc;
                char v[0xc];
                rc.a = F724(this, int, 0x9c);
                rc.b = F724(this, int, 0xa4);
                rc.c = F724(this, int, 0xcc);
                rc.d = F724(this, int, 0xd4);
                ((Itf724*)((char*)this + 4))->f8(v);
                F724(this, Path724*, 0x140) = r->f29(F724(this, int, 0x168), 0, F724(this, int, 0x16c), &rc);
                r->release();
            }
            if (F724(this, Path724*, 0x140))
            {
                F724(this, Path724*, 0x140)->f26(this);
            }
        }
    }
    if (F724(this, Path724*, 0x140))
    {
        F724(this, Path724*, 0x140)->f40(this);
        memset((char*)this + 0x144, 0, 32);
        F724(this, Path724*, 0x140)->f27(this);
    }
    return F724(this, Path724*, 0x140);
}
#pragma code_seg()

// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: the draft returns before the release/clear block (dead code after return), stores the name-map lookup into key.b instead of key.c, and passes an uninitialised resource pointer to the resource manager
// improves: 0061B510
