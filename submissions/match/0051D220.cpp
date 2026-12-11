#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
struct Arg {
    V4 V4 V4 V1 virtual void GetChar(char*);
    V4 V4 V1 V1 V1 virtual void GetUint(unsigned*);
    V4 V4 V1 V1 V1 virtual void GetFloat(float*);
};
struct Args { V1 V1 V1 virtual unsigned Count(); V1 virtual Arg* Get(int); };
struct Var { char d[0x14]; Var *Set(void*); void Clear(); };
struct Ret { V4 V1 V1 V1 virtual void Push(int,Var*); };
struct Ctx { V4 V4 virtual int f8(int); V4 V4 V1 virtual int f18(int); };
struct Auto { V64 V4 virtual void f68(); };
struct V3 { float x, y, z; };
extern float g_zero;
unsigned __cdecl ArgToID(Arg*);
Auto* __cdecl CreateAuto(unsigned,V3*,unsigned,unsigned*,int,int);
#pragma code_seg(".text$0051D220")
char __cdecl FUN_0051d220(int a1, Args* args, Ret* ret, Ctx* ctx)
{
    Auto* res = 0;
    int ok = ctx->f18(ctx->f8(a1));
    if (ok) {
        unsigned n = args->Count();
        V3 pos;
        pos.x = g_zero; pos.y = g_zero; pos.z = g_zero;
        unsigned flags = 0x2000002;
        unsigned ids[3];
        ids[0] = 0; ids[1] = 0; ids[2] = 0;
        char c = 0;
        unsigned type = ArgToID(args->Get(0));
        args->Get(1)->GetFloat(&pos.x);
        args->Get(2)->GetFloat(&pos.y);
        args->Get(3)->GetFloat(&pos.z);
        if (n > 4) {
            args->Get(4)->GetUint(&flags);
            flags |= 2;
        }
        if (n > 7) {
            ids[0] = ArgToID(args->Get(5));
            ids[1] = ArgToID(args->Get(6));
            ids[2] = ArgToID(args->Get(7));
        }
        if (n > 8)
            args->Get(8)->GetChar(&c);
        res = CreateAuto(type, &pos, flags, ids, 0, 0);
        if (res != 0)
            res->f68();
    }
    {
        Var v;
        ret->Push(1, v.Set(res));
        v.Clear();
    }
    return 1;
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
