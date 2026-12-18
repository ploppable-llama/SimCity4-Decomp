// ---- generated vtable types (work/gx/vtypes.py): use these, do not redefine; adjust param/return types only ----
struct cSC4AudioAmbienceLayer_VT {        // vtable 00a934a8, 29 slots (OpenSC4 ABI tables)
    virtual int QueryInterface(int, int);   // +0x0
    virtual int AddRef();   // +0x4
    virtual int Release();   // +0x8
    virtual int DoMessage(int);   // +0xc
    virtual int Init();   // +0x10
    virtual int Shutdown();   // +0x14
    virtual int GetName();   // +0x18
    virtual int SetName(int);   // +0x1c
    virtual int SetLayerId(int);   // +0x20
    virtual int GetLayerId();   // +0x24
    virtual int GetAveragePosition(int);   // +0x28
    virtual int Enable(int);   // +0x2c
    virtual int AddAmbienceLoop(int);   // +0x30
    virtual int RemoveAmbienceLoop(int);   // +0x34
    virtual int LoadFreshnessScore();   // +0x38
    virtual int AddFreshnessScore(int);   // +0x3c
    virtual int RemoveFreshnessScore(int);   // +0x40
    virtual int SetScoreMasterVolume(int);   // +0x44
    virtual int CanHandleOccupant(int);   // +0x48
    virtual int CanHandle();   // +0x4c
    virtual int HandleCell(int, int);   // +0x50
    virtual int HandleOccupant(int);   // +0x54
    virtual int InsertOccupant(int);   // +0x58
    virtual int MoveOccupant(int);   // +0x5c
    virtual int RemoveOccupant(int);   // +0x60
    virtual int BeginUpdate(int);   // +0x64
    virtual int Update(int, int, int);   // +0x68
    virtual int EndUpdate();   // +0x6c
    virtual int Pause(int);   // +0x70
};
// ---- end generated types ----
//@@block 004E6340
#define VP_(a,b) a##b
#define VP(a,b) VP_(a,b)
#define V1 virtual void VP(vslot,__COUNTER__)();
#define V4 V1 V1 V1 V1
#define V16 V4 V4 V4 V4
#define V64 V16 V16 V16 V16
#define FLD(T,o) (*(T*)((char*)this + (o)))
typedef unsigned int uint;
extern "C" double __cdecl sqrt(double);
extern "C" double __stdcall fabs(double);
#pragma intrinsic(sqrt, fabs)
struct V3e {
    float x, y, z;
    __forceinline V3e() {}
    __forceinline V3e(const float &a, const float &b, const float &c) : x(a), y(b), z(c) {}
    __forceinline void operator+=(const V3e &o) { x += o.x; y += o.y; z += o.z; }
};
__forceinline V3e operator*(const V3e &a, float k) { return V3e(a.x * k, a.y * k, a.z * k); }
__forceinline V3e operator*(float k, const V3e &a) { return V3e(k * a.x, k * a.y, k * a.z); }
struct LN4e { LN4e* next; LN4e* prev; V3e v; };
void* New4e(unsigned);
void Free4e(void*);
struct Layer4e { void Intersect(int, int, char); void GetPositions(void*, LN4e**, int*, int*, int); };
struct City4e { V1 V1 virtual void Release(); uint CellCountZ(); };
struct Ref4e { City4e* p; Ref4e() : p(0) {} ~Ref4e() { if (p) p->Release(); } };
struct Dir4e { char pad[0x54]; Ref4e city; };
Dir4e* GetDir4e();
struct G4e { V4 V4 V4 V4 virtual int Get(); };
struct Cnt4e { int a, b, c, n; };
extern G4e* g_b43da4_6340;
extern Cnt4e* g_b43dd8_6340;
extern float g_b2194c_6340;
extern const float DAT_00b09818;
struct BRef4e { uint *p; uint mask; __forceinline BRef4e(uint *x, uint m) : p(x), mask(m) {} __forceinline operator bool() const { return (*p & mask) != 0; } };
struct BIt4e {
    uint *p; int off;
    __forceinline BIt4e(uint *x, int o) : p(x), off(o) {}
    __forceinline void Adv(int i)
    {
        int n = off + i;
        p += n / 32;
        n = n % 32;
        if (n < 0) { n += 32; --p; }
        off = n;
    }
};
struct BV4e { uint *p; int off; uint *fp; unsigned foff; uint *eos; };
__forceinline bool BitR4e(const BV4e &v, int i)
{
    BIt4e it(v.p, v.off);
    it.Adv(i);
    BRef4e r(it.p, 1u << it.off);
    return r;
}
__forceinline bool Bit4e(uint* p, int off, int i)
{
    int n = off + i;
    uint* w = p + n / 32;
    int b = n % 32;
    if (b < 0) { b += 32; --w; }
    return (*w & (1 << b)) != 0;
}
struct Amb4e {
    V4 V4 V4 V4 V1 V1 V1 virtual char Enabled();
    void GetEq(LN4e**, int, void*, int*);
    void Scores(int);
    void Loops(int);
    void Update(int a1, V3e* a, V3e* b);
};
#pragma code_seg(".text$004E6340")
void Amb4e::Update(int a1, V3e* a, V3e* b)
{
    FLD(int, 0xb0) = ((int*)a)[0];
    FLD(int, 0xb4) = ((int*)a)[1];
    FLD(int, 0xb8) = ((int*)a)[2];
    FLD(int, 0xbc) = ((int*)b)[0];
    FLD(int, 0xc0) = ((int*)b)[1];
    FLD(int, 0xc4) = ((int*)b)[2];
    int i;
    for (i = 0; i < FLD(int, 0x220); ++i)
    {
        if (!BitR4e(FLD(BV4e, 0x144), i))
        {
            FLD(char, 0xc) = 0;
        }
    }
    i = 0;
    if (i < FLD(int, 0x23c))
    {
        do
        {
            if (BitR4e(FLD(BV4e, 0x158), i) == 0)
            {
                FLD(char, 0xc) = 0;
            }
            ++i;
        }
        while (i < FLD(int, 0x23c));
    }
    for (i = 0; i < FLD(int, 0x258); ++i)
    {
        if (BitR4e(FLD(BV4e, 0x16c), i))
        {
            FLD(char, 0xc) = 1;
        }
    }
    char en = Enabled();
    FLD(char, 0xc) = en;
    if (en)
    {
        int count = 0;
        LN4e* head = (LN4e*)New4e(0x14);
        head->next = head;
        head->prev = head;
        switch (FLD(uint, 0x34))
        {
            case 1:
            FLD(int, 0xa8) = 9;
            FLD(Layer4e*, 0x28)->GetPositions((char*)this + 0x10, &head, &FLD(int, 0xa8), &count, 0);
            break;
            case 2:
            case 3:
            FLD(Layer4e*, 0x30)->Intersect(FLD(int, 0x28), FLD(int, 0x2c), FLD(uint, 0x34) == 2);
            FLD(int, 0xa8) = 9;
            FLD(Layer4e*, 0x30)->GetPositions((char*)this + 0x10, &head, &FLD(int, 0xa8), &count, 0);
            break;
        }
        switch (FLD(int, 0x38))
        {
            case 1:
            FLD(float, 0xac) = (float)count;
            break;
            case 2:
            FLD(float, 0xac) = (float)(g_b43da4_6340 == 0 ? 0 : g_b43da4_6340->Get());
            break;
            case 3:
            FLD(float, 0xac) = 3.4028235e38f;
            break;
            case 4:
            FLD(float, 0xac) = (float)g_b43dd8_6340->n;
            break;
            case 5:
            FLD(float, 0xac) = FLD(int, 0xa8) ? (float)count / FLD(int, 0xa8) : 0.0f;
            break;
            case 6:
            {
                Dir4e* d = GetDir4e();
                City4e* c = (d ? d->city : Ref4e()).p;
                FLD(float, 0xac) = (float)c->CellCountZ();
                break;
            }
        }
        int* pc = &FLD(int, 0xa8);
        if (*pc)
        {
            GetEq(&head, *pc, (char*)this + 0x3c, pc);
            V3e S(g_b2194c_6340, g_b2194c_6340, g_b2194c_6340);
            float w = 0.0f;
            V3e dir(FLD(float, 0xb0) - FLD(float, 0xbc), FLD(float, 0xb4) - FLD(float, 0xc0), FLD(float, 0xb8) - FLD(float, 0xc4));
            float best = 3.4028235e38f;
            float inv = DAT_00b09818 / (float)sqrt(dir.z * dir.z + dir.y * dir.y + dir.x * dir.x);
            dir.y *= inv;
            dir.z *= inv;
            dir.x *= inv;
            int n = *pc;
            V3e* p = (V3e*)((char*)this + 0x3c);
            for (int k = 0; k < n; ++k, ++p)
            {
                V3e d(p->x - FLD(float, 0xbc), p->y - FLD(float, 0xc0), p->z - FLD(float, 0xc4));
                float len = (float)sqrt(d.z * d.z + d.y * d.y + d.x * d.x);
                if (len < best)
                {
                    best = len;
                }
                len = DAT_00b09818 / len;
                float nx = d.x * len, ny = d.y * len;
                d.z = d.z * len;
                float dot = (float)fabs(d.z * dir.z + ny * dir.y + nx * dir.x);
                float wg = dot * (1.0f / (FLD(float, 0x200) - dot));
                w += wg;
                S += wg * *p;
            }
            float iw = DAT_00b09818 / w;
            FLD(V3e, 0xc8) = S * iw;
        }
        LN4e* n = head->next;
        if (n != head)
        {
            do
            {
                b = (V3e*)(n);
                n = n->next;
                Free4e(b);
            }
            while (n != head);
        }
        head->next = head;
        head->prev = head;
        Free4e(head);
    }
    Scores(a1);
    Loops(a1);
}
#pragma code_seg()
// submitted: noratheexplora; model Claude Opus 5.5
// fixes-bug: draft allocates and links the list header into 'head' but then passes, walks and frees an uninitialised 'head_s1' (asm passes the header at [esp+0x4c] built by the 0x90cf54 alloc)
// improves: 004E6340
