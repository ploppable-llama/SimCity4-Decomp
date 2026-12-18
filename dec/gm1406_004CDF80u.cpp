//@@block 004CDF80
struct Str_004CDF80 {
    char pad[0x14];
    Str_004CDF80(const char* s);
    ~Str_004CDF80();
    void FUN_00424380(const Str_004CDF80& o);
};
#define C(n, t) case n: { Str_004CDF80 s(t); out->FUN_00424380(s); } return;
#pragma code_seg(".text$004CDF80")
static void FUN_004cdf80_004CDF80(int code, Str_004CDF80* out)
{
    switch (code) {
    C(27, "success")
    C(20, "not enough construction resources")
    C(5, "no lot configuration")
    C(11, "no building big enough")
    C(13, "all buildings too big")
    C(12, "stage too small")
    C(14, "stage too big")
    C(22, "wrong land value")
    C(6, "wrong zone")
    C(7, "wrong purpose")
    C(8, "wrong wealth")
    C(9, "wrong style")
    C(3, "no lot")
    C(4, "lot not ready")
    C(1, "nothing to reoccupy")
    C(15, "resident has different purpose")
    C(16, "resident has different wealth")
    C(17, "not bigger than existing stage")
    C(19, "just built recently")
    C(18, "historical")
    C(26, "no power")
    C(25, "no water")
    C(23, "no fire coverage")
    C(24, "no park")
    C(21, "poor roads")
    C(10, "too steep")
    C(2, "monopoly piece")
    case 0: { Str_004CDF80 s("unknown failure"); out->FUN_00424380(s); } break;
    }
}
#pragma code_seg()

#pragma code_seg(".text$zz_gm1406_caller")
void gm1406_caller_004CDF80(Str_004CDF80* out, int a, int b)
{
    FUN_004cdf80_004CDF80(a, out);
    FUN_004cdf80_004CDF80(b, out);
}
#pragma code_seg()



