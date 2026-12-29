extern const float K_00A84D2C;
struct C_005DED20 {
    char pad_u1[0x34]; float a[3]; float b[3];
    void GetPosition(float *o);
};
#pragma code_seg(".text$005DED20")
void C_005DED20::GetPosition(float *o)
{
    o[0] = (b[0] + a[0]) * K_00A84D2C;
    o[1] = (b[1] + a[1]) * K_00A84D2C;
    o[2] = (b[2] + a[2]) * K_00A84D2C;
}
#pragma code_seg()
