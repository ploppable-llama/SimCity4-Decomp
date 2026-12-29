struct G198U_004B9B70 { virtual void d0(); virtual void AddRef(); virtual void Release(); };
struct G198P_004B9B70 { int x, y; };
struct cSC4ViewInputControlDemolish_004B9B70 {
    char pad_0xad[0x44];
    bool m44;
    char pad_0xad1[3];
    char m48[0x10];
    int m58, m5c, m60, m64;
    char pad_0x68[0x70 - 0x68];
    G198U_004B9B70 *m70;
    bool FUN_004b8980(int a, int b, G198P_004B9B70 *p);
    bool FUN_004b8d10(int a, int b, void *p);
    void FUN_004b93b0();
    bool OnMouseMove(int a0, int a1, int a2);
};
#pragma code_seg(".text$004B9B70")
bool cSC4ViewInputControlDemolish_004B9B70::OnMouseMove(int a0, int a1, int a2)
{
    G198P_004B9B70 pt;
    bool flag = false;
    if (FUN_004b8980(a0, a1, &pt)) {
        if (!m44) {
            if (pt.x != m58 || pt.y != m5c) flag = true;
            G198U_004B9B70 *o = m70;
            if (o) o->AddRef();
            if (FUN_004b8d10(a0, a1, m48) && m70 != o)
                flag = true;
            if (flag) {
                m58 = pt.x;
                m5c = pt.y;
            }
            if (o) o->Release();
        }
        if (pt.x != m60 || pt.y != m64) {
            m60 = pt.x;
            m64 = pt.y;
            flag = true;
        }
        if (flag) FUN_004b93b0();
    }
    return true;
}
#pragma code_seg()

