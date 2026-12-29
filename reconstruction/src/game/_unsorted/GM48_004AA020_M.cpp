extern const double K_00A80990;
struct En_004AA020 { double d[5]; };
struct Mp_004AA020 { En_004AA020 *F4a9b40(int *key); };
struct C_004AA020 { char pad_u1[0x180]; Mp_004AA020 m; void SetDemanded(int key, double v); };
#pragma code_seg(".text$004AA020")
void C_004AA020::SetDemanded(int key, double v)
{
    if (v < K_00A80990) v = K_00A80990;
    m.F4a9b40(&key)->d[1] = v;
}
#pragma code_seg()
