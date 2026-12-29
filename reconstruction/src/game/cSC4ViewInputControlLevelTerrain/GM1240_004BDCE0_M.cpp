//@@block 004BDCE0
struct G146A_004BDCE0 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual void a10();
    virtual void a11();
    virtual void a12();
    virtual void a13();
    virtual void a14();
    virtual void a15();
    virtual void a16();
    virtual void a17();
    virtual void a18();
    virtual void a19();
    virtual void a20();
    virtual void a21();
    virtual void a22();
    virtual void a23();
    virtual void a24();
    virtual void a25();
    virtual void a26();
    virtual void a27();
    virtual void a28();
    virtual void a29();
    virtual void a30();
    virtual void a31();
    virtual void a32();
    virtual void a33();
    virtual void a34();
    virtual void a35();
    virtual unsigned char Pick(int a, int b, float *c, int z);
};
struct G146B_004BDCE0 {
    virtual void a0();
    virtual void a1();
    virtual void a2();
    virtual void a3();
    virtual void a4();
    virtual void a5();
    virtual void a6();
    virtual void a7();
    virtual void a8();
    virtual void a9();
    virtual unsigned char Get(int z);
};
extern float DAT_00b21834;
struct G146P_004BDCE0 { int x, y; };
struct G146V_004BDCE0 {
    char pad_0x0[0x1c - 0];
    G146A_004BDCE0 *a;
    char pad_0xad1[4];
    unsigned char f24;
    char pad_0x25[0x2c - 0x25];
    G146B_004BDCE0 *b;
    unsigned char f30;
    char pad_0xad3[3];
    G146P_004BDCE0 cur, start;
    char pad_0x44[0x54 - 0x44];
    float scale;
    void Upd();
    bool OnMouseDownL(int p2, int p3, int p4);
};
#pragma code_seg(".text$004BDCE0")
bool G146V_004BDCE0::OnMouseDownL(int p2, int p3, int p4)
{
    float pt[3];
    pt[0] = DAT_00b21834;
    pt[1] = DAT_00b21834;
    pt[2] = DAT_00b21834;
    if (a == 0)
    {
        return false;
    }
    if (a->Pick(p2, p3, pt, 0))
    {
        f30 = 1;
        Upd();
        int *r = &cur.x;
        r[0] = (int)((double)pt[0] / scale);
        r[1] = (int)((double)pt[2] / scale);
        start = cur;
        f24 = b->Get(0);
    }
    return true;
}
#pragma code_seg()






