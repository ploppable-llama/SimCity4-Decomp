extern const float G50_A84D2C;
struct G50V_005CA7D0 { float x, y, z; };
struct G50_005CA7D0 { char pad_0xad[0xa0]; float a[3]; float b[3]; void GetPosition(G50V_005CA7D0 *o); };
#pragma code_seg(".text$005CA7D0")
void G50_005CA7D0::GetPosition(G50V_005CA7D0 *o) { o->x = (b[0] + a[0]) * G50_A84D2C; o->y = (b[1] + a[1]) * G50_A84D2C; o->z = (b[2] + a[2]) * G50_A84D2C; }
#pragma code_seg()
