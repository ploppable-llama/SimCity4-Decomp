//@@block 0068C750
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V8 V4 V4
#define V16 V4 V4 V4 V4

struct VecB { unsigned char* first; unsigned char* last; unsigned char* end; };
struct VecVB { VecB* first; VecB* last; VecB* end; };
struct IGridSrc { V8 V1 V1 V1 virtual int f2c(); virtual int f30(); virtual int f34(); V8 V1 V1 virtual VecVB* f60(); virtual VecVB* f64(); };
struct IOcc7c { V16 V8 V4 V1 V1 V1 virtual int f7c(); };
struct IOccMgr { V4 V1 V1 virtual IOcc7c* f18(int x, int z, int); };
extern IOccMgr* g_b43d08;
typedef void (*CellCB)(unsigned char*, unsigned char, int);

#pragma code_seg(".text$0068C750")
void ForEachCell_68c750(IGridSrc* dst, IGridSrc* src, CellCB cb, int ctx)
{
    IOccMgr* mgr = g_b43d08;
    int w = dst->f30();
    int h = dst->f34();
    VecVB* dv = dst->f60();
    int shift = src->f2c();
    int sw = src->f30();
    int sh = src->f34();
    VecVB* sv = src->f64();
    if (shift == 0)
    {
        for (int x = 0; x < w; x++)
        {
            for (int z = 0; z < h; z++)
            {
                IOcc7c* o = mgr->f18(x, z, 0);
                if (o)
                {
                    int t = o->f7c();
                    if (t == 1 || t == 2 || t == 3)
                        cb(dv->first[x].first + z, sv->first[x].first[z], ctx);
                }
            }
        }
    }
    else
    {
        for (int i = 0; i < sw; i++)
        {
            for (int j = 0; j < sh; j++)
            {
                unsigned char v = sv->first[i].first[j];
                for (int x = i << shift; x < (i + 1) << shift; x++)
                {
                    for (int z = j << shift; z < (j + 1) << shift; z++)
                    {
                        IOcc7c* o = mgr->f18(x, z, 0);
                        if (o)
                        {
                            int t = o->f7c();
                            if (t == 1 || t == 2 || t == 3)
                                cb(dv->first[x].first + z, v, ctx);
                        }
                    }
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: noratheexplora; model claude-opus-5-5
// fixes-bug: recorded draft compares an uninitialised x in the shift != 0 branch
// improves: 0068C750
