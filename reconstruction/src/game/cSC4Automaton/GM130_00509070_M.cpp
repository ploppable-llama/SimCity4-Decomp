struct G130S_00509070 { virtual void v0(); virtual void v1(); virtual void v2(); virtual void v3(); virtual void v4(); virtual void V5(int x); virtual void V6(int x); };
G130S_00509070 *G130Svc_00602640();
struct G130A_00509070 {
    char pad_0xad0[0x7c];
    int A[13];
    int A2[13];
    char pad_0xad1[0x128 - 0xe4 - 0];
    int B[13];
    int C[13];
    float E[13];
    float D[13];
    char flag[13];
};
void __stdcall G130P_00505730(G130A_00509070 *a);
#pragma code_seg(".text$00509070")
bool __stdcall TranslatePlayerDriveCommands_00509070(G130A_00509070 *a, float dt)
{
    G130P_00505730(a);
    for (int i = 0; i < 13; i++) {
        a->A2[i] = a->A[i];
        if ((float)a->B[i] == -1.0f || a->C[i] < a->B[i]) {
            if (!a->flag[i]) {
                if (a->D[i] >= a->E[i]) {
                    a->flag[i] = 1;
                    a->D[i] = 0;
                } else {
                    a->D[i] = dt + a->D[i];
                }
            }
        } else {
            a->flag[i] = 0;
            if (a->A[i] != (int)0xbf800000) {
                G130Svc_00602640()->V6(0x14);
                G130Svc_00602640()->V5(0x14);
            }
        }
    }
    return true;
}
#pragma code_seg()
