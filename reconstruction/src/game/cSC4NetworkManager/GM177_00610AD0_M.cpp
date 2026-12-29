struct G177_E_00610AD0 {
    unsigned key, m1, add, m3, m4;
    signed char c; char flag; char p[2];
};
struct G177_N_00610AD0 {
    char pad_0xad[0x44];
    G177_E_00610AD0 *b, *e;
    unsigned MapPreviewTexture(unsigned v, unsigned char &out);
};
#pragma code_seg(".text$00610AD0")
unsigned G177_N_00610AD0::MapPreviewTexture(unsigned v, unsigned char &out)
{
    G177_E_00610AD0 *p = b; G177_E_00610AD0 *end = e;
    for (; p != end; p++) {
        if ((v & p->m1) == p->key) {
            v = ((v & p->m3) + p->add) - (v & p->m4);
            signed char c = p->c;
            unsigned char r;
            if (c & 0x80)
                r = ((c - out) + 8) & 0x83;
            else
                r = (c + out) & 0x83;
            out = r;
            if (!p->flag)
                break;
        }
    }
    return v;
}
#pragma code_seg()
