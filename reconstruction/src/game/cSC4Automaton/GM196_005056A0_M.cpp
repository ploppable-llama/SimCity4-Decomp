struct G196D_005056A0 { char pad_0xad[0x7c]; float f[1]; };
struct G196A_005056A0 {
    virtual void a0(); virtual void a1(); virtual void a2(); virtual void a3(); virtual void a4(); virtual void a5(); virtual void a6(); virtual void a7(); virtual void a8(); virtual void a9(); virtual void a10(); virtual void a11(); virtual void a12(); virtual void a13(); virtual void a14(); virtual void a15(); virtual void a16(); virtual void a17(); virtual void a18(); virtual void a19(); virtual void a20(); virtual void a21(); virtual void a22(); virtual void a23(); virtual void a24(); virtual void a25(); virtual void a26(); virtual void a27(); virtual void a28(); virtual void a29(); virtual void a30(); virtual void a31(); virtual void a32(); virtual void a33(); virtual void a34(); virtual void a35(); virtual void a36(); virtual void a37(); virtual void a38(); virtual void a39(); virtual void a40(); virtual void a41(); virtual void a42(); virtual void a43(); virtual void a44(); virtual void a45(); virtual void a46(); virtual void a47(); virtual void a48(); virtual void a49(); virtual void a50(); virtual void a51(); virtual void a52(); virtual void a53(); virtual void a54(); virtual void a55(); virtual void a56(); virtual G196D_005056A0 *V0e4(int n); virtual void b58(); virtual void b59(); virtual void b60(); virtual void b61(); virtual void b62(); virtual void b63(); virtual void b64(); virtual void b65(); virtual void b66(); virtual void b67(); virtual void b68(); virtual void b69(); virtual void b70(); virtual void b71(); virtual void b72(); virtual void b73(); virtual void b74(); virtual void b75(); virtual void b76(); virtual void b77(); virtual void b78(); virtual void b79(); virtual void b80(); virtual void b81(); virtual void b82(); virtual void b83(); virtual void b84(); virtual void b85(); virtual void b86(); virtual void b87(); virtual void b88(); virtual void b89(); virtual void b90(); virtual void b91(); virtual void b92(); virtual void b93(); virtual void b94(); virtual void b95(); virtual void b96(); virtual void b97(); virtual void b98(); virtual void b99(); virtual void b100(); virtual void b101(); virtual void V198(int a, int b);
    bool HandlePlayerDriveCommand(int idx, bool on);
};
#pragma code_seg(".text$005056A0")
bool G196A_005056A0::HandlePlayerDriveCommand(int idx, bool on)
{
    G196D_005056A0 *d = V0e4(0x10);
    if (d) {
        if (on) {
            if (d->f[idx] < 0.0f) {
                d->f[idx] = 0.0f;
                V198(0xe, idx);
                return true;
            }
        } else {
            if (d->f[idx] >= 0.0f)
                V198(0xf, idx);
            d->f[idx] = -1.0f;
        }
        return true;
    }
    return false;
}
#pragma code_seg()
