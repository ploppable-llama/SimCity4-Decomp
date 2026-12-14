//@@block 005C6E80
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
struct StdStr { char* start; char* finish; char* eos; int FUN_004425c0(int, int); char FUN_00442e90(int, int); };
extern void* DAT_00a80810[];
void FUN_0090cf63(void*);
struct Rz { void* vt; StdStr s; int extra; void FUN_00408480(const char*); void FUN_0090e8a6();
    __forceinline ~Rz() { vt = DAT_00a80810; if (s.start) FUN_0090cf63(s.start); } };
struct RzV { V4 V4 V1 virtual char f24(Rz*, int); };
struct Stream { V1 virtual void AddRef(); virtual void Release(); V4 V4 V4 V1 V1 V1 virtual char f48(); };
struct StreamC { Stream* FUN_0092ce7b(const char*, int, int, bool, char); };
struct Log { V1 V1 virtual void Release(); V1 virtual void f10(const char*, int); };
struct Svc { V4 V1 V1 V1 virtual char f1c(char*, Stream*, int, Log**); };
struct SvcPtr { Svc* p; void FUN_005c3ee0(); };
struct GZ { V4 V1 virtual char f14(uint, uint, Svc**); };
GZ* FUN_008793ec();
char FUN_0091a1a6(const char*);
void* FUN_005e55e0(uint);
void __stdcall FUN_0041d490(void*, int, int, void*);
void FUN_00578390();
char FUN_00910bd3(char*, int, int, Rz*, uint*);
int FUN_009ef61d(int);
int FUN_009ef84a(const char*);
void FUN_0090cf63(void*);
extern void* DAT_00a80810[];
#pragma code_seg(".text$005C6E80")
char FUN_005c6e80(const char* path, Rz* cfg, char a3, char a4)
{
    bool result = 0;
    SvcPtr svc;
    svc.p = 0;
    GZ* gz = FUN_008793ec();
    if (gz)
    {
        GZ* c_4 = gz;
        c_4->f14(0x9b69c4e, 0x9b69c46, &svc.p);
    }
    if (svc.p)
    {
        if (!a4)
        {
            FUN_0091a1a6(path);
        }
        void* mem = FUN_005e55e0(0x18);
        Stream* st;
        if (mem)
        {
            st = ((StreamC*)mem)->FUN_0092ce7b(path, 1, 0, !a3, a4);
            if (st)
            {
                st->AddRef();
            }
        }
        else
        {
            st = 0;
        }
        if (!st->f48())
        {
            Log* log = 0;
            char* a_167 = cfg->s.start;
            if (svc.p->f1c(a_167, st, 0, &log))
            {
                Rz arr[16];
                Rz all;
                uint count;
                FUN_0041d490(arr, 0x14, 0x10, (void*)FUN_00578390);
                count = 0x10;
                all.FUN_00408480("all");
                log->f10(0, 0);
                uint* a_77 = &count;
                int a_19 = cfg->s.finish - cfg->s.start;
                char* a_5 = cfg->s.start;
                FUN_00910bd3(a_5, a_19, ',', arr, a_77);
                uint i = 0;
                while (i < count)
                {
                    Rz* r = &arr[i];
                    r->FUN_0090e8a6();
                    if (r->s.finish != r->s.start)
                    {
                        int a_97 = *r->s.start;
                        {
                            int level = 0x7fffffff;
                            if (!(!(FUN_009ef61d(a_97))))
                            {
                                level = FUN_009ef84a(r->s.start);
                                while (r->s.finish - r->s.start && FUN_009ef61d(*r->s.start))
                                {
                                    r->s.FUN_004425c0(0, 1);
                                }
                                r->FUN_0090e8a6();
                            }
                            StdStr* q = &r->s;
                            if ((uint)(q->finish - q->start) > 2 && *q->start == '"')
                            {
                                if (q->start[(q->finish - q->start) - 1] == '"')
                                {
                                    q->FUN_004425c0(0, 1);
                                    q->FUN_00442e90(q->finish - q->start - 1, 0);
                                }
                            }
                            if (q->finish - q->start)
                            {
                                if (((RzV*)r)->f24(&all, 0))
                                {
                                    log->f10(0, level);
                                }
                                else
                                {
                                    log->f10(q->start, level);
                                }
                            }
                        }
                    }
                    i++;
                }
                result = 1;
            }
            if (log)
            {
                log->Release();
            }
        }
        st->Release();
    }
    svc.FUN_005c3ee0();
    return result;
}
#pragma code_seg()
// submitted: noratheexplora
// fixes-bug: best draft: digit-strip loop uses 'continue' where the original breaks on a non-digit (infinite loop), and its hand-written parts[] destructor loop never stores the vptr (reads p->vt into a dead local); fixed loop, parts get a real inline dtor
// improves: 005C6E80
