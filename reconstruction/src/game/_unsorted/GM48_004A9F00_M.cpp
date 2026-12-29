extern const double K_00A80990;
struct En_004A9F00 { double d[5]; };
struct Mp_004A9F00 { En_004A9F00 *F4a9b40(int *key); };
struct C_004A9F00 { char pad_u1[0x180]; Mp_004A9F00 m; void SetExported(int key, double v); };
#pragma code_seg(".text$004A9F00")
void C_004A9F00::SetExported(int key, double v)
{
    if (v < K_00A80990) v = K_00A80990;
    m.F4a9b40(&key)->d[2] = v;
}
#pragma code_seg()
