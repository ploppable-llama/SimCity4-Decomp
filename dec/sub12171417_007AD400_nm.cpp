//@@block 007AD400
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
typedef unsigned int uint;
void* FUN_009eeb70(void* d, const void* s, uint n);
void* FUN_0090cf54(uint n);
void FUN_0090cf63(void* p);
__forceinline uint* vcopy(uint* first, uint* last, uint* dest)
{
    if (first == last) return dest;
    int n = (char*)last - (char*)first;
    FUN_009eeb70(dest, first, n);
    return (uint*)((char*)dest + n);
}
struct WinB {
    V4 V1 V1
    virtual char f6(int mask);
    V4 V1
    virtual int* f12();
    V4 V4 V4 V4 V1
    V1
    V1 V1
    V1
    virtual int f34();
    virtual int f35();
};
struct VU {
    uint* b; uint* e; uint* c;
    void FUN_0051ca60(uint* pos, const uint* v, char* d, int n, int f);
    void FUN_007ad400(WinB* w, int shift, char full);
    __forceinline void push_key(const uint& v) {
        char d;
        if (e != c) {
            if (e) *e = v;
            ++e;
        } else {
            FUN_0051ca60(e, &v, &d, 1, 1);
        }
    }
    __forceinline void push_val(uint v) {
        uint* end = e;
        if (end != c) {
            if (end) *end = v;
            ++e;
        } else {
            uint* old = b;
            uint size = end - old;
            uint one = 1;
            uint cap = size + *(size < one ? &one : &size);
            uint* mem;
            if (cap) mem = (uint*)FUN_0090cf54(cap * 4);
            else mem = 0;
            uint* d = vcopy(b, end, mem);
            *d = v;
            d++;
            if (b) FUN_0090cf63(b);
            b = mem;
            e = d;
            c = mem + cap;
        }
    }
    __forceinline void clear() { e = vcopy(e, e, b); }
};
#pragma code_seg(".text$007AD400")
void VU::FUN_007ad400(WinB* w, int shift, char full)
{
    int x = 0;
    clear();
    if (!w->f6(0x800))
    {
        return;
    }
    int* rc = w->f12();
    int width = rc[2] - rc[0];
    int height = rc[3] - rc[1];
    int key = 0;
    for (int y = 0; y < height; y++, key += 0x10000)
    {
        x = 0;
        uint* row = (uint*)(w->f35() * y + w->f34());
        char run = 0;
        int start;
        if (width < 1)
        {
            continue;
        }
        do
        {
            if ((char)(row[x] >> shift))
            {
                if (run == 0)
                {
                    uint k = key + x;
                    push_key(k);
                    start = x;
                }
                run = 1;
            }
            else
            {
                if (!(!run))
                {
                    uint k = key + x;
                    push_key(k);
                    if (full)
                    {
                        for (int i = start; i < x;)
                        {
                            uint v = (row[i] >> shift) & 0xff;
                            start = i;
                            push_val(v);
                            i++;
                        }
                    }
                }
                run = 0;
            }
            x++;
        }
        while (x < width);
        if (run)
        {
            uint k = key + x;
            push_key(k);
            if (full != 0)
            {
                for (int i = start; i < x;)
                {
                    uint v = (row[i] >> shift) & 0xff;
                    start = i;
                    push_val(v);
                    i++;
                }
            }
        }
    }
}
#pragma code_seg()
// submitted: ploppable-llama; model claude-opus-5-5
// improves: 007AD400
