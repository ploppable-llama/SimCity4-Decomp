struct G129_W_00430A40 { virtual void vfn_0x0(); virtual void vfn_0x4(); virtual void vfn_0x8(); virtual int Id(); };
struct G129_M_00430A40 { unsigned id; };
struct cSC4MySimBalloonWinProc {
    char pad_0xad[0x1c];
    G129_W_00430A40* w;
    void Base_00430800();
    bool DoWinProcMessage(int a, G129_M_00430A40* m);
};
#pragma code_seg(".text$00430A40")
bool cSC4MySimBalloonWinProc::DoWinProcMessage(int a, G129_M_00430A40* m)
{
    bool r = false;
    if (a == w->Id()) {
        switch (m->id) {
        case 0xa2bf8acd: case 0xa2bf8acf:
            return true;
        case 0xa2bf8ace:
            r = true;
            Base_00430800();
            break;
        }
    }
    return r;
}
#pragma code_seg()
