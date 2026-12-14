//@@block 00581F80
struct Xf581 {
    unsigned char version; bool notIdentity; char pad[2];
    float m[3][3]; float t[3]; float s;
    void MakeIdentity() {
        if (notIdentity) {
            version++;
            m[1][0] = 0.0f; m[2][0] = 0.0f; m[0][0] = 1.0f;
            m[0][1] = 0.0f; m[2][1] = 0.0f; m[1][1] = 1.0f;
            m[0][2] = 0.0f; m[1][2] = 0.0f; m[2][2] = 1.0f;
            s = 1.0f;
            t[0] = 0.0f; t[1] = 0.0f; t[2] = 0.0f;
            notIdentity = false;
        }
    }
};
struct DE581 {
    char pad0[8]; bool b8; char pad9[0x70 - 9]; int i70;
    Xf581 xf;
    void Init();
};
#pragma code_seg(".text$00581F80")
void DE581::Init()
{
    b8 = false;
    xf.MakeIdentity();
    i70 = -1;
}
#pragma code_seg()
// submitted: noratheexplora
// improves: 00581F80
