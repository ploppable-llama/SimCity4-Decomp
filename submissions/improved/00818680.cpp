typedef unsigned int uint;
extern void* PTR_FUN_00a80810[];
extern int DAT_00abf8a0[];
struct Sb { char* b; char* e; char* c;
    void Init(const Sb* s, uint pos, uint n, char* al);   // 0x4089b0
    uint find(char ch, uint pos) const;                    // 0x44aa00
    uint size() const { return e - b; } };
struct Tokens { char b0[48], b1[48], b2[48], b3[48], b4[48], b5[48], b6[48], b7[144]; };
struct Zs { void* v; Sb s; int f;
    void Dtor(); };                                        // 0x414250
struct RZStr { void* v; Sb s; int f; };
int __cdecl GetDateFormat_818490(const RZStr*);
int __cdecl sscanf_9ef536(const char*, const char*, ...);
int __cdecl DayOfWeek_817df0(const char*, int);
int __cdecl Month_817e70(const char*);
uint __cdecl atoi_9ef84a(const char*);
void __cdecl RZSTLFree(void*);
__forceinline char IsLeap(uint y) { return ((y & 3) == 0 && y % 100 != 0) || y % 400 == 0; }
#pragma code_seg(".text$00818680")
char FUN_00818680(const RZStr* src, int* wday, int* mday, int* mon, uint* year, int* yday, uint* hr, uint* mi, uint* sc)
{
    char al;
    Zs z;
    Tokens k;
    z.s.Init(src ? &src->s : 0, 0, (uint)-1, &al);
    z.v = PTR_FUN_00a80810;
    z.f = 0;
    int t = GetDateFormat_818490(src);
    if (src->s.size() < 0x30)
    {
        char* p = z.s.b;
        if (t == 1)
        {
            p[3] = ' ';
            p[7] = ' ';
            p[0xb] = ' ';
            p[0x13] = ' ';
            p[0x16] = ' ';
            if (sscanf_9ef536(p, "%s%s%s%s%s%s%s%s", k.b0, k.b1, k.b2, k.b3, k.b4, k.b5, k.b6, k.b7) != 8)
                goto fail;
            *wday = DayOfWeek_817df0(k.b0, 0);
            *mday = atoi_9ef84a(k.b1);
            *mon = Month_817e70(k.b2);
            { uint y = atoi_9ef84a(k.b3); *year = y; if (y < 50) *year = y + 2000; else if (y < 100) *year = y + 1900; }
            *yday = DAT_00abf8a0[*mon] + (IsLeap(*year) != 0) + *mday + 1;
            *hr = atoi_9ef84a(k.b4);
            *mi = atoi_9ef84a(k.b5);
            *sc = atoi_9ef84a(k.b6);
            RZSTLFree(p);
            return 1;
        }
        if (t != 2 && t != 3)
        {
            if (t != 4)
                goto fail;
            uint pos = z.s.find(':', 0);
            p[pos] = ' ';
            p[pos + 2] = ' ';
            uint sz = z.s.e - p;
            if (pos >= sz || pos + 2 >= sz)
                goto fail;
            if (sscanf_9ef536(p, "%s%s%s%s%s%s%s", k.b0, k.b1, k.b2, k.b3, k.b4, k.b5, k.b6) != 7)
                goto fail;
            *wday = DayOfWeek_817df0(k.b0, 0);
            *mon = Month_817e70(k.b1);
            *mday = atoi_9ef84a(k.b2);
            *hr = atoi_9ef84a(k.b3);
            *mi = atoi_9ef84a(k.b4);
            *sc = atoi_9ef84a(k.b5);
            { uint y = atoi_9ef84a(k.b6); *year = y; if (y < 50) *year = y + 2000; else if (y < 100) *year = y + 1900; }
            *yday = DAT_00abf8a0[*mon] + (IsLeap(*year) != 0) + *mday + 1;
            z.Dtor();
            return 1;
        }
        {
            uint pos = z.s.find(',', 0);
            uint sz = z.s.e - p;
            if (pos >= sz || pos + 0x11 >= sz)
                goto fail;
            p[pos] = ' ';
            p[pos + 4] = ' ';
            p[pos + 8] = ' ';
            if (t == 2)
            {
                p[pos + 0xe] = ' ';
                p[pos + 0x11] = ' ';
            }
            else
            {
                p[pos + 0x10] = ' ';
                p[pos + 0x13] = ' ';
            }
        }
        if (sscanf_9ef536(p, "%s%s%s%s%s%s%s%s", k.b0, k.b1, k.b2, k.b3, k.b4, k.b5, k.b6, k.b7) != 8)
            goto fail;
        *wday = DayOfWeek_817df0(k.b0, 1);
        *mday = atoi_9ef84a(k.b1);
        *mon = Month_817e70(k.b2);
        { uint y = atoi_9ef84a(k.b3); *year = y; if (y < 50) *year = y + 2000; else if (y < 100) *year = y + 1900; }
        *yday = DAT_00abf8a0[*mon] + (IsLeap(*year) != 0) + *mday + 1;
        *hr = atoi_9ef84a(k.b4);
        *mi = atoi_9ef84a(k.b5);
        *sc = atoi_9ef84a(k.b6);
        z.Dtor();
        return 1;
    }
fail:
    if (z.s.b)
        RZSTLFree(z.s.b);
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00818680
