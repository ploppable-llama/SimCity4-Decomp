typedef unsigned int uint32_t;
extern int g_d26_B18BAC;
uint32_t *__cdecl d26Date_417600(uint32_t *out, uint32_t year);
uint32_t *__cdecl d26Date_4176E0(uint32_t *out, uint32_t year);
struct Tm8 { int x, y; Tm8(uint32_t days, int z); uint32_t Year(); };
struct d26Date { uint32_t t; long Test_417730(); };
#pragma code_seg(".text$00417730")
long d26Date::Test_417730()
{
    if (!g_d26_B18BAC)
        return 0;
    uint32_t d = t / 86400;
    uint32_t y = Tm8(d, 0).Year();
    uint32_t a;
    if (t >= *d26Date_417600(&a, y)) {
        uint32_t b;
        if (t < *d26Date_4176E0(&b, y))
            return 1;
    }
    return 0;
}
#pragma code_seg()
// submitted: noratheexplora
